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

// Function: sub_0068A2A0
// Address: 0x68a2a0 - 0x68a520
void sub_0068A2A0_0x68a2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068A2A0_0x68a2a0");
#endif

    switch (ctx->pc) {
        case 0x68a2d0u: goto label_68a2d0;
        case 0x68a2d8u: goto label_68a2d8;
        case 0x68a2e0u: goto label_68a2e0;
        case 0x68a2e8u: goto label_68a2e8;
        case 0x68a2f0u: goto label_68a2f0;
        case 0x68a304u: goto label_68a304;
        case 0x68a30cu: goto label_68a30c;
        case 0x68a320u: goto label_68a320;
        case 0x68a348u: goto label_68a348;
        case 0x68a360u: goto label_68a360;
        case 0x68a37cu: goto label_68a37c;
        case 0x68a384u: goto label_68a384;
        case 0x68a38cu: goto label_68a38c;
        case 0x68a394u: goto label_68a394;
        case 0x68a39cu: goto label_68a39c;
        case 0x68a400u: goto label_68a400;
        case 0x68a450u: goto label_68a450;
        case 0x68a458u: goto label_68a458;
        case 0x68a46cu: goto label_68a46c;
        case 0x68a474u: goto label_68a474;
        case 0x68a498u: goto label_68a498;
        case 0x68a4a8u: goto label_68a4a8;
        case 0x68a4c8u: goto label_68a4c8;
        case 0x68a4d8u: goto label_68a4d8;
        case 0x68a4e0u: goto label_68a4e0;
        case 0x68a4fcu: goto label_68a4fc;
        default: break;
    }

    ctx->pc = 0x68a2a0u;

    // 0x68a2a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x68a2a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x68a2a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68a2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68a2a8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x68a2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x68a2ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x68a2acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68a2b0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x68a2b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x68a2b4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x68a2b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x68a2b8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x68a2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x68a2bc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x68a2bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x68a2c0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x68a2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x68a2c4: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x68a2c4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x68a2c8: 0xc1c23ce  jal         func_708F38
    ctx->pc = 0x68A2C8u;
    SET_GPR_U32(ctx, 31, 0x68A2D0u);
    ctx->pc = 0x68A2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A2C8u;
    // 0x68a2cc: 0xa382ae48  sb          $v0, -0x51B8($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946376), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708F38u, 0x68A2C8u, 0x68A2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A2D0u;
label_68a2d0:
    // 0x68a2d0: 0xc1a1544  jal         func_685510
    ctx->pc = 0x68A2D0u;
    SET_GPR_U32(ctx, 31, 0x68A2D8u);
    ctx->pc = 0x68A2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A2D0u;
    // 0x68a2d4: 0xa382ae49  sb          $v0, -0x51B7($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946377), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685510u, 0x68A2D0u, 0x68A2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A2D8u;
label_68a2d8:
    // 0x68a2d8: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x68A2D8u;
    SET_GPR_U32(ctx, 31, 0x68A2E0u);
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x68A2D8u, 0x68A2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A2E0u;
label_68a2e0:
    // 0x68a2e0: 0xc1a2032  jal         func_6880C8
    ctx->pc = 0x68A2E0u;
    SET_GPR_U32(ctx, 31, 0x68A2E8u);
    ctx->pc = 0x68A2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A2E0u;
    // 0x68a2e4: 0xaf82ae34  sw          $v0, -0x51CC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294946356), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6880C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6880C8u, 0x68A2E0u, 0x68A2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A2E8u;
label_68a2e8:
    // 0x68a2e8: 0xc1a1bfa  jal         func_686FE8
    ctx->pc = 0x68A2E8u;
    SET_GPR_U32(ctx, 31, 0x68A2F0u);
    ctx->pc = 0x686FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x686FE8u, 0x68A2E8u, 0x68A2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A2F0u;
label_68a2f0:
    // 0x68a2f0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68a2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68a2f4: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x68a2f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x68a2f8: 0x24a5c400  addiu       $a1, $a1, -0x3C00
    ctx->pc = 0x68a2f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951936));
    // 0x68a2fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68A2FCu;
    SET_GPR_U32(ctx, 31, 0x68A304u);
    ctx->pc = 0x68A300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A2FCu;
    // 0x68a300: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68A2FCu, 0x68A304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A304u;
