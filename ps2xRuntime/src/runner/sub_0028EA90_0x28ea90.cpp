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

// Function: sub_0028EA90
// Address: 0x28ea90 - 0x28eb98
void sub_0028EA90_0x28ea90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028EA90_0x28ea90");
#endif

    switch (ctx->pc) {
        case 0x28eaa4u: goto label_28eaa4;
        case 0x28eb08u: goto label_28eb08;
        case 0x28eb50u: goto label_28eb50;
        case 0x28eb60u: goto label_28eb60;
        case 0x28eb74u: goto label_28eb74;
        default: break;
    }

    ctx->pc = 0x28ea90u;

    // 0x28ea90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x28ea90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28ea94: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x28ea94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x28ea98: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28ea98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28ea9c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x28EA9Cu;
    SET_GPR_U32(ctx, 31, 0x28EAA4u);
    ctx->pc = 0x28EAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28EA9Cu;
    // 0x28eaa0: 0x3090ffff  andi        $s0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x28EA9Cu, 0x28EAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28EAA4u;
label_28eaa4:
    // 0x28eaa4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x28eaa4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28eaa8: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x28eaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x28eaac: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x28eaacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x28eab0: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x28EAB0u;
    {
        const bool branch_taken_0x28eab0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28EAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EAB0u;
        // 0x28eab4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28eab0) {
            ctx->pc = 0x28EAE4u;
            goto label_28eae4;
        }
    }
    ctx->pc = 0x28EAB8u;
    // 0x28eab8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x28eab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x28eabc: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x28EABCu;
    {
        const bool branch_taken_0x28eabc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28EAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EABCu;
        // 0x28eac0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28eabc) {
            ctx->pc = 0x28EAE4u;
            goto label_28eae4;
        }
    }
    ctx->pc = 0x28EAC4u;
    // 0x28eac4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x28EAC4u;
    {
        const bool branch_taken_0x28eac4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28EAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EAC4u;
        // 0x28eac8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28eac4) {
            ctx->pc = 0x28EAE4u;
            goto label_28eae4;
        }
    }
    ctx->pc = 0x28EACCu;
    // 0x28eacc: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28EACCu;
    {
        const bool branch_taken_0x28eacc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28EAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EACCu;
        // 0x28ead0: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28eacc) {
            ctx->pc = 0x28EAE4u;
            goto label_28eae4;
        }
    }
    ctx->pc = 0x28EAD4u;
    // 0x28ead4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28EAD4u;
    {
        const bool branch_taken_0x28ead4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28EAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EAD4u;
        // 0x28ead8: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ead4) {
            ctx->pc = 0x28EAE4u;
            goto label_28eae4;
        }
    }
    ctx->pc = 0x28EADCu;
    // 0x28eadc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28EADCu;
    {
        const bool branch_taken_0x28eadc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28EAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EADCu;
        // 0x28eae0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28eadc) {
            ctx->pc = 0x28EAECu;
            goto label_28eaec;
        }
    }
    ctx->pc = 0x28EAE4u;
label_28eae4:
    // 0x28eae4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x28eae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28eae8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28eae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_28eaec:
    // 0x28eaec: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x28EAECu;
    {
        const bool branch_taken_0x28eaec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x28EAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EAECu;
        // 0x28eaf0: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28eaec) {
            ctx->pc = 0x28EB10u;
            goto label_28eb10;
        }
    }
    ctx->pc = 0x28EAF4u;
    // 0x28eaf4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28eaf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28eaf8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28eaf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28eafc: 0x24a56530  addiu       $a1, $a1, 0x6530
    ctx->pc = 0x28eafcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25904));
    // 0x28eb00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28EB00u;
    SET_GPR_U32(ctx, 31, 0x28EB08u);
    ctx->pc = 0x28EB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28EB00u;
    // 0x28eb04: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28EB00u, 0x28EB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28EB08u;
label_28eb08:
    // 0x28eb08: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x28EB08u;
    {
        const bool branch_taken_0x28eb08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28EB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EB08u;
        // 0x28eb0c: 0x9783f8c0  lhu         $v1, -0x740($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965440)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28eb08) {
            ctx->pc = 0x28EB18u;
            goto label_28eb18;
        }
    }
    ctx->pc = 0x28EB10u;
label_28eb10:
    // 0x28eb10: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x28eb10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x28eb14: 0x9783f8c0  lhu         $v1, -0x740($gp)
    ctx->pc = 0x28eb14u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965440)));
