#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_003A1F88
// Address: 0x3a1f88 - 0x3a2478
void sub_003A1F88_0x3a1f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A1F88_0x3a1f88");
#endif

    switch (ctx->pc) {
        case 0x3a1fa8u: goto label_3a1fa8;
        case 0x3a1fb4u: goto label_3a1fb4;
        case 0x3a1fc8u: goto label_3a1fc8;
        case 0x3a1fd4u: goto label_3a1fd4;
        case 0x3a1fe0u: goto label_3a1fe0;
        case 0x3a1fe8u: goto label_3a1fe8;
        case 0x3a1ff8u: goto label_3a1ff8;
        case 0x3a2008u: goto label_3a2008;
        case 0x3a2014u: goto label_3a2014;
        case 0x3a2020u: goto label_3a2020;
        case 0x3a2028u: goto label_3a2028;
        case 0x3a2038u: goto label_3a2038;
        case 0x3a2048u: goto label_3a2048;
        case 0x3a2054u: goto label_3a2054;
        case 0x3a2060u: goto label_3a2060;
        case 0x3a2068u: goto label_3a2068;
        case 0x3a2078u: goto label_3a2078;
        case 0x3a2088u: goto label_3a2088;
        case 0x3a2094u: goto label_3a2094;
        case 0x3a20a0u: goto label_3a20a0;
        case 0x3a20a8u: goto label_3a20a8;
        case 0x3a20b8u: goto label_3a20b8;
        case 0x3a20c8u: goto label_3a20c8;
        case 0x3a20d4u: goto label_3a20d4;
        case 0x3a20e0u: goto label_3a20e0;
        case 0x3a20e8u: goto label_3a20e8;
        case 0x3a20f8u: goto label_3a20f8;
        case 0x3a2108u: goto label_3a2108;
        case 0x3a2114u: goto label_3a2114;
        case 0x3a2120u: goto label_3a2120;
        case 0x3a2128u: goto label_3a2128;
        case 0x3a2138u: goto label_3a2138;
        case 0x3a2148u: goto label_3a2148;
        case 0x3a2154u: goto label_3a2154;
        case 0x3a2160u: goto label_3a2160;
        case 0x3a2168u: goto label_3a2168;
        case 0x3a2178u: goto label_3a2178;
        case 0x3a2188u: goto label_3a2188;
        case 0x3a2194u: goto label_3a2194;
        case 0x3a21a0u: goto label_3a21a0;
        case 0x3a21a8u: goto label_3a21a8;
        case 0x3a21b8u: goto label_3a21b8;
        case 0x3a21c4u: goto label_3a21c4;
        case 0x3a21fcu: goto label_3a21fc;
        case 0x3a2220u: goto label_3a2220;
        case 0x3a222cu: goto label_3a222c;
        case 0x3a2234u: goto label_3a2234;
        case 0x3a2244u: goto label_3a2244;
        case 0x3a2268u: goto label_3a2268;
        case 0x3a2274u: goto label_3a2274;
        case 0x3a227cu: goto label_3a227c;
        case 0x3a22a0u: goto label_3a22a0;
        case 0x3a22acu: goto label_3a22ac;
        case 0x3a22b4u: goto label_3a22b4;
        case 0x3a22bcu: goto label_3a22bc;
        case 0x3a22ccu: goto label_3a22cc;
        case 0x3a22f8u: goto label_3a22f8;
        case 0x3a2304u: goto label_3a2304;
        case 0x3a2314u: goto label_3a2314;
        case 0x3a2320u: goto label_3a2320;
        case 0x3a2328u: goto label_3a2328;
        case 0x3a2338u: goto label_3a2338;
        case 0x3a2370u: goto label_3a2370;
        case 0x3a237cu: goto label_3a237c;
        case 0x3a238cu: goto label_3a238c;
        case 0x3a2398u: goto label_3a2398;
        case 0x3a23a0u: goto label_3a23a0;
        case 0x3a23b0u: goto label_3a23b0;
        case 0x3a23e8u: goto label_3a23e8;
        case 0x3a23f4u: goto label_3a23f4;
        case 0x3a2404u: goto label_3a2404;
        case 0x3a2410u: goto label_3a2410;
        case 0x3a2418u: goto label_3a2418;
        case 0x3a2448u: goto label_3a2448;
        case 0x3a2450u: goto label_3a2450;
        case 0x3a2460u: goto label_3a2460;
        case 0x3a2468u: goto label_3a2468;
        default: break;
    }

    ctx->pc = 0x3a1f88u;

