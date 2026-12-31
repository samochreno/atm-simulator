# ATM Simulator

A cash machine in the console: register, log in, deposit, withdraw, and your balance is still there next time.

![Registering and logging in](docs/media/preview.webp)

**C++ · Windows console · December 2021** · [Download for Windows](../../releases/tag/windows-build)

## About

You start with two choices, Register and Login. Once logged in you can check your balance, deposit, withdraw or log out. Names and emails are checked, taken ones are refused, you confirm each amount, and you can't withdraw more than you have. Accounts are saved to a text file next to the program.

| | |
|---|---|
| ![Registering](docs/media/register.jpg) | ![Withdrawing](docs/media/withdraw.jpg) |
| A wrong name and email get rejected | Trying to withdraw too much |

Pick an action by typing its number or its name.

## Video

[A full session](docs/videos/full-session.mp4) (0:44): registering, a failed login, a deposit and two withdrawals. GitHub can't play larger videos in the browser. Open the file and choose **View raw** to download it.

## Code worth a look

- [`ATM.cpp`](ATM/ATM.cpp#L34-L71): each menu is a list of names and functions, so adding an action takes one line.
- [`Parser.cpp`](ATM/Parser.cpp#L33-L63): a hand-written text-to-number converter. The `switch` jumps to the first digit and deliberately falls through the rest.
- [`Account.cpp`](ATM/Account.cpp#L22-L56): saving and loading an account as one line of text. Money is stored in whole cents.
- [`Database.cpp`](ATM/Database.cpp#L12-L53): accounts can be looked up by name or by email.

<details>
<summary><b>How it fits together</b></summary>

```mermaid
flowchart LR
    Menu["Menu: list of actions"] --> Out["Register / Login"]
    Menu --> In["Balance / Deposit / Withdraw / Logout"]
    Out --> DB["Database: lookup by name and email"]
    In --> DB
    DB -->|save after every change| File["Accounts.txt"]
    File -->|load at start| DB
```

</details>

## Known problems

This was a learning project, so don't type a real password into it.

- Passwords are saved as plain text. `CryptoTest.cpp` is the start of an attempt to hash them with Crypto++, but nothing uses it.
- Logging in with a name that doesn't exist crashes the program.
- `toUpper` actually makes text lowercase, so typing `yes` to confirm is refused. Type `1` instead.

## Build it

Open `ATM.sln` in Visual Studio 2022 with the C++ workload, choose **Release / x64** and run. The Crypto++ 8.5 source is included in `Dependencies`.

---

[How this repository was put together](docs/HISTORY.md)
