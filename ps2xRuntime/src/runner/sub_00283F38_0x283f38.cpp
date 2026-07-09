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

// Function: sub_00283F38
// Address: 0x283f38 - 0x283f68
void sub_00283F38_0x283f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00283F38_0x283f38");
#endif

    switch (ctx->pc) {
        case 0x283f58u: goto label_283f58;
        default: break;
    }

    ctx->pc = 0x283f38u;

    // 0x283f38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x283f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x283f3c: 0x8f83f5a0  lw          $v1, -0xA60($gp)
    ctx->pc = 0x283f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964640)));
    // 0x283f40: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x283f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x283f44: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x283F44u;
    {
        const bool branch_taken_0x283f44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x283F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283F44u;
        // 0x283f48: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283f44) {
            ctx->pc = 0x283F58u;
            goto label_283f58;
        }
    }
    ctx->pc = 0x283F4Cu;
    // 0x283f4c: 0x8f84f5ac  lw          $a0, -0xA54($gp)
    ctx->pc = 0x283f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964652)));
    // 0x283f50: 0xc07207a  jal         func_1C81E8
    ctx->pc = 0x283F50u;
    SET_GPR_U32(ctx, 31, 0x283F58u);
    ctx->pc = 0x283F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283F50u;
    // 0x283f54: 0x8f85f5b0  lw          $a1, -0xA50($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964656)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C81E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C81E8u, 0x283F50u, 0x283F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x283F58u;
label_283f58:
    // 0x283f58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x283f58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x283f5c: 0x3e00008  jr          $ra
    ctx->pc = 0x283F5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x283F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283F5Cu;
        // 0x283f60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x283F5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x283F64u;
    // 0x283f64: 0x0  nop
    ctx->pc = 0x283f64u;
    // NOP
}
