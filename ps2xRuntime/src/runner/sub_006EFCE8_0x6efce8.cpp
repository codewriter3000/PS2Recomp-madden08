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

// Function: sub_006EFCE8
// Address: 0x6efce8 - 0x6efdd8
void sub_006EFCE8_0x6efce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EFCE8_0x6efce8");
#endif

    switch (ctx->pc) {
        case 0x6efd1cu: goto label_6efd1c;
        case 0x6efd28u: goto label_6efd28;
        case 0x6efd30u: goto label_6efd30;
        case 0x6efd44u: goto label_6efd44;
        case 0x6efd58u: goto label_6efd58;
        case 0x6efd78u: goto label_6efd78;
        case 0x6efda0u: goto label_6efda0;
        case 0x6efdb8u: goto label_6efdb8;
        default: break;
    }

    ctx->pc = 0x6efce8u;

    // 0x6efce8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6efce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6efcec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6efcecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6efcf0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6efcf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6efcf4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6efcf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efcf8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6efcf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6efcfc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x6efcfcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efd00: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6efd00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efd04: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6efd04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6efd08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6efd08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efd0c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x6efd0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6efd10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6efd10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6efd14: 0xc1bbf1e  jal         func_6EFC78
    ctx->pc = 0x6EFD14u;
    SET_GPR_U32(ctx, 31, 0x6EFD1Cu);
    ctx->pc = 0x6EFD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFD14u;
    // 0x6efd18: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EFC78u, 0x6EFD14u, 0x6EFD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFD1Cu;
label_6efd1c:
    // 0x6efd1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6efd1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efd20: 0xc1bbf1e  jal         func_6EFC78
    ctx->pc = 0x6EFD20u;
    SET_GPR_U32(ctx, 31, 0x6EFD28u);
    ctx->pc = 0x6EFD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFD20u;
    // 0x6efd24: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EFC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EFC78u, 0x6EFD20u, 0x6EFD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFD28u;
label_6efd28:
    // 0x6efd28: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x6EFD28u;
    SET_GPR_U32(ctx, 31, 0x6EFD30u);
    ctx->pc = 0x6EFD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFD28u;
    // 0x6efd2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6EFD28u, 0x6EFD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFD30u;
label_6efd30:
    // 0x6efd30: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6EFD30u;
    {
        const bool branch_taken_0x6efd30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EFD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EFD30u;
        // 0x6efd34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6efd30) {
            ctx->pc = 0x6EFD5Cu;
            goto label_6efd5c;
        }
    }
    ctx->pc = 0x6EFD38u;
    // 0x6efd38: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6efd38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6efd3c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6EFD3Cu;
    SET_GPR_U32(ctx, 31, 0x6EFD44u);
    ctx->pc = 0x6EFD40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFD3Cu;
    // 0x6efd40: 0x24a59e80  addiu       $a1, $a1, -0x6180 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6EFD3Cu, 0x6EFD44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFD44u;
label_6efd44:
    // 0x6efd44: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6EFD44u;
    {
        const bool branch_taken_0x6efd44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EFD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EFD44u;
        // 0x6efd48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6efd44) {
            ctx->pc = 0x6EFD5Cu;
            goto label_6efd5c;
        }
    }
    ctx->pc = 0x6EFD4Cu;
    // 0x6efd4c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6efd4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6efd50: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6EFD50u;
    SET_GPR_U32(ctx, 31, 0x6EFD58u);
    ctx->pc = 0x6EFD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFD50u;
    // 0x6efd54: 0x24a50138  addiu       $a1, $a1, 0x138 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6EFD50u, 0x6EFD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFD58u;
label_6efd58:
    // 0x6efd58: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x6efd58u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6efd5c:
    // 0x6efd5c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6efd5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efd60: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6EFD60u;
    {
        const bool branch_taken_0x6efd60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EFD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EFD60u;
        // 0x6efd64: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6efd60) {
            ctx->pc = 0x6EFD7Cu;
            goto label_6efd7c;
        }
    }
    ctx->pc = 0x6EFD68u;
    // 0x6efd68: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6efd68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6efd6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6efd6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efd70: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6EFD70u;
    SET_GPR_U32(ctx, 31, 0x6EFD78u);
    ctx->pc = 0x6EFD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFD70u;
    // 0x6efd74: 0x24a5f810  addiu       $a1, $a1, -0x7F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6EFD70u, 0x6EFD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFD78u;
label_6efd78:
    // 0x6efd78: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x6efd78u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6efd7c:
    // 0x6efd7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6efd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6efd80: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6EFD80u;
    {
        const bool branch_taken_0x6efd80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6EFD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EFD80u;
        // 0x6efd84: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6efd80) {
            ctx->pc = 0x6EFDA8u;
            goto label_6efda8;
        }
    }
    ctx->pc = 0x6EFD88u;
    // 0x6efd88: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6efd88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6efd8c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6efd8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efd90: 0x24a59e88  addiu       $a1, $a1, -0x6178
    ctx->pc = 0x6efd90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942344));
    // 0x6efd94: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6efd94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efd98: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6EFD98u;
    SET_GPR_U32(ctx, 31, 0x6EFDA0u);
    ctx->pc = 0x6EFD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFD98u;
    // 0x6efd9c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6EFD98u, 0x6EFDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFDA0u;
label_6efda0:
    // 0x6efda0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6EFDA0u;
    {
        const bool branch_taken_0x6efda0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EFDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EFDA0u;
        // 0x6efda4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6efda0) {
            ctx->pc = 0x6EFDBCu;
            goto label_6efdbc;
        }
    }
    ctx->pc = 0x6EFDA8u;
label_6efda8:
    // 0x6efda8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6efda8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6efdac: 0x24a59e90  addiu       $a1, $a1, -0x6170
    ctx->pc = 0x6efdacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942352));
    // 0x6efdb0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6EFDB0u;
    SET_GPR_U32(ctx, 31, 0x6EFDB8u);
    ctx->pc = 0x6EFDB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFDB0u;
    // 0x6efdb4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6EFDB0u, 0x6EFDB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFDB8u;
label_6efdb8:
    // 0x6efdb8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6efdb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6efdbc:
    // 0x6efdbc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6efdbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6efdc0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6efdc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6efdc4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6efdc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6efdc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6efdc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6efdcc: 0x3e00008  jr          $ra
    ctx->pc = 0x6EFDCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EFDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EFDCCu;
        // 0x6efdd0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EFDCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EFDD4u;
    // 0x6efdd4: 0x0  nop
    ctx->pc = 0x6efdd4u;
    // NOP
}
