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

// Function: sub_007DAE38
// Address: 0x7dae38 - 0x7dae88
void sub_007DAE38_0x7dae38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DAE38_0x7dae38");
#endif

    switch (ctx->pc) {
        case 0x7dae68u: goto label_7dae68;
        default: break;
    }

    ctx->pc = 0x7dae38u;

    // 0x7dae38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7dae38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7dae3c: 0x93821e88  lbu         $v0, 0x1E88($gp)
    ctx->pc = 0x7dae3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7816)));
    // 0x7dae40: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7dae40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7dae44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dae44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dae48: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DAE48u;
    {
        const bool branch_taken_0x7dae48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DAE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAE48u;
        // 0x7dae4c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dae48) {
            ctx->pc = 0x7DAE58u;
            goto label_7dae58;
        }
    }
    ctx->pc = 0x7DAE50u;
    // 0x7dae50: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7DAE50u;
    {
        const bool branch_taken_0x7dae50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DAE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAE50u;
        // 0x7dae54: 0xa3801e88  sb          $zero, 0x1E88($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7816), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dae50) {
            ctx->pc = 0x7DAE60u;
            goto label_7dae60;
        }
    }
    ctx->pc = 0x7DAE58u;
label_7dae58:
    // 0x7dae58: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x7dae58u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    // 0x7dae5c: 0x36100002  ori         $s0, $s0, 0x2
    ctx->pc = 0x7dae5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
label_7dae60:
    // 0x7dae60: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7DAE60u;
    SET_GPR_U32(ctx, 31, 0x7DAE68u);
    ctx->pc = 0x7DAE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DAE60u;
    // 0x7dae64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7DAE60u, 0x7DAE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DAE68u;
label_7dae68:
    // 0x7dae68: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7dae68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dae6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dae6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dae70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7dae70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dae74: 0x3e00008  jr          $ra
    ctx->pc = 0x7DAE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DAE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAE74u;
        // 0x7dae78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DAE74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DAE7Cu;
    // 0x7dae7c: 0x0  nop
    ctx->pc = 0x7dae7cu;
    // NOP
    // 0x7dae80: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7dae80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7dae84: 0x0  nop
    ctx->pc = 0x7dae84u;
    // NOP
}
