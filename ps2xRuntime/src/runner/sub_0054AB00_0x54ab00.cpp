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

// Function: sub_0054AB00
// Address: 0x54ab00 - 0x54ab68
void sub_0054AB00_0x54ab00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054AB00_0x54ab00");
#endif

    switch (ctx->pc) {
        case 0x54ab28u: goto label_54ab28;
        case 0x54ab40u: goto label_54ab40;
        default: break;
    }

    ctx->pc = 0x54ab00u;

    // 0x54ab00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x54ab00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x54ab04: 0x8f828ee0  lw          $v0, -0x7120($gp)
    ctx->pc = 0x54ab04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
    // 0x54ab08: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x54ab08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x54ab0c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x54ab0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x54ab10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54ab10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54ab14: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x54ab14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x54ab18: 0x94520004  lhu         $s2, 0x4($v0)
    ctx->pc = 0x54ab18u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x54ab1c: 0x1240000b  beqz        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x54AB1Cu;
    {
        const bool branch_taken_0x54ab1c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x54AB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54AB1Cu;
        // 0x54ab20: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ab1c) {
            ctx->pc = 0x54AB4Cu;
            goto label_54ab4c;
        }
    }
    ctx->pc = 0x54AB24u;
    // 0x54ab24: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x54ab24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_54ab28:
    // 0x54ab28: 0x8f828ee0  lw          $v0, -0x7120($gp)
    ctx->pc = 0x54ab28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
    // 0x54ab2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x54ab2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ab30: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x54ab30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x54ab34: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x54ab34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x54ab38: 0xc12ebd6  jal         func_4BAF58
    ctx->pc = 0x54AB38u;
    SET_GPR_U32(ctx, 31, 0x54AB40u);
    ctx->pc = 0x54AB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54AB38u;
    // 0x54ab3c: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BAF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BAF58u, 0x54AB38u, 0x54AB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54AB40u;
label_54ab40:
    // 0x54ab40: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x54ab40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x54ab44: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x54AB44u;
    {
        const bool branch_taken_0x54ab44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54AB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54AB44u;
        // 0x54ab48: 0x26310aa0  addiu       $s1, $s1, 0xAA0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ab44) {
            ctx->pc = 0x54AB28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54ab28;
        }
    }
    ctx->pc = 0x54AB4Cu;
label_54ab4c:
    // 0x54ab4c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x54ab4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54ab50: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x54ab50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54ab54: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x54ab54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54ab58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54ab58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54ab5c: 0x3e00008  jr          $ra
    ctx->pc = 0x54AB5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54AB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54AB5Cu;
        // 0x54ab60: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54AB5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54AB64u;
    // 0x54ab64: 0x0  nop
    ctx->pc = 0x54ab64u;
    // NOP
}
