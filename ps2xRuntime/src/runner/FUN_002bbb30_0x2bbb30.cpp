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

// Function: FUN_002bbb30
// Address: 0x2bbb30 - 0x2bbc90
void FUN_002bbb30_0x2bbb30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002bbb30_0x2bbb30");
#endif

    switch (ctx->pc) {
        case 0x2bbb6cu: goto label_2bbb6c;
        case 0x2bbb84u: goto label_2bbb84;
        case 0x2bbbd0u: goto label_2bbbd0;
        case 0x2bbc1cu: goto label_2bbc1c;
        case 0x2bbc38u: goto label_2bbc38;
        default: break;
    }

    ctx->pc = 0x2bbb30u;

    // 0x2bbb30: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2bbb30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2bbb34: 0x8f8203e0  lw          $v0, 0x3E0($gp)
    ctx->pc = 0x2bbb34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bbb38: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2bbb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2bbb3c: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x2bbb3cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2bbb40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2bbb40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2bbb44: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2bbb44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2bbb48: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2bbb48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bbb4c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2bbb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2bbb50: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2bbb50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2bbb54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2bbb54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2bbb58: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2bbb58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bbb5c: 0x24441590  addiu       $a0, $v0, 0x1590
    ctx->pc = 0x2bbb5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 5520));
    // 0x2bbb60: 0x24a54aa0  addiu       $a1, $a1, 0x4AA0
    ctx->pc = 0x2bbb60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19104));
    // 0x2bbb64: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2BBB64u;
    SET_GPR_U32(ctx, 31, 0x2BBB6Cu);
    ctx->pc = 0x2BBB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BBB64u;
    // 0x2bbb68: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2BBB64u, 0x2BBB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BBB6Cu;
label_2bbb6c:
    // 0x2bbb6c: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2BBB6Cu;
    {
        const bool branch_taken_0x2bbb6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BBB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBB6Cu;
        // 0x2bbb70: 0x8f8403e0  lw          $a0, 0x3E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bbb6c) {
            ctx->pc = 0x2BBC0Cu;
            goto label_2bbc0c;
        }
    }
    ctx->pc = 0x2BBB74u;
    // 0x2bbb74: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2bbb74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2bbb78: 0x24a54ab0  addiu       $a1, $a1, 0x4AB0
    ctx->pc = 0x2bbb78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19120));
    // 0x2bbb7c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2BBB7Cu;
    SET_GPR_U32(ctx, 31, 0x2BBB84u);
    ctx->pc = 0x2BBB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BBB7Cu;
    // 0x2bbb80: 0x24842b34  addiu       $a0, $a0, 0x2B34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11060));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2BBB7Cu, 0x2BBB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BBB84u;
label_2bbb84:
    // 0x2bbb84: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x2BBB84u;
    {
        const bool branch_taken_0x2bbb84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bbb84) {
            ctx->pc = 0x2BBB88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BBB84u;
            // 0x2bbb88: 0x8f8403e0  lw          $a0, 0x3E0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BBBC0u;
            goto label_2bbbc0;
        }
    }
    ctx->pc = 0x2BBB8Cu;
    // 0x2bbb8c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2bbb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2bbb90: 0x5642001e  bnel        $s2, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2BBB90u;
    {
        const bool branch_taken_0x2bbb90 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x2bbb90) {
            ctx->pc = 0x2BBB94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BBB90u;
            // 0x2bbb94: 0x8f8403e0  lw          $a0, 0x3E0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BBC0Cu;
            goto label_2bbc0c;
        }
    }
    ctx->pc = 0x2BBB98u;
    // 0x2bbb98: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2bbb98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2bbb9c: 0x5622001b  bnel        $s1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x2BBB9Cu;
    {
        const bool branch_taken_0x2bbb9c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2bbb9c) {
            ctx->pc = 0x2BBBA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BBB9Cu;
            // 0x2bbba0: 0x8f8403e0  lw          $a0, 0x3E0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BBC0Cu;
            goto label_2bbc0c;
        }
    }
    ctx->pc = 0x2BBBA4u;
    // 0x2bbba4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2bbba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2bbba8: 0x12020016  beq         $s0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2BBBA8u;
    {
        const bool branch_taken_0x2bbba8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BBBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBBA8u;
        // 0x2bbbac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bbba8) {
            ctx->pc = 0x2BBC04u;
            goto label_2bbc04;
        }
    }
    ctx->pc = 0x2BBBB0u;
    // 0x2bbbb0: 0x56020016  bnel        $s0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2BBBB0u;
    {
        const bool branch_taken_0x2bbbb0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2bbbb0) {
            ctx->pc = 0x2BBBB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BBBB0u;
            // 0x2bbbb4: 0x8f8403e0  lw          $a0, 0x3E0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BBC0Cu;
            goto label_2bbc0c;
        }
    }
    ctx->pc = 0x2BBBB8u;
    // 0x2bbbb8: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2BBBB8u;
    {
        const bool branch_taken_0x2bbbb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BBBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBBB8u;
        // 0x2bbbbc: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bbbb8) {
            ctx->pc = 0x2BBC08u;
            goto label_2bbc08;
        }
    }
    ctx->pc = 0x2BBBC0u;
