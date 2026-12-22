# vcpkg overlay ports

`ffmpeg` is vcpkg's own port at commit
`9eec002df1cd109f8f104cd966a763daf9751489` (the builtin-baseline in
`vcpkg.json`), with one addition to `portfile.cmake`, marked
`everyscreen-plugin-moonlight`: FFmpeg is configured with only what the plugin
uses, the H.264 and HEVC decoders and parsers with D3D11VA decoding, as
`ci/mingw-deps.sh` builds it for MinGW.

When moving to a newer vcpkg commit, copy `ports/ffmpeg` from it again and
add the block back.
