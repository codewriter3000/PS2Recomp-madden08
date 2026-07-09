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

// Function: FUN_007aee20
// Address: 0x7aee20 - 0x7aee58
void FUN_007aee20_0x7aee20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007aee20_0x7aee20");
#endif

    switch (ctx->pc) {
        case 0x7aee20u: goto label_7aee20;
        case 0x7aee24u: goto label_7aee24;
        case 0x7aee28u: goto label_7aee28;
        case 0x7aee2cu: goto label_7aee2c;
        case 0x7aee30u: goto label_7aee30;
        case 0x7aee34u: goto label_7aee34;
        case 0x7aee38u: goto label_7aee38;
        case 0x7aee3cu: goto label_7aee3c;
        case 0x7aee40u: goto label_7aee40;
        case 0x7aee44u: goto label_7aee44;
        case 0x7aee48u: goto label_7aee48;
        case 0x7aee4cu: goto label_7aee4c;
        case 0x7aee50u: goto label_7aee50;
        case 0x7aee54u: goto label_7aee54;
        default: break;
    }

    ctx->pc = 0x7aee20u;

label_7aee20:
    // 0x7aee20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7aee20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7aee24:
    // 0x7aee24: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x7aee24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_7aee28:
    // 0x7aee28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7aee28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7aee2c:
    // 0x7aee2c: 0x8f8558d8  lw          $a1, 0x58D8($gp)
    ctx->pc = 0x7aee2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22744)));
label_7aee30:
    // 0x7aee30: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x7aee30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
label_7aee34:
    // 0x7aee34: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x7aee34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7aee38:
    // 0x7aee38: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7aee38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_7aee3c:
    // 0x7aee3c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7aee3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7aee40:
    // 0x7aee40: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x7aee40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_7aee44:
    // 0x7aee44: 0xa0f809  jalr        $a1
label_7aee48:
    if (ctx->pc == 0x7AEE48u) {
        ctx->pc = 0x7AEE4Cu;
        goto label_7aee4c;
    }
    ctx->pc = 0x7AEE44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x7AEE4Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AEE44u, 0x7AEE4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7AEE4Cu;
label_7aee4c:
    // 0x7aee4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7aee4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7aee50:
    // 0x7aee50: 0x3e00008  jr          $ra
label_7aee54:
    if (ctx->pc == 0x7AEE54u) {
        ctx->pc = 0x7AEE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEE50u;
        // 0x7aee54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7AEE58u;
        goto label_fallthrough_0x7aee50;
    }
    ctx->pc = 0x7AEE50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AEE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AEE50u;
        // 0x7aee54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AEE50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7aee50:
    ctx->pc = 0x7AEE58u;
}
