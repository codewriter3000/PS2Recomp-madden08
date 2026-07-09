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

// Function: sub_0066DF30
// Address: 0x66df30 - 0x66df88
void sub_0066DF30_0x66df30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066DF30_0x66df30");
#endif

    switch (ctx->pc) {
        case 0x66df44u: goto label_66df44;
        case 0x66df58u: goto label_66df58;
        case 0x66df68u: goto label_66df68;
        default: break;
    }

    ctx->pc = 0x66df30u;

    // 0x66df30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x66df30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x66df34: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x66df34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x66df38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66df38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66df3c: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x66DF3Cu;
    SET_GPR_U32(ctx, 31, 0x66DF44u);
    ctx->pc = 0x66DF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66DF3Cu;
    // 0x66df40: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x66DF3Cu, 0x66DF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66DF44u;
label_66df44:
    // 0x66df44: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x66df44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x66df48: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x66df48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66df4c: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x66df4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x66df50: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x66DF50u;
    SET_GPR_U32(ctx, 31, 0x66DF58u);
    ctx->pc = 0x66DF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66DF50u;
    // 0x66df54: 0x24a57c08  addiu       $a1, $a1, 0x7C08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x66DF50u, 0x66DF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66DF58u;
label_66df58:
    // 0x66df58: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x66df58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66df5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x66df5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66df60: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x66DF60u;
    SET_GPR_U32(ctx, 31, 0x66DF68u);
    ctx->pc = 0x66DF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66DF60u;
    // 0x66df64: 0xaf82a49c  sw          $v0, -0x5B64($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943900), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x66DF60u, 0x66DF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66DF68u;
label_66df68:
    // 0x66df68: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x66df68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66df6c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x66df6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66df70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66df70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66df74: 0x3e00008  jr          $ra
    ctx->pc = 0x66DF74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66DF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DF74u;
        // 0x66df78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66DF74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66DF7Cu;
    // 0x66df7c: 0x0  nop
    ctx->pc = 0x66df7cu;
    // NOP
    // 0x66df80: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x66df80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x66df84: 0x0  nop
    ctx->pc = 0x66df84u;
    // NOP
}
