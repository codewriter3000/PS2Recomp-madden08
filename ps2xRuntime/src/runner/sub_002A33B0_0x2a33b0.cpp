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

// Function: sub_002A33B0
// Address: 0x2a33b0 - 0x2a3eb8
void sub_002A33B0_0x2a33b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A33B0_0x2a33b0");
#endif

    switch (ctx->pc) {
        case 0x2a33d0u: goto label_2a33d0;
        case 0x2a33ecu: goto label_2a33ec;
        case 0x2a3404u: goto label_2a3404;
        case 0x2a341cu: goto label_2a341c;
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
        case 0x2a36fcu: goto label_2a36fc;
        case 0x2a3720u: goto label_2a3720;
        case 0x2a3740u: goto label_2a3740;
        case 0x2a3750u: goto label_2a3750;
        case 0x2a3784u: goto label_2a3784;
        case 0x2a379cu: goto label_2a379c;
        case 0x2a37b8u: goto label_2a37b8;
        case 0x2a37e0u: goto label_2a37e0;
        case 0x2a37f8u: goto label_2a37f8;
        case 0x2a3820u: goto label_2a3820;
        case 0x2a3848u: goto label_2a3848;
        case 0x2a38c4u: goto label_2a38c4;
        case 0x2a38dcu: goto label_2a38dc;
        case 0x2a38fcu: goto label_2a38fc;
        case 0x2a3914u: goto label_2a3914;
        case 0x2a3958u: goto label_2a3958;
        case 0x2a3968u: goto label_2a3968;
        case 0x2a3978u: goto label_2a3978;
        case 0x2a3988u: goto label_2a3988;
        case 0x2a3998u: goto label_2a3998;
        case 0x2a39a8u: goto label_2a39a8;
        case 0x2a39b8u: goto label_2a39b8;
        case 0x2a39c8u: goto label_2a39c8;
        case 0x2a39f0u: goto label_2a39f0;
        case 0x2a3a04u: goto label_2a3a04;
        case 0x2a3a18u: goto label_2a3a18;
        case 0x2a3a2cu: goto label_2a3a2c;
        case 0x2a3a40u: goto label_2a3a40;
        case 0x2a3a5cu: goto label_2a3a5c;
        case 0x2a3af8u: goto label_2a3af8;
        case 0x2a3b10u: goto label_2a3b10;
        case 0x2a3b20u: goto label_2a3b20;
        case 0x2a3b30u: goto label_2a3b30;
        case 0x2a3b40u: goto label_2a3b40;
        case 0x2a3b50u: goto label_2a3b50;
        case 0x2a3b60u: goto label_2a3b60;
        case 0x2a3b70u: goto label_2a3b70;
        case 0x2a3b90u: goto label_2a3b90;
        case 0x2a3b98u: goto label_2a3b98;
        case 0x2a3bb0u: goto label_2a3bb0;
        case 0x2a3bf8u: goto label_2a3bf8;
        case 0x2a3c10u: goto label_2a3c10;
        case 0x2a3c30u: goto label_2a3c30;
        case 0x2a3c40u: goto label_2a3c40;
        case 0x2a3c50u: goto label_2a3c50;
        case 0x2a3ce4u: goto label_2a3ce4;
        case 0x2a3d04u: goto label_2a3d04;
        case 0x2a3d1cu: goto label_2a3d1c;
        case 0x2a3d2cu: goto label_2a3d2c;
        case 0x2a3d3cu: goto label_2a3d3c;
        case 0x2a3d4cu: goto label_2a3d4c;
        case 0x2a3d5cu: goto label_2a3d5c;
        case 0x2a3d6cu: goto label_2a3d6c;
        case 0x2a3d7cu: goto label_2a3d7c;
        case 0x2a3d84u: goto label_2a3d84;
        case 0x2a3d94u: goto label_2a3d94;
        case 0x2a3dc4u: goto label_2a3dc4;
        case 0x2a3de4u: goto label_2a3de4;
        case 0x2a3df4u: goto label_2a3df4;
        case 0x2a3e10u: goto label_2a3e10;
        case 0x2a3e2cu: goto label_2a3e2c;
        case 0x2a3e40u: goto label_2a3e40;
        case 0x2a3e70u: goto label_2a3e70;
        case 0x2a3e88u: goto label_2a3e88;
        default: break;
    }

    ctx->pc = 0x2a33b0u;

label_2a33b0:
    // 0x2a33b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2a33b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2a33b4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2a33b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2a33b8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2a33b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2a33bc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2a33bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a33c0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2a33c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2a33c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2a33c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2a33c8: 0xc19474c  jal         func_651D30
    ctx->pc = 0x2A33C8u;
    SET_GPR_U32(ctx, 31, 0x2A33D0u);
    ctx->pc = 0x2A33CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A33C8u;
    // 0x2a33cc: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651D30u, 0x2A33C8u, 0x2A33D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A33D0u;
label_2a33d0:
    // 0x2a33d0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2a33d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a33d4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a33d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a33d8: 0x24a5cc08  addiu       $a1, $a1, -0x33F8
    ctx->pc = 0x2a33d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953992));
    // 0x2a33dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a33dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a33e0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a33e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a33e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A33E4u;
    SET_GPR_U32(ctx, 31, 0x2A33ECu);
    ctx->pc = 0x2A33E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A33E4u;
    // 0x2a33e8: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A33E4u, 0x2A33ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A33ECu;
label_2a33ec:
    // 0x2a33ec: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A33ECu;
    {
        const bool branch_taken_0x2a33ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A33F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A33ECu;
        // 0x2a33f0: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a33ec) {
            ctx->pc = 0x2A340Cu;
            goto label_2a340c;
        }
    }
    ctx->pc = 0x2A33F4u;
    // 0x2a33f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a33f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a33f8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a33f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a33fc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A33FCu;
    SET_GPR_U32(ctx, 31, 0x2A3404u);
    ctx->pc = 0x2A3400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A33FCu;
    // 0x2a3400: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A33FCu, 0x2A3404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3404u;
label_2a3404:
    // 0x2a3404: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2A3404u;
    {
        const bool branch_taken_0x2a3404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3404u;
        // 0x2a3408: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3404) {
            ctx->pc = 0x2A3420u;
            goto label_2a3420;
        }
    }
    ctx->pc = 0x2A340Cu;
label_2a340c:
    // 0x2a340c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a340cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3410: 0x24a5d500  addiu       $a1, $a1, -0x2B00
    ctx->pc = 0x2a3410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956288));
    // 0x2a3414: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3414u;
    SET_GPR_U32(ctx, 31, 0x2A341Cu);
    ctx->pc = 0x2A3418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3414u;
    // 0x2a3418: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3414u, 0x2A341Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A341Cu;
