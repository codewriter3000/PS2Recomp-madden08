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

// Function: sub_003CC3A0
// Address: 0x3cc3a0 - 0x3cc448
void sub_003CC3A0_0x3cc3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CC3A0_0x3cc3a0");
#endif

    switch (ctx->pc) {
        case 0x3cc3a0u: goto label_3cc3a0;
        case 0x3cc3a4u: goto label_3cc3a4;
        case 0x3cc3a8u: goto label_3cc3a8;
        case 0x3cc3acu: goto label_3cc3ac;
        case 0x3cc3b0u: goto label_3cc3b0;
        case 0x3cc3b4u: goto label_3cc3b4;
        case 0x3cc3b8u: goto label_3cc3b8;
        case 0x3cc3bcu: goto label_3cc3bc;
        case 0x3cc3c0u: goto label_3cc3c0;
        case 0x3cc3c4u: goto label_3cc3c4;
        case 0x3cc3c8u: goto label_3cc3c8;
        case 0x3cc3ccu: goto label_3cc3cc;
        case 0x3cc3d0u: goto label_3cc3d0;
        case 0x3cc3d4u: goto label_3cc3d4;
        case 0x3cc3d8u: goto label_3cc3d8;
        case 0x3cc3dcu: goto label_3cc3dc;
        case 0x3cc3e0u: goto label_3cc3e0;
        case 0x3cc3e4u: goto label_3cc3e4;
        case 0x3cc3e8u: goto label_3cc3e8;
        case 0x3cc3ecu: goto label_3cc3ec;
        case 0x3cc3f0u: goto label_3cc3f0;
        case 0x3cc3f4u: goto label_3cc3f4;
        case 0x3cc3f8u: goto label_3cc3f8;
        case 0x3cc3fcu: goto label_3cc3fc;
        case 0x3cc400u: goto label_3cc400;
        case 0x3cc404u: goto label_3cc404;
        case 0x3cc408u: goto label_3cc408;
        case 0x3cc40cu: goto label_3cc40c;
        case 0x3cc410u: goto label_3cc410;
        case 0x3cc414u: goto label_3cc414;
        case 0x3cc418u: goto label_3cc418;
        case 0x3cc41cu: goto label_3cc41c;
        case 0x3cc420u: goto label_3cc420;
        case 0x3cc424u: goto label_3cc424;
        case 0x3cc428u: goto label_3cc428;
        case 0x3cc42cu: goto label_3cc42c;
        case 0x3cc430u: goto label_3cc430;
        case 0x3cc434u: goto label_3cc434;
        case 0x3cc438u: goto label_3cc438;
        case 0x3cc43cu: goto label_3cc43c;
        case 0x3cc440u: goto label_3cc440;
        case 0x3cc444u: goto label_3cc444;
        default: break;
    }

    ctx->pc = 0x3cc3a0u;

label_3cc3a0:
    // 0x3cc3a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3cc3a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3cc3a4:
    // 0x3cc3a4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3cc3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3cc3a8:
    // 0x3cc3a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3cc3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3cc3ac:
    // 0x3cc3ac: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3cc3acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3cc3b0:
    // 0x3cc3b0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3cc3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3cc3b4:
    // 0x3cc3b4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3cc3b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3cc3b8:
    // 0x3cc3b8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3cc3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3cc3bc:
    // 0x3cc3bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cc3bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cc3c0:
    // 0x3cc3c0: 0xc117a02  jal         func_45E808
label_3cc3c4:
    if (ctx->pc == 0x3CC3C4u) {
        ctx->pc = 0x3CC3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC3C0u;
        // 0x3cc3c4: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC3C8u;
        goto label_3cc3c8;
    }
    ctx->pc = 0x3CC3C0u;
    SET_GPR_U32(ctx, 31, 0x3CC3C8u);
    ctx->pc = 0x3CC3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC3C0u;
    // 0x3cc3c4: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3CC3C0u, 0x3CC3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC3C8u;
label_3cc3c8:
    // 0x3cc3c8: 0xc117170  jal         func_45C5C0
label_3cc3cc:
    if (ctx->pc == 0x3CC3CCu) {
        ctx->pc = 0x3CC3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC3C8u;
        // 0x3cc3cc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC3D0u;
        goto label_3cc3d0;
    }
    ctx->pc = 0x3CC3C8u;
    SET_GPR_U32(ctx, 31, 0x3CC3D0u);
    ctx->pc = 0x3CC3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC3C8u;
    // 0x3cc3cc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3CC3C8u, 0x3CC3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC3D0u;