label_2bbbc0:
    // 0x2bbbc0: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2bbbc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2bbbc4: 0x24a54ac0  addiu       $a1, $a1, 0x4AC0
    ctx->pc = 0x2bbbc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19136));
    // 0x2bbbc8: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2BBBC8u;
    SET_GPR_U32(ctx, 31, 0x2BBBD0u);
    ctx->pc = 0x2BBBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BBBC8u;
    // 0x2bbbcc: 0x24842b34  addiu       $a0, $a0, 0x2B34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11060));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2BBBC8u, 0x2BBBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BBBD0u;
label_2bbbd0:
    // 0x2bbbd0: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x2BBBD0u;
    {
        const bool branch_taken_0x2bbbd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2bbbd0) {
            ctx->pc = 0x2BBBD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BBBD0u;
            // 0x2bbbd4: 0x8f8403e0  lw          $a0, 0x3E0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BBC0Cu;
            goto label_2bbc0c;
        }
    }
    ctx->pc = 0x2BBBD8u;
    // 0x2bbbd8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2bbbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2bbbdc: 0x5642000b  bnel        $s2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2BBBDCu;
    {
        const bool branch_taken_0x2bbbdc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x2bbbdc) {
            ctx->pc = 0x2BBBE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BBBDCu;
            // 0x2bbbe0: 0x8f8403e0  lw          $a0, 0x3E0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BBC0Cu;
            goto label_2bbc0c;
        }
    }
    ctx->pc = 0x2BBBE4u;
    // 0x2bbbe4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2bbbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bbbe8: 0x56220008  bnel        $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2BBBE8u;
    {
        const bool branch_taken_0x2bbbe8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x2bbbe8) {
            ctx->pc = 0x2BBBECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BBBE8u;
            // 0x2bbbec: 0x8f8403e0  lw          $a0, 0x3E0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BBC0Cu;
            goto label_2bbc0c;
        }
    }
    ctx->pc = 0x2BBBF0u;
    // 0x2bbbf0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2bbbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2bbbf4: 0x52020004  beql        $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BBBF4u;
    {
        const bool branch_taken_0x2bbbf4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bbbf4) {
            ctx->pc = 0x2BBBF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BBBF4u;
            // 0x2bbbf8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BBC08u;
            goto label_2bbc08;
        }
    }
    ctx->pc = 0x2BBBFCu;
    // 0x2bbbfc: 0x56110003  bnel        $s0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BBBFCu;
    {
        const bool branch_taken_0x2bbbfc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        if (branch_taken_0x2bbbfc) {
            ctx->pc = 0x2BBC00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BBBFCu;
            // 0x2bbc00: 0x8f8403e0  lw          $a0, 0x3E0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BBC0Cu;
            goto label_2bbc0c;
        }
    }
    ctx->pc = 0x2BBC04u;
