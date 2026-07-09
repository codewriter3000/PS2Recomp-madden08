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

// Function: sub_00231A20
// Address: 0x231a20 - 0x231a58
void sub_00231A20_0x231a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00231A20_0x231a20");
#endif

    switch (ctx->pc) {
        case 0x231a3cu: goto label_231a3c;
        case 0x231a48u: goto label_231a48;
        default: break;
    }

    ctx->pc = 0x231a20u;

    // 0x231a20: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x231a20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x231a24: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x231a24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x231a28: 0x8c4347c8  lw          $v1, 0x47C8($v0)
    ctx->pc = 0x231a28u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8847C8u));
    // 0x231a2c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x231A2Cu;
    {
        const bool branch_taken_0x231a2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x231A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A2Cu;
        // 0x231a30: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231a2c) {
            ctx->pc = 0x231A3Cu;
            goto label_231a3c;
        }
    }
    ctx->pc = 0x231A34u;
    // 0x231a34: 0xc08c526  jal         func_231498
    ctx->pc = 0x231A34u;
    SET_GPR_U32(ctx, 31, 0x231A3Cu);
    ctx->pc = 0x231498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231498u, 0x231A34u, 0x231A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231A3Cu;
label_231a3c:
    // 0x231a3c: 0x8f84dcc4  lw          $a0, -0x233C($gp)
    ctx->pc = 0x231a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958276)));
    // 0x231a40: 0xc08c482  jal         func_231208
    ctx->pc = 0x231A40u;
    SET_GPR_U32(ctx, 31, 0x231A48u);
    ctx->pc = 0x231A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231A40u;
    // 0x231a44: 0x8f85dcd4  lw          $a1, -0x232C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x231208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x231208u, 0x231A40u, 0x231A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231A48u;
label_231a48:
    // 0x231a48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x231a48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x231a4c: 0x3e00008  jr          $ra
    ctx->pc = 0x231A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231A4Cu;
        // 0x231a50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231A54u;
    // 0x231a54: 0x0  nop
    ctx->pc = 0x231a54u;
    // NOP
}
