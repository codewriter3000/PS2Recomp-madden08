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

// Function: sub_0066AB18
// Address: 0x66ab18 - 0x66abe8
void sub_0066AB18_0x66ab18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066AB18_0x66ab18");
#endif

    switch (ctx->pc) {
        case 0x66ab60u: goto label_66ab60;
        case 0x66ab90u: goto label_66ab90;
        case 0x66abc4u: goto label_66abc4;
        default: break;
    }

    ctx->pc = 0x66ab18u;

    // 0x66ab18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x66ab18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x66ab1c: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x66ab1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x66ab20: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x66ab20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x66ab24: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x66ab24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x66ab28: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x66ab28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x66ab2c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x66ab2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ab30: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x66ab30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x66ab34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x66ab34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ab38: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x66ab38u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x66ab3c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66ab3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66ab40: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x66ab40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x66ab44: 0x24a543d8  addiu       $a1, $a1, 0x43D8
    ctx->pc = 0x66ab44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17368));
    // 0x66ab48: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x66ab48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x66ab4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66ab4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ab50: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x66ab50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x66ab54: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x66ab54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ab58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66AB58u;
    SET_GPR_U32(ctx, 31, 0x66AB60u);
    ctx->pc = 0x66AB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66AB58u;
    // 0x66ab5c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66AB58u, 0x66AB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66AB60u;
label_66ab60:
    // 0x66ab60: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66ab60u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ab64: 0x54600019  bnel        $v1, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x66AB64u;
    {
        const bool branch_taken_0x66ab64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x66ab64) {
            ctx->pc = 0x66AB68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66AB64u;
            // 0x66ab68: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66ABCCu;
            goto label_66abcc;
        }
    }
    ctx->pc = 0x66AB6Cu;
    // 0x66ab6c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x66ab6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66ab70: 0x2c4203e1  sltiu       $v0, $v0, 0x3E1
    ctx->pc = 0x66ab70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)993) ? 1 : 0);
    // 0x66ab74: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x66AB74u;
    {
        const bool branch_taken_0x66ab74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66AB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66AB74u;
        // 0x66ab78: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66ab74) {
            ctx->pc = 0x66ABC8u;
            goto label_66abc8;
        }
    }
    ctx->pc = 0x66AB7Cu;
    // 0x66ab7c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x66ab7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ab80: 0x24a54410  addiu       $a1, $a1, 0x4410
    ctx->pc = 0x66ab80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17424));
    // 0x66ab84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66ab84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ab88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66AB88u;
    SET_GPR_U32(ctx, 31, 0x66AB90u);
    ctx->pc = 0x66AB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66AB88u;
    // 0x66ab8c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66AB88u, 0x66AB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66AB90u;
label_66ab90:
    // 0x66ab90: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66ab90u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ab94: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x66AB94u;
    {
        const bool branch_taken_0x66ab94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x66AB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66AB94u;
        // 0x66ab98: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66ab94) {
            ctx->pc = 0x66ABCCu;
            goto label_66abcc;
        }
    }
    ctx->pc = 0x66AB9Cu;
    // 0x66ab9c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x66ab9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x66aba0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x66ABA0u;
    {
        const bool branch_taken_0x66aba0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x66ABA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66ABA0u;
        // 0x66aba4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66aba0) {
            ctx->pc = 0x66ABD0u;
            goto label_66abd0;
        }
    }
    ctx->pc = 0x66ABA8u;
    // 0x66aba8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x66aba8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x66abac: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x66abacu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66abb0: 0x24a54448  addiu       $a1, $a1, 0x4448
    ctx->pc = 0x66abb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17480));
    // 0x66abb4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x66abb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66abb8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x66abb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66abbc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66ABBCu;
    SET_GPR_U32(ctx, 31, 0x66ABC4u);
    ctx->pc = 0x66ABC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66ABBCu;
    // 0x66abc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66ABBCu, 0x66ABC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66ABC4u;
label_66abc4:
    // 0x66abc4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66abc4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_66abc8:
    // 0x66abc8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x66abc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_66abcc:
    // 0x66abcc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x66abccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_66abd0:
    // 0x66abd0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x66abd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66abd4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x66abd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66abd8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x66abd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66abdc: 0x3e00008  jr          $ra
    ctx->pc = 0x66ABDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66ABE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66ABDCu;
        // 0x66abe0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66ABDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66ABE4u;
    // 0x66abe4: 0x0  nop
    ctx->pc = 0x66abe4u;
    // NOP
}
