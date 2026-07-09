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

// Function: FUN_002a3438
// Address: 0x2a3438 - 0x2a369c
void FUN_002a3438_0x2a3438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a3438_0x2a3438");
#endif

    switch (ctx->pc) {
        case 0x2a34a0u: goto label_2a34a0;
        case 0x2a34b0u: goto label_2a34b0;
        case 0x2a34ccu: goto label_2a34cc;
        case 0x2a34e4u: goto label_2a34e4;
        case 0x2a34f8u: goto label_2a34f8;
        case 0x2a3508u: goto label_2a3508;
        case 0x2a3518u: goto label_2a3518;
        case 0x2a3528u: goto label_2a3528;
        case 0x2a3538u: goto label_2a3538;
        case 0x2a3540u: goto label_2a3540;
        case 0x2a3550u: goto label_2a3550;
        case 0x2a3568u: goto label_2a3568;
        case 0x2a357cu: goto label_2a357c;
        case 0x2a35d0u: goto label_2a35d0;
        case 0x2a35e8u: goto label_2a35e8;
        case 0x2a3604u: goto label_2a3604;
        case 0x2a3638u: goto label_2a3638;
        case 0x2a3654u: goto label_2a3654;
        default: break;
    }

    ctx->pc = 0x2a3438u;

    // 0x2a3438: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x2a3438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x2a343c: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x2a343cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x2a3440: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x2a3440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x2a3444: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2a3444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3448: 0x8fb50118  lw          $s5, 0x118($sp)
    ctx->pc = 0x2a3448u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x2a344c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2a344cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3450: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x2a3450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x2a3454: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a3454u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a3458: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x2a3458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x2a345c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2a345cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3460: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x2a3460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x2a3464: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2a3464u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3468: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x2a3468u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a346c: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x2a346cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x2a3470: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x2a3470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x2a3474: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2a3474u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3478: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x2a3478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x2a347c: 0x24a5cc40  addiu       $a1, $a1, -0x33C0
    ctx->pc = 0x2a347cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954048));
    // 0x2a3480: 0x7fbe0080  sq          $fp, 0x80($sp)
    ctx->pc = 0x2a3480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 30));
    // 0x2a3484: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2a3484u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3488: 0xafa90060  sw          $t1, 0x60($sp)
    ctx->pc = 0x2a3488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 9));
    // 0x2a348c: 0xafaa0064  sw          $t2, 0x64($sp)
    ctx->pc = 0x2a348cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 10));
    // 0x2a3490: 0xafab0068  sw          $t3, 0x68($sp)
    ctx->pc = 0x2a3490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 11));
    // 0x2a3494: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2a3494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2a3498: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3498u;
    SET_GPR_U32(ctx, 31, 0x2A34A0u);
    ctx->pc = 0x2A349Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3498u;
    // 0x2a349c: 0x3c1e0100  lui         $fp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)256 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3498u, 0x2A34A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A34A0u;
label_2a34a0:
    // 0x2a34a0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2a34a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a34a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a34a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a34a8: 0xc0a8cec  jal         func_2A33B0
    ctx->pc = 0x2A34A8u;
    SET_GPR_U32(ctx, 31, 0x2A34B0u);
    ctx->pc = 0x2A34ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A34A8u;
    // 0x2a34ac: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A33B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A33B0u, 0x2A34A8u, 0x2A34B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A34B0u;
label_2a34b0:
    // 0x2a34b0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2a34b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2a34b4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2a34b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a34b8: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2a34b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a34bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a34bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a34c0: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x2a34c0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a34c4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A34C4u;
    SET_GPR_U32(ctx, 31, 0x2A34CCu);
    ctx->pc = 0x2A34C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A34C4u;
    // 0x2a34c8: 0x24c6d668  addiu       $a2, $a2, -0x2998 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A34C4u, 0x2A34CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A34CCu;
label_2a34cc:
    // 0x2a34cc: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a34ccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a34d0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2a34d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a34d4: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x2a34d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x2a34d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2a34d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a34dc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A34DCu;
    SET_GPR_U32(ctx, 31, 0x2A34E4u);
    ctx->pc = 0x2A34E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A34DCu;
    // 0x2a34e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A34DCu, 0x2A34E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A34E4u;
label_2a34e4:
    // 0x2a34e4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a34e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a34e8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2a34e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a34ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a34ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a34f0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A34F0u;
    SET_GPR_U32(ctx, 31, 0x2A34F8u);
    ctx->pc = 0x2A34F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A34F0u;
    // 0x2a34f4: 0x24a5cc50  addiu       $a1, $a1, -0x33B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954064));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A34F0u, 0x2A34F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A34F8u;
label_2a34f8:
    // 0x2a34f8: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x2a34f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a34fc: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2a34fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3500: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3500u;
    SET_GPR_U32(ctx, 31, 0x2A3508u);
    ctx->pc = 0x2A3504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3500u;
    // 0x2a3504: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3500u, 0x2A3508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3508u;
