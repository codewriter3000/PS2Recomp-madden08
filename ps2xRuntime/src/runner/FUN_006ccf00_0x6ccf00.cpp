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

// Function: FUN_006ccf00
// Address: 0x6ccf00 - 0x6ccf30
void FUN_006ccf00_0x6ccf00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ccf00_0x6ccf00");
#endif

    switch (ctx->pc) {
        case 0x6ccf1cu: goto label_6ccf1c;
        case 0x6ccf24u: goto label_6ccf24;
        default: break;
    }

    ctx->pc = 0x6ccf00u;

    // 0x6ccf00: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6ccf00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6ccf04: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ccf04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ccf08: 0x8c43cd40  lw          $v1, -0x32C0($v0)
    ctx->pc = 0x6ccf08u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x86CD40u));
    // 0x6ccf0c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6CCF0Cu;
    {
        const bool branch_taken_0x6ccf0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CCF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCF0Cu;
        // 0x6ccf10: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ccf0c) {
            ctx->pc = 0x6CCF1Cu;
            goto label_6ccf1c;
        }
    }
    ctx->pc = 0x6CCF14u;
    // 0x6ccf14: 0xc1b33aa  jal         func_6CCEA8
    ctx->pc = 0x6CCF14u;
    SET_GPR_U32(ctx, 31, 0x6CCF1Cu);
    ctx->pc = 0x6CCEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CCEA8u, 0x6CCF14u, 0x6CCF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CCF1Cu;
label_6ccf1c:
    // 0x6ccf1c: 0xc1b3348  jal         func_6CCD20
    ctx->pc = 0x6CCF1Cu;
    SET_GPR_U32(ctx, 31, 0x6CCF24u);
    ctx->pc = 0x6CCD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CCD20u, 0x6CCF1Cu, 0x6CCF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CCF24u;
label_6ccf24:
    // 0x6ccf24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ccf24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ccf28: 0x3e00008  jr          $ra
    ctx->pc = 0x6CCF28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CCF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CCF28u;
        // 0x6ccf2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CCF28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CCF30u;
}