label_2bbc04:
    // 0x2bbc04: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x2bbc04u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2bbc08:
    // 0x2bbc08: 0x8f8403e0  lw          $a0, 0x3E0($gp)
    ctx->pc = 0x2bbc08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
label_2bbc0c:
    // 0x2bbc0c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2bbc0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2bbc10: 0x24a5db58  addiu       $a1, $a1, -0x24A8
    ctx->pc = 0x2bbc10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957912));
    // 0x2bbc14: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2BBC14u;
    SET_GPR_U32(ctx, 31, 0x2BBC1Cu);
    ctx->pc = 0x2BBC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BBC14u;
    // 0x2bbc18: 0x24841590  addiu       $a0, $a0, 0x1590 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2BBC14u, 0x2BBC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BBC1Cu;
label_2bbc1c:
    // 0x2bbc1c: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2BBC1Cu;
    {
        const bool branch_taken_0x2bbc1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BBC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBC1Cu;
        // 0x2bbc20: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bbc1c) {
            ctx->pc = 0x2BBC74u;
            goto label_2bbc74;
        }
    }
    ctx->pc = 0x2BBC24u;
    // 0x2bbc24: 0x8f8403e0  lw          $a0, 0x3E0($gp)
    ctx->pc = 0x2bbc24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bbc28: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2bbc28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2bbc2c: 0x24a54ac0  addiu       $a1, $a1, 0x4AC0
    ctx->pc = 0x2bbc2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19136));
    // 0x2bbc30: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x2BBC30u;
    SET_GPR_U32(ctx, 31, 0x2BBC38u);
    ctx->pc = 0x2BBC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BBC30u;
    // 0x2bbc34: 0x24842b34  addiu       $a0, $a0, 0x2B34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11060));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x2BBC30u, 0x2BBC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BBC38u;
label_2bbc38:
    // 0x2bbc38: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2BBC38u;
    {
        const bool branch_taken_0x2bbc38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BBC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBC38u;
        // 0x2bbc3c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bbc38) {
            ctx->pc = 0x2BBC74u;
            goto label_2bbc74;
        }
    }
    ctx->pc = 0x2BBC40u;
    // 0x2bbc40: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2bbc40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2bbc44: 0x1642000b  bne         $s2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2BBC44u;
    {
        const bool branch_taken_0x2bbc44 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x2BBC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBC44u;
        // 0x2bbc48: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bbc44) {
            ctx->pc = 0x2BBC74u;
            goto label_2bbc74;
        }
    }
    ctx->pc = 0x2BBC4Cu;
    // 0x2bbc4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2bbc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bbc50: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2BBC50u;
    {
        const bool branch_taken_0x2bbc50 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2BBC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBC50u;
        // 0x2bbc54: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bbc50) {
            ctx->pc = 0x2BBC74u;
            goto label_2bbc74;
        }
    }
    ctx->pc = 0x2BBC58u;
    // 0x2bbc58: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2bbc58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2bbc5c: 0x52020004  beql        $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BBC5Cu;
    {
        const bool branch_taken_0x2bbc5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2bbc5c) {
            ctx->pc = 0x2BBC60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BBC5Cu;
            // 0x2bbc60: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BBC70u;
            goto label_2bbc70;
        }
    }
    ctx->pc = 0x2BBC64u;
    // 0x2bbc64: 0x16110003  bne         $s0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BBC64u;
    {
        const bool branch_taken_0x2bbc64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x2BBC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBC64u;
        // 0x2bbc68: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bbc64) {
            ctx->pc = 0x2BBC74u;
            goto label_2bbc74;
        }
    }
    ctx->pc = 0x2BBC6Cu;
    // 0x2bbc6c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x2bbc6cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2bbc70:
    // 0x2bbc70: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x2bbc70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2bbc74:
    // 0x2bbc74: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2bbc74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2bbc78: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2bbc78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bbc7c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2bbc7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bbc80: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2bbc80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bbc84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2bbc84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bbc88: 0x3e00008  jr          $ra
    ctx->pc = 0x2BBC88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BBC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BBC88u;
        // 0x2bbc8c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BBC88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BBC90u;
}