label_68a304:
    // 0x68a304: 0xc1a1c18  jal         func_687060
    ctx->pc = 0x68A304u;
    SET_GPR_U32(ctx, 31, 0x68A30Cu);
    ctx->pc = 0x68A308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A304u;
    // 0x68a308: 0x93a40004  lbu         $a0, 0x4($sp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x687060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x687060u, 0x68A304u, 0x68A30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A30Cu;
label_68a30c:
    // 0x68a30c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68a30cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68a310: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68a310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68a314: 0x24a5c428  addiu       $a1, $a1, -0x3BD8
    ctx->pc = 0x68a314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951976));
    // 0x68a318: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68A318u;
    SET_GPR_U32(ctx, 31, 0x68A320u);
    ctx->pc = 0x68A31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A318u;
    // 0x68a31c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68A318u, 0x68A320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A320u;
label_68a320:
    // 0x68a320: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x68a320u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68a324: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x68a324u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x68a328: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x68a328u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x68a32c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x68a32cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x68a330: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x68a330u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x68a334: 0x1064000f  beq         $v1, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x68A334u;
    {
        const bool branch_taken_0x68a334 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x68A338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A334u;
        // 0x68a338: 0xa7a20000  sh          $v0, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a334) {
            ctx->pc = 0x68A374u;
            goto label_68a374;
        }
    }
    ctx->pc = 0x68A33Cu;
    // 0x68a33c: 0x3c11008e  lui         $s1, 0x8E
    ctx->pc = 0x68a33cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)142 << 16));
    // 0x68a340: 0x3410ffff  ori         $s0, $zero, 0xFFFF
    ctx->pc = 0x68a340u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x68a344: 0x0  nop
    ctx->pc = 0x68a344u;
    // NOP
label_68a348:
    // 0x68a348: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x68a348u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x68a34c: 0x97a70000  lhu         $a3, 0x0($sp)
    ctx->pc = 0x68a34cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68a350: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68a350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68a354: 0x2625c458  addiu       $a1, $s1, -0x3BA8
    ctx->pc = 0x68a354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294952024));
    // 0x68a358: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68A358u;
    SET_GPR_U32(ctx, 31, 0x68A360u);
    ctx->pc = 0x68A35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A358u;
    // 0x68a35c: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68A358u, 0x68A360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A360u;
label_68a360:
    // 0x68a360: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x68a360u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68a364: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x68a364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x68a368: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x68a368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x68a36c: 0x1450fff6  bne         $v0, $s0, . + 4 + (-0xA << 2)
    ctx->pc = 0x68A36Cu;
    {
        const bool branch_taken_0x68a36c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x68A370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A36Cu;
        // 0x68a370: 0xa7a30000  sh          $v1, 0x0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a36c) {
            ctx->pc = 0x68A348u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_68a348;
        }
    }
    ctx->pc = 0x68A374u;
label_68a374:
    // 0x68a374: 0xc11c2ba  jal         func_470AE8
    ctx->pc = 0x68A374u;
    SET_GPR_U32(ctx, 31, 0x68A37Cu);
    ctx->pc = 0x470AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470AE8u, 0x68A374u, 0x68A37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A37Cu;
label_68a37c:
    // 0x68a37c: 0xc1a1872  jal         func_6861C8
    ctx->pc = 0x68A37Cu;
    SET_GPR_U32(ctx, 31, 0x68A384u);
    ctx->pc = 0x6861C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6861C8u, 0x68A37Cu, 0x68A384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A384u;
label_68a384:
    // 0x68a384: 0xc19f968  jal         func_67E5A0
    ctx->pc = 0x68A384u;
    SET_GPR_U32(ctx, 31, 0x68A38Cu);
    ctx->pc = 0x67E5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E5A0u, 0x68A384u, 0x68A38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A38Cu;
