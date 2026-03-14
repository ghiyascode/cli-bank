Bank & Purse
===================

Overview
--------
This project models old British currency using a `Purse` type and a simple `Bank` wrapper.

Project layout
---------------
- [bank.cpp] — program entry and `Bank` implementation.
- [bank.h] — `Bank` class declaration.
- [purse.cpp] — `Purse` method and operator implementations.
- [purse.h] — `Purse` class declaration.
- `Makefile` — build rules for the local folder.


Key components
--------------

`Purse`
- Internal representation: `pounds`, `shillings`, `pence`.
- Maintains normalized values with `rationalize()` so `pence` < 12 and `shillings` < 20.
- Provides streaming operators `operator>>` and `operator<<` for user I/O.
- Implements comparison operators (`==`, `!=`, `<`, `>`, `<=`, `>=`).
- Implements arithmetic (`+`, `-`, `+=`, `-=`) and pre/post increment (`++`).

`Bank` 
- Stores accounts in a `std::map<std::string, Purse>` called `vault`.
- Public methods:
  - `new_account(const std::string& name, const Purse& initial_deposit)` — add a new account.
  - `curr_accounts() const` — prints the current accounts and balances.
  - `total() const` — returns the summed balance across all accounts.

Notes
--------------------------
- The `Purse` input expects the exact format shown above; incorrect formatting may leave values unchanged.