label_2a341c:
    // 0x2a341c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x2a341cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2a3420:
    // 0x2a3420: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2a3420u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a3424: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2a3424u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a3428: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2a3428u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a342c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2a342cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a3430: 0x3e00008  jr          $ra
    ctx->pc = 0x2A3430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A3434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3430u;
        // 0x2a3434: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A3430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A3438u;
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
    goto label_2a33b0;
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
    // 0x2a369c: 0x0  nop
    ctx->pc = 0x2a369cu;
    // NOP
    // 0x2a36a0: 0x27bdfdf0  addiu       $sp, $sp, -0x210
    ctx->pc = 0x2a36a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966768));
    // 0x2a36a4: 0x8f82fd7c  lw          $v0, -0x284($gp)
    ctx->pc = 0x2a36a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966652)));
    // 0x2a36a8: 0x7fbe0180  sq          $fp, 0x180($sp)
    ctx->pc = 0x2a36a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 30));
    // 0x2a36ac: 0x7fb00200  sq          $s0, 0x200($sp)
    ctx->pc = 0x2a36acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 16));
    // 0x2a36b0: 0x7fb101f0  sq          $s1, 0x1F0($sp)
    ctx->pc = 0x2a36b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 17));
    // 0x2a36b4: 0x7fb201e0  sq          $s2, 0x1E0($sp)
    ctx->pc = 0x2a36b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 18));
    // 0x2a36b8: 0x7fb301d0  sq          $s3, 0x1D0($sp)
    ctx->pc = 0x2a36b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 19));
    // 0x2a36bc: 0x7fb401c0  sq          $s4, 0x1C0($sp)
    ctx->pc = 0x2a36bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 20));
    // 0x2a36c0: 0x7fb501b0  sq          $s5, 0x1B0($sp)
    ctx->pc = 0x2a36c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 21));
    // 0x2a36c4: 0x7fb601a0  sq          $s6, 0x1A0($sp)
    ctx->pc = 0x2a36c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 22));
    // 0x2a36c8: 0x7fb70190  sq          $s7, 0x190($sp)
    ctx->pc = 0x2a36c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 23));
    // 0x2a36cc: 0xffbf0170  sd          $ra, 0x170($sp)
    ctx->pc = 0x2a36ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 31));
    // 0x2a36d0: 0xafa50140  sw          $a1, 0x140($sp)
    ctx->pc = 0x2a36d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 5));
    // 0x2a36d4: 0xafa60144  sw          $a2, 0x144($sp)
    ctx->pc = 0x2a36d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 6));
    // 0x2a36d8: 0xafa70148  sw          $a3, 0x148($sp)
    ctx->pc = 0x2a36d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 7));
    // 0x2a36dc: 0xafa8014c  sw          $t0, 0x14C($sp)
    ctx->pc = 0x2a36dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 8));
    // 0x2a36e0: 0xafa90150  sw          $t1, 0x150($sp)
    ctx->pc = 0x2a36e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 9));
    // 0x2a36e4: 0xafaa0154  sw          $t2, 0x154($sp)
    ctx->pc = 0x2a36e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 10));
    // 0x2a36e8: 0xafab0158  sw          $t3, 0x158($sp)
    ctx->pc = 0x2a36e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 11));
    // 0x2a36ec: 0x8fbe0218  lw          $fp, 0x218($sp)
    ctx->pc = 0x2a36ecu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
    // 0x2a36f0: 0xafa00160  sw          $zero, 0x160($sp)
    ctx->pc = 0x2a36f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
    // 0x2a36f4: 0xc0a91f0  jal         func_2A47C0
    ctx->pc = 0x2A36F4u;
    SET_GPR_U32(ctx, 31, 0x2A36FCu);
    ctx->pc = 0x2A36F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A36F4u;
    // 0x2a36f8: 0xafa2015c  sw          $v0, 0x15C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A47C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A47C0u, 0x2A36F4u, 0x2A36FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A36FCu;
label_2a36fc:
    // 0x2a36fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2a36fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3700: 0x8fa3015c  lw          $v1, 0x15C($sp)
    ctx->pc = 0x2a3700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
    // 0x2a3704: 0x8f82fd80  lw          $v0, -0x280($gp)
    ctx->pc = 0x2a3704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966656)));
    // 0x2a3708: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A3708u;
    {
        const bool branch_taken_0x2a3708 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A370Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3708u;
        // 0x2a370c: 0x8f82fd84  lw          $v0, -0x27C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294966660)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3708) {
            ctx->pc = 0x2A3718u;
            goto label_2a3718;
        }
    }
    ctx->pc = 0x2A3710u;
    // 0x2a3710: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A3710u;
    {
        const bool branch_taken_0x2a3710 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A3714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3710u;
        // 0x2a3714: 0x8fa4015c  lw          $a0, 0x15C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3710) {
            ctx->pc = 0x2A3730u;
            goto label_2a3730;
        }
    }
    ctx->pc = 0x2A3718u;
label_2a3718:
    // 0x2a3718: 0xc0a903c  jal         func_2A40F0
    ctx->pc = 0x2A3718u;
    SET_GPR_U32(ctx, 31, 0x2A3720u);
    ctx->pc = 0x2A371Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3718u;
    // 0x2a371c: 0x8fa4015c  lw          $a0, 0x15C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A40F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A40F0u, 0x2A3718u, 0x2A3720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3720u;
label_2a3720:
    // 0x2a3720: 0x8fa2015c  lw          $v0, 0x15C($sp)
    ctx->pc = 0x2a3720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
    // 0x2a3724: 0xaf90fd84  sw          $s0, -0x27C($gp)
    ctx->pc = 0x2a3724u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294966660), GPR_U32(ctx, 16));
    // 0x2a3728: 0xaf82fd80  sw          $v0, -0x280($gp)
    ctx->pc = 0x2a3728u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294966656), GPR_U32(ctx, 2));
    // 0x2a372c: 0x8fa4015c  lw          $a0, 0x15C($sp)
    ctx->pc = 0x2a372cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
label_2a3730:
    // 0x2a3730: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x2a3730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2a3734: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x2a3734u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2a3738: 0xc0a90da  jal         func_2A4368
    ctx->pc = 0x2A3738u;
    SET_GPR_U32(ctx, 31, 0x2A3740u);
    ctx->pc = 0x2A373Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3738u;
    // 0x2a373c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A4368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A4368u, 0x2A3738u, 0x2A3740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3740u;
label_2a3740:
    // 0x2a3740: 0x27b50120  addiu       $s5, $sp, 0x120
    ctx->pc = 0x2a3740u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x2a3744: 0x27b40100  addiu       $s4, $sp, 0x100
    ctx->pc = 0x2a3744u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x2a3748: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x2a3748u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2a374c: 0x0  nop
    ctx->pc = 0x2a374cu;
    // NOP
label_2a3750:
    // 0x2a3750: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x2a3750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2a3754: 0x3a28021  addu        $s0, $sp, $v0
    ctx->pc = 0x2a3754u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x2a3758: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2a3758u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a375c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2a375cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x2a3760: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2a3760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2a3764: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x2a3764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x2a3768: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x2a3768u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a376c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2a376cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2a3770: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x2a3770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x2a3774: 0x1082001a  beq         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2A3774u;
    {
        const bool branch_taken_0x2a3774 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A3778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3774u;
        // 0x2a3778: 0x26330001  addiu       $s3, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3774) {
            ctx->pc = 0x2A37E0u;
            goto label_2a37e0;
        }
    }
    ctx->pc = 0x2A377Cu;
    // 0x2a377c: 0xc0a8fae  jal         func_2A3EB8
    ctx->pc = 0x2A377Cu;
    SET_GPR_U32(ctx, 31, 0x2A3784u);
    ctx->pc = 0x2A3780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A377Cu;
    // 0x2a3780: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3EB8u, 0x2A377Cu, 0x2A3784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3784u;
