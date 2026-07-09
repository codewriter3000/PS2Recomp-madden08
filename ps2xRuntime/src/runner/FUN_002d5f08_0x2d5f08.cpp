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

// Function: FUN_002d5f08
// Address: 0x2d5f08 - 0x2d5f2c
void FUN_002d5f08_0x2d5f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d5f08_0x2d5f08");
#endif

    switch (ctx->pc) {
        case 0x2d5f08u: goto label_2d5f08;
        case 0x2d5f0cu: goto label_2d5f0c;
        case 0x2d5f10u: goto label_2d5f10;
        case 0x2d5f14u: goto label_2d5f14;
        case 0x2d5f18u: goto label_2d5f18;
        case 0x2d5f1cu: goto label_2d5f1c;
        case 0x2d5f20u: goto label_2d5f20;
        case 0x2d5f24u: goto label_2d5f24;
        case 0x2d5f28u: goto label_2d5f28;
        default: break;
    }

    ctx->pc = 0x2d5f08u;

label_2d5f08:
    // 0x2d5f08: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2d5f08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2d5f0c:
    // 0x2d5f0c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d5f0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2d5f10:
    // 0x2d5f10: 0x8c62305c  lw          $v0, 0x305C($v1)
    ctx->pc = 0x2d5f10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12380)));
label_2d5f14:
    // 0x2d5f14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d5f14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2d5f18:
    // 0x2d5f18: 0x40f809  jalr        $v0
label_2d5f1c:
    if (ctx->pc == 0x2D5F1Cu) {
        ctx->pc = 0x2D5F20u;
        goto label_2d5f20;
    }
    ctx->pc = 0x2D5F18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2D5F20u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5F18u, 0x2D5F20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D5F20u;
label_2d5f20:
    // 0x2d5f20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d5f20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2d5f24:
    // 0x2d5f24: 0x3e00008  jr          $ra
label_2d5f28:
    if (ctx->pc == 0x2D5F28u) {
        ctx->pc = 0x2D5F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5F24u;
        // 0x2d5f28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D5F2Cu;
        goto label_fallthrough_0x2d5f24;
    }
    ctx->pc = 0x2D5F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D5F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5F24u;
        // 0x2d5f28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5F24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2d5f24:
    ctx->pc = 0x2D5F2Cu;
}
