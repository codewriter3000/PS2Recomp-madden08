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

// Function: sub_0045C900
// Address: 0x45c900 - 0x45c930
void sub_0045C900_0x45c900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045C900_0x45c900");
#endif

    switch (ctx->pc) {
        case 0x45c900u: goto label_45c900;
        case 0x45c904u: goto label_45c904;
        case 0x45c908u: goto label_45c908;
        case 0x45c90cu: goto label_45c90c;
        case 0x45c910u: goto label_45c910;
        case 0x45c914u: goto label_45c914;
        case 0x45c918u: goto label_45c918;
        case 0x45c91cu: goto label_45c91c;
        case 0x45c920u: goto label_45c920;
        case 0x45c924u: goto label_45c924;
        case 0x45c928u: goto label_45c928;
        case 0x45c92cu: goto label_45c92c;
        default: break;
    }

    ctx->pc = 0x45c900u;

label_45c900:
    // 0x45c900: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45c900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_45c904:
    // 0x45c904: 0x8f8520f8  lw          $a1, 0x20F8($gp)
    ctx->pc = 0x45c904u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8440)));
label_45c908:
    // 0x45c908: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45c90c:
    // 0x45c90c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x45c90cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_45c910:
    // 0x45c910: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x45c910u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_45c914:
    // 0x45c914: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x45c914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_45c918:
    // 0x45c918: 0x40f809  jalr        $v0
label_45c91c:
    if (ctx->pc == 0x45C91Cu) {
        ctx->pc = 0x45C91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C918u;
        // 0x45c91c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C920u;
        goto label_45c920;
    }
    ctx->pc = 0x45C918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45C920u);
        ctx->pc = 0x45C91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C918u;
        // 0x45c91c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C918u, 0x45C920u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45C920u;
label_45c920:
    // 0x45c920: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45c920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45c924:
    // 0x45c924: 0x3e00008  jr          $ra
label_45c928:
    if (ctx->pc == 0x45C928u) {
        ctx->pc = 0x45C928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C924u;
        // 0x45c928: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C92Cu;
        goto label_45c92c;
    }
    ctx->pc = 0x45C924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C924u;
        // 0x45c928: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45C92Cu;
label_45c92c:
    // 0x45c92c: 0x0  nop
    ctx->pc = 0x45c92cu;
    // NOP
}
