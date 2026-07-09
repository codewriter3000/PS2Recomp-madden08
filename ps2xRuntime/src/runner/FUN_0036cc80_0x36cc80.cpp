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

// Function: FUN_0036cc80
// Address: 0x36cc80 - 0x36ccb0
void FUN_0036cc80_0x36cc80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036cc80_0x36cc80");
#endif

    switch (ctx->pc) {
        case 0x36cc80u: goto label_36cc80;
        case 0x36cc84u: goto label_36cc84;
        case 0x36cc88u: goto label_36cc88;
        case 0x36cc8cu: goto label_36cc8c;
        case 0x36cc90u: goto label_36cc90;
        case 0x36cc94u: goto label_36cc94;
        case 0x36cc98u: goto label_36cc98;
        case 0x36cc9cu: goto label_36cc9c;
        case 0x36cca0u: goto label_36cca0;
        case 0x36cca4u: goto label_36cca4;
        case 0x36cca8u: goto label_36cca8;
        case 0x36ccacu: goto label_36ccac;
        default: break;
    }

    ctx->pc = 0x36cc80u;

label_36cc80:
    // 0x36cc80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36cc80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36cc84:
    // 0x36cc84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36cc84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36cc88:
    // 0x36cc88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36cc88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36cc8c:
    // 0x36cc8c: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x36cc8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_36cc90:
    // 0x36cc90: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x36cc90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_36cc94:
    // 0x36cc94: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x36cc94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_36cc98:
    // 0x36cc98: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x36cc98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_36cc9c:
    // 0x36cc9c: 0x60f809  jalr        $v1
label_36cca0:
    if (ctx->pc == 0x36CCA0u) {
        ctx->pc = 0x36CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CC9Cu;
        // 0x36cca0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CCA4u;
        goto label_36cca4;
    }
    ctx->pc = 0x36CC9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36CCA4u);
        ctx->pc = 0x36CCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CC9Cu;
        // 0x36cca0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CC9Cu, 0x36CCA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36CCA4u;
label_36cca4:
    // 0x36cca4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36cca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36cca8:
    // 0x36cca8: 0x3e00008  jr          $ra
label_36ccac:
    if (ctx->pc == 0x36CCACu) {
        ctx->pc = 0x36CCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CCA8u;
        // 0x36ccac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36CCB0u;
        goto label_fallthrough_0x36cca8;
    }
    ctx->pc = 0x36CCA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36CCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CCA8u;
        // 0x36ccac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CCA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36cca8:
    ctx->pc = 0x36CCB0u;
}
