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

// Function: sub_00258A88
// Address: 0x258a88 - 0x258ad0
void sub_00258A88_0x258a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258A88_0x258a88");
#endif

    switch (ctx->pc) {
        case 0x258aa0u: goto label_258aa0;
        case 0x258abcu: goto label_258abc;
        default: break;
    }

    ctx->pc = 0x258a88u;

    // 0x258a88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x258a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x258a8c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x258a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x258a90: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x258a90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258a94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x258a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x258a98: 0xc194700  jal         func_651C00
    ctx->pc = 0x258A98u;
    SET_GPR_U32(ctx, 31, 0x258AA0u);
    ctx->pc = 0x258A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258A98u;
    // 0x258a9c: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x258A98u, 0x258AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258AA0u;
label_258aa0:
    // 0x258aa0: 0x8f83e76c  lw          $v1, -0x1894($gp)
    ctx->pc = 0x258aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961004)));
    // 0x258aa4: 0x43182a  slt         $v1, $v0, $v1
    ctx->pc = 0x258aa4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x258aa8: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x258AA8u;
    {
        const bool branch_taken_0x258aa8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x258aa8) {
            ctx->pc = 0x258AACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x258AA8u;
            // 0x258aac: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x258AC0u;
            goto label_258ac0;
        }
    }
    ctx->pc = 0x258AB0u;
    // 0x258ab0: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x258ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x258ab4: 0xc194700  jal         func_651C00
    ctx->pc = 0x258AB4u;
    SET_GPR_U32(ctx, 31, 0x258ABCu);
    ctx->pc = 0x258AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258AB4u;
    // 0x258ab8: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x258AB4u, 0x258ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258ABCu;
label_258abc:
    // 0x258abc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x258abcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_258ac0:
    // 0x258ac0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x258ac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x258AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258AC4u;
        // 0x258ac8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258ACCu;
    // 0x258acc: 0x0  nop
    ctx->pc = 0x258accu;
    // NOP
}
