# crypto

Cryptography tools for [Kurz](https://kurz-lang.github.io/kurz/).

Disclaimer: a more-fleshed out cryptography library for Kurz can be found [here](https://github.com/krazybaboon17/kurz-crypto).  Google's AntiGravity produced a library much faster than this😅  Due to this, I will no longer be developing this and will pivot towards something new.

Install crypto library to Kurz
```
kurz install technerd64/crypto
```
Install OpenSSL the backend library for crypto
Linux Command:
```
sudo apt update
sudo apt install openssl libssl-dev
```
Windows-equivalent (setup untested):
```
winget install ShiningLight.OpenSSL.Light
```

Actual use the crypto library
```
use crypto

FIX EXAMPLE CODE LATER
times := [31, 29, 35, 30, 28, 90, 33]
print(median(times), deviation(times), percentile(times, 95))
```

FIX FUNCTIONS LATER
| Function | Gives |
|---|---|
| `median(numbers)` | The number in the middle |
| `percentile(numbers, 95)` | The number that 95% of the list is below |
| `variance(numbers)`, `deviation(numbers)` | How far the numbers are from their average |
| `sample_deviation(numbers)` | The same, for a sample |
| `correlation(a, b)` | How much two lists go up and down together, from -1.0 to 1.0 |
| `trend(a, b)` | The straight line that fits best, with `slope`, `start` and `at(x)` |

`.average()`, `.sum()`, `.min()` and `.max()` are built into Kurz.

## Make a library of your own

Copy this repository with **Use this template**: a library is one file with the same name as the package, here `crypto.kurz`, with its tests inside. `kurz test crypto.kurz` runs them, and GitHub does the same after every push. Then add your library to the [list](https://github.com/kurz-lang/libraries).