label_2a3784:
    // 0x2a3784: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2a3784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2a3788: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x2a3788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2a378c: 0x10830014  beq         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x2A378Cu;
    {
        const bool branch_taken_0x2a378c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2A3790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A378Cu;
        // 0x2a3790: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a378c) {
            ctx->pc = 0x2A37E0u;
            goto label_2a37e0;
        }
    }
    ctx->pc = 0x2A3794u;
    // 0x2a3794: 0xc0a8c78  jal         func_2A31E0
    ctx->pc = 0x2A3794u;
    SET_GPR_U32(ctx, 31, 0x2A379Cu);
    ctx->pc = 0x2A3798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3794u;
    // 0x2a3798: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A31E0u, 0x2A3794u, 0x2A379Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A379Cu;
label_2a379c:
    // 0x2a379c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x2a379cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a37a0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2a37a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2a37a4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2a37a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a37a8: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x2a37a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2a37ac: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2a37acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a37b0: 0xc0a93c2  jal         func_2A4F08
    ctx->pc = 0x2A37B0u;
    SET_GPR_U32(ctx, 31, 0x2A37B8u);
    ctx->pc = 0x2A37B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A37B0u;
    // 0x2a37b4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A4F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A4F08u, 0x2A37B0u, 0x2A37B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A37B8u;
label_2a37b8:
    // 0x2a37b8: 0x27a20060  addiu       $v0, $sp, 0x60
    ctx->pc = 0x2a37b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2a37bc: 0x112140  sll         $a0, $s1, 5
    ctx->pc = 0x2a37bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
    // 0x2a37c0: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x2a37c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2a37c4: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x2a37c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a37c8: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a37c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a37cc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2a37ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a37d0: 0x2446cc68  addiu       $a2, $v0, -0x3398
    ctx->pc = 0x2a37d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954088));
    // 0x2a37d4: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x2a37d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a37d8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A37D8u;
    SET_GPR_U32(ctx, 31, 0x2A37E0u);
    ctx->pc = 0x2A37DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A37D8u;
    // 0x2a37dc: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A37D8u, 0x2A37E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A37E0u;
label_2a37e0:
    // 0x2a37e0: 0x12c00051  beqz        $s6, . + 4 + (0x51 << 2)
    ctx->pc = 0x2A37E0u;
    {
        const bool branch_taken_0x2a37e0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A37E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A37E0u;
        // 0x2a37e4: 0x8fa4015c  lw          $a0, 0x15C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a37e0) {
            ctx->pc = 0x2A3928u;
            goto label_2a3928;
        }
    }
    ctx->pc = 0x2A37E8u;
    // 0x2a37e8: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x2a37e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2a37ec: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x2a37ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2a37f0: 0xc0a8fd6  jal         func_2A3F58
    ctx->pc = 0x2A37F0u;
    SET_GPR_U32(ctx, 31, 0x2A37F8u);
    ctx->pc = 0x2A37F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A37F0u;
    // 0x2a37f4: 0x11b940  sll         $s7, $s1, 5 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3F58u, 0x2A37F0u, 0x2A37F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A37F8u;
label_2a37f8:
    // 0x2a37f8: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x2a37f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2a37fc: 0x27b60060  addiu       $s6, $sp, 0x60
    ctx->pc = 0x2a37fcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2a3800: 0x2a2d0000  slti        $t5, $s1, 0x0
    ctx->pc = 0x2a3800u;
    SET_GPR_U64(ctx, 13, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)0) ? 1 : 0);
    // 0x2a3804: 0x3b25021  addu        $t2, $sp, $s2
    ctx->pc = 0x2a3804u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 18)));
    // 0x2a3808: 0x24107fff  addiu       $s0, $zero, 0x7FFF
    ctx->pc = 0x2a3808u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2a380c: 0x3c0f0100  lui         $t7, 0x100
    ctx->pc = 0x2a380cu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)256 << 16));
    // 0x2a3810: 0xc0702d  daddu       $t6, $a2, $zero
    ctx->pc = 0x2a3810u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3814: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2a3814u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3818: 0x3c0b0100  lui         $t3, 0x100
    ctx->pc = 0x2a3818u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)256 << 16));
    // 0x2a381c: 0x0  nop
    ctx->pc = 0x2a381cu;
    // NOP
label_2a3820:
    // 0x2a3820: 0x15a00012  bnez        $t5, . + 4 + (0x12 << 2)
    ctx->pc = 0x2A3820u;
    {
        const bool branch_taken_0x2a3820 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A3824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3820u;
        // 0x2a3824: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3820) {
            ctx->pc = 0x2A386Cu;
            goto label_2a386c;
        }
    }
    ctx->pc = 0x2A3828u;
    // 0x2a3828: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2a3828u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2a382c: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x2a382cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a3830: 0x1c21021  addu        $v0, $t6, $v0
    ctx->pc = 0x2a3830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x2a3834: 0x3c050100  lui         $a1, 0x100
    ctx->pc = 0x2a3834u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x2a3838: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x2a3838u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2a383c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2a383cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3840: 0x3c090100  lui         $t1, 0x100
    ctx->pc = 0x2a3840u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)256 << 16));
    // 0x2a3844: 0x0  nop
    ctx->pc = 0x2a3844u;
    // NOP
label_2a3848:
    // 0x2a3848: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2a3848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2a384c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2a384cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3850: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x2a3850u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a3854: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x2a3854u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x2a3858: 0x671826  xor         $v1, $v1, $a3
    ctx->pc = 0x2a3858u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 7));
    // 0x2a385c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x2a385cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2a3860: 0x183400a  movz        $t0, $t4, $v1
    ctx->pc = 0x2a3860u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 12));
    // 0x2a3864: 0x1040fff8  beqz        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2A3864u;
    {
        const bool branch_taken_0x2a3864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3864u;
        // 0x2a3868: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3864) {
            ctx->pc = 0x2A3848u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a3848;
        }
    }
    ctx->pc = 0x2A386Cu;
label_2a386c:
    // 0x2a386c: 0x55000004  bnel        $t0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A386Cu;
    {
        const bool branch_taken_0x2a386c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x2a386c) {
            ctx->pc = 0x2A3870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A386Cu;
            // 0x2a3870: 0x8d420000  lw          $v0, 0x0($t2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A3880u;
            goto label_2a3880;
        }
    }
    ctx->pc = 0x2A3874u;
    // 0x2a3874: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2a3874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2a3878: 0xad420000  sw          $v0, 0x0($t2)
    ctx->pc = 0x2a3878u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 0), GPR_U32(ctx, 2));
    // 0x2a387c: 0x8d420000  lw          $v0, 0x0($t2)
    ctx->pc = 0x2a387cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
label_2a3880:
    // 0x2a3880: 0x1450000b  bne         $v0, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x2A3880u;
    {
        const bool branch_taken_0x2a3880 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x2A3884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3880u;
        // 0x2a3884: 0x160102d  daddu       $v0, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3880) {
            ctx->pc = 0x2A38B0u;
            goto label_2a38b0;
        }
    }
    ctx->pc = 0x2A3888u;
    // 0x2a3888: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x2a3888u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x2a388c: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x2a388cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a3890: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x2a3890u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2a3894: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x2A3894u;
    {
        const bool branch_taken_0x2a3894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A3898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3894u;
        // 0x2a3898: 0x16f5821  addu        $t3, $t3, $t7 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 15)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3894) {
            ctx->pc = 0x2A3820u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a3820;
        }
    }
    ctx->pc = 0x2A389Cu;
    // 0x2a389c: 0x3b21021  addu        $v0, $sp, $s2
    ctx->pc = 0x2a389cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 18)));
    // 0x2a38a0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2a38a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2a38a4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2a38a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2a38a8: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2A38A8u;
    {
        const bool branch_taken_0x2a38a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A38ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A38A8u;
        // 0x2a38ac: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a38a8) {
            ctx->pc = 0x2A3904u;
            goto label_2a3904;
        }
    }
    ctx->pc = 0x2A38B0u;
