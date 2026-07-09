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

// Function: FUN_0025a170
// Address: 0x25a170 - 0x25a1a8
void FUN_0025a170_0x25a170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025a170_0x25a170");
#endif

    switch (ctx->pc) {
        case 0x25a180u: goto label_25a180;
        default: break;
    }

    ctx->pc = 0x25a170u;

    // 0x25a170: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x25a170u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x25a174: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x25a174u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a178: 0x24457640  addiu       $a1, $v0, 0x7640
    ctx->pc = 0x25a178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 30272));
    // 0x25a17c: 0x0  nop
    ctx->pc = 0x25a17cu;
    // NOP
label_25a180:
    // 0x25a180: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x25a180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x25a184: 0x54440003  bnel        $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25A184u;
    {
        const bool branch_taken_0x25a184 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x25a184) {
            ctx->pc = 0x25A188u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A184u;
            // 0x25a188: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A194u;
            goto label_25a194;
        }
    }
    ctx->pc = 0x25A18Cu;
    // 0x25a18c: 0x3e00008  jr          $ra
    ctx->pc = 0x25A18Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A18Cu;
        // 0x25a190: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A18Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A194u;
label_25a194:
    // 0x25a194: 0x28620015  slti        $v0, $v1, 0x15
    ctx->pc = 0x25a194u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
    // 0x25a198: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x25A198u;
    {
        const bool branch_taken_0x25a198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25A19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A198u;
        // 0x25a19c: 0x24a50014  addiu       $a1, $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a198) {
            ctx->pc = 0x25A180u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_25a180;
        }
    }
    ctx->pc = 0x25A1A0u;
    // 0x25a1a0: 0x3e00008  jr          $ra
    ctx->pc = 0x25A1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A1A0u;
        // 0x25a1a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A1A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A1A8u;
}
