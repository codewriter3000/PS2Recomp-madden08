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

// Function: FUN_003bfeb8
// Address: 0x3bfeb8 - 0x3bfef0
void FUN_003bfeb8_0x3bfeb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bfeb8_0x3bfeb8");
#endif

    switch (ctx->pc) {
        case 0x3bfed0u: goto label_3bfed0;
        case 0x3bfedcu: goto label_3bfedc;
        case 0x3bfee4u: goto label_3bfee4;
        default: break;
    }

    ctx->pc = 0x3bfeb8u;

    // 0x3bfeb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bfeb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3bfebc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bfebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3bfec0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3BFEC0u;
    {
        const bool branch_taken_0x3bfec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFEC0u;
        // 0x3bfec4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfec0) {
            ctx->pc = 0x3BFEDCu;
            goto label_3bfedc;
        }
    }
    ctx->pc = 0x3BFEC8u;
    // 0x3bfec8: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3BFEC8u;
    SET_GPR_U32(ctx, 31, 0x3BFED0u);
    ctx->pc = 0x3BFECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFEC8u;
    // 0x3bfecc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3BFEC8u, 0x3BFED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFED0u;
label_3bfed0:
    // 0x3bfed0: 0x8f8449d4  lw          $a0, 0x49D4($gp)
    ctx->pc = 0x3bfed0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
    // 0x3bfed4: 0xc0f0956  jal         func_3C2558
    ctx->pc = 0x3BFED4u;
    SET_GPR_U32(ctx, 31, 0x3BFEDCu);
    ctx->pc = 0x3BFED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFED4u;
    // 0x3bfed8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2558u, 0x3BFED4u, 0x3BFEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFEDCu;
label_3bfedc:
    // 0x3bfedc: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3BFEDCu;
    SET_GPR_U32(ctx, 31, 0x3BFEE4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BFEDCu, 0x3BFEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFEE4u;
label_3bfee4:
    // 0x3bfee4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bfee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bfee8: 0x3e00008  jr          $ra
    ctx->pc = 0x3BFEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BFEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFEE8u;
        // 0x3bfeec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BFEF0u;
}
