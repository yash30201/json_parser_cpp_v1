# Software Design


## Json class

`Json` will act as an abstraction layer to denote the parsed json object from string.

It will support the following operations

- operator[] (std::string) -> If the top level data structure is a map
- operator[] (int) -> If the top level data structure is an array
- Both of the above structures would return errors when they are tried to use in a non compliant first level ds
- If the first level is not a array or a map, then the whole json should be a string enclosed within quotes.

---

## Development Iterations

### Iteration 1

Build the Json class such that it has:

- [ ] A `fromString()` method: This takes a json string, parses the input and returns a Json object.
- [ ] The Json object supports only first level key value pairs. No lists, no nested data.
- [ ] The Json object supports the `[]` operator.
- [ ] Proper testing for the implemented functionality.
