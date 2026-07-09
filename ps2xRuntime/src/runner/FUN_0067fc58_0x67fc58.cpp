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

// Function: FUN_0067fc58
// Address: 0x67fc58 - 0x67fc98
void FUN_0067fc58_0x67fc58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067fc58_0x67fc58");
#endif

    switch (ctx->pc) {
        case 0x67fc7cu: goto label_67fc7c;
        case 0x67fc8cu: goto label_67fc8c;
        default: break;
    }

    ctx->pc = 0x67fc58u;

    // 0x67fc58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x67fc58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67fc5c: 0x8f82a61c  lw          $v0, -0x59E4($gp)
    ctx->pc = 0x67fc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67fc60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67fc60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67fc64: 0x80440030  lb          $a0, 0x30($v0)
    ctx->pc = 0x67fc64u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x67fc68: 0x80430031  lb          $v1, 0x31($v0)
    ctx->pc = 0x67fc68u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 49)));
    // 0x67fc6c: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67FC6Cu;
    {
        const bool branch_taken_0x67fc6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x67fc6c) {
            ctx->pc = 0x67FC84u;
            goto label_67fc84;
        }
    }
    ctx->pc = 0x67FC74u;
    // 0x67fc74: 0xc126888  jal         func_49A220
    ctx->pc = 0x67FC74u;
    SET_GPR_U32(ctx, 31, 0x67FC7Cu);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x67FC74u, 0x67FC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FC7Cu;
label_67fc7c:
    // 0x67fc7c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x67FC7Cu;
    {
        const bool branch_taken_0x67fc7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67FC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FC7Cu;
        // 0x67fc80: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fc7c) {
            ctx->pc = 0x67FC90u;
            goto label_67fc90;
        }
    }
    ctx->pc = 0x67FC84u;
label_67fc84:
    // 0x67fc84: 0xc12688a  jal         func_49A228
    ctx->pc = 0x67FC84u;
    SET_GPR_U32(ctx, 31, 0x67FC8Cu);
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x67FC84u, 0x67FC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FC8Cu;
label_67fc8c:
    // 0x67fc8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67fc8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_67fc90:
    // 0x67fc90: 0x3e00008  jr          $ra
    ctx->pc = 0x67FC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67FC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FC90u;
        // 0x67fc94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67FC90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67FC98u;
}
