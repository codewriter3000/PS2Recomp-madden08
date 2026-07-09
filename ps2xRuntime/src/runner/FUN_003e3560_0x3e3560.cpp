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

// Function: FUN_003e3560
// Address: 0x3e3560 - 0x3e3678
void FUN_003e3560_0x3e3560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e3560_0x3e3560");
#endif

    switch (ctx->pc) {
        case 0x3e35c8u: goto label_3e35c8;
        case 0x3e3600u: goto label_3e3600;
        case 0x3e3630u: goto label_3e3630;
        case 0x3e3658u: goto label_3e3658;
        default: break;
    }

    ctx->pc = 0x3e3560u;

    // 0x3e3560: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3e3560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3e3564: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3e3564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3e3568: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3e3568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3e356c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3e356cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3e3570: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e3570u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3574: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3e3574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3e3578: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3e3578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3e357c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3e357cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3e3580: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x3e3580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3e3584: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E3584u;
    {
        const bool branch_taken_0x3e3584 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E3588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3584u;
        // 0x3e3588: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3584) {
            ctx->pc = 0x3E3594u;
            goto label_3e3594;
        }
    }
    ctx->pc = 0x3E358Cu;
    // 0x3e358c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x3e358cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x3e3590: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x3e3590u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3e3594:
    // 0x3e3594: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3e3594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3e3598: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x3E3598u;
    {
        const bool branch_taken_0x3e3598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E359Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3598u;
        // 0x3e359c: 0x2602000c  addiu       $v0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3598) {
            ctx->pc = 0x3E365Cu;
            goto label_3e365c;
        }
    }
    ctx->pc = 0x3E35A0u;
    // 0x3e35a0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x3e35a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e35a4: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x3e35a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
    // 0x3e35a8: 0x2451f2d8  addiu       $s1, $v0, -0xD28
    ctx->pc = 0x3e35a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963928));
    // 0x3e35ac: 0x3c05676d  lui         $a1, 0x676D
    ctx->pc = 0x3e35acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26477 << 16));
    // 0x3e35b0: 0x3c067374  lui         $a2, 0x7374
    ctx->pc = 0x3e35b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29556 << 16));
    // 0x3e35b4: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x3e35b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
    // 0x3e35b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e35b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e35bc: 0x34a56c6b  ori         $a1, $a1, 0x6C6B
    ctx->pc = 0x3e35bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27755);
    // 0x3e35c0: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3E35C0u;
    SET_GPR_U32(ctx, 31, 0x3E35C8u);
    ctx->pc = 0x3E35C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E35C0u;
    // 0x3e35c4: 0x34c66174  ori         $a2, $a2, 0x6174 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24948);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3E35C0u, 0x3E35C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E35C8u;
label_3e35c8:
    // 0x3e35c8: 0x1660000f  bnez        $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x3E35C8u;
    {
        const bool branch_taken_0x3e35c8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E35CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E35C8u;
        // 0x3e35cc: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e35c8) {
            ctx->pc = 0x3E3608u;
            goto label_3e3608;
        }
    }
    ctx->pc = 0x3E35D0u;
    // 0x3e35d0: 0x3c02003e  lui         $v0, 0x3E
    ctx->pc = 0x3e35d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)62 << 16));
    // 0x3e35d4: 0x8e0a017c  lw          $t2, 0x17C($s0)
    ctx->pc = 0x3e35d4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 380)));
    // 0x3e35d8: 0x24423480  addiu       $v0, $v0, 0x3480
    ctx->pc = 0x3e35d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13440));
    // 0x3e35dc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3e35dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3e35e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e35e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e35e4: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x3e35e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x3e35e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e35e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e35ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e35ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e35f0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3e35f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e35f4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3e35f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e35f8: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3E35F8u;
    SET_GPR_U32(ctx, 31, 0x3E3600u);
    ctx->pc = 0x3E35FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E35F8u;
    // 0x3e35fc: 0x240b0170  addiu       $t3, $zero, 0x170 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3E35F8u, 0x3E3600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3600u;
label_3e3600:
    // 0x3e3600: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x3E3600u;
    {
        const bool branch_taken_0x3e3600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E3604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3600u;
        // 0x3e3604: 0x2602000c  addiu       $v0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3600) {
            ctx->pc = 0x3E365Cu;
            goto label_3e365c;
        }
    }
    ctx->pc = 0x3E3608u;
label_3e3608:
    // 0x3e3608: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e3608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e360c: 0x8e0a017c  lw          $t2, 0x17C($s0)
    ctx->pc = 0x3e360cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 380)));
    // 0x3e3610: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3e3610u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e3614: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e3614u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3618: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3e3618u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e361c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3e361cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3620: 0x240b0170  addiu       $t3, $zero, 0x170
    ctx->pc = 0x3e3620u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 368));
    // 0x3e3624: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x3e3624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    // 0x3e3628: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3E3628u;
    SET_GPR_U32(ctx, 31, 0x3E3630u);
    ctx->pc = 0x3E362Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3628u;
    // 0x3e362c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3E3628u, 0x3E3630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3630u;
label_3e3630:
    // 0x3e3630: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x3e3630u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x3e3634: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3e3634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3638: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e3638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e363c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3e363cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3640: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e3640u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3644: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3e3644u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3648: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3e3648u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e364c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3e364cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3650: 0xc0f8d20  jal         func_3E3480
    ctx->pc = 0x3E3650u;
    SET_GPR_U32(ctx, 31, 0x3E3658u);
    ctx->pc = 0x3E3654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3650u;
    // 0x3e3654: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E3480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E3480u, 0x3E3650u, 0x3E3658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3658u;
label_3e3658:
    // 0x3e3658: 0x2602000c  addiu       $v0, $s0, 0xC
    ctx->pc = 0x3e3658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_3e365c:
    // 0x3e365c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3e365cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e3660: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3e3660u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3e3664: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3e3664u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e3668: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3e3668u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e366c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3e366cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e3670: 0x3e00008  jr          $ra
    ctx->pc = 0x3E3670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E3674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3670u;
        // 0x3e3674: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E3670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E3678u;
}
