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

// Function: sub_00491750
// Address: 0x491750 - 0x491788
void sub_00491750_0x491750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00491750_0x491750");
#endif

    switch (ctx->pc) {
        case 0x491760u: goto label_491760;
        default: break;
    }

    ctx->pc = 0x491750u;

    // 0x491750: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x491750u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x491754: 0x10450009  beq         $v0, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x491754u;
    {
        const bool branch_taken_0x491754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x491758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491754u;
        // 0x491758: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491754) {
            ctx->pc = 0x49177Cu;
            goto label_49177c;
        }
    }
    ctx->pc = 0x49175Cu;
    // 0x49175c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x49175cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_491760:
    // 0x491760: 0x3063ffff  andi        $v1, $v1, 0xFFFF
    ctx->pc = 0x491760u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x491764: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x491764u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x491768: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x491768u;
    {
        const bool branch_taken_0x491768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49176Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491768u;
        // 0x49176c: 0x24840002  addiu       $a0, $a0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x491768) {
            ctx->pc = 0x49177Cu;
            goto label_49177c;
        }
    }
    ctx->pc = 0x491770u;
    // 0x491770: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x491770u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x491774: 0x5445fffa  bnel        $v0, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x491774u;
    {
        const bool branch_taken_0x491774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x491774) {
            ctx->pc = 0x491778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x491774u;
            // 0x491778: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x491760u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_491760;
        }
    }
    ctx->pc = 0x49177Cu;
label_49177c:
    // 0x49177c: 0x3e00008  jr          $ra
    ctx->pc = 0x49177Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x491780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49177Cu;
        // 0x491780: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49177Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x491784u;
    // 0x491784: 0x0  nop
    ctx->pc = 0x491784u;
    // NOP
}