label_28eb18:
    // 0x28eb18: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x28eb18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x28eb1c: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x28EB1Cu;
    {
        const bool branch_taken_0x28eb1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28EB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EB1Cu;
        // 0x28eb20: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28eb1c) {
            ctx->pc = 0x28EB58u;
            goto label_28eb58;
        }
    }
    ctx->pc = 0x28EB24u;
    // 0x28eb24: 0x38620096  xori        $v0, $v1, 0x96
    ctx->pc = 0x28eb24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)150);
    // 0x28eb28: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x28EB28u;
    {
        const bool branch_taken_0x28eb28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28EB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EB28u;
        // 0x28eb2c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28eb28) {
            ctx->pc = 0x28EB40u;
            goto label_28eb40;
        }
    }
    ctx->pc = 0x28EB30u;
    // 0x28eb30: 0x386200af  xori        $v0, $v1, 0xAF
    ctx->pc = 0x28eb30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)175);
    // 0x28eb34: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x28eb34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x28eb38: 0x1444000f  bne         $v0, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x28EB38u;
    {
        const bool branch_taken_0x28eb38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x28EB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EB38u;
        // 0x28eb3c: 0x8f84f8c4  lw          $a0, -0x73C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965444)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28eb38) {
            ctx->pc = 0x28EB78u;
            goto label_28eb78;
        }
    }
    ctx->pc = 0x28EB40u;
label_28eb40:
    // 0x28eb40: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x28eb40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x28eb44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x28eb44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28eb48: 0xc0a3a9a  jal         func_28EA68
    ctx->pc = 0x28EB48u;
    SET_GPR_U32(ctx, 31, 0x28EB50u);
    ctx->pc = 0x28EB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28EB48u;
    // 0x28eb4c: 0xa782f8c2  sh          $v0, -0x73E($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965442), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28EA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EA68u, 0x28EB48u, 0x28EB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28EB50u;
label_28eb50:
    // 0x28eb50: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x28EB50u;
    {
        const bool branch_taken_0x28eb50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28EB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EB50u;
        // 0x28eb54: 0xaf82f8c4  sw          $v0, -0x73C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294965444), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28eb50) {
            ctx->pc = 0x28EB68u;
            goto label_28eb68;
        }
    }
    ctx->pc = 0x28EB58u;
label_28eb58:
    // 0x28eb58: 0xc0a3a9a  jal         func_28EA68
    ctx->pc = 0x28EB58u;
    SET_GPR_U32(ctx, 31, 0x28EB60u);
    ctx->pc = 0x28EB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28EB58u;
    // 0x28eb5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28EA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28EA68u, 0x28EB58u, 0x28EB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28EB60u;
label_28eb60:
    // 0x28eb60: 0xaf82f8c4  sw          $v0, -0x73C($gp)
    ctx->pc = 0x28eb60u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965444), GPR_U32(ctx, 2));
    // 0x28eb64: 0xa790f8c2  sh          $s0, -0x73E($gp)
    ctx->pc = 0x28eb64u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965442), (uint16_t)GPR_U32(ctx, 16));
label_28eb68:
    // 0x28eb68: 0x8f84f8bc  lw          $a0, -0x744($gp)
    ctx->pc = 0x28eb68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965436)));
    // 0x28eb6c: 0xc0a3d76  jal         func_28F5D8
    ctx->pc = 0x28EB6Cu;
    SET_GPR_U32(ctx, 31, 0x28EB74u);
    ctx->pc = 0x28EB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28EB6Cu;
    // 0x28eb70: 0x9785f8c0  lhu         $a1, -0x740($gp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965440)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F5D8u, 0x28EB6Cu, 0x28EB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28EB74u;
label_28eb74:
    // 0x28eb74: 0x8f84f8c4  lw          $a0, -0x73C($gp)
    ctx->pc = 0x28eb74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965444)));
label_28eb78:
    // 0x28eb78: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x28eb78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28eb7c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x28eb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28eb80: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x28eb80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28eb84: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28eb84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28eb88: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x28eb88u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x28eb8c: 0x3e00008  jr          $ra
    ctx->pc = 0x28EB8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28EB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EB8Cu;
        // 0x28eb90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28EB8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28EB94u;
    // 0x28eb94: 0x0  nop
    ctx->pc = 0x28eb94u;
    // NOP
}
