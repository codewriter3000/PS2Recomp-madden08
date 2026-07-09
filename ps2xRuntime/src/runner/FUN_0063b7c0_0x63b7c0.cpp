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

// Function: FUN_0063b7c0
// Address: 0x63b7c0 - 0x63b7f0
void FUN_0063b7c0_0x63b7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0063b7c0_0x63b7c0");
#endif

    switch (ctx->pc) {
        case 0x63b7dcu: goto label_63b7dc;
        default: break;
    }

    ctx->pc = 0x63b7c0u;

    // 0x63b7c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x63b7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x63b7c4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x63b7c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x63b7c8: 0x8c842884  lw          $a0, 0x2884($a0)
    ctx->pc = 0x63b7c8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912884u));
    // 0x63b7cc: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63B7CCu;
    {
        const bool branch_taken_0x63b7cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x63B7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B7CCu;
        // 0x63b7d0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b7cc) {
            ctx->pc = 0x63B7E4u;
            goto label_63b7e4;
        }
    }
    ctx->pc = 0x63B7D4u;
    // 0x63b7d4: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x63B7D4u;
    SET_GPR_U32(ctx, 31, 0x63B7DCu);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x63B7D4u, 0x63B7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B7DCu;
label_63b7dc:
    // 0x63b7dc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x63b7dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x63b7e0: 0xac202884  sw          $zero, 0x2884($at)
    ctx->pc = 0x63b7e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912884u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912884u, _value); } while (0);
label_63b7e4:
    // 0x63b7e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x63b7e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x63b7e8: 0x3e00008  jr          $ra
    ctx->pc = 0x63B7E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63B7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B7E8u;
        // 0x63b7ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63B7E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63B7F0u;
}