label_2a38b0:
    // 0x2a38b0: 0x3b28021  addu        $s0, $sp, $s2
    ctx->pc = 0x2a38b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 18)));
    // 0x2a38b4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2a38b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a38b8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2a38b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2a38bc: 0xc0a8c78  jal         func_2A31E0
    ctx->pc = 0x2A38BCu;
    SET_GPR_U32(ctx, 31, 0x2A38C4u);
    ctx->pc = 0x2A38C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A38BCu;
    // 0x2a38c0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A31E0u, 0x2A38BCu, 0x2A38C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A38C4u;
label_2a38c4:
    // 0x2a38c4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2a38c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2a38c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2a38c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a38cc: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x2a38ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2a38d0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2a38d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a38d4: 0xc0a93c2  jal         func_2A4F08
    ctx->pc = 0x2A38D4u;
    SET_GPR_U32(ctx, 31, 0x2A38DCu);
    ctx->pc = 0x2A38D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A38D4u;
    // 0x2a38d8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A4F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A4F08u, 0x2A38D4u, 0x2A38DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A38DCu;
label_2a38dc:
    // 0x2a38dc: 0x3c030017  lui         $v1, 0x17
    ctx->pc = 0x2a38dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)23 << 16));
    // 0x2a38e0: 0x2d72021  addu        $a0, $s6, $s7
    ctx->pc = 0x2a38e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 23)));
    // 0x2a38e4: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x2a38e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a38e8: 0x2466cc68  addiu       $a2, $v1, -0x3398
    ctx->pc = 0x2a38e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954088));
    // 0x2a38ec: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2a38ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a38f0: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x2a38f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a38f4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A38F4u;
    SET_GPR_U32(ctx, 31, 0x2A38FCu);
    ctx->pc = 0x2A38F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A38F4u;
    // 0x2a38f8: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A38F4u, 0x2A38FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A38FCu;
label_2a38fc:
    // 0x2a38fc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2A38FCu;
    {
        const bool branch_taken_0x2a38fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A38FCu;
        // 0x2a3900: 0x131600  sll         $v0, $s3, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a38fc) {
            ctx->pc = 0x2A392Cu;
            goto label_2a392c;
        }
    }
    ctx->pc = 0x2A3904u;
label_2a3904:
    // 0x2a3904: 0x2d72021  addu        $a0, $s6, $s7
    ctx->pc = 0x2a3904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 23)));
    // 0x2a3908: 0x2445d500  addiu       $a1, $v0, -0x2B00
    ctx->pc = 0x2a3908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956288));
    // 0x2a390c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A390Cu;
    SET_GPR_U32(ctx, 31, 0x2A3914u);
    ctx->pc = 0x2A3910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A390Cu;
    // 0x2a3910: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A390Cu, 0x2A3914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3914u;
label_2a3914:
    // 0x2a3914: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x2a3914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2a3918: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2a3918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2a391c: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x2a391cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x2a3920: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x2a3920u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x2a3924: 0xafa30160  sw          $v1, 0x160($sp)
    ctx->pc = 0x2a3924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 3));
label_2a3928:
    // 0x2a3928: 0x131600  sll         $v0, $s3, 24
    ctx->pc = 0x2a3928u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 24));
label_2a392c:
    // 0x2a392c: 0x28e03  sra         $s1, $v0, 24
    ctx->pc = 0x2a392cu;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2a3930: 0x2a230005  slti        $v1, $s1, 0x5
    ctx->pc = 0x2a3930u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2a3934: 0x1460ff86  bnez        $v1, . + 4 + (-0x7A << 2)
    ctx->pc = 0x2A3934u;
    {
        const bool branch_taken_0x2a3934 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A3938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3934u;
        // 0x2a3938: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3934) {
            ctx->pc = 0x2A3750u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a3750;
        }
    }
    ctx->pc = 0x2A393Cu;
    // 0x2a393c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2a393cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x2a3940: 0x8fa40140  lw          $a0, 0x140($sp)
    ctx->pc = 0x2a3940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x2a3944: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a3944u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a3948: 0x2470d500  addiu       $s0, $v1, -0x2B00
    ctx->pc = 0x2a3948u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956288));
    // 0x2a394c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x2a394cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3950: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3950u;
    SET_GPR_U32(ctx, 31, 0x2A3958u);
    ctx->pc = 0x2A3954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3950u;
    // 0x2a3954: 0x24a5cc78  addiu       $a1, $a1, -0x3388 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3950u, 0x2A3958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3958u;
label_2a3958:
    // 0x2a3958: 0x8fa40144  lw          $a0, 0x144($sp)
    ctx->pc = 0x2a3958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x2a395c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x2a395cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3960: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3960u;
    SET_GPR_U32(ctx, 31, 0x2A3968u);
    ctx->pc = 0x2A3964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3960u;
    // 0x2a3964: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3960u, 0x2A3968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3968u;
label_2a3968:
    // 0x2a3968: 0x8fa40148  lw          $a0, 0x148($sp)
    ctx->pc = 0x2a3968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x2a396c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x2a396cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3970: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3970u;
    SET_GPR_U32(ctx, 31, 0x2A3978u);
    ctx->pc = 0x2A3974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3970u;
    // 0x2a3974: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3970u, 0x2A3978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3978u;
label_2a3978:
    // 0x2a3978: 0x8fa4014c  lw          $a0, 0x14C($sp)
    ctx->pc = 0x2a3978u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x2a397c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x2a397cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3980: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3980u;
    SET_GPR_U32(ctx, 31, 0x2A3988u);
    ctx->pc = 0x2A3984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3980u;
    // 0x2a3984: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3980u, 0x2A3988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3988u;
label_2a3988:
    // 0x2a3988: 0x8fa40150  lw          $a0, 0x150($sp)
    ctx->pc = 0x2a3988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2a398c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x2a398cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3990: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3990u;
    SET_GPR_U32(ctx, 31, 0x2A3998u);
    ctx->pc = 0x2A3994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3990u;
    // 0x2a3994: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3990u, 0x2A3998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3998u;
label_2a3998:
    // 0x2a3998: 0x8fa40154  lw          $a0, 0x154($sp)
    ctx->pc = 0x2a3998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x2a399c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x2a399cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a39a0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A39A0u;
    SET_GPR_U32(ctx, 31, 0x2A39A8u);
    ctx->pc = 0x2A39A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A39A0u;
    // 0x2a39a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A39A0u, 0x2A39A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A39A8u;
label_2a39a8:
    // 0x2a39a8: 0x8fa40158  lw          $a0, 0x158($sp)
    ctx->pc = 0x2a39a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x2a39ac: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x2a39acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a39b0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A39B0u;
    SET_GPR_U32(ctx, 31, 0x2A39B8u);
    ctx->pc = 0x2A39B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A39B0u;
    // 0x2a39b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A39B0u, 0x2A39B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A39B8u;
