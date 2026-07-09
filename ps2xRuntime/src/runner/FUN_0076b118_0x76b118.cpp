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

// Function: FUN_0076b118
// Address: 0x76b118 - 0x76b150
void FUN_0076b118_0x76b118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076b118_0x76b118");
#endif

    switch (ctx->pc) {
        case 0x76b120u: goto label_76b120;
        default: break;
    }

    ctx->pc = 0x76b118u;

    // 0x76b118: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x76B118u;
    {
        const bool branch_taken_0x76b118 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x76B11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B118u;
        // 0x76b11c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b118) {
            ctx->pc = 0x76B148u;
            goto label_76b148;
        }
    }
    ctx->pc = 0x76B120u;
label_76b120:
    // 0x76b120: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x76b120u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x76b124: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x76b124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x76b128: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x76b128u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x76b12c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x76B12Cu;
    {
        const bool branch_taken_0x76b12c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x76B130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B12Cu;
        // 0x76b130: 0x25080001  addiu       $t0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b12c) {
            ctx->pc = 0x76B13Cu;
            goto label_76b13c;
        }
    }
    ctx->pc = 0x76B134u;
    // 0x76b134: 0x3e00008  jr          $ra
    ctx->pc = 0x76B134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76B138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B134u;
        // 0x76b138: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76B134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76B13Cu;
label_76b13c:
    // 0x76b13c: 0x106102b  sltu        $v0, $t0, $a2
    ctx->pc = 0x76b13cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x76b140: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x76B140u;
    {
        const bool branch_taken_0x76b140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76B144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B140u;
        // 0x76b144: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b140) {
            ctx->pc = 0x76B120u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76b120;
        }
    }
    ctx->pc = 0x76B148u;
label_76b148:
    // 0x76b148: 0x3e00008  jr          $ra
    ctx->pc = 0x76B148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76B14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B148u;
        // 0x76b14c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76B148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76B150u;
}
