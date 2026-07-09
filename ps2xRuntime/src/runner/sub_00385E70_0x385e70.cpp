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

// Function: sub_00385E70
// Address: 0x385e70 - 0x385ea0
void sub_00385E70_0x385e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00385E70_0x385e70");
#endif

    switch (ctx->pc) {
        case 0x385e70u: goto label_385e70;
        case 0x385e74u: goto label_385e74;
        case 0x385e78u: goto label_385e78;
        case 0x385e7cu: goto label_385e7c;
        case 0x385e80u: goto label_385e80;
        case 0x385e84u: goto label_385e84;
        case 0x385e88u: goto label_385e88;
        case 0x385e8cu: goto label_385e8c;
        case 0x385e90u: goto label_385e90;
        case 0x385e94u: goto label_385e94;
        case 0x385e98u: goto label_385e98;
        case 0x385e9cu: goto label_385e9c;
        default: break;
    }

    ctx->pc = 0x385e70u;

label_385e70:
    // 0x385e70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x385e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_385e74:
    // 0x385e74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x385e74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_385e78:
    // 0x385e78: 0x8c850020  lw          $a1, 0x20($a0)
    ctx->pc = 0x385e78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_385e7c:
    // 0x385e7c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x385e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_385e80:
    // 0x385e80: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x385e80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_385e84:
    // 0x385e84: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x385e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_385e88:
    // 0x385e88: 0x40f809  jalr        $v0
label_385e8c:
    if (ctx->pc == 0x385E8Cu) {
        ctx->pc = 0x385E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385E88u;
        // 0x385e8c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385E90u;
        goto label_385e90;
    }
    ctx->pc = 0x385E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x385E90u);
        ctx->pc = 0x385E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385E88u;
        // 0x385e8c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385E88u, 0x385E90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x385E90u;
label_385e90:
    // 0x385e90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x385e90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_385e94:
    // 0x385e94: 0x3e00008  jr          $ra
label_385e98:
    if (ctx->pc == 0x385E98u) {
        ctx->pc = 0x385E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385E94u;
        // 0x385e98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385E9Cu;
        goto label_385e9c;
    }
    ctx->pc = 0x385E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x385E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385E94u;
        // 0x385e98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x385E9Cu;
label_385e9c:
    // 0x385e9c: 0x0  nop
    ctx->pc = 0x385e9cu;
    // NOP
}
