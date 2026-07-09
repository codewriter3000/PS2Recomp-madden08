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

// Function: sub_00230B90
// Address: 0x230b90 - 0x230bc8
void sub_00230B90_0x230b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00230B90_0x230b90");
#endif

    switch (ctx->pc) {
        case 0x230ba4u: goto label_230ba4;
        case 0x230bacu: goto label_230bac;
        default: break;
    }

    ctx->pc = 0x230b90u;

    // 0x230b90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x230b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x230b94: 0xaf84dbe0  sw          $a0, -0x2420($gp)
    ctx->pc = 0x230b94u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958048), GPR_U32(ctx, 4));
    // 0x230b98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x230b98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x230b9c: 0xc08c002  jal         func_230008
    ctx->pc = 0x230B9Cu;
    SET_GPR_U32(ctx, 31, 0x230BA4u);
    ctx->pc = 0x230008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x230008u, 0x230B9Cu, 0x230BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230BA4u;
label_230ba4:
    // 0x230ba4: 0xc08bfe6  jal         func_22FF98
    ctx->pc = 0x230BA4u;
    SET_GPR_U32(ctx, 31, 0x230BACu);
    ctx->pc = 0x230BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230BA4u;
    // 0x230ba8: 0x8f84dbe0  lw          $a0, -0x2420($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958048)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22FF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22FF98u, 0x230BA4u, 0x230BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230BACu;
label_230bac:
    // 0x230bac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x230bacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x230bb0: 0x3e00008  jr          $ra
    ctx->pc = 0x230BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230BB0u;
        // 0x230bb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230BB8u;
    // 0x230bb8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x230bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x230bbc: 0x0  nop
    ctx->pc = 0x230bbcu;
    // NOP
    // 0x230bc0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x230bc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x230bc4: 0x0  nop
    ctx->pc = 0x230bc4u;
    // NOP
}
