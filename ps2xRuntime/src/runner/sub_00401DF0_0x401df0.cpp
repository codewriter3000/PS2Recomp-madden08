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

// Function: sub_00401DF0
// Address: 0x401df0 - 0x401e20
void sub_00401DF0_0x401df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00401DF0_0x401df0");
#endif

    switch (ctx->pc) {
        case 0x401e10u: goto label_401e10;
        default: break;
    }

    ctx->pc = 0x401df0u;

    // 0x401df0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x401df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x401df4: 0x24a704f8  addiu       $a3, $a1, 0x4F8
    ctx->pc = 0x401df4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 1272));
    // 0x401df8: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x401df8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x401dfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x401dfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x401e00: 0x24c62e78  addiu       $a2, $a2, 0x2E78
    ctx->pc = 0x401e00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11896));
    // 0x401e04: 0x24840314  addiu       $a0, $a0, 0x314
    ctx->pc = 0x401e04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 788));
    // 0x401e08: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x401E08u;
    SET_GPR_U32(ctx, 31, 0x401E10u);
    ctx->pc = 0x401E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401E08u;
    // 0x401e0c: 0x24052000  addiu       $a1, $zero, 0x2000 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x401E08u, 0x401E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401E10u;
label_401e10:
    // 0x401e10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x401e10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x401e14: 0x3e00008  jr          $ra
    ctx->pc = 0x401E14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x401E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x401E14u;
        // 0x401e18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x401E14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x401E1Cu;
    // 0x401e1c: 0x0  nop
    ctx->pc = 0x401e1cu;
    // NOP
}
