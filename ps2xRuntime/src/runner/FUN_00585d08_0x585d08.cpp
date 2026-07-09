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

// Function: FUN_00585d08
// Address: 0x585d08 - 0x585d50
void FUN_00585d08_0x585d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00585d08_0x585d08");
#endif

    switch (ctx->pc) {
        case 0x585d20u: goto label_585d20;
        default: break;
    }

    ctx->pc = 0x585d08u;

    // 0x585d08: 0x8f8294ac  lw          $v0, -0x6B54($gp)
    ctx->pc = 0x585d08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939820)));
    // 0x585d0c: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x585d0cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x585d10: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x585D10u;
    {
        const bool branch_taken_0x585d10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x585D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585D10u;
        // 0x585d14: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x585d10) {
            ctx->pc = 0x585D48u;
            goto label_585d48;
        }
    }
    ctx->pc = 0x585D18u;
    // 0x585d18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x585d18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585d1c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x585d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_585d20:
    // 0x585d20: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x585D20u;
    {
        const bool branch_taken_0x585d20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x585D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585D20u;
        // 0x585d24: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x585d20) {
            ctx->pc = 0x585D38u;
            goto label_585d38;
        }
    }
    ctx->pc = 0x585D28u;
    // 0x585d28: 0xa61004  sllv        $v0, $a2, $a1
    ctx->pc = 0x585d28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), GPR_U32(ctx, 5) & 0x1F));
    // 0x585d2c: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x585d2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x585d30: 0xe21024  and         $v0, $a3, $v0
    ctx->pc = 0x585d30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & GPR_U64(ctx, 2));
    // 0x585d34: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x585d34u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_585d38:
    // 0x585d38: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x585d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x585d3c: 0x2ca20004  sltiu       $v0, $a1, 0x4
    ctx->pc = 0x585d3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x585d40: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x585D40u;
    {
        const bool branch_taken_0x585d40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x585D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585D40u;
        // 0x585d44: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x585d40) {
            ctx->pc = 0x585D20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_585d20;
        }
    }
    ctx->pc = 0x585D48u;
label_585d48:
    // 0x585d48: 0x3e00008  jr          $ra
    ctx->pc = 0x585D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x585D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x585D48u;
        // 0x585d4c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x585D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x585D50u;
}
