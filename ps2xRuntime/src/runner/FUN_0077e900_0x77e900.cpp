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

// Function: FUN_0077e900
// Address: 0x77e900 - 0x77e938
void FUN_0077e900_0x77e900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077e900_0x77e900");
#endif

    switch (ctx->pc) {
        case 0x77e918u: goto label_77e918;
        case 0x77e920u: goto label_77e920;
        default: break;
    }

    ctx->pc = 0x77e900u;

    // 0x77e900: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x77e900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x77e904: 0x8f82d640  lw          $v0, -0x29C0($gp)
    ctx->pc = 0x77e904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956608)));
    // 0x77e908: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x77E908u;
    {
        const bool branch_taken_0x77e908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77E90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E908u;
        // 0x77e90c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e908) {
            ctx->pc = 0x77E92Cu;
            goto label_77e92c;
        }
    }
    ctx->pc = 0x77E910u;
    // 0x77e910: 0xc1df92a  jal         func_77E4A8
    ctx->pc = 0x77E910u;
    SET_GPR_U32(ctx, 31, 0x77E918u);
    ctx->pc = 0x77E914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77E910u;
    // 0x77e914: 0xaf809788  sw          $zero, -0x6878($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940552), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77E4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77E4A8u, 0x77E910u, 0x77E918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77E918u;
label_77e918:
    // 0x77e918: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x77E918u;
    SET_GPR_U32(ctx, 31, 0x77E920u);
    ctx->pc = 0x77E91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77E918u;
    // 0x77e91c: 0x8f84d640  lw          $a0, -0x29C0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956608)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x77E918u, 0x77E920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77E920u;
label_77e920:
    // 0x77e920: 0xaf80d640  sw          $zero, -0x29C0($gp)
    ctx->pc = 0x77e920u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956608), GPR_U32(ctx, 0));
    // 0x77e924: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x77e924u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x77e928: 0xa0206efe  sb          $zero, 0x6EFE($at)
    ctx->pc = 0x77e928u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x906EFEu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x906EFEu, _value); } while (0);
label_77e92c:
    // 0x77e92c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77e92cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77e930: 0x3e00008  jr          $ra
    ctx->pc = 0x77E930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77E934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E930u;
        // 0x77e934: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77E930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77E938u;
}
