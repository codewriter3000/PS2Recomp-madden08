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

// Function: FUN_001ced28
// Address: 0x1ced28 - 0x1cedd0
void FUN_001ced28_0x1ced28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ced28_0x1ced28");
#endif

    switch (ctx->pc) {
        case 0x1ced5cu: goto label_1ced5c;
        case 0x1ced80u: goto label_1ced80;
        default: break;
    }

    ctx->pc = 0x1ced28u;

    // 0x1ced28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ced28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ced2c: 0x2c820013  sltiu       $v0, $a0, 0x13
    ctx->pc = 0x1ced2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x1ced30: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1ced30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1ced34: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ced34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ced38: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1ced38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1ced3c: 0x24100012  addiu       $s0, $zero, 0x12
    ctx->pc = 0x1ced3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1ced40: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1ced40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ced44: 0x82800b  movn        $s0, $a0, $v0
    ctx->pc = 0x1ced44u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
    // 0x1ced48: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ced48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ced4c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ced4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ced50: 0x24a54ca0  addiu       $a1, $a1, 0x4CA0
    ctx->pc = 0x1ced50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19616));
    // 0x1ced54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CED54u;
    SET_GPR_U32(ctx, 31, 0x1CED5Cu);
    ctx->pc = 0x1CED58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CED54u;
    // 0x1ced58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CED54u, 0x1CED5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CED5Cu;
label_1ced5c:
    // 0x1ced5c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1ced5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ced60: 0x14a00014  bnez        $a1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1CED60u;
    {
        const bool branch_taken_0x1ced60 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CED64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CED60u;
        // 0x1ced64: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ced60) {
            ctx->pc = 0x1CEDB4u;
            goto label_1cedb4;
        }
    }
    ctx->pc = 0x1CED68u;
    // 0x1ced68: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ced68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ced6c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1ced6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ced70: 0x24a54d00  addiu       $a1, $a1, 0x4D00
    ctx->pc = 0x1ced70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19712));
    // 0x1ced74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ced74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ced78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CED78u;
    SET_GPR_U32(ctx, 31, 0x1CED80u);
    ctx->pc = 0x1CED7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CED78u;
    // 0x1ced7c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CED78u, 0x1CED80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CED80u;
label_1ced80:
    // 0x1ced80: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1ced80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ced84: 0x54a0000c  bnel        $a1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1CED84u;
    {
        const bool branch_taken_0x1ced84 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ced84) {
            ctx->pc = 0x1CED88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CED84u;
            // 0x1ced88: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CEDB8u;
            goto label_1cedb8;
        }
    }
    ctx->pc = 0x1CED8Cu;
    // 0x1ced8c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1ced8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ced90: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1ced90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1ced94: 0x32042  srl         $a0, $v1, 1
    ctx->pc = 0x1ced94u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1ced98: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CED98u;
    {
        const bool branch_taken_0x1ced98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ced98) {
            ctx->pc = 0x1CED9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CED98u;
            // 0x1ced9c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CEDA0u;
            goto label_1ceda0;
        }
    }
    ctx->pc = 0x1CEDA0u;
label_1ceda0:
    // 0x1ceda0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1ceda0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1ceda4: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1ceda4u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1ceda8: 0x1012  mflo        $v0
    ctx->pc = 0x1ceda8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1cedac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1CEDACu;
    {
        const bool branch_taken_0x1cedac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEDACu;
        // 0x1cedb0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cedac) {
            ctx->pc = 0x1CEDB8u;
            goto label_1cedb8;
        }
    }
    ctx->pc = 0x1CEDB4u;
label_1cedb4:
    // 0x1cedb4: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x1cedb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_1cedb8:
    // 0x1cedb8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1cedb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cedbc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1cedbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cedc0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1cedc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cedc4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1cedc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cedc8: 0x3e00008  jr          $ra
    ctx->pc = 0x1CEDC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CEDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEDC8u;
        // 0x1cedcc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CEDC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CEDD0u;
}