label_2a39b8:
    // 0x2a39b8: 0x8fa40210  lw          $a0, 0x210($sp)
    ctx->pc = 0x2a39b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x2a39bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a39bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a39c0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A39C0u;
    SET_GPR_U32(ctx, 31, 0x2A39C8u);
    ctx->pc = 0x2A39C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A39C0u;
    // 0x2a39c4: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A39C0u, 0x2A39C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A39C8u;
label_2a39c8:
    // 0x2a39c8: 0x8fa20160  lw          $v0, 0x160($sp)
    ctx->pc = 0x2a39c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2a39cc: 0x28430005  slti        $v1, $v0, 0x5
    ctx->pc = 0x2a39ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x2a39d0: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x2A39D0u;
    {
        const bool branch_taken_0x2a39d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A39D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A39D0u;
        // 0x2a39d4: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a39d0) {
            ctx->pc = 0x2A3A48u;
            goto label_2a3a48;
        }
    }
    ctx->pc = 0x2A39D8u;
    // 0x2a39d8: 0x8fa40148  lw          $a0, 0x148($sp)
    ctx->pc = 0x2a39d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x2a39dc: 0x2610d600  addiu       $s0, $s0, -0x2A00
    ctx->pc = 0x2a39dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956544));
    // 0x2a39e0: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x2a39e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a39e4: 0x27a70060  addiu       $a3, $sp, 0x60
    ctx->pc = 0x2a39e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2a39e8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A39E8u;
    SET_GPR_U32(ctx, 31, 0x2A39F0u);
    ctx->pc = 0x2A39ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A39E8u;
    // 0x2a39ec: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A39E8u, 0x2A39F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A39F0u;
label_2a39f0:
    // 0x2a39f0: 0x8fa4014c  lw          $a0, 0x14C($sp)
    ctx->pc = 0x2a39f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x2a39f4: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x2a39f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a39f8: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x2a39f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x2a39fc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A39FCu;
    SET_GPR_U32(ctx, 31, 0x2A3A04u);
    ctx->pc = 0x2A3A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A39FCu;
    // 0x2a3a00: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A39FCu, 0x2A3A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3A04u;
label_2a3a04:
    // 0x2a3a04: 0x8fa40150  lw          $a0, 0x150($sp)
    ctx->pc = 0x2a3a04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2a3a08: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x2a3a08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3a0c: 0x27a700a0  addiu       $a3, $sp, 0xA0
    ctx->pc = 0x2a3a0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x2a3a10: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A3A10u;
    SET_GPR_U32(ctx, 31, 0x2A3A18u);
    ctx->pc = 0x2A3A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3A10u;
    // 0x2a3a14: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A3A10u, 0x2A3A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3A18u;
label_2a3a18:
    // 0x2a3a18: 0x8fa40154  lw          $a0, 0x154($sp)
    ctx->pc = 0x2a3a18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x2a3a1c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x2a3a1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3a20: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2a3a20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3a24: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A3A24u;
    SET_GPR_U32(ctx, 31, 0x2A3A2Cu);
    ctx->pc = 0x2A3A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3A24u;
    // 0x2a3a28: 0x27a700c0  addiu       $a3, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A3A24u, 0x2A3A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3A2Cu;
label_2a3a2c:
    // 0x2a3a2c: 0x8fa40158  lw          $a0, 0x158($sp)
    ctx->pc = 0x2a3a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x2a3a30: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x2a3a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3a34: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2a3a34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3a38: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A3A38u;
    SET_GPR_U32(ctx, 31, 0x2A3A40u);
    ctx->pc = 0x2A3A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3A38u;
    // 0x2a3a3c: 0x27a700e0  addiu       $a3, $sp, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A3A38u, 0x2A3A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3A40u;
label_2a3a40:
    // 0x2a3a40: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2A3A40u;
    {
        const bool branch_taken_0x2a3a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3A40u;
        // 0x2a3a44: 0x7bb00200  lq          $s0, 0x200($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 512)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3a40) {
            ctx->pc = 0x2A3A60u;
            goto label_2a3a60;
        }
    }
    ctx->pc = 0x2A3A48u;
label_2a3a48:
    // 0x2a3a48: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a3a48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a3a4c: 0x8fa40148  lw          $a0, 0x148($sp)
    ctx->pc = 0x2a3a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x2a3a50: 0x24a5cc88  addiu       $a1, $a1, -0x3378
    ctx->pc = 0x2a3a50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954120));
    // 0x2a3a54: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3A54u;
    SET_GPR_U32(ctx, 31, 0x2A3A5Cu);
    ctx->pc = 0x2A3A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3A54u;
    // 0x2a3a58: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3A54u, 0x2A3A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3A5Cu;
label_2a3a5c:
    // 0x2a3a5c: 0x7bb00200  lq          $s0, 0x200($sp)
    ctx->pc = 0x2a3a5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 512)));
label_2a3a60:
    // 0x2a3a60: 0x7bb101f0  lq          $s1, 0x1F0($sp)
    ctx->pc = 0x2a3a60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x2a3a64: 0x7bb201e0  lq          $s2, 0x1E0($sp)
    ctx->pc = 0x2a3a64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x2a3a68: 0x7bb301d0  lq          $s3, 0x1D0($sp)
    ctx->pc = 0x2a3a68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x2a3a6c: 0x7bb401c0  lq          $s4, 0x1C0($sp)
    ctx->pc = 0x2a3a6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x2a3a70: 0x7bb501b0  lq          $s5, 0x1B0($sp)
    ctx->pc = 0x2a3a70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x2a3a74: 0x7bb601a0  lq          $s6, 0x1A0($sp)
    ctx->pc = 0x2a3a74u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x2a3a78: 0x7bb70190  lq          $s7, 0x190($sp)
    ctx->pc = 0x2a3a78u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2a3a7c: 0x7bbe0180  lq          $fp, 0x180($sp)
    ctx->pc = 0x2a3a7cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x2a3a80: 0xdfbf0170  ld          $ra, 0x170($sp)
    ctx->pc = 0x2a3a80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2a3a84: 0x3e00008  jr          $ra
    ctx->pc = 0x2A3A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A3A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3A84u;
        // 0x2a3a88: 0x27bd0210  addiu       $sp, $sp, 0x210 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A3A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A3A8Cu;
    // 0x2a3a8c: 0x0  nop
    ctx->pc = 0x2a3a8cu;
    // NOP
    // 0x2a3a90: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x2a3a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x2a3a94: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x2a3a94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x2a3a98: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x2a3a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x2a3a9c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2a3a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3aa0: 0x8fb600e8  lw          $s6, 0xE8($sp)
    ctx->pc = 0x2a3aa0u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    // 0x2a3aa4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a3aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a3aa8: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x2a3aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x2a3aac: 0x24a5cca0  addiu       $a1, $a1, -0x3360
    ctx->pc = 0x2a3aacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954144));
    // 0x2a3ab0: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x2a3ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x2a3ab4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2a3ab4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3ab8: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x2a3ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x2a3abc: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x2a3abcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3ac0: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x2a3ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x2a3ac4: 0x140982d  daddu       $s3, $t2, $zero
    ctx->pc = 0x2a3ac4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3ac8: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x2a3ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x2a3acc: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x2a3accu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3ad0: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x2a3ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x2a3ad4: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x2a3ad4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3ad8: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x2a3ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x2a3adc: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3adcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3ae0: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x2a3ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x2a3ae4: 0x3c140091  lui         $s4, 0x91
    ctx->pc = 0x2a3ae4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)145 << 16));
    // 0x2a3ae8: 0xafab0034  sw          $t3, 0x34($sp)
    ctx->pc = 0x2a3ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 11));
    // 0x2a3aec: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2a3aecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2a3af0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3AF0u;
    SET_GPR_U32(ctx, 31, 0x2A3AF8u);
    ctx->pc = 0x2A3AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3AF0u;
    // 0x2a3af4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3AF0u, 0x2A3AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3AF8u;
