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

// Function: FUN_006fd6c8
// Address: 0x6fd6c8 - 0x6fd760
void FUN_006fd6c8_0x6fd6c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fd6c8_0x6fd6c8");
#endif

    switch (ctx->pc) {
        case 0x6fd720u: goto label_6fd720;
        case 0x6fd734u: goto label_6fd734;
        default: break;
    }

    ctx->pc = 0x6fd6c8u;

    // 0x6fd6c8: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6fd6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6fd6cc: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6fd6ccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6fd6d0: 0x9462dfe0  lhu         $v0, -0x2020($v1)
    ctx->pc = 0x6fd6d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x86DFE0u));
    // 0x6fd6d4: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x6fd6d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6fd6d8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6fd6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6fd6dc: 0x2465dfe0  addiu       $a1, $v1, -0x2020
    ctx->pc = 0x6fd6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959072));
    // 0x6fd6e0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6fd6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6fd6e4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6fd6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6fd6e8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6fd6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6fd6ec: 0x10440015  beq         $v0, $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6FD6ECu;
    {
        const bool branch_taken_0x6fd6ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x6FD6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD6ECu;
        // 0x6fd6f0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd6ec) {
            ctx->pc = 0x6FD744u;
            goto label_6fd744;
        }
    }
    ctx->pc = 0x6FD6F4u;
    // 0x6fd6f4: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x6fd6f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x6fd6f8: 0x10440012  beq         $v0, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6FD6F8u;
    {
        const bool branch_taken_0x6fd6f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x6FD6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD6F8u;
        // 0x6fd6fc: 0x9462dfe0  lhu         $v0, -0x2020($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4294959072)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd6f8) {
            ctx->pc = 0x6FD744u;
            goto label_6fd744;
        }
    }
    ctx->pc = 0x6FD700u;
    // 0x6fd700: 0x3c13008f  lui         $s3, 0x8F
    ctx->pc = 0x6fd700u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)143 << 16));
    // 0x6fd704: 0x94a40002  lhu         $a0, 0x2($a1)
    ctx->pc = 0x6fd704u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x6fd708: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6fd708u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6fd70c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6fd70cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6fd710: 0x24728318  addiu       $s2, $v1, -0x7CE8
    ctx->pc = 0x6fd710u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935320));
    // 0x6fd714: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x6fd714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x6fd718: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x6fd718u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd71c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x6fd71cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6fd720:
    // 0x6fd720: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x6fd720u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6fd724: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6fd724u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd728: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6fd728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd72c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6FD72Cu;
    SET_GPR_U32(ctx, 31, 0x6FD734u);
    ctx->pc = 0x6FD730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FD72Cu;
    // 0x6fd730: 0x26653268  addiu       $a1, $s3, 0x3268 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 12904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6FD72Cu, 0x6FD734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD734u;
label_6fd734:
    // 0x6fd734: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x6fd734u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x6fd738: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x6fd738u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x6fd73c: 0x621fff8  bgez        $s1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x6FD73Cu;
    {
        const bool branch_taken_0x6fd73c = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x6FD740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD73Cu;
        // 0x6fd740: 0x2652000c  addiu       $s2, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fd73c) {
            ctx->pc = 0x6FD720u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fd720;
        }
    }
    ctx->pc = 0x6FD744u;
label_6fd744:
    // 0x6fd744: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6fd744u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6fd748: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6fd748u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fd74c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6fd74cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fd750: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6fd750u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fd754: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6fd754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fd758: 0x3e00008  jr          $ra
    ctx->pc = 0x6FD758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FD75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD758u;
        // 0x6fd75c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FD758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FD760u;
}
