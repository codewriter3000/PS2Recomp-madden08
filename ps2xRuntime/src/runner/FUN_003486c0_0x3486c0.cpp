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

// Function: FUN_003486c0
// Address: 0x3486c0 - 0x3486ec
void FUN_003486c0_0x3486c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003486c0_0x3486c0");
#endif

    switch (ctx->pc) {
        case 0x3486c0u: goto label_3486c0;
        case 0x3486c4u: goto label_3486c4;
        case 0x3486c8u: goto label_3486c8;
        case 0x3486ccu: goto label_3486cc;
        case 0x3486d0u: goto label_3486d0;
        case 0x3486d4u: goto label_3486d4;
        case 0x3486d8u: goto label_3486d8;
        case 0x3486dcu: goto label_3486dc;
        case 0x3486e0u: goto label_3486e0;
        case 0x3486e4u: goto label_3486e4;
        case 0x3486e8u: goto label_3486e8;
        default: break;
    }

    ctx->pc = 0x3486c0u;

label_3486c0:
    // 0x3486c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3486c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3486c4:
    // 0x3486c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3486c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3486c8:
    // 0x3486c8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3486c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3486cc:
    // 0x3486cc: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x3486ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3486d0:
    // 0x3486d0: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x3486d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3486d4:
    // 0x3486d4: 0x40f809  jalr        $v0
label_3486d8:
    if (ctx->pc == 0x3486D8u) {
        ctx->pc = 0x3486D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3486D4u;
        // 0x3486d8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3486DCu;
        goto label_3486dc;
    }
    ctx->pc = 0x3486D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3486DCu);
        ctx->pc = 0x3486D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3486D4u;
        // 0x3486d8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3486D4u, 0x3486DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3486DCu;
label_3486dc:
    // 0x3486dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3486dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3486e0:
    // 0x3486e0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x3486e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3486e4:
    // 0x3486e4: 0x3e00008  jr          $ra
label_3486e8:
    if (ctx->pc == 0x3486E8u) {
        ctx->pc = 0x3486E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3486E4u;
        // 0x3486e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3486ECu;
        goto label_fallthrough_0x3486e4;
    }
    ctx->pc = 0x3486E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3486E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3486E4u;
        // 0x3486e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3486E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3486e4:
    ctx->pc = 0x3486ECu;
}
