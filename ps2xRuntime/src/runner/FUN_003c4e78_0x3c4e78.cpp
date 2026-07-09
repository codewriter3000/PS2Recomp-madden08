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

// Function: FUN_003c4e78
// Address: 0x3c4e78 - 0x3c4f0c
void FUN_003c4e78_0x3c4e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c4e78_0x3c4e78");
#endif

    switch (ctx->pc) {
        case 0x3c4ea8u: goto label_3c4ea8;
        case 0x3c4eb4u: goto label_3c4eb4;
        case 0x3c4ec0u: goto label_3c4ec0;
        case 0x3c4eccu: goto label_3c4ecc;
        case 0x3c4ee4u: goto label_3c4ee4;
        case 0x3c4ef8u: goto label_3c4ef8;
        default: break;
    }

    ctx->pc = 0x3c4e78u;

    // 0x3c4e78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c4e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c4e7c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c4e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3c4e80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c4e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c4e84: 0x24422ec8  addiu       $v0, $v0, 0x2EC8
    ctx->pc = 0x3c4e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11976));
    // 0x3c4e88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c4e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c4e8c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c4e8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4e90: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c4e90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4e94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c4e94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c4e98: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3c4e98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3c4e9c: 0x26240044  addiu       $a0, $s1, 0x44
    ctx->pc = 0x3c4e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
    // 0x3c4ea0: 0xc117b14  jal         func_45EC50
    ctx->pc = 0x3C4EA0u;
    SET_GPR_U32(ctx, 31, 0x3C4EA8u);
    ctx->pc = 0x3C4EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4EA0u;
    // 0x3c4ea4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x3C4EA0u, 0x3C4EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4EA8u;
label_3c4ea8:
    // 0x3c4ea8: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x3c4ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x3c4eac: 0xc117b14  jal         func_45EC50
    ctx->pc = 0x3C4EACu;
    SET_GPR_U32(ctx, 31, 0x3C4EB4u);
    ctx->pc = 0x3C4EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4EACu;
    // 0x3c4eb0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x3C4EACu, 0x3C4EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4EB4u;
label_3c4eb4:
    // 0x3c4eb4: 0x2624001c  addiu       $a0, $s1, 0x1C
    ctx->pc = 0x3c4eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x3c4eb8: 0xc117b14  jal         func_45EC50
    ctx->pc = 0x3C4EB8u;
    SET_GPR_U32(ctx, 31, 0x3C4EC0u);
    ctx->pc = 0x3C4EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4EB8u;
    // 0x3c4ebc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x3C4EB8u, 0x3C4EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4EC0u;
label_3c4ec0:
    // 0x3c4ec0: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3c4ec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x3c4ec4: 0xc117b14  jal         func_45EC50
    ctx->pc = 0x3C4EC4u;
    SET_GPR_U32(ctx, 31, 0x3C4ECCu);
    ctx->pc = 0x3C4EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4EC4u;
    // 0x3c4ec8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x3C4EC4u, 0x3C4ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4ECCu;
label_3c4ecc:
    // 0x3c4ecc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c4eccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3c4ed0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c4ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4ed4: 0x24422f18  addiu       $v0, $v0, 0x2F18
    ctx->pc = 0x3c4ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12056));
    // 0x3c4ed8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c4ed8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4edc: 0xc115cda  jal         func_457368
    ctx->pc = 0x3C4EDCu;
    SET_GPR_U32(ctx, 31, 0x3C4EE4u);
    ctx->pc = 0x3C4EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4EDCu;
    // 0x3c4ee0: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3C4EDCu, 0x3C4EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4EE4u;
label_3c4ee4:
    // 0x3c4ee4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c4ee4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3c4ee8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3C4EE8u;
    {
        const bool branch_taken_0x3c4ee8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C4EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4EE8u;
        // 0x3c4eec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4ee8) {
            ctx->pc = 0x3C4EFCu;
            goto label_3c4efc;
        }
    }
    ctx->pc = 0x3C4EF0u;
    // 0x3c4ef0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3C4EF0u;
    SET_GPR_U32(ctx, 31, 0x3C4EF8u);
    ctx->pc = 0x3C4EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4EF0u;
    // 0x3c4ef4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C4EF0u, 0x3C4EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4EF8u;
label_3c4ef8:
    // 0x3c4ef8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c4ef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c4efc:
    // 0x3c4efc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c4efcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c4f00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4f00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c4f04: 0x3e00008  jr          $ra
    ctx->pc = 0x3C4F04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4F04u;
        // 0x3c4f08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4F04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4F0Cu;
}
