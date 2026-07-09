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

// Function: FUN_002aedd0
// Address: 0x2aedd0 - 0x2aee48
void FUN_002aedd0_0x2aedd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002aedd0_0x2aedd0");
#endif

    switch (ctx->pc) {
        case 0x2aedf0u: goto label_2aedf0;
        case 0x2aee00u: goto label_2aee00;
        case 0x2aee18u: goto label_2aee18;
        case 0x2aee30u: goto label_2aee30;
        default: break;
    }

    ctx->pc = 0x2aedd0u;

    // 0x2aedd0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2aedd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2aedd4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2aedd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2aedd8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2aedd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2aeddc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2aeddcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aede0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2aede0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2aede4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2aede4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2aede8: 0xc0abb9e  jal         func_2AEE78
    ctx->pc = 0x2AEDE8u;
    SET_GPR_U32(ctx, 31, 0x2AEDF0u);
    ctx->pc = 0x2AEDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEDE8u;
    // 0x2aedec: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AEE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AEE78u, 0x2AEDE8u, 0x2AEDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEDF0u;
label_2aedf0:
    // 0x2aedf0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2aedf0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aedf4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2aedf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2aedf8: 0xc1b8aca  jal         func_6E2B28
    ctx->pc = 0x2AEDF8u;
    SET_GPR_U32(ctx, 31, 0x2AEE00u);
    ctx->pc = 0x2AEDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEDF8u;
    // 0x2aedfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2B28u, 0x2AEDF8u, 0x2AEE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEE00u;
label_2aee00:
    // 0x2aee00: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2aee00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2aee04: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2aee04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aee08: 0x24a5f5e0  addiu       $a1, $a1, -0xA20
    ctx->pc = 0x2aee08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964704));
    // 0x2aee0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2aee0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aee10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AEE10u;
    SET_GPR_U32(ctx, 31, 0x2AEE18u);
    ctx->pc = 0x2AEE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEE10u;
    // 0x2aee14: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AEE10u, 0x2AEE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEE18u;
label_2aee18:
    // 0x2aee18: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2AEE18u;
    {
        const bool branch_taken_0x2aee18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AEE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEE18u;
        // 0x2aee1c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aee18) {
            ctx->pc = 0x2AEE34u;
            goto label_2aee34;
        }
    }
    ctx->pc = 0x2AEE20u;
    // 0x2aee20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2aee20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aee24: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2aee24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aee28: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AEE28u;
    SET_GPR_U32(ctx, 31, 0x2AEE30u);
    ctx->pc = 0x2AEE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AEE28u;
    // 0x2aee2c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AEE28u, 0x2AEE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AEE30u;
label_2aee30:
    // 0x2aee30: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2aee30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2aee34:
    // 0x2aee34: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2aee34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2aee38: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2aee38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2aee3c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2aee3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2aee40: 0x3e00008  jr          $ra
    ctx->pc = 0x2AEE40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AEE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AEE40u;
        // 0x2aee44: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AEE40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AEE48u;
}