label_2a3508:
    // 0x2a3508: 0x8fa40064  lw          $a0, 0x64($sp)
    ctx->pc = 0x2a3508u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x2a350c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2a350cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3510: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3510u;
    SET_GPR_U32(ctx, 31, 0x2A3518u);
    ctx->pc = 0x2A3514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3510u;
    // 0x2a3514: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3510u, 0x2A3518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3518u;
label_2a3518:
    // 0x2a3518: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x2a3518u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x2a351c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x2a351cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3520: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3520u;
    SET_GPR_U32(ctx, 31, 0x2A3528u);
    ctx->pc = 0x2A3524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3520u;
    // 0x2a3524: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3520u, 0x2A3528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3528u;
label_2a3528:
    // 0x2a3528: 0x8fa40110  lw          $a0, 0x110($sp)
    ctx->pc = 0x2a3528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2a352c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a352cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3530: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3530u;
    SET_GPR_U32(ctx, 31, 0x2A3538u);
    ctx->pc = 0x2A3534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3530u;
    // 0x2a3534: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3530u, 0x2A3538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3538u;
label_2a3538:
    // 0x2a3538: 0xc1946ae  jal         func_651AB8
    ctx->pc = 0x2A3538u;
    SET_GPR_U32(ctx, 31, 0x2A3540u);
    ctx->pc = 0x2A353Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3538u;
    // 0x2a353c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651AB8u, 0x2A3538u, 0x2A3540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3540u;
label_2a3540:
    // 0x2a3540: 0x27b30040  addiu       $s3, $sp, 0x40
    ctx->pc = 0x2a3540u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2a3544: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x2a3544u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3548: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x2a3548u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a354c: 0x27b10044  addiu       $s1, $sp, 0x44
    ctx->pc = 0x2a354cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
label_2a3550:
    // 0x2a3550: 0x3285ffff  andi        $a1, $s4, 0xFFFF
    ctx->pc = 0x2a3550u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    // 0x2a3554: 0x296102a  slt         $v0, $s4, $s6
    ctx->pc = 0x2a3554u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x2a3558: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2A3558u;
    {
        const bool branch_taken_0x2a3558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A355Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3558u;
        // 0x2a355c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3558) {
            ctx->pc = 0x2A3584u;
            goto label_2a3584;
        }
    }
    ctx->pc = 0x2A3560u;
    // 0x2a3560: 0xc1946de  jal         func_651B78
    ctx->pc = 0x2A3560u;
    SET_GPR_U32(ctx, 31, 0x2A3568u);
    ctx->pc = 0x651B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651B78u, 0x2A3560u, 0x2A3568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3568u;
label_2a3568:
    // 0x2a3568: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2a3568u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a356c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2a356cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3570: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a3570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3574: 0xc0a8c9a  jal         func_2A3268
    ctx->pc = 0x2A3574u;
    SET_GPR_U32(ctx, 31, 0x2A357Cu);
    ctx->pc = 0x2A3578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3574u;
    // 0x2a3578: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3268u, 0x2A3574u, 0x2A357Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A357Cu;
label_2a357c:
    // 0x2a357c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2a357cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x2a3580: 0xae500000  sw          $s0, 0x0($s2)
    ctx->pc = 0x2a3580u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 16));
label_2a3584:
    // 0x2a3584: 0x3c0182d  daddu       $v1, $fp, $zero
    ctx->pc = 0x2a3584u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3588: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x2a3588u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x2a358c: 0x3c2f021  addu        $fp, $fp, $v0
    ctx->pc = 0x2a358cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x2a3590: 0x3a603  sra         $s4, $v1, 24
    ctx->pc = 0x2a3590u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 3), 24));
    // 0x2a3594: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x2a3594u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x2a3598: 0x2a820004  slti        $v0, $s4, 0x4
    ctx->pc = 0x2a3598u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2a359c: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x2A359Cu;
    {
        const bool branch_taken_0x2a359c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A35A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A359Cu;
        // 0x2a35a0: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a359c) {
            ctx->pc = 0x2A3550u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a3550;
        }
    }
    ctx->pc = 0x2A35A4u;
    // 0x2a35a4: 0x3c08002a  lui         $t0, 0x2A
    ctx->pc = 0x2a35a4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)42 << 16));
    // 0x2a35a8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2a35a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a35ac: 0x25085130  addiu       $t0, $t0, 0x5130
    ctx->pc = 0x2a35acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 20784));
    // 0x2a35b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a35b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a35b4: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a35b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a35b8: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x2a35b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2a35bc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2a35bcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a35c0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x2a35c0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a35c4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x2a35c4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a35c8: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x2A35C8u;
    SET_GPR_U32(ctx, 31, 0x2A35D0u);
    ctx->pc = 0x2A35CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A35C8u;
    // 0x2a35cc: 0x260902d  daddu       $s2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x2A35C8u, 0x2A35D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A35D0u;
label_2a35d0:
    // 0x2a35d0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2a35d0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a35d4: 0x241e0002  addiu       $fp, $zero, 0x2
    ctx->pc = 0x2a35d4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2a35d8: 0x24170003  addiu       $s7, $zero, 0x3
    ctx->pc = 0x2a35d8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2a35dc: 0x3c110100  lui         $s1, 0x100
    ctx->pc = 0x2a35dcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)256 << 16));
    // 0x2a35e0: 0x3c130100  lui         $s3, 0x100
    ctx->pc = 0x2a35e0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)256 << 16));
    // 0x2a35e4: 0x0  nop
    ctx->pc = 0x2a35e4u;
    // NOP
