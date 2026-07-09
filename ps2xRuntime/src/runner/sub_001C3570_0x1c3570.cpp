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

// Function: sub_001C3570
// Address: 0x1c3570 - 0x1c3750
void sub_001C3570_0x1c3570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3570_0x1c3570");
#endif

    switch (ctx->pc) {
        case 0x1c35b8u: goto label_1c35b8;
        case 0x1c35e4u: goto label_1c35e4;
        case 0x1c3608u: goto label_1c3608;
        case 0x1c3638u: goto label_1c3638;
        case 0x1c36d8u: goto label_1c36d8;
        case 0x1c36f0u: goto label_1c36f0;
        case 0x1c3704u: goto label_1c3704;
        case 0x1c3718u: goto label_1c3718;
        default: break;
    }

    ctx->pc = 0x1c3570u;

    // 0x1c3570: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1c3570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1c3574: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1c3574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x1c3578: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x1c3578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x1c357c: 0x240500a8  addiu       $a1, $zero, 0xA8
    ctx->pc = 0x1c357cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x1c3580: 0x2451f120  addiu       $s1, $v0, -0xEE0
    ctx->pc = 0x1c3580u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963488));
    // 0x1c3584: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x1c3584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x1c3588: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x1c3588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x1c358c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c358cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3590: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x1c3590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x1c3594: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1c3594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3598: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x1c3598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x1c359c: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x1c359cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x1c35a0: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x1c35a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x1c35a4: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x1c35a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x1c35a8: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x1c35a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x1c35ac: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1c35acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1c35b0: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1C35B0u;
    SET_GPR_U32(ctx, 31, 0x1C35B8u);
    ctx->pc = 0x1C35B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C35B0u;
    // 0x1c35b4: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1C35B0u, 0x1C35B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C35B8u;
label_1c35b8:
    // 0x1c35b8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1c35b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1c35bc: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c35bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c35c0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c35c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c35c4: 0x24a51820  addiu       $a1, $a1, 0x1820
    ctx->pc = 0x1c35c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6176));
    // 0x1c35c8: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1c35c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1c35cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c35ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c35d0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1c35d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1c35d4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1c35d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c35d8: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x1c35d8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x1c35dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C35DCu;
    SET_GPR_U32(ctx, 31, 0x1C35E4u);
    ctx->pc = 0x1C35E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C35DCu;
    // 0x1c35e0: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C35DCu, 0x1C35E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C35E4u;
label_1c35e4:
    // 0x1c35e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c35e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c35e8: 0x1600002a  bnez        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1C35E8u;
    {
        const bool branch_taken_0x1c35e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C35ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C35E8u;
        // 0x1c35ec: 0x263e0005  addiu       $fp, $s1, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c35e8) {
            ctx->pc = 0x1C3694u;
            goto label_1c3694;
        }
    }
    ctx->pc = 0x1C35F0u;
    // 0x1c35f0: 0x26370001  addiu       $s7, $s1, 0x1
    ctx->pc = 0x1c35f0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1c35f4: 0x26360002  addiu       $s6, $s1, 0x2
    ctx->pc = 0x1c35f4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x1c35f8: 0x26350003  addiu       $s5, $s1, 0x3
    ctx->pc = 0x1c35f8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 3));
    // 0x1c35fc: 0x26340004  addiu       $s4, $s1, 0x4
    ctx->pc = 0x1c35fcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1c3600: 0x27b30024  addiu       $s3, $sp, 0x24
    ctx->pc = 0x1c3600u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1c3604: 0x27b20025  addiu       $s2, $sp, 0x25
    ctx->pc = 0x1c3604u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 37));