label_3cc3d0:
    // 0x3cc3d0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3cc3d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3cc3d4:
    // 0x3cc3d4: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x3cc3d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_3cc3d8:
    // 0x3cc3d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cc3d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cc3dc:
    // 0x3cc3dc: 0xc115ce6  jal         func_457398
label_3cc3e0:
    if (ctx->pc == 0x3CC3E0u) {
        ctx->pc = 0x3CC3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC3DCu;
        // 0x3cc3e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC3E4u;
        goto label_3cc3e4;
    }
    ctx->pc = 0x3CC3DCu;
    SET_GPR_U32(ctx, 31, 0x3CC3E4u);
    ctx->pc = 0x3CC3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC3DCu;
    // 0x3cc3e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3CC3DCu, 0x3CC3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC3E4u;
label_3cc3e4:
    // 0x3cc3e4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3cc3e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cc3e8:
    // 0x3cc3e8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3cc3e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cc3ec:
    // 0x3cc3ec: 0xc0f372e  jal         func_3CDCB8
label_3cc3f0:
    if (ctx->pc == 0x3CC3F0u) {
        ctx->pc = 0x3CC3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC3ECu;
        // 0x3cc3f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC3F4u;
        goto label_3cc3f4;
    }
    ctx->pc = 0x3CC3ECu;
    SET_GPR_U32(ctx, 31, 0x3CC3F4u);
    ctx->pc = 0x3CC3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC3ECu;
    // 0x3cc3f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDCB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDCB8u, 0x3CC3ECu, 0x3CC3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC3F4u;
label_3cc3f4:
    // 0x3cc3f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3cc3f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cc3f8:
    // 0x3cc3f8: 0xc117a4c  jal         func_45E930
label_3cc3fc:
    if (ctx->pc == 0x3CC3FCu) {
        ctx->pc = 0x3CC3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC3F8u;
        // 0x3cc3fc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC400u;
        goto label_3cc400;
    }
    ctx->pc = 0x3CC3F8u;
    SET_GPR_U32(ctx, 31, 0x3CC400u);
    ctx->pc = 0x3CC3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CC3F8u;
    // 0x3cc3fc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3CC3F8u, 0x3CC400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CC400u;
label_3cc400:
    // 0x3cc400: 0x8e680010  lw          $t0, 0x10($s3)
    ctx->pc = 0x3cc400u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_3cc404:
    // 0x3cc404: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3cc404u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3cc408:
    // 0x3cc408: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3cc408u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3cc40c:
    // 0x3cc40c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cc40cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cc410:
    // 0x3cc410: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x3cc410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_3cc414:
    // 0x3cc414: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3cc414u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cc418:
    // 0x3cc418: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3cc418u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3cc41c:
    // 0x3cc41c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3cc41cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3cc420:
    // 0x3cc420: 0x40f809  jalr        $v0
label_3cc424:
    if (ctx->pc == 0x3CC424u) {
        ctx->pc = 0x3CC424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC420u;
        // 0x3cc424: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC428u;
        goto label_3cc428;
    }
    ctx->pc = 0x3CC420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3CC428u);
        ctx->pc = 0x3CC424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC420u;
        // 0x3cc424: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CC420u, 0x3CC428u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CC428u;
label_3cc428:
    // 0x3cc428: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3cc428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3cc42c:
    // 0x3cc42c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3cc42cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cc430:
    // 0x3cc430: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3cc430u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cc434:
    // 0x3cc434: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3cc434u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cc438:
    // 0x3cc438: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cc438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cc43c:
    // 0x3cc43c: 0x3e00008  jr          $ra
label_3cc440:
    if (ctx->pc == 0x3CC440u) {
        ctx->pc = 0x3CC440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC43Cu;
        // 0x3cc440: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CC444u;
        goto label_3cc444;
    }
    ctx->pc = 0x3CC43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CC440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CC43Cu;
        // 0x3cc440: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CC43Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CC444u;
label_3cc444:
    // 0x3cc444: 0x0  nop
    ctx->pc = 0x3cc444u;
    // NOP
}
