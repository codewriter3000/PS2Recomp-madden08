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

// Function: FUN_0028b7c8
// Address: 0x28b7c8 - 0x28b870
void FUN_0028b7c8_0x28b7c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028b7c8_0x28b7c8");
#endif

    switch (ctx->pc) {
        case 0x28b7fcu: goto label_28b7fc;
        case 0x28b810u: goto label_28b810;
        case 0x28b82cu: goto label_28b82c;
        default: break;
    }

    ctx->pc = 0x28b7c8u;

    // 0x28b7c8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x28b7c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x28b7cc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28b7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28b7d0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x28b7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x28b7d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28b7d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b7d8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x28b7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x28b7dc: 0x24a560a0  addiu       $a1, $a1, 0x60A0
    ctx->pc = 0x28b7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24736));
    // 0x28b7e0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x28b7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x28b7e4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x28b7e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b7e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x28b7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x28b7ec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x28b7ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b7f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28b7f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28b7f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28B7F4u;
    SET_GPR_U32(ctx, 31, 0x28B7FCu);
    ctx->pc = 0x28B7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B7F4u;
    // 0x28b7f8: 0x3c120016  lui         $s2, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)22 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28B7F4u, 0x28B7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B7FCu;
label_28b7fc:
    // 0x28b7fc: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x28b7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x28b800: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x28b800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b804: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x28b804u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b808: 0x24635ad0  addiu       $v1, $v1, 0x5AD0
    ctx->pc = 0x28b808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23248));
    // 0x28b80c: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x28b80cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x885AD4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885AD4u, _value); } while (0);
label_28b810:
    // 0x28b810: 0x1480000f  bnez        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x28B810u;
    {
        const bool branch_taken_0x28b810 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x28B814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B810u;
        // 0x28b814: 0x26705ad0  addiu       $s0, $s3, 0x5AD0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 23248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b810) {
            ctx->pc = 0x28B850u;
            goto label_28b850;
        }
    }
    ctx->pc = 0x28B818u;
    // 0x28b818: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28b818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b81c: 0x264560c8  addiu       $a1, $s2, 0x60C8
    ctx->pc = 0x28b81cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 24776));
    // 0x28b820: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x28b820u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b824: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28B824u;
    SET_GPR_U32(ctx, 31, 0x28B82Cu);
    ctx->pc = 0x28B828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28B824u;
    // 0x28b828: 0x27a70004  addiu       $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28B824u, 0x28B82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28B82Cu;
label_28b82c:
    // 0x28b82c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x28b82cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b830: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x28B830u;
    {
        const bool branch_taken_0x28b830 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x28B834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B830u;
        // 0x28b834: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28b830) {
            ctx->pc = 0x28B850u;
            goto label_28b850;
        }
    }
    ctx->pc = 0x28B838u;
    // 0x28b838: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x28b838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28b83c: 0x1462fff4  bne         $v1, $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x28B83Cu;
    {
        const bool branch_taken_0x28b83c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x28b83c) {
            ctx->pc = 0x28B810u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_28b810;
        }
    }
    ctx->pc = 0x28B844u;
    // 0x28b844: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x28b844u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x28b848: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x28b848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x28b84c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x28b84cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_28b850:
    // 0x28b850: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x28b850u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28b854: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x28b854u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x28b858: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x28b858u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x28b85c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x28b85cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28b860: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x28b860u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28b864: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28b864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28b868: 0x3e00008  jr          $ra
    ctx->pc = 0x28B868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28B86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28B868u;
        // 0x28b86c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28B868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28B870u;
}
