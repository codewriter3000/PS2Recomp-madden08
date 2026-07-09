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

// Function: sub_004B9A20
// Address: 0x4b9a20 - 0x4b9aa0
void sub_004B9A20_0x4b9a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B9A20_0x4b9a20");
#endif

    switch (ctx->pc) {
        case 0x4b9a50u: goto label_4b9a50;
        case 0x4b9a6cu: goto label_4b9a6c;
        default: break;
    }

    ctx->pc = 0x4b9a20u;

    // 0x4b9a20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4b9a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4b9a24: 0x8f828bd4  lw          $v0, -0x742C($gp)
    ctx->pc = 0x4b9a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937556)));
    // 0x4b9a28: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4b9a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4b9a2c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4b9a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4b9a30: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4b9a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4b9a34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b9a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b9a38: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4b9a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4b9a3c: 0x90520000  lbu         $s2, 0x0($v0)
    ctx->pc = 0x4b9a3cu;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4b9a40: 0x1240000f  beqz        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x4B9A40u;
    {
        const bool branch_taken_0x4b9a40 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B9A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9A40u;
        // 0x4b9a44: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b9a40) {
            ctx->pc = 0x4B9A80u;
            goto label_4b9a80;
        }
    }
    ctx->pc = 0x4B9A48u;
    // 0x4b9a48: 0x24130078  addiu       $s3, $zero, 0x78
    ctx->pc = 0x4b9a48u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x4b9a4c: 0x0  nop
    ctx->pc = 0x4b9a4cu;
    // NOP
label_4b9a50:
    // 0x4b9a50: 0x2331818  mult        $v1, $s1, $s3
    ctx->pc = 0x4b9a50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b9a54: 0x8f828bd4  lw          $v0, -0x742C($gp)
    ctx->pc = 0x4b9a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937556)));
    // 0x4b9a58: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4b9a58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b9a5c: 0x8c500004  lw          $s0, 0x4($v0)
    ctx->pc = 0x4b9a5cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4b9a60: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x4b9a60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x4b9a64: 0xc12e46a  jal         func_4B91A8
    ctx->pc = 0x4B9A64u;
    SET_GPR_U32(ctx, 31, 0x4B9A6Cu);
    ctx->pc = 0x4B9A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B9A64u;
    // 0x4b9a68: 0x2604000c  addiu       $a0, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B91A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B91A8u, 0x4B9A64u, 0x4B9A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B9A6Cu;
label_4b9a6c:
    // 0x4b9a6c: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x4b9a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x4b9a70: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x4b9a70u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x4b9a74: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x4b9a74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x4b9a78: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x4B9A78u;
    {
        const bool branch_taken_0x4b9a78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B9A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9A78u;
        // 0x4b9a7c: 0xa2000074  sb          $zero, 0x74($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 116), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b9a78) {
            ctx->pc = 0x4B9A50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b9a50;
        }
    }
    ctx->pc = 0x4B9A80u;
label_4b9a80:
    // 0x4b9a80: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4b9a80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b9a84: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4b9a84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b9a88: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4b9a88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b9a8c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4b9a8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b9a90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b9a90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b9a94: 0x3e00008  jr          $ra
    ctx->pc = 0x4B9A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B9A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B9A94u;
        // 0x4b9a98: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B9A94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B9A9Cu;
    // 0x4b9a9c: 0x0  nop
    ctx->pc = 0x4b9a9cu;
    // NOP
}