label_2a3af8:
    // 0x2a3af8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a3af8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a3afc: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3afcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3b00: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x2a3b00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x2a3b04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a3b04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3b08: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3B08u;
    SET_GPR_U32(ctx, 31, 0x2A3B10u);
    ctx->pc = 0x2A3B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3B08u;
    // 0x2a3b0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3B08u, 0x2A3B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3B10u;
label_2a3b10:
    // 0x2a3b10: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3b10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3b14: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a3b14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3b18: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3B18u;
    SET_GPR_U32(ctx, 31, 0x2A3B20u);
    ctx->pc = 0x2A3B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3B18u;
    // 0x2a3b1c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3B18u, 0x2A3B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3B20u;
label_2a3b20:
    // 0x2a3b20: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3b20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3b24: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a3b24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3b28: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3B28u;
    SET_GPR_U32(ctx, 31, 0x2A3B30u);
    ctx->pc = 0x2A3B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3B28u;
    // 0x2a3b2c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3B28u, 0x2A3B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3B30u;
label_2a3b30:
    // 0x2a3b30: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3b30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3b34: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a3b34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3b38: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3B38u;
    SET_GPR_U32(ctx, 31, 0x2A3B40u);
    ctx->pc = 0x2A3B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3B38u;
    // 0x2a3b3c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3B38u, 0x2A3B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3B40u;
label_2a3b40:
    // 0x2a3b40: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3b40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3b44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a3b44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3b48: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3B48u;
    SET_GPR_U32(ctx, 31, 0x2A3B50u);
    ctx->pc = 0x2A3B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3B48u;
    // 0x2a3b4c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3B48u, 0x2A3B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3B50u;
label_2a3b50:
    // 0x2a3b50: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x2a3b50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x2a3b54: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3b54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3b58: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3B58u;
    SET_GPR_U32(ctx, 31, 0x2A3B60u);
    ctx->pc = 0x2A3B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3B58u;
    // 0x2a3b5c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3B58u, 0x2A3B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3B60u;
label_2a3b60:
    // 0x2a3b60: 0x8fa400e0  lw          $a0, 0xE0($sp)
    ctx->pc = 0x2a3b60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2a3b64: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a3b64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3b68: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3B68u;
    SET_GPR_U32(ctx, 31, 0x2A3B70u);
    ctx->pc = 0x2A3B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3B68u;
    // 0x2a3b6c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3B68u, 0x2A3B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3B70u;
label_2a3b70:
    // 0x2a3b70: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a3b70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a3b74: 0x8fa90030  lw          $t1, 0x30($sp)
    ctx->pc = 0x2a3b74u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a3b78: 0x24a5ccb0  addiu       $a1, $a1, -0x3350
    ctx->pc = 0x2a3b78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954160));
    // 0x2a3b7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a3b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3b80: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2a3b80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3b84: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x2a3b84u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2a3b88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A3B88u;
    SET_GPR_U32(ctx, 31, 0x2A3B90u);
    ctx->pc = 0x2A3B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3B88u;
    // 0x2a3b8c: 0x37a80008  ori         $t0, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A3B88u, 0x2A3B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3B90u;
label_2a3b90:
    // 0x2a3b90: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x2a3b90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2a3b94: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x2a3b94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2a3b98:
    // 0x2a3b98: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2a3b98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2a3b9c: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x2a3b9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2a3ba0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a3ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3ba4: 0x2445cd08  addiu       $a1, $v0, -0x32F8
    ctx->pc = 0x2a3ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954248));
    // 0x2a3ba8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A3BA8u;
    SET_GPR_U32(ctx, 31, 0x2A3BB0u);
    ctx->pc = 0x2A3BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3BA8u;
    // 0x2a3bac: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A3BA8u, 0x2A3BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3BB0u;
label_2a3bb0:
    // 0x2a3bb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a3bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a3bb4: 0x12e2000b  beq         $s7, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2A3BB4u;
    {
        const bool branch_taken_0x2a3bb4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A3BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3BB4u;
        // 0x2a3bb8: 0x2ae20002  slti        $v0, $s7, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3bb4) {
            ctx->pc = 0x2A3BE4u;
            goto label_2a3be4;
        }
    }
    ctx->pc = 0x2A3BBCu;
    // 0x2a3bbc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A3BBCu;
    {
        const bool branch_taken_0x2a3bbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3BBCu;
        // 0x2a3bc0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3bbc) {
            ctx->pc = 0x2A3BD4u;
            goto label_2a3bd4;
        }
    }
    ctx->pc = 0x2A3BC4u;
    // 0x2a3bc4: 0x12e00008  beqz        $s7, . + 4 + (0x8 << 2)
    ctx->pc = 0x2A3BC4u;
    {
        const bool branch_taken_0x2a3bc4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3BC4u;
        // 0x2a3bc8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3bc4) {
            ctx->pc = 0x2A3BE8u;
            goto label_2a3be8;
        }
    }
    ctx->pc = 0x2A3BCCu;
    // 0x2a3bcc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2A3BCCu;
    {
        const bool branch_taken_0x2a3bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3BCCu;
        // 0x2a3bd0: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3bcc) {
            ctx->pc = 0x2A3C14u;
            goto label_2a3c14;
        }
    }
    ctx->pc = 0x2A3BD4u;
label_2a3bd4:
    // 0x2a3bd4: 0x12e2000a  beq         $s7, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2A3BD4u;
    {
        const bool branch_taken_0x2a3bd4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A3BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3BD4u;
        // 0x2a3bd8: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3bd4) {
            ctx->pc = 0x2A3C00u;
            goto label_2a3c00;
        }
    }
    ctx->pc = 0x2A3BDCu;
    // 0x2a3bdc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2A3BDCu;
    {
        const bool branch_taken_0x2a3bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3BDCu;
        // 0x2a3be0: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3bdc) {
            ctx->pc = 0x2A3C14u;
            goto label_2a3c14;
        }
    }
    ctx->pc = 0x2A3BE4u;
label_2a3be4:
    // 0x2a3be4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a3be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2a3be8:
    // 0x2a3be8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a3be8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3bec: 0x2686d600  addiu       $a2, $s4, -0x2A00
    ctx->pc = 0x2a3becu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294956544));
    // 0x2a3bf0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A3BF0u;
    SET_GPR_U32(ctx, 31, 0x2A3BF8u);
    ctx->pc = 0x2A3BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3BF0u;
    // 0x2a3bf4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A3BF0u, 0x2A3BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3BF8u;
label_2a3bf8:
    // 0x2a3bf8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2A3BF8u;
    {
        const bool branch_taken_0x2a3bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3BF8u;
        // 0x2a3bfc: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3bf8) {
            ctx->pc = 0x2A3C14u;
            goto label_2a3c14;
        }
    }
    ctx->pc = 0x2A3C00u;
label_2a3c00:
    // 0x2a3c00: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2a3c00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3c04: 0x2686d600  addiu       $a2, $s4, -0x2A00
    ctx->pc = 0x2a3c04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 4294956544));
    // 0x2a3c08: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A3C08u;
    SET_GPR_U32(ctx, 31, 0x2A3C10u);
    ctx->pc = 0x2A3C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3C08u;
    // 0x2a3c0c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A3C08u, 0x2A3C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3C10u;
