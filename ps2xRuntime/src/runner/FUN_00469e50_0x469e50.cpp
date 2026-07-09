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

// Function: FUN_00469e50
// Address: 0x469e50 - 0x469e94
void FUN_00469e50_0x469e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00469e50_0x469e50");
#endif

    switch (ctx->pc) {
        case 0x469e50u: goto label_469e50;
        case 0x469e54u: goto label_469e54;
        case 0x469e58u: goto label_469e58;
        case 0x469e5cu: goto label_469e5c;
        case 0x469e60u: goto label_469e60;
        case 0x469e64u: goto label_469e64;
        case 0x469e68u: goto label_469e68;
        case 0x469e6cu: goto label_469e6c;
        case 0x469e70u: goto label_469e70;
        case 0x469e74u: goto label_469e74;
        case 0x469e78u: goto label_469e78;
        case 0x469e7cu: goto label_469e7c;
        case 0x469e80u: goto label_469e80;
        case 0x469e84u: goto label_469e84;
        case 0x469e88u: goto label_469e88;
        case 0x469e8cu: goto label_469e8c;
        case 0x469e90u: goto label_469e90;
        default: break;
    }

    ctx->pc = 0x469e50u;

label_469e50:
    // 0x469e50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x469e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_469e54:
    // 0x469e54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x469e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_469e58:
    // 0x469e58: 0xc115ad6  jal         func_456B58
label_469e5c:
    if (ctx->pc == 0x469E5Cu) {
        ctx->pc = 0x469E60u;
        goto label_469e60;
    }
    ctx->pc = 0x469E58u;
    SET_GPR_U32(ctx, 31, 0x469E60u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x469E58u, 0x469E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x469E60u;
label_469e60:
    // 0x469e60: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x469e60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_469e64:
    // 0x469e64: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x469e64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_469e68:
    // 0x469e68: 0x8c650044  lw          $a1, 0x44($v1)
    ctx->pc = 0x469e68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_469e6c:
    // 0x469e6c: 0xa0f809  jalr        $a1
label_469e70:
    if (ctx->pc == 0x469E70u) {
        ctx->pc = 0x469E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469E6Cu;
        // 0x469e70: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469E74u;
        goto label_469e74;
    }
    ctx->pc = 0x469E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x469E74u);
        ctx->pc = 0x469E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469E6Cu;
        // 0x469e70: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469E6Cu, 0x469E74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x469E74u;
label_469e74:
    // 0x469e74: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x469e74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_469e78:
    // 0x469e78: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x469e78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_469e7c:
    // 0x469e7c: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x469e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_469e80:
    // 0x469e80: 0xa0f809  jalr        $a1
label_469e84:
    if (ctx->pc == 0x469E84u) {
        ctx->pc = 0x469E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469E80u;
        // 0x469e84: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469E88u;
        goto label_469e88;
    }
    ctx->pc = 0x469E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x469E88u);
        ctx->pc = 0x469E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469E80u;
        // 0x469e84: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469E80u, 0x469E88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x469E88u;
label_469e88:
    // 0x469e88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x469e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_469e8c:
    // 0x469e8c: 0x3e00008  jr          $ra
label_469e90:
    if (ctx->pc == 0x469E90u) {
        ctx->pc = 0x469E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469E8Cu;
        // 0x469e90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x469E94u;
        goto label_fallthrough_0x469e8c;
    }
    ctx->pc = 0x469E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x469E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x469E8Cu;
        // 0x469e90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x469E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x469e8c:
    ctx->pc = 0x469E94u;
}