label_3a1f88:
    // 0x3a1f88: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3a1f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3a1f8c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3a1f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3a1f90: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3a1f90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1f94: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3a1f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3a1f98: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3a1f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3a1f9c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3a1f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3a1fa0: 0xc0ca8d8  jal         func_32A360
    ctx->pc = 0x3A1FA0u;
    SET_GPR_U32(ctx, 31, 0x3A1FA8u);
    ctx->pc = 0x3A1FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1FA0u;
    // 0x3a1fa4: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A360u, 0x3A1FA0u, 0x3A1FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1FA8u;
label_3a1fa8:
    // 0x3a1fa8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a1fa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1fac: 0xc0c9d28  jal         func_3274A0
    ctx->pc = 0x3A1FACu;
    SET_GPR_U32(ctx, 31, 0x3A1FB4u);
    ctx->pc = 0x3A1FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1FACu;
    // 0x3a1fb0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274A0u, 0x3A1FACu, 0x3A1FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1FB4u;
label_3a1fb4:
    // 0x3a1fb4: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x3a1fb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3a1fb8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3a1fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x3a1fbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3a1fbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1fc0: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3A1FC0u;
    SET_GPR_U32(ctx, 31, 0x3A1FC8u);
    ctx->pc = 0x3A1FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1FC0u;
    // 0x3a1fc4: 0x24a51608  addiu       $a1, $a1, 0x1608 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A1FC0u, 0x3A1FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1FC8u;
label_3a1fc8:
    // 0x3a1fc8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a1fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1fcc: 0xc0c9d5e  jal         func_327578
    ctx->pc = 0x3A1FCCu;
    SET_GPR_U32(ctx, 31, 0x3A1FD4u);
    ctx->pc = 0x3A1FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1FCCu;
    // 0x3a1fd0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x3A1FCCu, 0x3A1FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1FD4u;
label_3a1fd4:
    // 0x3a1fd4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3a1fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3a1fd8: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3A1FD8u;
    SET_GPR_U32(ctx, 31, 0x3A1FE0u);
    ctx->pc = 0x3A1FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1FD8u;
    // 0x3a1fdc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A1FD8u, 0x3A1FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1FE0u;
label_3a1fe0:
    // 0x3a1fe0: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3A1FE0u;
    SET_GPR_U32(ctx, 31, 0x3A1FE8u);
    ctx->pc = 0x3A1FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1FE0u;
    // 0x3a1fe4: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3A1FE0u, 0x3A1FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1FE8u;
label_3a1fe8:
    // 0x3a1fe8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3a1fe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1fec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a1fecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1ff0: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3A1FF0u;
    SET_GPR_U32(ctx, 31, 0x3A1FF8u);
    ctx->pc = 0x3A1FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1FF0u;
    // 0x3a1ff4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A1FF0u, 0x3A1FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1FF8u;
label_3a1ff8:
    // 0x3a1ff8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3a1ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x3a1ffc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3a1ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2000: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3A2000u;
    SET_GPR_U32(ctx, 31, 0x3A2008u);
    ctx->pc = 0x3A2004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2000u;
    // 0x3a2004: 0x24a51610  addiu       $a1, $a1, 0x1610 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A2000u, 0x3A2008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2008u;
label_3a2008:
    // 0x3a2008: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a2008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a200c: 0xc0c9d5e  jal         func_327578
    ctx->pc = 0x3A200Cu;
    SET_GPR_U32(ctx, 31, 0x3A2014u);
    ctx->pc = 0x3A2010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A200Cu;
    // 0x3a2010: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x3A200Cu, 0x3A2014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2014u;
label_3a2014:
    // 0x3a2014: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3a2014u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3a2018: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3A2018u;
    SET_GPR_U32(ctx, 31, 0x3A2020u);
    ctx->pc = 0x3A201Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2018u;
    // 0x3a201c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A2018u, 0x3A2020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2020u;
label_3a2020:
    // 0x3a2020: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3A2020u;
    SET_GPR_U32(ctx, 31, 0x3A2028u);
    ctx->pc = 0x3A2024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2020u;
    // 0x3a2024: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3A2020u, 0x3A2028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2028u;
label_3a2028:
    // 0x3a2028: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3a2028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a202c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a202cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2030: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3A2030u;
    SET_GPR_U32(ctx, 31, 0x3A2038u);
    ctx->pc = 0x3A2034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2030u;
    // 0x3a2034: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A2030u, 0x3A2038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2038u;
label_3a2038:
    // 0x3a2038: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3a2038u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x3a203c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3a203cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2040: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3A2040u;
    SET_GPR_U32(ctx, 31, 0x3A2048u);
    ctx->pc = 0x3A2044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2040u;
    // 0x3a2044: 0x24a51618  addiu       $a1, $a1, 0x1618 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A2040u, 0x3A2048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2048u;