label_2a3c10:
    // 0x2a3c10: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x2a3c10u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_2a3c14:
    // 0x2a3c14: 0x2ae20003  slti        $v0, $s7, 0x3
    ctx->pc = 0x2a3c14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x2a3c18: 0x1440ffdf  bnez        $v0, . + 4 + (-0x21 << 2)
    ctx->pc = 0x2A3C18u;
    {
        const bool branch_taken_0x2a3c18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2A3C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3C18u;
        // 0x2a3c1c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3c18) {
            ctx->pc = 0x2A3B98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2a3b98;
        }
    }
    ctx->pc = 0x2A3C20u;
    // 0x2a3c20: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a3c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3c24: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3c24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3c28: 0xc0a941e  jal         func_2A5078
    ctx->pc = 0x2A3C28u;
    SET_GPR_U32(ctx, 31, 0x2A3C30u);
    ctx->pc = 0x2A3C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3C28u;
    // 0x2a3c2c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A5078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A5078u, 0x2A3C28u, 0x2A3C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3C30u;
label_2a3c30:
    // 0x2a3c30: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2a3c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3c34: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3c34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3c38: 0xc0a941e  jal         func_2A5078
    ctx->pc = 0x2A3C38u;
    SET_GPR_U32(ctx, 31, 0x2A3C40u);
    ctx->pc = 0x2A3C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3C38u;
    // 0x2a3c3c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A5078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A5078u, 0x2A3C38u, 0x2A3C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3C40u;
label_2a3c40:
    // 0x2a3c40: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x2a3c40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x2a3c44: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3c44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3c48: 0xc0a941e  jal         func_2A5078
    ctx->pc = 0x2A3C48u;
    SET_GPR_U32(ctx, 31, 0x2A3C50u);
    ctx->pc = 0x2A3C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3C48u;
    // 0x2a3c4c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A5078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A5078u, 0x2A3C48u, 0x2A3C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3C50u;
label_2a3c50:
    // 0x2a3c50: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x2a3c50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2a3c54: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x2a3c54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2a3c58: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x2a3c58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2a3c5c: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x2a3c5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2a3c60: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x2a3c60u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2a3c64: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x2a3c64u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a3c68: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x2a3c68u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a3c6c: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x2a3c6cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a3c70: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x2a3c70u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a3c74: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2a3c74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a3c78: 0x3e00008  jr          $ra
    ctx->pc = 0x2A3C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A3C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3C78u;
        // 0x2a3c7c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A3C78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A3C80u;
    // 0x2a3c80: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x2a3c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x2a3c84: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x2a3c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x2a3c88: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x2a3c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x2a3c8c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2a3c8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3c90: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x2a3c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x2a3c94: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2a3c94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3c98: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x2a3c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x2a3c9c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2a3c9cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3ca0: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x2a3ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x2a3ca4: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x2a3ca4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3ca8: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x2a3ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x2a3cac: 0x140982d  daddu       $s3, $t2, $zero
    ctx->pc = 0x2a3cacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3cb0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2a3cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2a3cb4: 0x160a02d  daddu       $s4, $t3, $zero
    ctx->pc = 0x2a3cb4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3cb8: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x2a3cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x2a3cbc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2a3cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3cc0: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x2a3cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x2a3cc4: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x2a3cc4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3cc8: 0x8fb600d8  lw          $s6, 0xD8($sp)
    ctx->pc = 0x2a3cc8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x2a3ccc: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x2a3cccu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3cd0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2a3cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2a3cd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2a3cd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3cd8: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x2a3cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x2a3cdc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2A3CDCu;
    SET_GPR_U32(ctx, 31, 0x2A3CE4u);
    ctx->pc = 0x2A3CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3CDCu;
    // 0x2a3ce0: 0x2406001d  addiu       $a2, $zero, 0x1D (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2A3CDCu, 0x2A3CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3CE4u;
label_2a3ce4:
    // 0x2a3ce4: 0x2403002d  addiu       $v1, $zero, 0x2D
    ctx->pc = 0x2a3ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x2a3ce8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2a3ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2a3cec: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x2a3cecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x2a3cf0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3cf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3cf4: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x2a3cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x2a3cf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a3cf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3cfc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3CFCu;
    SET_GPR_U32(ctx, 31, 0x2A3D04u);
    ctx->pc = 0x2A3D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3CFCu;
    // 0x2a3d00: 0x24a5d670  addiu       $a1, $a1, -0x2990 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3CFCu, 0x2A3D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3D04u;
label_2a3d04:
    // 0x2a3d04: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2a3d04u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2a3d08: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3d08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3d0c: 0x2610d500  addiu       $s0, $s0, -0x2B00
    ctx->pc = 0x2a3d0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294956288));
    // 0x2a3d10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2a3d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3d14: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3D14u;
    SET_GPR_U32(ctx, 31, 0x2A3D1Cu);
    ctx->pc = 0x2A3D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3D14u;
    // 0x2a3d18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3D14u, 0x2A3D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3D1Cu;
label_2a3d1c:
    // 0x2a3d1c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3d1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3d20: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a3d20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3d24: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3D24u;
    SET_GPR_U32(ctx, 31, 0x2A3D2Cu);
    ctx->pc = 0x2A3D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3D24u;
    // 0x2a3d28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3D24u, 0x2A3D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3D2Cu;
label_2a3d2c:
    // 0x2a3d2c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3d2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3d30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2a3d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3d34: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3D34u;
    SET_GPR_U32(ctx, 31, 0x2A3D3Cu);
    ctx->pc = 0x2A3D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3D34u;
    // 0x2a3d38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3D34u, 0x2A3D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3D3Cu;
label_2a3d3c:
    // 0x2a3d3c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3d3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3d40: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2a3d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3d44: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3D44u;
    SET_GPR_U32(ctx, 31, 0x2A3D4Cu);
    ctx->pc = 0x2A3D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3D44u;
    // 0x2a3d48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3D44u, 0x2A3D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3D4Cu;
label_2a3d4c:
    // 0x2a3d4c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3d4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3d50: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a3d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3d54: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3D54u;
    SET_GPR_U32(ctx, 31, 0x2A3D5Cu);
    ctx->pc = 0x2A3D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3D54u;
    // 0x2a3d58: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3D54u, 0x2A3D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3D5Cu;
label_2a3d5c:
    // 0x2a3d5c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2a3d5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3d60: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2a3d60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3d64: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3D64u;
    SET_GPR_U32(ctx, 31, 0x2A3D6Cu);
    ctx->pc = 0x2A3D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3D64u;
    // 0x2a3d68: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3D64u, 0x2A3D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3D6Cu;
label_2a3d6c:
    // 0x2a3d6c: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x2a3d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2a3d70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2a3d70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3d74: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3D74u;
    SET_GPR_U32(ctx, 31, 0x2A3D7Cu);
    ctx->pc = 0x2A3D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3D74u;
    // 0x2a3d78: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3D74u, 0x2A3D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3D7Cu;