label_1c3608:
    // 0x1c3608: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1c3608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1c360c: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x1c360cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x1c3610: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c3610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3614: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x1c3614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x1c3618: 0x24451850  addiu       $a1, $v0, 0x1850
    ctx->pc = 0x1c3618u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 6224));
    // 0x1c361c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1c361cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c3620: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x1c3620u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1c3624: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x1c3624u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c3628: 0x27a90021  addiu       $t1, $sp, 0x21
    ctx->pc = 0x1c3628u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 33));
    // 0x1c362c: 0x27aa0022  addiu       $t2, $sp, 0x22
    ctx->pc = 0x1c362cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 34));
    // 0x1c3630: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C3630u;
    SET_GPR_U32(ctx, 31, 0x1C3638u);
    ctx->pc = 0x1C3634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3630u;
    // 0x1c3634: 0x27ab0023  addiu       $t3, $sp, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C3630u, 0x1C3638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3638u;
label_1c3638:
    // 0x1c3638: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c3638u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c363c: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1C363Cu;
    {
        const bool branch_taken_0x1c363c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C363Cu;
        // 0x1c3640: 0x8fa20028  lw          $v0, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c363c) {
            ctx->pc = 0x1C3694u;
            goto label_1c3694;
        }
    }
    ctx->pc = 0x1C3644u;
    // 0x1c3644: 0x93a40020  lbu         $a0, 0x20($sp)
    ctx->pc = 0x1c3644u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c3648: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x1c3648u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x1c364c: 0x93a60021  lbu         $a2, 0x21($sp)
    ctx->pc = 0x1c364cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 33)));
    // 0x1c3650: 0x511821  addu        $v1, $v0, $s1
    ctx->pc = 0x1c3650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1c3654: 0x572821  addu        $a1, $v0, $s7
    ctx->pc = 0x1c3654u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x1c3658: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x1c3658u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c365c: 0x563821  addu        $a3, $v0, $s6
    ctx->pc = 0x1c365cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x1c3660: 0x93a30022  lbu         $v1, 0x22($sp)
    ctx->pc = 0x1c3660u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 34)));
    // 0x1c3664: 0x554021  addu        $t0, $v0, $s5
    ctx->pc = 0x1c3664u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x1c3668: 0xa0a60000  sb          $a2, 0x0($a1)
    ctx->pc = 0x1c3668u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x1c366c: 0x544821  addu        $t1, $v0, $s4
    ctx->pc = 0x1c366cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x1c3670: 0x93a50023  lbu         $a1, 0x23($sp)
    ctx->pc = 0x1c3670u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 35)));
    // 0x1c3674: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x1c3674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x1c3678: 0xa0e30000  sb          $v1, 0x0($a3)
    ctx->pc = 0x1c3678u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x1c367c: 0x93a40024  lbu         $a0, 0x24($sp)
    ctx->pc = 0x1c367cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1c3680: 0xa1050000  sb          $a1, 0x0($t0)
    ctx->pc = 0x1c3680u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x1c3684: 0x93a30025  lbu         $v1, 0x25($sp)
    ctx->pc = 0x1c3684u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 37)));
    // 0x1c3688: 0xa1240000  sb          $a0, 0x0($t1)
    ctx->pc = 0x1c3688u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x1c368c: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x1C368Cu;
    {
        const bool branch_taken_0x1c368c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C368Cu;
        // 0x1c3690: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c368c) {
            ctx->pc = 0x1C3608u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c3608;
        }
    }
    ctx->pc = 0x1C3694u;
label_1c3694:
    // 0x1c3694: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C3694u;
    {
        const bool branch_taken_0x1c3694 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3694u;
        // 0x1c3698: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3694) {
            ctx->pc = 0x1C36B8u;
            goto label_1c36b8;
        }
    }
    ctx->pc = 0x1C369Cu;
    // 0x1c369c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1c369cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1c36a0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C36A0u;
    {
        const bool branch_taken_0x1c36a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C36A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C36A0u;
        // 0x1c36a4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c36a0) {
            ctx->pc = 0x1C36B8u;
            goto label_1c36b8;
        }
    }
    ctx->pc = 0x1C36A8u;
    // 0x1c36a8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C36A8u;
    {
        const bool branch_taken_0x1c36a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C36ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C36A8u;
        // 0x1c36ac: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c36a8) {
            ctx->pc = 0x1C36B8u;
            goto label_1c36b8;
        }
    }
    ctx->pc = 0x1C36B0u;
    // 0x1c36b0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C36B0u;
    {
        const bool branch_taken_0x1c36b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C36B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C36B0u;
        // 0x1c36b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c36b0) {
            ctx->pc = 0x1C36C0u;
            goto label_1c36c0;
        }
    }
    ctx->pc = 0x1C36B8u;
