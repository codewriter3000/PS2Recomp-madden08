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

// Function: sub_00780FA0
// Address: 0x780fa0 - 0x780fe0
void sub_00780FA0_0x780fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00780FA0_0x780fa0");
#endif

    ctx->pc = 0x780fa0u;

    // 0x780fa0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x780fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x780fa4: 0x14a20005  bne         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x780FA4u;
    {
        const bool branch_taken_0x780fa4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x780fa4) {
            ctx->pc = 0x780FBCu;
            goto label_780fbc;
        }
    }
    ctx->pc = 0x780FACu;
    // 0x780fac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x780facu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x780fb0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x780fb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x780fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x780FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x780FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780FB4u;
        // 0x780fb8: 0xe4800000  swc1        $f0, 0x0($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x780FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x780FBCu;
label_780fbc:
    // 0x780fbc: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x780FBCu;
    {
        const bool branch_taken_0x780fbc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x780FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780FBCu;
        // 0x780fc0: 0x24020097  addiu       $v0, $zero, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 151));
        ctx->in_delay_slot = false;
        if (branch_taken_0x780fbc) {
            ctx->pc = 0x780FCCu;
            goto label_780fcc;
        }
    }
    ctx->pc = 0x780FC4u;
    // 0x780fc4: 0x3e00008  jr          $ra
    ctx->pc = 0x780FC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x780FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780FC4u;
        // 0x780fc8: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x780FC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x780FCCu;
label_780fcc:
    // 0x780fcc: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x780fccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x780fd0: 0x215c0  sll         $v0, $v0, 23
    ctx->pc = 0x780fd0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 23));
    // 0x780fd4: 0x3e00008  jr          $ra
    ctx->pc = 0x780FD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x780FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x780FD4u;
        // 0x780fd8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x780FD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x780FDCu;
    // 0x780fdc: 0x0  nop
    ctx->pc = 0x780fdcu;
    // NOP
}
