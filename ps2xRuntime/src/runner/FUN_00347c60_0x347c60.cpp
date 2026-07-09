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

// Function: FUN_00347c60
// Address: 0x347c60 - 0x347c8c
void FUN_00347c60_0x347c60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00347c60_0x347c60");
#endif

    switch (ctx->pc) {
        case 0x347c60u: goto label_347c60;
        case 0x347c64u: goto label_347c64;
        case 0x347c68u: goto label_347c68;
        case 0x347c6cu: goto label_347c6c;
        case 0x347c70u: goto label_347c70;
        case 0x347c74u: goto label_347c74;
        case 0x347c78u: goto label_347c78;
        case 0x347c7cu: goto label_347c7c;
        case 0x347c80u: goto label_347c80;
        case 0x347c84u: goto label_347c84;
        case 0x347c88u: goto label_347c88;
        default: break;
    }

    ctx->pc = 0x347c60u;

label_347c60:
    // 0x347c60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x347c60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_347c64:
    // 0x347c64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x347c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_347c68:
    // 0x347c68: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x347c68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_347c6c:
    // 0x347c6c: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x347c6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_347c70:
    // 0x347c70: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x347c70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_347c74:
    // 0x347c74: 0x40f809  jalr        $v0
label_347c78:
    if (ctx->pc == 0x347C78u) {
        ctx->pc = 0x347C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347C74u;
        // 0x347c78: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347C7Cu;
        goto label_347c7c;
    }
    ctx->pc = 0x347C74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x347C7Cu);
        ctx->pc = 0x347C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347C74u;
        // 0x347c78: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347C74u, 0x347C7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x347C7Cu;
label_347c7c:
    // 0x347c7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x347c7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_347c80:
    // 0x347c80: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x347c80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_347c84:
    // 0x347c84: 0x3e00008  jr          $ra
label_347c88:
    if (ctx->pc == 0x347C88u) {
        ctx->pc = 0x347C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347C84u;
        // 0x347c88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x347C8Cu;
        goto label_fallthrough_0x347c84;
    }
    ctx->pc = 0x347C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x347C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347C84u;
        // 0x347c88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x347c84:
    ctx->pc = 0x347C8Cu;
}