label_3a2048:
    // 0x3a2048: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a2048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a204c: 0xc0c9d5e  jal         func_327578
    ctx->pc = 0x3A204Cu;
    SET_GPR_U32(ctx, 31, 0x3A2054u);
    ctx->pc = 0x3A2050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A204Cu;
    // 0x3a2050: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x3A204Cu, 0x3A2054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2054u;
label_3a2054:
    // 0x3a2054: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3a2054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3a2058: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3A2058u;
    SET_GPR_U32(ctx, 31, 0x3A2060u);
    ctx->pc = 0x3A205Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2058u;
    // 0x3a205c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A2058u, 0x3A2060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2060u;
label_3a2060:
    // 0x3a2060: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3A2060u;
    SET_GPR_U32(ctx, 31, 0x3A2068u);
    ctx->pc = 0x3A2064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2060u;
    // 0x3a2064: 0x86440008  lh          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A2060u, 0x3A2068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2068u;
label_3a2068:
    // 0x3a2068: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3a2068u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a206c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a206cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2070: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3A2070u;
    SET_GPR_U32(ctx, 31, 0x3A2078u);
    ctx->pc = 0x3A2074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2070u;
    // 0x3a2074: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A2070u, 0x3A2078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2078u;
label_3a2078:
    // 0x3a2078: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3a2078u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x3a207c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3a207cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2080: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3A2080u;
    SET_GPR_U32(ctx, 31, 0x3A2088u);
    ctx->pc = 0x3A2084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2080u;
    // 0x3a2084: 0x24a51620  addiu       $a1, $a1, 0x1620 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A2080u, 0x3A2088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2088u;
label_3a2088:
    // 0x3a2088: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a2088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a208c: 0xc0c9d5e  jal         func_327578
    ctx->pc = 0x3A208Cu;
    SET_GPR_U32(ctx, 31, 0x3A2094u);
    ctx->pc = 0x3A2090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A208Cu;
    // 0x3a2090: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x3A208Cu, 0x3A2094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2094u;
label_3a2094:
    // 0x3a2094: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3a2094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3a2098: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3A2098u;
    SET_GPR_U32(ctx, 31, 0x3A20A0u);
    ctx->pc = 0x3A209Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2098u;
    // 0x3a209c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A2098u, 0x3A20A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A20A0u;
label_3a20a0:
    // 0x3a20a0: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3A20A0u;
    SET_GPR_U32(ctx, 31, 0x3A20A8u);
    ctx->pc = 0x3A20A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A20A0u;
    // 0x3a20a4: 0x8644000a  lh          $a0, 0xA($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A20A0u, 0x3A20A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A20A8u;
label_3a20a8:
    // 0x3a20a8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3a20a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a20ac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a20acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a20b0: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3A20B0u;
    SET_GPR_U32(ctx, 31, 0x3A20B8u);
    ctx->pc = 0x3A20B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A20B0u;
    // 0x3a20b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A20B0u, 0x3A20B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A20B8u;
label_3a20b8:
    // 0x3a20b8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3a20b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x3a20bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3a20bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a20c0: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3A20C0u;
    SET_GPR_U32(ctx, 31, 0x3A20C8u);
    ctx->pc = 0x3A20C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A20C0u;
    // 0x3a20c4: 0x24a51628  addiu       $a1, $a1, 0x1628 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A20C0u, 0x3A20C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A20C8u;
label_3a20c8:
    // 0x3a20c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a20c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a20cc: 0xc0c9d5e  jal         func_327578
    ctx->pc = 0x3A20CCu;
    SET_GPR_U32(ctx, 31, 0x3A20D4u);
    ctx->pc = 0x3A20D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A20CCu;
    // 0x3a20d0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x3A20CCu, 0x3A20D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A20D4u;
label_3a20d4:
    // 0x3a20d4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3a20d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3a20d8: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3A20D8u;
    SET_GPR_U32(ctx, 31, 0x3A20E0u);
    ctx->pc = 0x3A20DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A20D8u;
    // 0x3a20dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A20D8u, 0x3A20E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A20E0u;
label_3a20e0:
    // 0x3a20e0: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3A20E0u;
    SET_GPR_U32(ctx, 31, 0x3A20E8u);
    ctx->pc = 0x3A20E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A20E0u;
    // 0x3a20e4: 0x8644000c  lh          $a0, 0xC($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A20E0u, 0x3A20E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A20E8u;
