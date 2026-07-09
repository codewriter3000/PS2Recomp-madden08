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

// Function: FUN_002319f8
// Address: 0x2319f8 - 0x231a20
void FUN_002319f8_0x2319f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002319f8_0x2319f8");
#endif

    switch (ctx->pc) {
        case 0x231a14u: goto label_231a14;
        default: break;
    }

    ctx->pc = 0x2319f8u;

    // 0x2319f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2319f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2319fc: 0x2c82001f  sltiu       $v0, $a0, 0x1F
    ctx->pc = 0x2319fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x231a00: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x231A00u;
    {
        const bool branch_taken_0x231a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x231A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A00u;
        // 0x231a04: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231a00) {
            ctx->pc = 0x231A0Cu;
            goto label_231a0c;
        }
    }
    ctx->pc = 0x231A08u;
    // 0x231a08: 0xaf84dcd4  sw          $a0, -0x232C($gp)
    ctx->pc = 0x231a08u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958292), GPR_U32(ctx, 4));
label_231a0c:
    // 0x231a0c: 0xc08c688  jal         func_231A20
    ctx->pc = 0x231A0Cu;
    SET_GPR_U32(ctx, 31, 0x231A14u);
    ctx->pc = 0x231A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231A20u, 0x231A0Cu, 0x231A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231A14u;
label_231a14:
    // 0x231a14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x231a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x231a18: 0x3e00008  jr          $ra
    ctx->pc = 0x231A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A18u;
        // 0x231a1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231A20u;
}
