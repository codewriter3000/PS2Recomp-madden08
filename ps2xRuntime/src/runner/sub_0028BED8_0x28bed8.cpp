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

// Function: sub_0028BED8
// Address: 0x28bed8 - 0x28bf40
void sub_0028BED8_0x28bed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028BED8_0x28bed8");
#endif

    switch (ctx->pc) {
        case 0x28bf18u: goto label_28bf18;
        case 0x28bf20u: goto label_28bf20;
        default: break;
    }

    ctx->pc = 0x28bed8u;

    // 0x28bed8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28bed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28bedc: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x28bedcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x28bee0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x28bee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x28bee4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28bee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28bee8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28bee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28beec: 0x14a2000c  bne         $a1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x28BEECu;
    {
        const bool branch_taken_0x28beec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x28BEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BEECu;
        // 0x28bef0: 0x8f90f820  lw          $s0, -0x7E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965280)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28beec) {
            ctx->pc = 0x28BF20u;
            goto label_28bf20;
        }
    }
    ctx->pc = 0x28BEF4u;
    // 0x28bef4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x28bef4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bef8: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x28bef8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x28befc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x28befcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x28bf00: 0x8c645ae0  lw          $a0, 0x5AE0($v1)
    ctx->pc = 0x28bf00u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x885AE0u));
    // 0x28bf04: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x28bf04u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x28bf08: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28BF08u;
    {
        const bool branch_taken_0x28bf08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x28BF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BF08u;
        // 0x28bf0c: 0xaf90f820  sw          $s0, -0x7E0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294965280), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28bf08) {
            ctx->pc = 0x28BF20u;
            goto label_28bf20;
        }
    }
    ctx->pc = 0x28BF10u;
    // 0x28bf10: 0xc0a2cea  jal         func_28B3A8
    ctx->pc = 0x28BF10u;
    SET_GPR_U32(ctx, 31, 0x28BF18u);
    ctx->pc = 0x28B3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B3A8u, 0x28BF10u, 0x28BF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BF18u;
label_28bf18:
    // 0x28bf18: 0xc0a2cd6  jal         func_28B358
    ctx->pc = 0x28BF18u;
    SET_GPR_U32(ctx, 31, 0x28BF20u);
    ctx->pc = 0x28BF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BF18u;
    // 0x28bf1c: 0x8f84f810  lw          $a0, -0x7F0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28B358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B358u, 0x28BF18u, 0x28BF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BF20u;
label_28bf20:
    // 0x28bf20: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x28bf20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28bf24: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x28bf24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28bf28: 0x70100b  movn        $v0, $v1, $s0
    ctx->pc = 0x28bf28u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x28bf2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28bf2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28bf30: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x28bf30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28bf34: 0x3e00008  jr          $ra
    ctx->pc = 0x28BF34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28BF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BF34u;
        // 0x28bf38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28BF34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28BF3Cu;
    // 0x28bf3c: 0x0  nop
    ctx->pc = 0x28bf3cu;
    // NOP
}
