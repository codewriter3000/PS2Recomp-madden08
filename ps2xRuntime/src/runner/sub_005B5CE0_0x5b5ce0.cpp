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

// Function: sub_005B5CE0
// Address: 0x5b5ce0 - 0x5b5d30
void sub_005B5CE0_0x5b5ce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B5CE0_0x5b5ce0");
#endif

    ctx->pc = 0x5b5ce0u;

    // 0x5b5ce0: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5b5ce0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5b5ce4: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5B5CE4u;
    {
        const bool branch_taken_0x5b5ce4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5CE4u;
        // 0x5b5ce8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5ce4) {
            ctx->pc = 0x5B5D08u;
            goto label_5b5d08;
        }
    }
    ctx->pc = 0x5B5CECu;
    // 0x5b5cec: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x5b5cecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x5b5cf0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5B5CF0u;
    {
        const bool branch_taken_0x5b5cf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5CF0u;
        // 0x5b5cf4: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5cf0) {
            ctx->pc = 0x5B5D24u;
            goto label_5b5d24;
        }
    }
    ctx->pc = 0x5B5CF8u;
    // 0x5b5cf8: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x5b5cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x5b5cfc: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x5b5cfcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5b5d00: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5B5D00u;
    {
        const bool branch_taken_0x5b5d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5D00u;
        // 0x5b5d04: 0x244254b0  addiu       $v0, $v0, 0x54B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5d00) {
            ctx->pc = 0x5B5D20u;
            goto label_5b5d20;
        }
    }
    ctx->pc = 0x5B5D08u;
label_5b5d08:
    // 0x5b5d08: 0x2c82000b  sltiu       $v0, $a0, 0xB
    ctx->pc = 0x5b5d08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5b5d0c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B5D0Cu;
    {
        const bool branch_taken_0x5b5d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B5D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5D0Cu;
        // 0x5b5d10: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b5d0c) {
            ctx->pc = 0x5B5D24u;
            goto label_5b5d24;
        }
    }
    ctx->pc = 0x5B5D14u;
    // 0x5b5d14: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x5b5d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x5b5d18: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x5b5d18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5b5d1c: 0x244255d0  addiu       $v0, $v0, 0x55D0
    ctx->pc = 0x5b5d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21968));
label_5b5d20:
    // 0x5b5d20: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5b5d20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_5b5d24:
    // 0x5b5d24: 0x3e00008  jr          $ra
    ctx->pc = 0x5B5D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B5D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B5D24u;
        // 0x5b5d28: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B5D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B5D2Cu;
    // 0x5b5d2c: 0x0  nop
    ctx->pc = 0x5b5d2cu;
    // NOP
}