label_68a38c:
    // 0x68a38c: 0xc19f9ac  jal         func_67E6B0
    ctx->pc = 0x68A38Cu;
    SET_GPR_U32(ctx, 31, 0x68A394u);
    ctx->pc = 0x68A390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A38Cu;
    // 0x68a390: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6B0u, 0x68A38Cu, 0x68A394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A394u;
label_68a394:
    // 0x68a394: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x68A394u;
    SET_GPR_U32(ctx, 31, 0x68A39Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x68A394u, 0x68A39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A39Cu;
label_68a39c:
    // 0x68a39c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x68a39cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68a3a0: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x68a3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x68a3a4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x68a3a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x68a3a8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x68A3A8u;
    {
        const bool branch_taken_0x68a3a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68A3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A3A8u;
        // 0x68a3ac: 0x8782c888  lh          $v0, -0x3778($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a3a8) {
            ctx->pc = 0x68A3E4u;
            goto label_68a3e4;
        }
    }
    ctx->pc = 0x68A3B0u;
    // 0x68a3b0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x68a3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x68a3b4: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x68A3B4u;
    {
        const bool branch_taken_0x68a3b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A3B4u;
        // 0x68a3b8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a3b4) {
            ctx->pc = 0x68A3DCu;
            goto label_68a3dc;
        }
    }
    ctx->pc = 0x68A3BCu;
    // 0x68a3bc: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x68A3BCu;
    {
        const bool branch_taken_0x68a3bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A3BCu;
        // 0x68a3c0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a3bc) {
            ctx->pc = 0x68A3DCu;
            goto label_68a3dc;
        }
    }
    ctx->pc = 0x68A3C4u;
    // 0x68a3c4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x68A3C4u;
    {
        const bool branch_taken_0x68a3c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A3C4u;
        // 0x68a3c8: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a3c4) {
            ctx->pc = 0x68A3DCu;
            goto label_68a3dc;
        }
    }
    ctx->pc = 0x68A3CCu;
    // 0x68a3cc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x68A3CCu;
    {
        const bool branch_taken_0x68a3cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A3CCu;
        // 0x68a3d0: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a3cc) {
            ctx->pc = 0x68A3DCu;
            goto label_68a3dc;
        }
    }
    ctx->pc = 0x68A3D4u;
    // 0x68a3d4: 0x16020021  bne         $s0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x68A3D4u;
    {
        const bool branch_taken_0x68a3d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x68A3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A3D4u;
        // 0x68a3d8: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a3d4) {
            ctx->pc = 0x68A45Cu;
            goto label_68a45c;
        }
    }
    ctx->pc = 0x68A3DCu;
label_68a3dc:
    // 0x68a3dc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x68a3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x68a3e0: 0x84429ff8  lh          $v0, -0x6008($v0)
    ctx->pc = 0x68a3e0u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x909FF8u));
label_68a3e4:
    // 0x68a3e4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x68A3E4u;
    {
        const bool branch_taken_0x68a3e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x68A3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A3E4u;
        // 0x68a3e8: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a3e4) {
            ctx->pc = 0x68A400u;
            goto label_68a400;
        }
    }
    ctx->pc = 0x68A3ECu;
    // 0x68a3ec: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68a3ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68a3f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68a3f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68a3f4: 0x24a5c488  addiu       $a1, $a1, -0x3B78
    ctx->pc = 0x68a3f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952072));
    // 0x68a3f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68A3F8u;
    SET_GPR_U32(ctx, 31, 0x68A400u);
    ctx->pc = 0x68A3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A3F8u;
    // 0x68a3fc: 0x37a60002  ori         $a2, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68A3F8u, 0x68A400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A400u;
label_68a400:
    // 0x68a400: 0x93a30002  lbu         $v1, 0x2($sp)
    ctx->pc = 0x68a400u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x68a404: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x68a404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68a408: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x68A408u;
    {
        const bool branch_taken_0x68a408 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x68A40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A408u;
        // 0x68a40c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a408) {
            ctx->pc = 0x68A418u;
            goto label_68a418;
        }
    }
    ctx->pc = 0x68A410u;
    // 0x68a410: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x68A410u;
    {
        const bool branch_taken_0x68a410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A410u;
        // 0x68a414: 0xa380ae4b  sb          $zero, -0x51B5($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294946379), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a410) {
            ctx->pc = 0x68A458u;
            goto label_68a458;
        }
    }
    ctx->pc = 0x68A418u;