label_3a20e8:
    // 0x3a20e8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3a20e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a20ec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a20ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a20f0: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3A20F0u;
    SET_GPR_U32(ctx, 31, 0x3A20F8u);
    ctx->pc = 0x3A20F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A20F0u;
    // 0x3a20f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A20F0u, 0x3A20F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A20F8u;
label_3a20f8:
    // 0x3a20f8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3a20f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x3a20fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3a20fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2100: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3A2100u;
    SET_GPR_U32(ctx, 31, 0x3A2108u);
    ctx->pc = 0x3A2104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2100u;
    // 0x3a2104: 0x24a51630  addiu       $a1, $a1, 0x1630 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A2100u, 0x3A2108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2108u;
label_3a2108:
    // 0x3a2108: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a2108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a210c: 0xc0c9d5e  jal         func_327578
    ctx->pc = 0x3A210Cu;
    SET_GPR_U32(ctx, 31, 0x3A2114u);
    ctx->pc = 0x3A2110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A210Cu;
    // 0x3a2110: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x3A210Cu, 0x3A2114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2114u;
label_3a2114:
    // 0x3a2114: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3a2114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3a2118: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3A2118u;
    SET_GPR_U32(ctx, 31, 0x3A2120u);
    ctx->pc = 0x3A211Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2118u;
    // 0x3a211c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A2118u, 0x3A2120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2120u;
label_3a2120:
    // 0x3a2120: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3A2120u;
    SET_GPR_U32(ctx, 31, 0x3A2128u);
    ctx->pc = 0x3A2124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2120u;
    // 0x3a2124: 0x8644000e  lh          $a0, 0xE($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 14)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A2120u, 0x3A2128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2128u;
label_3a2128:
    // 0x3a2128: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3a2128u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a212c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a212cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2130: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3A2130u;
    SET_GPR_U32(ctx, 31, 0x3A2138u);
    ctx->pc = 0x3A2134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2130u;
    // 0x3a2134: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A2130u, 0x3A2138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2138u;
label_3a2138:
    // 0x3a2138: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a2138u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3a213c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3a213cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2140: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3A2140u;
    SET_GPR_U32(ctx, 31, 0x3A2148u);
    ctx->pc = 0x3A2144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2140u;
    // 0x3a2144: 0x24a55a80  addiu       $a1, $a1, 0x5A80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A2140u, 0x3A2148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2148u;
label_3a2148:
    // 0x3a2148: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a2148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a214c: 0xc0c9d5e  jal         func_327578
    ctx->pc = 0x3A214Cu;
    SET_GPR_U32(ctx, 31, 0x3A2154u);
    ctx->pc = 0x3A2150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A214Cu;
    // 0x3a2150: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x3A214Cu, 0x3A2154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2154u;
label_3a2154:
    // 0x3a2154: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3a2154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3a2158: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3A2158u;
    SET_GPR_U32(ctx, 31, 0x3A2160u);
    ctx->pc = 0x3A215Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2158u;
    // 0x3a215c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A2158u, 0x3A2160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2160u;
label_3a2160:
    // 0x3a2160: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A2160u;
    SET_GPR_U32(ctx, 31, 0x3A2168u);
    ctx->pc = 0x3A2164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2160u;
    // 0x3a2164: 0x8e440010  lw          $a0, 0x10($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A2160u, 0x3A2168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2168u;
label_3a2168:
    // 0x3a2168: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3a2168u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a216c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a216cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2170: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3A2170u;
    SET_GPR_U32(ctx, 31, 0x3A2178u);
    ctx->pc = 0x3A2174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2170u;
    // 0x3a2174: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A2170u, 0x3A2178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2178u;
label_3a2178:
    // 0x3a2178: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a2178u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3a217c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3a217cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2180: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3A2180u;
    SET_GPR_U32(ctx, 31, 0x3A2188u);
    ctx->pc = 0x3A2184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2180u;
    // 0x3a2184: 0x24a55a90  addiu       $a1, $a1, 0x5A90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A2180u, 0x3A2188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2188u;
label_3a2188:
    // 0x3a2188: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a2188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a218c: 0xc0c9d5e  jal         func_327578
    ctx->pc = 0x3A218Cu;
    SET_GPR_U32(ctx, 31, 0x3A2194u);
    ctx->pc = 0x3A2190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A218Cu;
    // 0x3a2190: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x3A218Cu, 0x3A2194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2194u;
label_3a2194:
    // 0x3a2194: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3a2194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2198: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3A2198u;
    SET_GPR_U32(ctx, 31, 0x3A21A0u);
    ctx->pc = 0x3A219Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2198u;
    // 0x3a219c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A2198u, 0x3A21A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A21A0u;