label_2a3d7c:
    // 0x2a3d7c: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x2A3D7Cu;
    SET_GPR_U32(ctx, 31, 0x2A3D84u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x2A3D7Cu, 0x2A3D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3D84u;
label_2a3d84:
    // 0x2a3d84: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x2a3d84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x2a3d88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2a3d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3d8c: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x2A3D8Cu;
    SET_GPR_U32(ctx, 31, 0x2A3D94u);
    ctx->pc = 0x2A3D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3D8Cu;
    // 0x2a3d90: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x2A3D8Cu, 0x2A3D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3D94u;
label_2a3d94:
    // 0x2a3d94: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2a3d94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3d98: 0x24020090  addiu       $v0, $zero, 0x90
    ctx->pc = 0x2a3d98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x2a3d9c: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2A3D9Cu;
    {
        const bool branch_taken_0x2a3d9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A3DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3D9Cu;
        // 0x2a3da0: 0x2c630001  sltiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3d9c) {
            ctx->pc = 0x2A3DA8u;
            goto label_2a3da8;
        }
    }
    ctx->pc = 0x2A3DA4u;
    // 0x2a3da4: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x2a3da4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3));
label_2a3da8:
    // 0x2a3da8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a3da8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a3dac: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x2a3dacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x2a3db0: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x2a3db0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3db4: 0x24a5cd40  addiu       $a1, $a1, -0x32C0
    ctx->pc = 0x2a3db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954304));
    // 0x2a3db8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a3db8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3dbc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A3DBCu;
    SET_GPR_U32(ctx, 31, 0x2A3DC4u);
    ctx->pc = 0x2A3DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3DBCu;
    // 0x2a3dc0: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A3DBCu, 0x2A3DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3DC4u;
label_2a3dc4:
    // 0x2a3dc4: 0x2410002d  addiu       $s0, $zero, 0x2D
    ctx->pc = 0x2a3dc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x2a3dc8: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x2a3dc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a3dcc: 0x10f00009  beq         $a3, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A3DCCu;
    {
        const bool branch_taken_0x2a3dcc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 16));
        ctx->pc = 0x2A3DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3DCCu;
        // 0x2a3dd0: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3dcc) {
            ctx->pc = 0x2A3DF4u;
            goto label_2a3df4;
        }
    }
    ctx->pc = 0x2A3DD4u;
    // 0x2a3dd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a3dd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3dd8: 0x24a5cd88  addiu       $a1, $a1, -0x3278
    ctx->pc = 0x2a3dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954376));
    // 0x2a3ddc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A3DDCu;
    SET_GPR_U32(ctx, 31, 0x2A3DE4u);
    ctx->pc = 0x2A3DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3DDCu;
    // 0x2a3de0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A3DDCu, 0x2A3DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3DE4u;
label_2a3de4:
    // 0x2a3de4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a3de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3de8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2a3de8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3dec: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3DECu;
    SET_GPR_U32(ctx, 31, 0x2A3DF4u);
    ctx->pc = 0x2A3DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3DECu;
    // 0x2a3df0: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3DECu, 0x2A3DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3DF4u;
label_2a3df4:
    // 0x2a3df4: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x2a3df4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2a3df8: 0x10f00011  beq         $a3, $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2A3DF8u;
    {
        const bool branch_taken_0x2a3df8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 16));
        ctx->pc = 0x2A3DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3DF8u;
        // 0x2a3dfc: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3df8) {
            ctx->pc = 0x2A3E40u;
            goto label_2a3e40;
        }
    }
    ctx->pc = 0x2A3E00u;
    // 0x2a3e00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a3e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3e04: 0x24a5cd88  addiu       $a1, $a1, -0x3278
    ctx->pc = 0x2a3e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954376));
    // 0x2a3e08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2A3E08u;
    SET_GPR_U32(ctx, 31, 0x2A3E10u);
    ctx->pc = 0x2A3E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3E08u;
    // 0x2a3e0c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2A3E08u, 0x2A3E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3E10u;
label_2a3e10:
    // 0x2a3e10: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2a3e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a3e14: 0x14700007  bne         $v1, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A3E14u;
    {
        const bool branch_taken_0x2a3e14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x2A3E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3E14u;
        // 0x2a3e18: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3e14) {
            ctx->pc = 0x2A3E34u;
            goto label_2a3e34;
        }
    }
    ctx->pc = 0x2A3E1Cu;
    // 0x2a3e1c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a3e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3e20: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2a3e20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3e24: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3E24u;
    SET_GPR_U32(ctx, 31, 0x2A3E2Cu);
    ctx->pc = 0x2A3E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3E24u;
    // 0x2a3e28: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3E24u, 0x2A3E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3E2Cu;
label_2a3e2c:
    // 0x2a3e2c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2A3E2Cu;
    {
        const bool branch_taken_0x2a3e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3E2Cu;
        // 0x2a3e30: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3e2c) {
            ctx->pc = 0x2A3E44u;
            goto label_2a3e44;
        }
    }
    ctx->pc = 0x2A3E34u;
label_2a3e34:
    // 0x2a3e34: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2a3e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3e38: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3E38u;
    SET_GPR_U32(ctx, 31, 0x2A3E40u);
    ctx->pc = 0x2A3E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3E38u;
    // 0x2a3e3c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3E38u, 0x2A3E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3E40u;
label_2a3e40:
    // 0x2a3e40: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2a3e40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_2a3e44:
    // 0x2a3e44: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x2a3e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x2a3e48: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2A3E48u;
    {
        const bool branch_taken_0x2a3e48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A3E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3E48u;
        // 0x2a3e4c: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3e48) {
            ctx->pc = 0x2A3E74u;
            goto label_2a3e74;
        }
    }
    ctx->pc = 0x2A3E50u;
    // 0x2a3e50: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x2a3e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2a3e54: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A3E54u;
    {
        const bool branch_taken_0x2a3e54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2A3E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3E54u;
        // 0x2a3e58: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3e54) {
            ctx->pc = 0x2A3E74u;
            goto label_2a3e74;
        }
    }
    ctx->pc = 0x2A3E5Cu;
    // 0x2a3e5c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a3e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a3e60: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x2a3e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3e64: 0x24a5cdc0  addiu       $a1, $a1, -0x3240
    ctx->pc = 0x2a3e64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954432));
    // 0x2a3e68: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A3E68u;
    SET_GPR_U32(ctx, 31, 0x2A3E70u);
    ctx->pc = 0x2A3E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3E68u;
    // 0x2a3e6c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A3E68u, 0x2A3E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3E70u;
label_2a3e70:
    // 0x2a3e70: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x2a3e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_2a3e74:
    // 0x2a3e74: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A3E74u;
    {
        const bool branch_taken_0x2a3e74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A3E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3E74u;
        // 0x2a3e78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a3e74) {
            ctx->pc = 0x2A3E88u;
            goto label_2a3e88;
        }
    }
    ctx->pc = 0x2A3E7Cu;
    // 0x2a3e7c: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x2a3e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x2a3e80: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2A3E80u;
    SET_GPR_U32(ctx, 31, 0x2A3E88u);
    ctx->pc = 0x2A3E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3E80u;
    // 0x2a3e84: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2A3E80u, 0x2A3E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3E88u;
label_2a3e88:
    // 0x2a3e88: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x2a3e88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2a3e8c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x2a3e8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2a3e90: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x2a3e90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2a3e94: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x2a3e94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2a3e98: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x2a3e98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a3e9c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x2a3e9cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a3ea0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2a3ea0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a3ea4: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x2a3ea4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2a3ea8: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x2a3ea8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a3eac: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2a3eacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a3eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x2A3EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A3EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A3EB0u;
        // 0x2a3eb4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A3EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A3EB8u;
}
