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

// Function: FUN_003b20f0
// Address: 0x3b20f0 - 0x3b2120
void FUN_003b20f0_0x3b20f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b20f0_0x3b20f0");
#endif

    switch (ctx->pc) {
        case 0x3b210cu: goto label_3b210c;
        case 0x3b2114u: goto label_3b2114;
        default: break;
    }

    ctx->pc = 0x3b20f0u;

    // 0x3b20f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b20f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b20f4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b20f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b20f8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3B20F8u;
    {
        const bool branch_taken_0x3b20f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B20FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B20F8u;
        // 0x3b20fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b20f8) {
            ctx->pc = 0x3B210Cu;
            goto label_3b210c;
        }
    }
    ctx->pc = 0x3B2100u;
    // 0x3b2100: 0x8f824500  lw          $v0, 0x4500($gp)
    ctx->pc = 0x3b2100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    // 0x3b2104: 0xc0ecb6c  jal         func_3B2DB0
    ctx->pc = 0x3B2104u;
    SET_GPR_U32(ctx, 31, 0x3B210Cu);
    ctx->pc = 0x3B2108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2104u;
    // 0x3b2108: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B2DB0u, 0x3B2104u, 0x3B210Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B210Cu;
label_3b210c:
    // 0x3b210c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B210Cu;
    SET_GPR_U32(ctx, 31, 0x3B2114u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B210Cu, 0x3B2114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2114u;
label_3b2114:
    // 0x3b2114: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2114u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b2118: 0x3e00008  jr          $ra
    ctx->pc = 0x3B2118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B211Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2118u;
        // 0x3b211c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2120u;
}