label_3a21a0:
    // 0x3a21a0: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3A21A0u;
    SET_GPR_U32(ctx, 31, 0x3A21A8u);
    ctx->pc = 0x3A21A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A21A0u;
    // 0x3a21a4: 0x8e440014  lw          $a0, 0x14($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3A21A0u, 0x3A21A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A21A8u;
label_3a21a8:
    // 0x3a21a8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3a21a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a21ac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3a21acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a21b0: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3A21B0u;
    SET_GPR_U32(ctx, 31, 0x3A21B8u);
    ctx->pc = 0x3A21B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A21B0u;
    // 0x3a21b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3A21B0u, 0x3A21B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A21B8u;
label_3a21b8:
    // 0x3a21b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a21b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a21bc: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3A21BCu;
    SET_GPR_U32(ctx, 31, 0x3A21C4u);
    ctx->pc = 0x3A21C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A21BCu;
    // 0x3a21c0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A21BCu, 0x3A21C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A21C4u;
label_3a21c4:
    // 0x3a21c4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3a21c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a21c8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3a21c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3a21cc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3a21ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3a21d0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3a21d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3a21d4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3a21d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a21d8: 0x3e00008  jr          $ra
    ctx->pc = 0x3A21D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A21DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A21D8u;
        // 0x3a21dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A21D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A21E0u;
    // 0x3a21e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a21e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a21e4: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3a21e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x3a21e8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a21e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3a21ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a21ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a21f0: 0xaf823e90  sw          $v0, 0x3E90($gp)
    ctx->pc = 0x3a21f0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 16016), GPR_U32(ctx, 2));
    // 0x3a21f4: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x3A21F4u;
    SET_GPR_U32(ctx, 31, 0x3A21FCu);
    ctx->pc = 0x3A21F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A21F4u;
    // 0x3a21f8: 0x24a55b30  addiu       $a1, $a1, 0x5B30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3A21F4u, 0x3A21FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A21FCu;
label_3a21fc:
    // 0x3a21fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a21fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a2200: 0x3e00008  jr          $ra
    ctx->pc = 0x3A2200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2200u;
        // 0x3a2204: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2208u;
    // 0x3a2208: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a220c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a220cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a2210: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3A2210u;
    {
        const bool branch_taken_0x3a2210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2210u;
        // 0x3a2214: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2210) {
            ctx->pc = 0x3A223Cu;
            goto label_3a223c;
        }
    }
    ctx->pc = 0x3A2218u;
    // 0x3a2218: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A2218u;
    SET_GPR_U32(ctx, 31, 0x3A2220u);
    ctx->pc = 0x3A221Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2218u;
    // 0x3a221c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A2218u, 0x3A2220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2220u;
label_3a2220:
    // 0x3a2220: 0x8f843e90  lw          $a0, 0x3E90($gp)
    ctx->pc = 0x3a2220u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16016)));
    // 0x3a2224: 0xc0ea7cc  jal         func_3A9F30
    ctx->pc = 0x3A2224u;
    SET_GPR_U32(ctx, 31, 0x3A222Cu);
    ctx->pc = 0x3A2228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2224u;
    // 0x3a2228: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A9F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A9F30u, 0x3A2224u, 0x3A222Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A222Cu;
label_3a222c:
    // 0x3a222c: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A222Cu;
    SET_GPR_U32(ctx, 31, 0x3A2234u);
    ctx->pc = 0x3A2230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A222Cu;
    // 0x3a2230: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A222Cu, 0x3A2234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2234u;
label_3a2234:
    // 0x3a2234: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A2234u;
    {
        const bool branch_taken_0x3a2234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2234u;
        // 0x3a2238: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2234) {
            ctx->pc = 0x3A2248u;
            goto label_3a2248;
        }
    }
    ctx->pc = 0x3A223Cu;
label_3a223c:
    // 0x3a223c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A223Cu;
    SET_GPR_U32(ctx, 31, 0x3A2244u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A223Cu, 0x3A2244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2244u;
label_3a2244:
    // 0x3a2244: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a2248:
    // 0x3a2248: 0x3e00008  jr          $ra
    ctx->pc = 0x3A2248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A224Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2248u;
        // 0x3a224c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2250u;
    // 0x3a2250: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a2254: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a2258: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3A2258u;
    {
        const bool branch_taken_0x3a2258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A225Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2258u;
        // 0x3a225c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2258) {
            ctx->pc = 0x3A2274u;
            goto label_3a2274;
        }
    }
    ctx->pc = 0x3A2260u;
    // 0x3a2260: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A2260u;
    SET_GPR_U32(ctx, 31, 0x3A2268u);
    ctx->pc = 0x3A2264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2260u;
    // 0x3a2264: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A2260u, 0x3A2268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2268u;
