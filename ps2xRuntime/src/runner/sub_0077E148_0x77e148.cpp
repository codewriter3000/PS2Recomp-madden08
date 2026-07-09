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

// Function: sub_0077E148
// Address: 0x77e148 - 0x77e188
void sub_0077E148_0x77e148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077E148_0x77e148");
#endif

    switch (ctx->pc) {
        case 0x77e158u: goto label_77e158;
        default: break;
    }

    ctx->pc = 0x77e148u;

    // 0x77e148: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x77e148u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x77e14c: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x77E14Cu;
    {
        const bool branch_taken_0x77e14c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x77E150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E14Cu;
        // 0x77e150: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e14c) {
            ctx->pc = 0x77E17Cu;
            goto label_77e17c;
        }
    }
    ctx->pc = 0x77E154u;
    // 0x77e154: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x77e154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_77e158:
    // 0x77e158: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x77e158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x77e15c: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x77e15cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x77e160: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x77E160u;
    {
        const bool branch_taken_0x77e160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77E164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E160u;
        // 0x77e164: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e160) {
            ctx->pc = 0x77E170u;
            goto label_77e170;
        }
    }
    ctx->pc = 0x77E168u;
    // 0x77e168: 0x3e00008  jr          $ra
    ctx->pc = 0x77E168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77E16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E168u;
        // 0x77e16c: 0x94820004  lhu         $v0, 0x4($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77E168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77E170u;
label_77e170:
    // 0x77e170: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x77e170u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x77e174: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x77E174u;
    {
        const bool branch_taken_0x77e174 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77E178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E174u;
        // 0x77e178: 0x24840018  addiu       $a0, $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e174) {
            ctx->pc = 0x77E158u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77e158;
        }
    }
    ctx->pc = 0x77E17Cu;
label_77e17c:
    // 0x77e17c: 0x3e00008  jr          $ra
    ctx->pc = 0x77E17Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77E180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E17Cu;
        // 0x77e180: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77E17Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77E184u;
    // 0x77e184: 0x0  nop
    ctx->pc = 0x77e184u;
    // NOP
}