label_2a35e8:
    // 0x2a35e8: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x2a35e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2a35ec: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x2a35ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2a35f0: 0x296102a  slt         $v0, $s4, $s6
    ctx->pc = 0x2a35f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
    // 0x2a35f4: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2A35F4u;
    {
        const bool branch_taken_0x2a35f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A35F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A35F4u;
        // 0x2a35f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a35f4) {
            ctx->pc = 0x2A3654u;
            goto label_2a3654;
        }
    }
    ctx->pc = 0x2A35FCu;
    // 0x2a35fc: 0xc0a8cc4  jal         func_2A3310
    ctx->pc = 0x2A35FCu;
    SET_GPR_U32(ctx, 31, 0x2A3604u);
    ctx->pc = 0x2A3600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A35FCu;
    // 0x2a3600: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3310u, 0x2A35FCu, 0x2A3604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3604u;
label_2a3604:
    // 0x2a3604: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a3604u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3608: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x2a3608u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a360c: 0x12800008  beqz        $s4, . + 4 + (0x8 << 2)
    ctx->pc = 0x2A360Cu;
    {
        const bool branch_taken_0x2a360c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A360Cu;
        // 0x2a3610: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a360c) {
            ctx->pc = 0x2A3630u;
            goto label_2a3630;
        }
    }
    ctx->pc = 0x2A3614u;
    // 0x2a3614: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a3614u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3618: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a3618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a361c: 0x12820004  beq         $s4, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A361Cu;
    {
        const bool branch_taken_0x2a361c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A3620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A361Cu;
        // 0x2a3620: 0x8fa40064  lw          $a0, 0x64($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a361c) {
            ctx->pc = 0x2A3630u;
            goto label_2a3630;
        }
    }
    ctx->pc = 0x2A3624u;
    // 0x2a3624: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a3624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3628: 0x169e0005  bne         $s4, $fp, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A3628u;
    {
        const bool branch_taken_0x2a3628 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 30));
        ctx->pc = 0x2A362Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3628u;
        // 0x2a362c: 0x8fa40068  lw          $a0, 0x68($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3628) {
            ctx->pc = 0x2A3640u;
            goto label_2a3640;
        }
    }
    ctx->pc = 0x2A3630u;
label_2a3630:
    // 0x2a3630: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3630u;
    SET_GPR_U32(ctx, 31, 0x2A3638u);
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3630u, 0x2A3638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3638u;
label_2a3638:
    // 0x2a3638: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A3638u;
    {
        const bool branch_taken_0x2a3638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A363Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3638u;
        // 0x2a363c: 0x220182d  daddu       $v1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3638) {
            ctx->pc = 0x2A3658u;
            goto label_2a3658;
        }
    }
    ctx->pc = 0x2A3640u;
label_2a3640:
    // 0x2a3640: 0x8fa40110  lw          $a0, 0x110($sp)
    ctx->pc = 0x2a3640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x2a3644: 0x16970003  bne         $s4, $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A3644u;
    {
        const bool branch_taken_0x2a3644 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 23));
        ctx->pc = 0x2A3648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3644u;
        // 0x2a3648: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3644) {
            ctx->pc = 0x2A3654u;
            goto label_2a3654;
        }
    }
    ctx->pc = 0x2A364Cu;
    // 0x2a364c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A364Cu;
    SET_GPR_U32(ctx, 31, 0x2A3654u);
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A364Cu, 0x2A3654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3654u;
label_2a3654:
    // 0x2a3654: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x2a3654u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2a3658:
    // 0x2a3658: 0x26520008  addiu       $s2, $s2, 0x8
    ctx->pc = 0x2a3658u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x2a365c: 0x3a603  sra         $s4, $v1, 24
    ctx->pc = 0x2a365cu;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 3), 24));
    // 0x2a3660: 0x2a820004  slti        $v0, $s4, 0x4
    ctx->pc = 0x2a3660u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2a3664: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x2A3664u;
    {
        const bool branch_taken_0x2a3664 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A3668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3664u;
        // 0x2a3668: 0x2338821  addu        $s1, $s1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3664) {
            ctx->pc = 0x2A35E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a35e8;
        }
    }
    ctx->pc = 0x2A366Cu;
    // 0x2a366c: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x2a366cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2a3670: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x2a3670u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2a3674: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x2a3674u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2a3678: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x2a3678u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2a367c: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x2a367cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2a3680: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x2a3680u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2a3684: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x2a3684u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2a3688: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x2a3688u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2a368c: 0x7bbe0080  lq          $fp, 0x80($sp)
    ctx->pc = 0x2a368cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a3690: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2a3690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a3694: 0x3e00008  jr          $ra
    ctx->pc = 0x2A3694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A3698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3694u;
        // 0x2a3698: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A3694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A369Cu;
}