label_3a2268:
    // 0x3a2268: 0x8f843e90  lw          $a0, 0x3E90($gp)
    ctx->pc = 0x3a2268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16016)));
    // 0x3a226c: 0xc0e8790  jal         func_3A1E40
    ctx->pc = 0x3A226Cu;
    SET_GPR_U32(ctx, 31, 0x3A2274u);
    ctx->pc = 0x3A2270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A226Cu;
    // 0x3a2270: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A1E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A1E40u, 0x3A226Cu, 0x3A2274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2274u;
label_3a2274:
    // 0x3a2274: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A2274u;
    SET_GPR_U32(ctx, 31, 0x3A227Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2274u, 0x3A227Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A227Cu;
label_3a227c:
    // 0x3a227c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a227cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a2280: 0x3e00008  jr          $ra
    ctx->pc = 0x3A2280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2280u;
        // 0x3a2284: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2288u;
    // 0x3a2288: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a228c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a228cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a2290: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3A2290u;
    {
        const bool branch_taken_0x3a2290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2290u;
        // 0x3a2294: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2290) {
            ctx->pc = 0x3A22C4u;
            goto label_3a22c4;
        }
    }
    ctx->pc = 0x3A2298u;
    // 0x3a2298: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A2298u;
    SET_GPR_U32(ctx, 31, 0x3A22A0u);
    ctx->pc = 0x3A229Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2298u;
    // 0x3a229c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A2298u, 0x3A22A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A22A0u;
label_3a22a0:
    // 0x3a22a0: 0x8f843e90  lw          $a0, 0x3E90($gp)
    ctx->pc = 0x3a22a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16016)));
    // 0x3a22a4: 0xc0e87b6  jal         func_3A1ED8
    ctx->pc = 0x3A22A4u;
    SET_GPR_U32(ctx, 31, 0x3A22ACu);
    ctx->pc = 0x3A22A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A22A4u;
    // 0x3a22a8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A1ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A1ED8u, 0x3A22A4u, 0x3A22ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A22ACu;
label_3a22ac:
    // 0x3a22ac: 0xc0e42b8  jal         func_390AE0
    ctx->pc = 0x3A22ACu;
    SET_GPR_U32(ctx, 31, 0x3A22B4u);
    ctx->pc = 0x3A22B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A22ACu;
    // 0x3a22b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x390AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x390AE0u, 0x3A22ACu, 0x3A22B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A22B4u;
label_3a22b4:
    // 0x3a22b4: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3A22B4u;
    SET_GPR_U32(ctx, 31, 0x3A22BCu);
    ctx->pc = 0x3A22B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A22B4u;
    // 0x3a22b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3A22B4u, 0x3A22BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A22BCu;
label_3a22bc:
    // 0x3a22bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A22BCu;
    {
        const bool branch_taken_0x3a22bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A22C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A22BCu;
        // 0x3a22c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a22bc) {
            ctx->pc = 0x3A22D0u;
            goto label_3a22d0;
        }
    }
    ctx->pc = 0x3A22C4u;
label_3a22c4:
    // 0x3a22c4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A22C4u;
    SET_GPR_U32(ctx, 31, 0x3A22CCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A22C4u, 0x3A22CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A22CCu;
label_3a22cc:
    // 0x3a22cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a22ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a22d0:
    // 0x3a22d0: 0x3e00008  jr          $ra
    ctx->pc = 0x3A22D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A22D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A22D0u;
        // 0x3a22d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A22D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A22D8u;
    // 0x3a22d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a22d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a22dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a22dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a22e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a22e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a22e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a22e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a22e8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3A22E8u;
    {
        const bool branch_taken_0x3a22e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A22ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A22E8u;
        // 0x3a22ec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a22e8) {
            ctx->pc = 0x3A2330u;
            goto label_3a2330;
        }
    }
    ctx->pc = 0x3A22F0u;
    // 0x3a22f0: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A22F0u;
    SET_GPR_U32(ctx, 31, 0x3A22F8u);
    ctx->pc = 0x3A22F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A22F0u;
    // 0x3a22f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A22F0u, 0x3A22F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A22F8u;
label_3a22f8:
    // 0x3a22f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a22f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a22fc: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A22FCu;
    SET_GPR_U32(ctx, 31, 0x3A2304u);
    ctx->pc = 0x3A2300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A22FCu;
    // 0x3a2300: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A22FCu, 0x3A2304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2304u;
