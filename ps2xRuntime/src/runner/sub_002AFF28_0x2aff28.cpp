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

// Function: sub_002AFF28
// Address: 0x2aff28 - 0x2affa8
void sub_002AFF28_0x2aff28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AFF28_0x2aff28");
#endif

    switch (ctx->pc) {
        case 0x2aff48u: goto label_2aff48;
        case 0x2aff58u: goto label_2aff58;
        case 0x2aff70u: goto label_2aff70;
        case 0x2aff88u: goto label_2aff88;
        default: break;
    }

    ctx->pc = 0x2aff28u;

    // 0x2aff28: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2aff28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2aff2c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2aff2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2aff30: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2aff30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2aff34: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2aff34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aff38: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2aff38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2aff3c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2aff3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2aff40: 0xc0abfea  jal         func_2AFFA8
    ctx->pc = 0x2AFF40u;
    SET_GPR_U32(ctx, 31, 0x2AFF48u);
    ctx->pc = 0x2AFF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFF40u;
    // 0x2aff44: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFFA8u, 0x2AFF40u, 0x2AFF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFF48u;
label_2aff48:
    // 0x2aff48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2aff48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aff4c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2aff4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2aff50: 0xc1b8aca  jal         func_6E2B28
    ctx->pc = 0x2AFF50u;
    SET_GPR_U32(ctx, 31, 0x2AFF58u);
    ctx->pc = 0x2AFF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFF50u;
    // 0x2aff54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2B28u, 0x2AFF50u, 0x2AFF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFF58u;
label_2aff58:
    // 0x2aff58: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2aff58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2aff5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aff5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aff60: 0x24a5f5e0  addiu       $a1, $a1, -0xA20
    ctx->pc = 0x2aff60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964704));
    // 0x2aff64: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2aff64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aff68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AFF68u;
    SET_GPR_U32(ctx, 31, 0x2AFF70u);
    ctx->pc = 0x2AFF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFF68u;
    // 0x2aff6c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AFF68u, 0x2AFF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFF70u;
label_2aff70:
    // 0x2aff70: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2AFF70u;
    {
        const bool branch_taken_0x2aff70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AFF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFF70u;
        // 0x2aff74: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aff70) {
            ctx->pc = 0x2AFF8Cu;
            goto label_2aff8c;
        }
    }
    ctx->pc = 0x2AFF78u;
    // 0x2aff78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2aff78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aff7c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2aff7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aff80: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AFF80u;
    SET_GPR_U32(ctx, 31, 0x2AFF88u);
    ctx->pc = 0x2AFF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFF80u;
    // 0x2aff84: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AFF80u, 0x2AFF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFF88u;
label_2aff88:
    // 0x2aff88: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2aff88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2aff8c:
    // 0x2aff8c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2aff8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2aff90: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2aff90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2aff94: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2aff94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2aff98: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2aff98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2aff9c: 0x3e00008  jr          $ra
    ctx->pc = 0x2AFF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AFFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFF9Cu;
        // 0x2affa0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AFF9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AFFA4u;
    // 0x2affa4: 0x0  nop
    ctx->pc = 0x2affa4u;
    // NOP
}
