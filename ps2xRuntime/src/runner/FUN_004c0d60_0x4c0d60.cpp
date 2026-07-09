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

// Function: FUN_004c0d60
// Address: 0x4c0d60 - 0x4c0de8
void FUN_004c0d60_0x4c0d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004c0d60_0x4c0d60");
#endif

    switch (ctx->pc) {
        case 0x4c0d98u: goto label_4c0d98;
        case 0x4c0db8u: goto label_4c0db8;
        default: break;
    }

    ctx->pc = 0x4c0d60u;

    // 0x4c0d60: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4c0d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4c0d64: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4c0d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4c0d68: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4c0d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4c0d6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4c0d6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0d70: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4c0d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4c0d74: 0x27918c38  addiu       $s1, $gp, -0x73C8
    ctx->pc = 0x4c0d74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937656));
    // 0x4c0d78: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4c0d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4c0d7c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4c0d7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0d80: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4c0d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4c0d84: 0x2413002d  addiu       $s3, $zero, 0x2D
    ctx->pc = 0x4c0d84u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x4c0d88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c0d88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c0d8c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4C0D8Cu;
    {
        const bool branch_taken_0x4c0d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0D8Cu;
        // 0x4c0d90: 0x3414ffff  ori         $s4, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0d8c) {
            ctx->pc = 0x4C0D9Cu;
            goto label_4c0d9c;
        }
    }
    ctx->pc = 0x4C0D94u;
    // 0x4c0d94: 0x0  nop
    ctx->pc = 0x4c0d94u;
    // NOP
label_4c0d98:
    // 0x4c0d98: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x4c0d98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_4c0d9c:
    // 0x4c0d9c: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x4c0d9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4c0da0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C0DA0u;
    {
        const bool branch_taken_0x4c0da0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0DA0u;
        // 0x4c0da4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0da0) {
            ctx->pc = 0x4C0DC4u;
            goto label_4c0dc4;
        }
    }
    ctx->pc = 0x4C0DA8u;
    // 0x4c0da8: 0x8e040328  lw          $a0, 0x328($s0)
    ctx->pc = 0x4c0da8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4c0dac: 0x8e05032c  lw          $a1, 0x32C($s0)
    ctx->pc = 0x4c0dacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4c0db0: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x4C0DB0u;
    SET_GPR_U32(ctx, 31, 0x4C0DB8u);
    ctx->pc = 0x4C0DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0DB0u;
    // 0x4c0db4: 0x96260000  lhu         $a2, 0x0($s1) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x4C0DB0u, 0x4C0DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0DB8u;
label_4c0db8:
    // 0x4c0db8: 0x1054fff7  beq         $v0, $s4, . + 4 + (-0x9 << 2)
    ctx->pc = 0x4C0DB8u;
    {
        const bool branch_taken_0x4c0db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x4C0DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0DB8u;
        // 0x4c0dbc: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0db8) {
            ctx->pc = 0x4C0D98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4c0d98;
        }
    }
    ctx->pc = 0x4C0DC0u;
    // 0x4c0dc0: 0x139842  srl         $s3, $s3, 1
    ctx->pc = 0x4c0dc0u;
    SET_GPR_S32(ctx, 19, (int32_t)SRL32(GPR_U32(ctx, 19), 1));
label_4c0dc4:
    // 0x4c0dc4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x4c0dc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0dc8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4c0dc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c0dcc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4c0dccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c0dd0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4c0dd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c0dd4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4c0dd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c0dd8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4c0dd8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c0ddc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c0ddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c0de0: 0x3e00008  jr          $ra
    ctx->pc = 0x4C0DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C0DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0DE0u;
        // 0x4c0de4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C0DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C0DE8u;
}
