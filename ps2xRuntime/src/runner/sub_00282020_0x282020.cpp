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

// Function: sub_00282020
// Address: 0x282020 - 0x282098
void sub_00282020_0x282020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00282020_0x282020");
#endif

    switch (ctx->pc) {
        case 0x28204cu: goto label_28204c;
        case 0x282064u: goto label_282064;
        case 0x282078u: goto label_282078;
        default: break;
    }

    ctx->pc = 0x282020u;

    // 0x282020: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x282020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x282024: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x282024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x282028: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x282028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x28202c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x28202cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282030: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x282030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x282034: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x282034u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282038: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x282038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x28203c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x28203cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282040: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x282040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x282044: 0xc1b71aa  jal         func_6DC6A8
    ctx->pc = 0x282044u;
    SET_GPR_U32(ctx, 31, 0x28204Cu);
    ctx->pc = 0x282048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282044u;
    // 0x282048: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC6A8u, 0x282044u, 0x28204Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28204Cu;
label_28204c:
    // 0x28204c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x28204cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x282050: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x282050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282054: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x282054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282058: 0x24c6cbc8  addiu       $a2, $a2, -0x3438
    ctx->pc = 0x282058u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953928));
    // 0x28205c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x28205Cu;
    SET_GPR_U32(ctx, 31, 0x282064u);
    ctx->pc = 0x282060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28205Cu;
    // 0x282060: 0x244707d7  addiu       $a3, $v0, 0x7D7 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 2007));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x28205Cu, 0x282064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282064u;
label_282064:
    // 0x282064: 0x8f84f44c  lw          $a0, -0xBB4($gp)
    ctx->pc = 0x282064u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964300)));
    // 0x282068: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x282068u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28206c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x28206cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282070: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x282070u;
    SET_GPR_U32(ctx, 31, 0x282078u);
    ctx->pc = 0x282074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282070u;
    // 0x282074: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x282070u, 0x282078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282078u;
label_282078:
    // 0x282078: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x282078u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x28207c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x28207cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x282080: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x282080u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x282084: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x282084u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x282088: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x282088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28208c: 0x3e00008  jr          $ra
    ctx->pc = 0x28208Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x282090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28208Cu;
        // 0x282090: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28208Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x282094u;
    // 0x282094: 0x0  nop
    ctx->pc = 0x282094u;
    // NOP
}