label_3a2304:
    // 0x3a2304: 0x8f843e90  lw          $a0, 0x3E90($gp)
    ctx->pc = 0x3a2304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16016)));
    // 0x3a2308: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a2308u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a230c: 0xc0e87b6  jal         func_3A1ED8
    ctx->pc = 0x3A230Cu;
    SET_GPR_U32(ctx, 31, 0x3A2314u);
    ctx->pc = 0x3A2310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A230Cu;
    // 0x3a2310: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A1ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A1ED8u, 0x3A230Cu, 0x3A2314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2314u;
label_3a2314:
    // 0x3a2314: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a2314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2318: 0xc0e42d6  jal         func_390B58
    ctx->pc = 0x3A2318u;
    SET_GPR_U32(ctx, 31, 0x3A2320u);
    ctx->pc = 0x3A231Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2318u;
    // 0x3a231c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x390B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x390B58u, 0x3A2318u, 0x3A2320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2320u;
label_3a2320:
    // 0x3a2320: 0xc0e87e2  jal         func_3A1F88
    ctx->pc = 0x3A2320u;
    SET_GPR_U32(ctx, 31, 0x3A2328u);
    ctx->pc = 0x3A2324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2320u;
    // 0x3a2324: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A1F88u;
    goto label_3a1f88;
    ctx->pc = 0x3A2328u;
label_3a2328:
    // 0x3a2328: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A2328u;
    {
        const bool branch_taken_0x3a2328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2328u;
        // 0x3a232c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2328) {
            ctx->pc = 0x3A233Cu;
            goto label_3a233c;
        }
    }
    ctx->pc = 0x3A2330u;
label_3a2330:
    // 0x3a2330: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A2330u;
    SET_GPR_U32(ctx, 31, 0x3A2338u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2330u, 0x3A2338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2338u;
label_3a2338:
    // 0x3a2338: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a2338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a233c:
    // 0x3a233c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a233cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a2340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a2344: 0x3e00008  jr          $ra
    ctx->pc = 0x3A2344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2344u;
        // 0x3a2348: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A234Cu;
    // 0x3a234c: 0x0  nop
    ctx->pc = 0x3a234cu;
    // NOP
    // 0x3a2350: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a2350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a2354: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a2358: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a2358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a235c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a235cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a2360: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3A2360u;
    {
        const bool branch_taken_0x3a2360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2360u;
        // 0x3a2364: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2360) {
            ctx->pc = 0x3A23A8u;
            goto label_3a23a8;
        }
    }
    ctx->pc = 0x3A2368u;
    // 0x3a2368: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A2368u;
    SET_GPR_U32(ctx, 31, 0x3A2370u);
    ctx->pc = 0x3A236Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2368u;
    // 0x3a236c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A2368u, 0x3A2370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2370u;
label_3a2370:
    // 0x3a2370: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a2370u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2374: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A2374u;
    SET_GPR_U32(ctx, 31, 0x3A237Cu);
    ctx->pc = 0x3A2378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2374u;
    // 0x3a2378: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A2374u, 0x3A237Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A237Cu;
label_3a237c:
    // 0x3a237c: 0x8f843e90  lw          $a0, 0x3E90($gp)
    ctx->pc = 0x3a237cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16016)));
    // 0x3a2380: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a2380u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2384: 0xc0e87b6  jal         func_3A1ED8
    ctx->pc = 0x3A2384u;
    SET_GPR_U32(ctx, 31, 0x3A238Cu);
    ctx->pc = 0x3A2388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2384u;
    // 0x3a2388: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A1ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A1ED8u, 0x3A2384u, 0x3A238Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A238Cu;
label_3a238c:
    // 0x3a238c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a238cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2390: 0xc0e42fa  jal         func_390BE8
    ctx->pc = 0x3A2390u;
    SET_GPR_U32(ctx, 31, 0x3A2398u);
    ctx->pc = 0x3A2394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2390u;
    // 0x3a2394: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x390BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x390BE8u, 0x3A2390u, 0x3A2398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2398u;
label_3a2398:
    // 0x3a2398: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A2398u;
    SET_GPR_U32(ctx, 31, 0x3A23A0u);
    ctx->pc = 0x3A239Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2398u;
    // 0x3a239c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A2398u, 0x3A23A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A23A0u;
label_3a23a0:
    // 0x3a23a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A23A0u;
    {
        const bool branch_taken_0x3a23a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A23A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A23A0u;
        // 0x3a23a4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a23a0) {
            ctx->pc = 0x3A23B4u;
            goto label_3a23b4;
        }
    }
    ctx->pc = 0x3A23A8u;
