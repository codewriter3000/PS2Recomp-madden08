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

// Function: FUN_003b2e68
// Address: 0x3b2e68 - 0x3b2ed8
void FUN_003b2e68_0x3b2e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b2e68_0x3b2e68");
#endif

    switch (ctx->pc) {
        case 0x3b2ea4u: goto label_3b2ea4;
        case 0x3b2eb0u: goto label_3b2eb0;
        case 0x3b2ec4u: goto label_3b2ec4;
        default: break;
    }

    ctx->pc = 0x3b2e68u;

    // 0x3b2e68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b2e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3b2e6c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b2e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3b2e70: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b2e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3b2e74: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b2e74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3b2e78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b2e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3b2e7c: 0x244216c8  addiu       $v0, $v0, 0x16C8
    ctx->pc = 0x3b2e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5832));
    // 0x3b2e80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b2e80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b2e84: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b2e84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2e88: 0x246316f8  addiu       $v1, $v1, 0x16F8
    ctx->pc = 0x3b2e88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5880));
    // 0x3b2e8c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3b2e8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2e90: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3b2e90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x3b2e94: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3b2e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x3b2e98: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3b2e98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x3b2e9c: 0xc1197b6  jal         func_465ED8
    ctx->pc = 0x3B2E9Cu;
    SET_GPR_U32(ctx, 31, 0x3B2EA4u);
    ctx->pc = 0x3B2EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2E9Cu;
    // 0x3b2ea0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3B2E9Cu, 0x3B2EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2EA4u;
label_3b2ea4:
    // 0x3b2ea4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b2ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2ea8: 0xc115cda  jal         func_457368
    ctx->pc = 0x3B2EA8u;
    SET_GPR_U32(ctx, 31, 0x3B2EB0u);
    ctx->pc = 0x3B2EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2EA8u;
    // 0x3b2eac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3B2EA8u, 0x3B2EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2EB0u;
label_3b2eb0:
    // 0x3b2eb0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3b2eb0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3b2eb4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3B2EB4u;
    {
        const bool branch_taken_0x3b2eb4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B2EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2EB4u;
        // 0x3b2eb8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2eb4) {
            ctx->pc = 0x3B2EC8u;
            goto label_3b2ec8;
        }
    }
    ctx->pc = 0x3B2EBCu;
    // 0x3b2ebc: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3B2EBCu;
    SET_GPR_U32(ctx, 31, 0x3B2EC4u);
    ctx->pc = 0x3B2EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2EBCu;
    // 0x3b2ec0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3B2EBCu, 0x3B2EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2EC4u;
label_3b2ec4:
    // 0x3b2ec4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b2ec4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b2ec8:
    // 0x3b2ec8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b2ec8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b2ecc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2eccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b2ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x3B2ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B2ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2ED0u;
        // 0x3b2ed4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2ED8u;
}
