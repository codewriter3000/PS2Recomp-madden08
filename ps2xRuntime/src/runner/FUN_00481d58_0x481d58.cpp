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

// Function: FUN_00481d58
// Address: 0x481d58 - 0x481da8
void FUN_00481d58_0x481d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00481d58_0x481d58");
#endif

    switch (ctx->pc) {
        case 0x481d74u: goto label_481d74;
        default: break;
    }

    ctx->pc = 0x481d58u;

    // 0x481d58: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x481d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x481d5c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x481d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x481d60: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x481d60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481d64: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x481D64u;
    {
        const bool branch_taken_0x481d64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x481D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481D64u;
        // 0x481d68: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481d64) {
            ctx->pc = 0x481D84u;
            goto label_481d84;
        }
    }
    ctx->pc = 0x481D6Cu;
    // 0x481d6c: 0xc1206d0  jal         func_481B40
    ctx->pc = 0x481D6Cu;
    SET_GPR_U32(ctx, 31, 0x481D74u);
    ctx->pc = 0x481D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481D6Cu;
    // 0x481d70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B40u, 0x481D6Cu, 0x481D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481D74u;
label_481d74:
    // 0x481d74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x481d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481d78: 0x2c82001e  sltiu       $v0, $a0, 0x1E
    ctx->pc = 0x481d78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x481d7c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x481D7Cu;
    {
        const bool branch_taken_0x481d7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x481D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481D7Cu;
        // 0x481d80: 0x24030018  addiu       $v1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481d7c) {
            ctx->pc = 0x481D8Cu;
            goto label_481d8c;
        }
    }
    ctx->pc = 0x481D84u;
label_481d84:
    // 0x481d84: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x481D84u;
    {
        const bool branch_taken_0x481d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x481D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481D84u;
        // 0x481d88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481d84) {
            ctx->pc = 0x481D98u;
            goto label_481d98;
        }
    }
    ctx->pc = 0x481D8Cu;
label_481d8c:
    // 0x481d8c: 0x831018  mult        $v0, $a0, $v1
    ctx->pc = 0x481d8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x481d90: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x481d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x481d94: 0x8c621d10  lw          $v0, 0x1D10($v1)
    ctx->pc = 0x481d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 7440)));
label_481d98:
    // 0x481d98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x481d98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x481d9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x481d9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x481da0: 0x3e00008  jr          $ra
    ctx->pc = 0x481DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x481DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481DA0u;
        // 0x481da4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x481DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x481DA8u;
}