label_1c36b8:
    // 0x1c36b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c36b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c36bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c36bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c36c0:
    // 0x1c36c0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C36C0u;
    {
        const bool branch_taken_0x1c36c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C36C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C36C0u;
        // 0x1c36c4: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c36c0) {
            ctx->pc = 0x1C36E0u;
            goto label_1c36e0;
        }
    }
    ctx->pc = 0x1C36C8u;
    // 0x1c36c8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C36C8u;
    {
        const bool branch_taken_0x1c36c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C36CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C36C8u;
        // 0x1c36cc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c36c8) {
            ctx->pc = 0x1C36F0u;
            goto label_1c36f0;
        }
    }
    ctx->pc = 0x1C36D0u;
    // 0x1c36d0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C36D0u;
    SET_GPR_U32(ctx, 31, 0x1C36D8u);
    ctx->pc = 0x1C36D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C36D0u;
    // 0x1c36d4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C36D0u, 0x1C36D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C36D8u;
label_1c36d8:
    // 0x1c36d8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C36D8u;
    {
        const bool branch_taken_0x1c36d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C36DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C36D8u;
        // 0x1c36dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c36d8) {
            ctx->pc = 0x1C36F0u;
            goto label_1c36f0;
        }
    }
    ctx->pc = 0x1C36E0u;
label_1c36e0:
    // 0x1c36e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C36E0u;
    {
        const bool branch_taken_0x1c36e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c36e0) {
            ctx->pc = 0x1C36F0u;
            goto label_1c36f0;
        }
    }
    ctx->pc = 0x1C36E8u;
    // 0x1c36e8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C36E8u;
    SET_GPR_U32(ctx, 31, 0x1C36F0u);
    ctx->pc = 0x1C36ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C36E8u;
    // 0x1c36ec: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C36E8u, 0x1C36F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C36F0u;
label_1c36f0:
    // 0x1c36f0: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C36F0u;
    {
        const bool branch_taken_0x1c36f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C36F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C36F0u;
        // 0x1c36f4: 0x3c054f50  lui         $a1, 0x4F50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20304 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c36f0) {
            ctx->pc = 0x1C370Cu;
            goto label_1c370c;
        }
    }
    ctx->pc = 0x1C36F8u;
    // 0x1c36f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c36f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c36fc: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x1C36FCu;
    SET_GPR_U32(ctx, 31, 0x1C3704u);
    ctx->pc = 0x1C3700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C36FCu;
    // 0x1c3700: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x1C36FCu, 0x1C3704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3704u;
label_1c3704:
    // 0x1c3704: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1C3704u;
    {
        const bool branch_taken_0x1c3704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3704u;
        // 0x1c3708: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3704) {
            ctx->pc = 0x1C3718u;
            goto label_1c3718;
        }
    }
    ctx->pc = 0x1C370Cu;
label_1c370c:
    // 0x1c370c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c370cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3710: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x1C3710u;
    SET_GPR_U32(ctx, 31, 0x1C3718u);
    ctx->pc = 0x1C3714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3710u;
    // 0x1c3714: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x1C3710u, 0x1C3718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3718u;
label_1c3718:
    // 0x1c3718: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1c3718u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c371c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x1c371cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1c3720: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x1c3720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1c3724: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x1c3724u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1c3728: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x1c3728u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c372c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x1c372cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c3730: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x1c3730u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c3734: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1c3734u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c3738: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x1c3738u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c373c: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x1c373cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c3740: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1c3740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c3744: 0x3e00008  jr          $ra
    ctx->pc = 0x1C3744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C3748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3744u;
        // 0x1c3748: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C374Cu;
    // 0x1c374c: 0x0  nop
    ctx->pc = 0x1c374cu;
    // NOP
}
