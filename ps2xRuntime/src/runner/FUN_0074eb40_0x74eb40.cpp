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

// Function: FUN_0074eb40
// Address: 0x74eb40 - 0x74ebf8
void FUN_0074eb40_0x74eb40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0074eb40_0x74eb40");
#endif

    switch (ctx->pc) {
        case 0x74eb64u: goto label_74eb64;
        case 0x74eb7cu: goto label_74eb7c;
        case 0x74eb8cu: goto label_74eb8c;
        case 0x74eb9cu: goto label_74eb9c;
        case 0x74eba8u: goto label_74eba8;
        case 0x74ebb8u: goto label_74ebb8;
        case 0x74ebd0u: goto label_74ebd0;
        default: break;
    }

    ctx->pc = 0x74eb40u;

    // 0x74eb40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x74eb40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x74eb44: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x74eb44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x74eb48: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x74eb48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x74eb4c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x74eb4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74eb50: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x74eb50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x74eb54: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x74eb54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74eb58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74eb58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74eb5c: 0xc1f00e8  jal         func_7C03A0
    ctx->pc = 0x74EB5Cu;
    SET_GPR_U32(ctx, 31, 0x74EB64u);
    ctx->pc = 0x74EB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74EB5Cu;
    // 0x74eb60: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C03A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C03A0u, 0x74EB5Cu, 0x74EB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EB64u;
label_74eb64:
    // 0x74eb64: 0x14510003  bne         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x74EB64u;
    {
        const bool branch_taken_0x74eb64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x74eb64) {
            ctx->pc = 0x74EB74u;
            goto label_74eb74;
        }
    }
    ctx->pc = 0x74EB6Cu;
    // 0x74eb6c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x74EB6Cu;
    {
        const bool branch_taken_0x74eb6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74EB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74EB6Cu;
        // 0x74eb70: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74eb6c) {
            ctx->pc = 0x74EBA0u;
            goto label_74eba0;
        }
    }
    ctx->pc = 0x74EB74u;
label_74eb74:
    // 0x74eb74: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x74EB74u;
    SET_GPR_U32(ctx, 31, 0x74EB7Cu);
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x74EB74u, 0x74EB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EB7Cu;
label_74eb7c:
    // 0x74eb7c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x74EB7Cu;
    {
        const bool branch_taken_0x74eb7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x74eb7c) {
            ctx->pc = 0x74EBA0u;
            goto label_74eba0;
        }
    }
    ctx->pc = 0x74EB84u;
    // 0x74eb84: 0xc1f00fa  jal         func_7C03E8
    ctx->pc = 0x74EB84u;
    SET_GPR_U32(ctx, 31, 0x74EB8Cu);
    ctx->pc = 0x7C03E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C03E8u, 0x74EB84u, 0x74EB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EB8Cu;
label_74eb8c:
    // 0x74eb8c: 0x10510004  beq         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x74EB8Cu;
    {
        const bool branch_taken_0x74eb8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x74EB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74EB8Cu;
        // 0x74eb90: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74eb8c) {
            ctx->pc = 0x74EBA0u;
            goto label_74eba0;
        }
    }
    ctx->pc = 0x74EB94u;
    // 0x74eb94: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x74EB94u;
    SET_GPR_U32(ctx, 31, 0x74EB9Cu);
    ctx->pc = 0x74EB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74EB94u;
    // 0x74eb98: 0x24040054  addiu       $a0, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x74EB94u, 0x74EB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EB9Cu;
label_74eb9c:
    // 0x74eb9c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x74eb9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_74eba0:
    // 0x74eba0: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x74EBA0u;
    SET_GPR_U32(ctx, 31, 0x74EBA8u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x74EBA0u, 0x74EBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EBA8u;
label_74eba8:
    // 0x74eba8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x74EBA8u;
    {
        const bool branch_taken_0x74eba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74EBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74EBA8u;
        // 0x74ebac: 0x3a020002  xori        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x74eba8) {
            ctx->pc = 0x74EBC0u;
            goto label_74ebc0;
        }
    }
    ctx->pc = 0x74EBB0u;
    // 0x74ebb0: 0xc1c087e  jal         func_7021F8
    ctx->pc = 0x74EBB0u;
    SET_GPR_U32(ctx, 31, 0x74EBB8u);
    ctx->pc = 0x7021F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7021F8u, 0x74EBB0u, 0x74EBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EBB8u;
label_74ebb8:
    // 0x74ebb8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x74EBB8u;
    {
        const bool branch_taken_0x74ebb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74EBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74EBB8u;
        // 0x74ebbc: 0x3a020002  xori        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x74ebb8) {
            ctx->pc = 0x74EBC8u;
            goto label_74ebc8;
        }
    }
    ctx->pc = 0x74EBC0u;
label_74ebc0:
    // 0x74ebc0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x74EBC0u;
    {
        const bool branch_taken_0x74ebc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74EBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74EBC0u;
        // 0x74ebc4: 0x2c520001  sltiu       $s2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x74ebc0) {
            ctx->pc = 0x74EBDCu;
            goto label_74ebdc;
        }
    }
    ctx->pc = 0x74EBC8u;
label_74ebc8:
    // 0x74ebc8: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x74EBC8u;
    SET_GPR_U32(ctx, 31, 0x74EBD0u);
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x74EBC8u, 0x74EBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EBD0u;
label_74ebd0:
    // 0x74ebd0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x74EBD0u;
    {
        const bool branch_taken_0x74ebd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74EBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74EBD0u;
        // 0x74ebd4: 0x2602ffff  addiu       $v0, $s0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74ebd0) {
            ctx->pc = 0x74EBDCu;
            goto label_74ebdc;
        }
    }
    ctx->pc = 0x74EBD8u;
    // 0x74ebd8: 0x2c520002  sltiu       $s2, $v0, 0x2
    ctx->pc = 0x74ebd8u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_74ebdc:
    // 0x74ebdc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x74ebdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ebe0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x74ebe0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x74ebe4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x74ebe4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x74ebe8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x74ebe8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x74ebec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74ebecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74ebf0: 0x3e00008  jr          $ra
    ctx->pc = 0x74EBF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74EBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74EBF0u;
        // 0x74ebf4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74EBF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74EBF8u;
}
