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

// Function: FUN_00786700
// Address: 0x786700 - 0x786730
void FUN_00786700_0x786700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00786700_0x786700");
#endif

    switch (ctx->pc) {
        case 0x786724u: goto label_786724;
        default: break;
    }

    ctx->pc = 0x786700u;

    // 0x786700: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x786700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x786704: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x786704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x786708: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x786708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78670c: 0x2442f2c8  addiu       $v0, $v0, -0xD38
    ctx->pc = 0x78670cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963912));
    // 0x786710: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x786710u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x786714: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x786714u;
    {
        const bool branch_taken_0x786714 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x786718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786714u;
        // 0x786718: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786714) {
            ctx->pc = 0x786724u;
            goto label_786724;
        }
    }
    ctx->pc = 0x78671Cu;
    // 0x78671c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x78671Cu;
    SET_GPR_U32(ctx, 31, 0x786724u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x78671Cu, 0x786724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786724u;
label_786724:
    // 0x786724: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x786724u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x786728: 0x3e00008  jr          $ra
    ctx->pc = 0x786728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78672Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786728u;
        // 0x78672c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786730u;
}
