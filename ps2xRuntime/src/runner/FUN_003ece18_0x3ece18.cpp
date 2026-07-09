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

// Function: FUN_003ece18
// Address: 0x3ece18 - 0x3ecec0
void FUN_003ece18_0x3ece18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ece18_0x3ece18");
#endif

    switch (ctx->pc) {
        case 0x3ece3cu: goto label_3ece3c;
        case 0x3ece54u: goto label_3ece54;
        case 0x3ece6cu: goto label_3ece6c;
        case 0x3ece7cu: goto label_3ece7c;
        case 0x3ece98u: goto label_3ece98;
        default: break;
    }

    ctx->pc = 0x3ece18u;

    // 0x3ece18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3ece18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3ece1c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3ece1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3ece20: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3ece20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3ece24: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3ece24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ece28: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3ece28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3ece2c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3ece2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3ece30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ece30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ece34: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x3ECE34u;
    SET_GPR_U32(ctx, 31, 0x3ECE3Cu);
    ctx->pc = 0x3ECE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ECE34u;
    // 0x3ece38: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3ECE34u, 0x3ECE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ECE3Cu;
label_3ece3c:
    // 0x3ece3c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3ece3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ece40: 0x3c056c6c  lui         $a1, 0x6C6C
    ctx->pc = 0x3ece40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27756 << 16));
    // 0x3ece44: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x3ece44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x3ece48: 0x34a56772  ori         $a1, $a1, 0x6772
    ctx->pc = 0x3ece48u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26482);
    // 0x3ece4c: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3ECE4Cu;
    SET_GPR_U32(ctx, 31, 0x3ECE54u);
    ctx->pc = 0x3ECE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ECE4Cu;
    // 0x3ece50: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3ECE4Cu, 0x3ECE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ECE54u;
label_3ece54:
    // 0x3ece54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ece54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ece58: 0x12000011  beqz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3ECE58u;
    {
        const bool branch_taken_0x3ece58 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECE58u;
        // 0x3ece5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ece58) {
            ctx->pc = 0x3ECEA0u;
            goto label_3ecea0;
        }
    }
    ctx->pc = 0x3ECE60u;
    // 0x3ece60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ece60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ece64: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3ECE64u;
    SET_GPR_U32(ctx, 31, 0x3ECE6Cu);
    ctx->pc = 0x3ECE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ECE64u;
    // 0x3ece68: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3ECE64u, 0x3ECE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ECE6Cu;
label_3ece6c:
    // 0x3ece6c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x3ece6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x3ece70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3ece70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ece74: 0xc0fcd7c  jal         func_3F35F0
    ctx->pc = 0x3ECE74u;
    SET_GPR_U32(ctx, 31, 0x3ECE7Cu);
    ctx->pc = 0x3ECE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ECE74u;
    // 0x3ece78: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F35F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F35F0u, 0x3ECE74u, 0x3ECE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ECE7Cu;
label_3ece7c:
    // 0x3ece7c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3ECE7Cu;
    {
        const bool branch_taken_0x3ece7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3ECE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECE7Cu;
        // 0x3ece80: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ece7c) {
            ctx->pc = 0x3ECEA0u;
            goto label_3ecea0;
        }
    }
    ctx->pc = 0x3ECE84u;
    // 0x3ece84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ece84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ece88: 0x3c056c6c  lui         $a1, 0x6C6C
    ctx->pc = 0x3ece88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27756 << 16));
    // 0x3ece8c: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x3ece8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x3ece90: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3ECE90u;
    SET_GPR_U32(ctx, 31, 0x3ECE98u);
    ctx->pc = 0x3ECE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ECE90u;
    // 0x3ece94: 0x34a56772  ori         $a1, $a1, 0x6772 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26482);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3ECE90u, 0x3ECE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ECE98u;
label_3ece98:
    // 0x3ece98: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3ECE98u;
    {
        const bool branch_taken_0x3ece98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ECE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECE98u;
        // 0x3ece9c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ece98) {
            ctx->pc = 0x3ECEA4u;
            goto label_3ecea4;
        }
    }
    ctx->pc = 0x3ECEA0u;
label_3ecea0:
    // 0x3ecea0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3ecea0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ecea4:
    // 0x3ecea4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3ecea4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3ecea8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3ecea8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3eceac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3eceacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3eceb0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3eceb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3eceb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3eceb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3eceb8: 0x3e00008  jr          $ra
    ctx->pc = 0x3ECEB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ECEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECEB8u;
        // 0x3ecebc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ECEB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ECEC0u;
}
