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

// Function: sub_0057DA48
// Address: 0x57da48 - 0x57da98
void sub_0057DA48_0x57da48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057DA48_0x57da48");
#endif

    switch (ctx->pc) {
        case 0x57da60u: goto label_57da60;
        case 0x57da70u: goto label_57da70;
        case 0x57da80u: goto label_57da80;
        default: break;
    }

    ctx->pc = 0x57da48u;

    // 0x57da48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x57da48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57da4c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x57da4cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x57da50: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x57da50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x57da54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57da54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57da58: 0xc1c2760  jal         func_709D80
    ctx->pc = 0x57DA58u;
    SET_GPR_U32(ctx, 31, 0x57DA60u);
    ctx->pc = 0x57DA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57DA58u;
    // 0x57da5c: 0x24848548  addiu       $a0, $a0, -0x7AB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D80u, 0x57DA58u, 0x57DA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DA60u;
label_57da60:
    // 0x57da60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x57da60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57da64: 0x24050093  addiu       $a1, $zero, 0x93
    ctx->pc = 0x57da64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 147));
    // 0x57da68: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x57DA68u;
    SET_GPR_U32(ctx, 31, 0x57DA70u);
    ctx->pc = 0x57DA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57DA68u;
    // 0x57da6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x57DA68u, 0x57DA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DA70u;
label_57da70:
    // 0x57da70: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x57DA70u;
    {
        const bool branch_taken_0x57da70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57DA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DA70u;
        // 0x57da74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57da70) {
            ctx->pc = 0x57DA80u;
            goto label_57da80;
        }
    }
    ctx->pc = 0x57DA78u;
    // 0x57da78: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x57DA78u;
    SET_GPR_U32(ctx, 31, 0x57DA80u);
    ctx->pc = 0x57DA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57DA78u;
    // 0x57da7c: 0x24050093  addiu       $a1, $zero, 0x93 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 147));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x57DA78u, 0x57DA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DA80u;
label_57da80:
    // 0x57da80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x57da80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57da84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57da84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57da88: 0xaf809374  sw          $zero, -0x6C8C($gp)
    ctx->pc = 0x57da88u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939508), GPR_U32(ctx, 0));
    // 0x57da8c: 0x3e00008  jr          $ra
    ctx->pc = 0x57DA8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57DA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DA8Cu;
        // 0x57da90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57DA8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57DA94u;
    // 0x57da94: 0x0  nop
    ctx->pc = 0x57da94u;
    // NOP
}
