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

// Function: sub_0025CA70
// Address: 0x25ca70 - 0x25cb38
void sub_0025CA70_0x25ca70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025CA70_0x25ca70");
#endif

    switch (ctx->pc) {
        case 0x25cac4u: goto label_25cac4;
        case 0x25caecu: goto label_25caec;
        case 0x25cb00u: goto label_25cb00;
        case 0x25cb1cu: goto label_25cb1c;
        default: break;
    }

    ctx->pc = 0x25ca70u;

    // 0x25ca70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x25ca70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x25ca74: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x25ca74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x25ca78: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x25ca78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x25ca7c: 0x24427a38  addiu       $v0, $v0, 0x7A38
    ctx->pc = 0x25ca7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31288));
    // 0x25ca80: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x25ca80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x25ca84: 0x58080  sll         $s0, $a1, 2
    ctx->pc = 0x25ca84u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x25ca88: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25ca88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25ca8c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x25ca8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x25ca90: 0x8f83e8cc  lw          $v1, -0x1734($gp)
    ctx->pc = 0x25ca90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961356)));
    // 0x25ca94: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x25ca94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ca98: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25ca98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25ca9c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x25ca9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25caa0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x25caa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x25caa4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25caa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25caa8: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x25caa8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x25caac: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x25caacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cab0: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x25cab0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x25cab4: 0x24a54360  addiu       $a1, $a1, 0x4360
    ctx->pc = 0x25cab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17248));
    // 0x25cab8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25cab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cabc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25CABCu;
    SET_GPR_U32(ctx, 31, 0x25CAC4u);
    ctx->pc = 0x25CAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CABCu;
    // 0x25cac0: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25CABCu, 0x25CAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CAC4u;
label_25cac4:
    // 0x25cac4: 0x3c02534f  lui         $v0, 0x534F
    ctx->pc = 0x25cac4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21327 << 16));
    // 0x25cac8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x25cac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x25cacc: 0x34425050  ori         $v0, $v0, 0x5050
    ctx->pc = 0x25caccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20560);
    // 0x25cad0: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x25CAD0u;
    {
        const bool branch_taken_0x25cad0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x25CAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CAD0u;
        // 0x25cad4: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cad0) {
            ctx->pc = 0x25CB08u;
            goto label_25cb08;
        }
    }
    ctx->pc = 0x25CAD8u;
    // 0x25cad8: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x25cad8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25cadc: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x25cadcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x25cae0: 0x2610bd78  addiu       $s0, $s0, -0x4288
    ctx->pc = 0x25cae0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950264));
    // 0x25cae4: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x25CAE4u;
    SET_GPR_U32(ctx, 31, 0x25CAECu);
    ctx->pc = 0x25CAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CAE4u;
    // 0x25cae8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x25CAE4u, 0x25CAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CAECu;
label_25caec:
    // 0x25caec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25caecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25caf0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25caf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25caf4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25caf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25caf8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x25CAF8u;
    SET_GPR_U32(ctx, 31, 0x25CB00u);
    ctx->pc = 0x25CAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CAF8u;
    // 0x25cafc: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x25CAF8u, 0x25CB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CB00u;
label_25cb00:
    // 0x25cb00: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x25CB00u;
    {
        const bool branch_taken_0x25cb00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CB00u;
        // 0x25cb04: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cb00) {
            ctx->pc = 0x25CB20u;
            goto label_25cb20;
        }
    }
    ctx->pc = 0x25CB08u;
label_25cb08:
    // 0x25cb08: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x25cb08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25cb0c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25cb0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cb10: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25cb10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cb14: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x25CB14u;
    SET_GPR_U32(ctx, 31, 0x25CB1Cu);
    ctx->pc = 0x25CB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CB14u;
    // 0x25cb18: 0x24c6bcf8  addiu       $a2, $a2, -0x4308 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x25CB14u, 0x25CB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CB1Cu;
label_25cb1c:
    // 0x25cb1c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x25cb1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_25cb20:
    // 0x25cb20: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x25cb20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25cb24: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25cb24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25cb28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25cb28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25cb2c: 0x3e00008  jr          $ra
    ctx->pc = 0x25CB2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25CB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CB2Cu;
        // 0x25cb30: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CB2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25CB34u;
    // 0x25cb34: 0x0  nop
    ctx->pc = 0x25cb34u;
    // NOP
}