label_68a418:
    // 0x68a418: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x68A418u;
    {
        const bool branch_taken_0x68a418 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A418u;
        // 0x68a41c: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a418) {
            ctx->pc = 0x68A428u;
            goto label_68a428;
        }
    }
    ctx->pc = 0x68A420u;
    // 0x68a420: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x68A420u;
    {
        const bool branch_taken_0x68a420 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x68A424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A420u;
        // 0x68a424: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a420) {
            ctx->pc = 0x68A430u;
            goto label_68a430;
        }
    }
    ctx->pc = 0x68A428u;
label_68a428:
    // 0x68a428: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x68A428u;
    {
        const bool branch_taken_0x68a428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A428u;
        // 0x68a42c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a428) {
            ctx->pc = 0x68A448u;
            goto label_68a448;
        }
    }
    ctx->pc = 0x68A430u;
label_68a430:
    // 0x68a430: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x68A430u;
    {
        const bool branch_taken_0x68a430 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x68A434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A430u;
        // 0x68a434: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a430) {
            ctx->pc = 0x68A448u;
            goto label_68a448;
        }
    }
    ctx->pc = 0x68A438u;
    // 0x68a438: 0x3a030019  xori        $v1, $s0, 0x19
    ctx->pc = 0x68a438u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)25);
    // 0x68a43c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x68a43cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x68a440: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x68a440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x68a444: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x68a444u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_68a448:
    // 0x68a448: 0xc1c22e6  jal         func_708B98
    ctx->pc = 0x68A448u;
    SET_GPR_U32(ctx, 31, 0x68A450u);
    ctx->pc = 0x68A44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A448u;
    // 0x68a44c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708B98u, 0x68A448u, 0x68A450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A450u;
label_68a450:
    // 0x68a450: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x68A450u;
    SET_GPR_U32(ctx, 31, 0x68A458u);
    ctx->pc = 0x68A454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A450u;
    // 0x68a454: 0xa382ae4b  sb          $v0, -0x51B5($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946379), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x68A450u, 0x68A458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A458u;
label_68a458:
    // 0x68a458: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68a458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_68a45c:
    // 0x68a45c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68a45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68a460: 0x2450b4d0  addiu       $s0, $v0, -0x4B30
    ctx->pc = 0x68a460u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948048));
    // 0x68a464: 0xc0b1c80  jal         func_2C7200
    ctx->pc = 0x68A464u;
    SET_GPR_U32(ctx, 31, 0x68A46Cu);
    ctx->pc = 0x68A468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A464u;
    // 0x68a468: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7200u, 0x68A464u, 0x68A46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A46Cu;
label_68a46c:
    // 0x68a46c: 0xc11bb52  jal         func_46ED48
    ctx->pc = 0x68A46Cu;
    SET_GPR_U32(ctx, 31, 0x68A474u);
    ctx->pc = 0x68A470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A46Cu;
    // 0x68a470: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46ED48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46ED48u, 0x68A46Cu, 0x68A474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A474u;
label_68a474:
    // 0x68a474: 0x8e020074  lw          $v0, 0x74($s0)
    ctx->pc = 0x68a474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x68a478: 0x5451000c  bnel        $v0, $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x68A478u;
    {
        const bool branch_taken_0x68a478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x68a478) {
            ctx->pc = 0x68A47Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68A478u;
            // 0x68a47c: 0x8e0200f0  lw          $v0, 0xF0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68A4ACu;
            goto label_68a4ac;
        }
    }
    ctx->pc = 0x68A480u;
    // 0x68a480: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68a480u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68a484: 0x8e070070  lw          $a3, 0x70($s0)
    ctx->pc = 0x68a484u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x68a488: 0x24a5c4b0  addiu       $a1, $a1, -0x3B50
    ctx->pc = 0x68a488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952112));
    // 0x68a48c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68a48cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68a490: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68A490u;
    SET_GPR_U32(ctx, 31, 0x68A498u);
    ctx->pc = 0x68A494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A490u;
    // 0x68a494: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68A490u, 0x68A498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A498u;
