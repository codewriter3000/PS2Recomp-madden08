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

// Function: FUN_006fba98
// Address: 0x6fba98 - 0x6fbb48
void FUN_006fba98_0x6fba98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fba98_0x6fba98");
#endif

    switch (ctx->pc) {
        case 0x6fbac0u: goto label_6fbac0;
        case 0x6fbae0u: goto label_6fbae0;
        case 0x6fbaf8u: goto label_6fbaf8;
        default: break;
    }

    ctx->pc = 0x6fba98u;

    // 0x6fba98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6fba98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6fba9c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6fba9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6fbaa0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6fbaa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6fbaa4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6fbaa4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fbaa8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6fbaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6fbaac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6fbaacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fbab0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6fbab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6fbab4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6fbab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6fbab8: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6FBAB8u;
    SET_GPR_U32(ctx, 31, 0x6FBAC0u);
    ctx->pc = 0x6FBABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FBAB8u;
    // 0x6fbabc: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6FBAB8u, 0x6FBAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBAC0u;
label_6fbac0:
    // 0x6fbac0: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6FBAC0u;
    {
        const bool branch_taken_0x6fbac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FBAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBAC0u;
        // 0x6fbac4: 0x3c10008f  lui         $s0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbac0) {
            ctx->pc = 0x6FBB2Cu;
            goto label_6fbb2c;
        }
    }
    ctx->pc = 0x6FBAC8u;
    // 0x6fbac8: 0x96270008  lhu         $a3, 0x8($s1)
    ctx->pc = 0x6fbac8u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x6fbacc: 0x26103030  addiu       $s0, $s0, 0x3030
    ctx->pc = 0x6fbaccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12336));
    // 0x6fbad0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6fbad0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fbad4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6fbad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fbad8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6FBAD8u;
    SET_GPR_U32(ctx, 31, 0x6FBAE0u);
    ctx->pc = 0x6FBADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FBAD8u;
    // 0x6fbadc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6FBAD8u, 0x6FBAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBAE0u;
label_6fbae0:
    // 0x6fbae0: 0x26230008  addiu       $v1, $s1, 0x8
    ctx->pc = 0x6fbae0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x6fbae4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6fbae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fbae8: 0x94670002  lhu         $a3, 0x2($v1)
    ctx->pc = 0x6fbae8u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x6fbaec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6fbaecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fbaf0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6FBAF0u;
    SET_GPR_U32(ctx, 31, 0x6FBAF8u);
    ctx->pc = 0x6FBAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FBAF0u;
    // 0x6fbaf4: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6FBAF0u, 0x6FBAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBAF8u;
label_6fbaf8:
    // 0x6fbaf8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6fbaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fbafc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x6fbafcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6fbb00: 0x432021  addu        $a0, $v0, $v1
    ctx->pc = 0x6fbb00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6fbb04: 0x2c420010  sltiu       $v0, $v0, 0x10
    ctx->pc = 0x6fbb04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x6fbb08: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6FBB08u;
    {
        const bool branch_taken_0x6fbb08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FBB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBB08u;
        // 0x6fbb0c: 0xaf8452e4  sw          $a0, 0x52E4($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 21220), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbb08) {
            ctx->pc = 0x6FBB1Cu;
            goto label_6fbb1c;
        }
    }
    ctx->pc = 0x6FBB10u;
    // 0x6fbb10: 0x2c620010  sltiu       $v0, $v1, 0x10
    ctx->pc = 0x6fbb10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x6fbb14: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6FBB14u;
    {
        const bool branch_taken_0x6fbb14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FBB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBB14u;
        // 0x6fbb18: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbb14) {
            ctx->pc = 0x6FBB30u;
            goto label_6fbb30;
        }
    }
    ctx->pc = 0x6FBB1Cu;
label_6fbb1c:
    // 0x6fbb1c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6fbb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6fbb20: 0x8c422a50  lw          $v0, 0x2A50($v0)
    ctx->pc = 0x6fbb20u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912A50u));
    // 0x6fbb24: 0x2442001e  addiu       $v0, $v0, 0x1E
    ctx->pc = 0x6fbb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30));
    // 0x6fbb28: 0x44902a  slt         $s2, $v0, $a0
    ctx->pc = 0x6fbb28u;
    SET_GPR_U64(ctx, 18, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_6fbb2c:
    // 0x6fbb2c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6fbb2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6fbb30:
    // 0x6fbb30: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6fbb30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fbb34: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6fbb34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fbb38: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6fbb38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fbb3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6fbb3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fbb40: 0x3e00008  jr          $ra
    ctx->pc = 0x6FBB40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FBB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBB40u;
        // 0x6fbb44: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FBB40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FBB48u;
}
