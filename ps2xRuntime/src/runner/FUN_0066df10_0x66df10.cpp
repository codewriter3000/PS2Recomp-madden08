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

// Function: FUN_0066df10
// Address: 0x66df10 - 0x66df30
void FUN_0066df10_0x66df10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066df10_0x66df10");
#endif

    switch (ctx->pc) {
        case 0x66df24u: goto label_66df24;
        default: break;
    }

    ctx->pc = 0x66df10u;

    // 0x66df10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66df10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x66df14: 0x3c044c50  lui         $a0, 0x4C50
    ctx->pc = 0x66df14u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19536 << 16));
    // 0x66df18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66df18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66df1c: 0xc1fe214  jal         func_7F8850
    ctx->pc = 0x66DF1Cu;
    SET_GPR_U32(ctx, 31, 0x66DF24u);
    ctx->pc = 0x66DF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66DF1Cu;
    // 0x66df20: 0x34844552  ori         $a0, $a0, 0x4552 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17746);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8850u, 0x66DF1Cu, 0x66DF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66DF24u;
label_66df24:
    // 0x66df24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66df24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66df28: 0x3e00008  jr          $ra
    ctx->pc = 0x66DF28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66DF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DF28u;
        // 0x66df2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66DF28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66DF30u;
}