label_68a498:
    // 0x68a498: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x68a498u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x68a49c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x68a49cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68a4a0: 0xc11bb7e  jal         func_46EDF8
    ctx->pc = 0x68A4A0u;
    SET_GPR_U32(ctx, 31, 0x68A4A8u);
    ctx->pc = 0x68A4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A4A0u;
    // 0x68a4a4: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46EDF8u, 0x68A4A0u, 0x68A4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A4A8u;
label_68a4a8:
    // 0x68a4a8: 0x8e0200f0  lw          $v0, 0xF0($s0)
    ctx->pc = 0x68a4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
label_68a4ac:
    // 0x68a4ac: 0x1451000a  bne         $v0, $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x68A4ACu;
    {
        const bool branch_taken_0x68a4ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x68A4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A4ACu;
        // 0x68a4b0: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a4ac) {
            ctx->pc = 0x68A4D8u;
            goto label_68a4d8;
        }
    }
    ctx->pc = 0x68A4B4u;
    // 0x68a4b4: 0x8e0700ec  lw          $a3, 0xEC($s0)
    ctx->pc = 0x68a4b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x68a4b8: 0x24a5c4b0  addiu       $a1, $a1, -0x3B50
    ctx->pc = 0x68a4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952112));
    // 0x68a4bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x68a4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68a4c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68A4C0u;
    SET_GPR_U32(ctx, 31, 0x68A4C8u);
    ctx->pc = 0x68A4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A4C0u;
    // 0x68a4c4: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68A4C0u, 0x68A4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A4C8u;
label_68a4c8:
    // 0x68a4c8: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x68a4c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x68a4cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x68a4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x68a4d0: 0xc11bb7e  jal         func_46EDF8
    ctx->pc = 0x68A4D0u;
    SET_GPR_U32(ctx, 31, 0x68A4D8u);
    ctx->pc = 0x68A4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A4D0u;
    // 0x68a4d4: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46EDF8u, 0x68A4D0u, 0x68A4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A4D8u;
label_68a4d8:
    // 0x68a4d8: 0xc193654  jal         func_64D950
    ctx->pc = 0x68A4D8u;
    SET_GPR_U32(ctx, 31, 0x68A4E0u);
    ctx->pc = 0x68A4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A4D8u;
    // 0x68a4dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D950u, 0x68A4D8u, 0x68A4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A4E0u;
label_68a4e0:
    // 0x68a4e0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x68a4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68a4e4: 0x2463ffdf  addiu       $v1, $v1, -0x21
    ctx->pc = 0x68a4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967263));
    // 0x68a4e8: 0x2c630004  sltiu       $v1, $v1, 0x4
    ctx->pc = 0x68a4e8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x68a4ec: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x68A4ECu;
    {
        const bool branch_taken_0x68a4ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A4ECu;
        // 0x68a4f0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a4ec) {
            ctx->pc = 0x68A500u;
            goto label_68a500;
        }
    }
    ctx->pc = 0x68A4F4u;
    // 0x68a4f4: 0xc11bb76  jal         func_46EDD8
    ctx->pc = 0x68A4F4u;
    SET_GPR_U32(ctx, 31, 0x68A4FCu);
    ctx->pc = 0x68A4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A4F4u;
    // 0x68a4f8: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46EDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46EDD8u, 0x68A4F4u, 0x68A4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A4FCu;
label_68a4fc:
    // 0x68a4fc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x68a4fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_68a500:
    // 0x68a500: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x68a500u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68a504: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x68a504u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68a508: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x68a508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68a50c: 0x3e00008  jr          $ra
    ctx->pc = 0x68A50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68A510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A50Cu;
        // 0x68a510: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68A50Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68A514u;
    // 0x68a514: 0x0  nop
    ctx->pc = 0x68a514u;
    // NOP
    // 0x68a518: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x68a518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
    // 0x68a51c: 0x0  nop
    ctx->pc = 0x68a51cu;
    // NOP
}
