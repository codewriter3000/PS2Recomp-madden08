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

// Function: FUN_00365948
// Address: 0x365948 - 0x365978
void FUN_00365948_0x365948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00365948_0x365948");
#endif

    switch (ctx->pc) {
        case 0x365948u: goto label_365948;
        case 0x36594cu: goto label_36594c;
        case 0x365950u: goto label_365950;
        case 0x365954u: goto label_365954;
        case 0x365958u: goto label_365958;
        case 0x36595cu: goto label_36595c;
        case 0x365960u: goto label_365960;
        case 0x365964u: goto label_365964;
        case 0x365968u: goto label_365968;
        case 0x36596cu: goto label_36596c;
        case 0x365970u: goto label_365970;
        case 0x365974u: goto label_365974;
        default: break;
    }

    ctx->pc = 0x365948u;

label_365948:
    // 0x365948: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x365948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36594c:
    // 0x36594c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36594cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_365950:
    // 0x365950: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x365950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_365954:
    // 0x365954: 0x8c860018  lw          $a2, 0x18($a0)
    ctx->pc = 0x365954u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_365958:
    // 0x365958: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x365958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_36595c:
    // 0x36595c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x36595cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_365960:
    // 0x365960: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x365960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_365964:
    // 0x365964: 0x60f809  jalr        $v1
label_365968:
    if (ctx->pc == 0x365968u) {
        ctx->pc = 0x365968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365964u;
        // 0x365968: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36596Cu;
        goto label_36596c;
    }
    ctx->pc = 0x365964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36596Cu);
        ctx->pc = 0x365968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365964u;
        // 0x365968: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365964u, 0x36596Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36596Cu;
label_36596c:
    // 0x36596c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36596cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_365970:
    // 0x365970: 0x3e00008  jr          $ra
label_365974:
    if (ctx->pc == 0x365974u) {
        ctx->pc = 0x365974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365970u;
        // 0x365974: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365978u;
        goto label_fallthrough_0x365970;
    }
    ctx->pc = 0x365970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x365974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365970u;
        // 0x365974: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x365970:
    ctx->pc = 0x365978u;
}