label_3a23a8:
    // 0x3a23a8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A23A8u;
    SET_GPR_U32(ctx, 31, 0x3A23B0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A23A8u, 0x3A23B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A23B0u;
label_3a23b0:
    // 0x3a23b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a23b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a23b4:
    // 0x3a23b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a23b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a23b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a23b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a23bc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A23BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A23C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A23BCu;
        // 0x3a23c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A23BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A23C4u;
    // 0x3a23c4: 0x0  nop
    ctx->pc = 0x3a23c4u;
    // NOP
    // 0x3a23c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a23c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a23cc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a23ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a23d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a23d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a23d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a23d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a23d8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3A23D8u;
    {
        const bool branch_taken_0x3a23d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A23DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A23D8u;
        // 0x3a23dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a23d8) {
            ctx->pc = 0x3A2410u;
            goto label_3a2410;
        }
    }
    ctx->pc = 0x3A23E0u;
    // 0x3a23e0: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A23E0u;
    SET_GPR_U32(ctx, 31, 0x3A23E8u);
    ctx->pc = 0x3A23E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A23E0u;
    // 0x3a23e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A23E0u, 0x3A23E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A23E8u;
label_3a23e8:
    // 0x3a23e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a23e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a23ec: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A23ECu;
    SET_GPR_U32(ctx, 31, 0x3A23F4u);
    ctx->pc = 0x3A23F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A23ECu;
    // 0x3a23f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A23ECu, 0x3A23F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A23F4u;
label_3a23f4:
    // 0x3a23f4: 0x8f843e90  lw          $a0, 0x3E90($gp)
    ctx->pc = 0x3a23f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16016)));
    // 0x3a23f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a23f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a23fc: 0xc0e87b6  jal         func_3A1ED8
    ctx->pc = 0x3A23FCu;
    SET_GPR_U32(ctx, 31, 0x3A2404u);
    ctx->pc = 0x3A2400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A23FCu;
    // 0x3a2400: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A1ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A1ED8u, 0x3A23FCu, 0x3A2404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2404u;
label_3a2404:
    // 0x3a2404: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a2404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2408: 0xc0e431e  jal         func_390C78
    ctx->pc = 0x3A2408u;
    SET_GPR_U32(ctx, 31, 0x3A2410u);
    ctx->pc = 0x3A240Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2408u;
    // 0x3a240c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x390C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x390C78u, 0x3A2408u, 0x3A2410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2410u;
label_3a2410:
    // 0x3a2410: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A2410u;
    SET_GPR_U32(ctx, 31, 0x3A2418u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2410u, 0x3A2418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2418u;
label_3a2418:
    // 0x3a2418: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a2418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a241c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a241cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a2420: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a2424: 0x3e00008  jr          $ra
    ctx->pc = 0x3A2424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2424u;
        // 0x3a2428: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A242Cu;
    // 0x3a242c: 0x0  nop
    ctx->pc = 0x3a242cu;
    // NOP
    // 0x3a2430: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a2434: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a2438: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3A2438u;
    {
        const bool branch_taken_0x3a2438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A243Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2438u;
        // 0x3a243c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2438) {
            ctx->pc = 0x3A2460u;
            goto label_3a2460;
        }
    }
    ctx->pc = 0x3A2440u;
    // 0x3a2440: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A2440u;
    SET_GPR_U32(ctx, 31, 0x3A2448u);
    ctx->pc = 0x3A2444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2440u;
    // 0x3a2444: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A2440u, 0x3A2448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2448u;
label_3a2448:
    // 0x3a2448: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A2448u;
    SET_GPR_U32(ctx, 31, 0x3A2450u);
    ctx->pc = 0x3A244Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2448u;
    // 0x3a244c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A2448u, 0x3A2450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2450u;
label_3a2450:
    // 0x3a2450: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a2450u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2454: 0x8f823e90  lw          $v0, 0x3E90($gp)
    ctx->pc = 0x3a2454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16016)));
    // 0x3a2458: 0xc0e4364  jal         func_390D90
    ctx->pc = 0x3A2458u;
    SET_GPR_U32(ctx, 31, 0x3A2460u);
    ctx->pc = 0x3A245Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2458u;
    // 0x3a245c: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x390D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x390D90u, 0x3A2458u, 0x3A2460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2460u;
label_3a2460:
    // 0x3a2460: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A2460u;
    SET_GPR_U32(ctx, 31, 0x3A2468u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2460u, 0x3A2468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2468u;
label_3a2468:
    // 0x3a2468: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a246c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A246Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A246Cu;
        // 0x3a2470: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A246Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2474u;
    // 0x3a2474: 0x0  nop
    ctx->pc = 0x3a2474u;
    // NOP
}
