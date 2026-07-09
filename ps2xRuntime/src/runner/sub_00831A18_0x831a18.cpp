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

// Function: sub_00831A18
// Address: 0x831a18 - 0x831a70
void sub_00831A18_0x831a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00831A18_0x831a18");
#endif

    ctx->pc = 0x831a18u;

    // 0x831a18: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x831a18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x831a1c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x831a1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x831a20: 0x8c6212c0  lw          $v0, 0x12C0($v1)
    ctx->pc = 0x831a20u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9712C0u));
    // 0x831a24: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x831a24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x831a28: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x831A28u;
    {
        const bool branch_taken_0x831a28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x831A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831A28u;
        // 0x831a2c: 0x246412c0  addiu       $a0, $v1, 0x12C0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831a28) {
            ctx->pc = 0x831A38u;
            goto label_831a38;
        }
    }
    ctx->pc = 0x831A30u;
    // 0x831a30: 0x3e00008  jr          $ra
    ctx->pc = 0x831A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x831A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831A30u;
        // 0x831a34: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x831A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x831A38u;
label_831a38:
    // 0x831a38: 0x2ca20002  sltiu       $v0, $a1, 0x2
    ctx->pc = 0x831a38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x831a3c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x831A3Cu;
    {
        const bool branch_taken_0x831a3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x831A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831A3Cu;
        // 0x831a40: 0x24030038  addiu       $v1, $zero, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x831a3c) {
            ctx->pc = 0x831A4Cu;
            goto label_831a4c;
        }
    }
    ctx->pc = 0x831A44u;
    // 0x831a44: 0x3e00008  jr          $ra
    ctx->pc = 0x831A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x831A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831A44u;
        // 0x831a48: 0x2402fff4  addiu       $v0, $zero, -0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967284));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x831A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x831A4Cu;
label_831a4c:
    // 0x831a4c: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x831a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x831a50: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x831a50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x831a54: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x831a54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x831a58: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x831a58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x831a5c: 0x3e00008  jr          $ra
    ctx->pc = 0x831A5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x831A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x831A5Cu;
        // 0x831a60: 0xac650004  sw          $a1, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x831A5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x831A64u;
    // 0x831a64: 0x0  nop
    ctx->pc = 0x831a64u;
    // NOP
    // 0x831a68: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x831a68u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x831a6c: 0x0  nop
    ctx->pc = 0x831a6cu;
    // NOP
}
