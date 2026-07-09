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

// Function: FUN_00438b80
// Address: 0x438b80 - 0x438d48
void FUN_00438b80_0x438b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00438b80_0x438b80");
#endif

    switch (ctx->pc) {
        case 0x438bb0u: goto label_438bb0;
        case 0x438bf8u: goto label_438bf8;
        case 0x438c18u: goto label_438c18;
        case 0x438c3cu: goto label_438c3c;
        case 0x438c58u: goto label_438c58;
        case 0x438c7cu: goto label_438c7c;
        case 0x438ca8u: goto label_438ca8;
        case 0x438cc8u: goto label_438cc8;
        case 0x438d10u: goto label_438d10;
        case 0x438d28u: goto label_438d28;
        default: break;
    }

    ctx->pc = 0x438b80u;

    // 0x438b80: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x438b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x438b84: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x438b84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x438b88: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x438b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x438b8c: 0x24a5b710  addiu       $a1, $a1, -0x48F0
    ctx->pc = 0x438b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948624));
    // 0x438b90: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x438b90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438b94: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x438b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x438b98: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x438b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x438b9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x438b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438ba0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x438ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x438ba4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x438ba4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x438ba8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438BA8u;
    SET_GPR_U32(ctx, 31, 0x438BB0u);
    ctx->pc = 0x438BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438BA8u;
    // 0x438bac: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438BA8u, 0x438BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438BB0u;
label_438bb0:
    // 0x438bb0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x438bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x438bb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x438bb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438bb8: 0x28620033  slti        $v0, $v1, 0x33
    ctx->pc = 0x438bb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x438bbc: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x438BBCu;
    {
        const bool branch_taken_0x438bbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x438BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438BBCu;
        // 0x438bc0: 0x28620031  slti        $v0, $v1, 0x31 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)49) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x438bbc) {
            ctx->pc = 0x438D28u;
            goto label_438d28;
        }
    }
    ctx->pc = 0x438BC4u;
    // 0x438bc4: 0x14400059  bnez        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x438BC4u;
    {
        const bool branch_taken_0x438bc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x438BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438BC4u;
        // 0x438bc8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438bc4) {
            ctx->pc = 0x438D2Cu;
            goto label_438d2c;
        }
    }
    ctx->pc = 0x438BCCu;
    // 0x438bcc: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x438bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x438bd0: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x438bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x438bd4: 0x27b00014  addiu       $s0, $sp, 0x14
    ctx->pc = 0x438bd4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x438bd8: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x438bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x438bdc: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x438bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x438be0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x438be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438be4: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x438be4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x438be8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x438be8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438bec: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x438becu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x438bf0: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x438BF0u;
    SET_GPR_U32(ctx, 31, 0x438BF8u);
    ctx->pc = 0x438BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438BF0u;
    // 0x438bf4: 0x27a60018  addiu       $a2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x438BF0u, 0x438BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438BF8u;
label_438bf8:
    // 0x438bf8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x438BF8u;
    {
        const bool branch_taken_0x438bf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x438BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438BF8u;
        // 0x438bfc: 0x8fa80018  lw          $t0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438bf8) {
            ctx->pc = 0x438C40u;
            goto label_438c40;
        }
    }
    ctx->pc = 0x438C00u;
    // 0x438c00: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x438c00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x438c04: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x438c04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x438c08: 0x24a5b738  addiu       $a1, $a1, -0x48C8
    ctx->pc = 0x438c08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948664));
    // 0x438c0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x438c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438c10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438C10u;
    SET_GPR_U32(ctx, 31, 0x438C18u);
    ctx->pc = 0x438C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438C10u;
    // 0x438c14: 0x27a6001c  addiu       $a2, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438C10u, 0x438C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438C18u;
label_438c18:
    // 0x438c18: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x438C18u;
    {
        const bool branch_taken_0x438c18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x438C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438C18u;
        // 0x438c1c: 0x8fa80018  lw          $t0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438c18) {
            ctx->pc = 0x438C40u;
            goto label_438c40;
        }
    }
    ctx->pc = 0x438C20u;
    // 0x438c20: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x438c20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x438c24: 0x8fa7001c  lw          $a3, 0x1C($sp)
    ctx->pc = 0x438c24u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x438c28: 0x24a5b770  addiu       $a1, $a1, -0x4890
    ctx->pc = 0x438c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948720));
    // 0x438c2c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x438c2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438c30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x438c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438c34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438C34u;
    SET_GPR_U32(ctx, 31, 0x438C3Cu);
    ctx->pc = 0x438C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438C34u;
    // 0x438c38: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438C34u, 0x438C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438C3Cu;
label_438c3c:
    // 0x438c3c: 0x8fa80018  lw          $t0, 0x18($sp)
    ctx->pc = 0x438c3cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_438c40:
    // 0x438c40: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x438c40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x438c44: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x438c44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438c48: 0x24a5b7b8  addiu       $a1, $a1, -0x4848
    ctx->pc = 0x438c48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948792));
    // 0x438c4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x438c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438c50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438C50u;
    SET_GPR_U32(ctx, 31, 0x438C58u);
    ctx->pc = 0x438C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438C50u;
    // 0x438c54: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438C50u, 0x438C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438C58u;
label_438c58:
    // 0x438c58: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x438c58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x438c5c: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x438c5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x438c60: 0x2452b820  addiu       $s2, $v0, -0x47E0
    ctx->pc = 0x438c60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948896));
    // 0x438c64: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x438c64u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x438c68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x438c68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438c6c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x438c6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438c70: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x438c70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438c74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438C74u;
    SET_GPR_U32(ctx, 31, 0x438C7Cu);
    ctx->pc = 0x438C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438C74u;
    // 0x438c78: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438C74u, 0x438C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438C7Cu;
label_438c7c:
    // 0x438c7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x438c7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438c80: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x438c80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x438c84: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x438c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x438c88: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x438C88u;
    {
        const bool branch_taken_0x438c88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x438C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438C88u;
        // 0x438c8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438c88) {
            ctx->pc = 0x438CACu;
            goto label_438cac;
        }
    }
    ctx->pc = 0x438C90u;
    // 0x438c90: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x438c90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438c94: 0xa7a20004  sh          $v0, 0x4($sp)
    ctx->pc = 0x438c94u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x438c98: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x438c98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438c9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x438c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438ca0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438CA0u;
    SET_GPR_U32(ctx, 31, 0x438CA8u);
    ctx->pc = 0x438CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438CA0u;
    // 0x438ca4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438CA0u, 0x438CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438CA8u;
label_438ca8:
    // 0x438ca8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x438ca8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_438cac:
    // 0x438cac: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x438CACu;
    {
        const bool branch_taken_0x438cac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x438CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438CACu;
        // 0x438cb0: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438cac) {
            ctx->pc = 0x438CCCu;
            goto label_438ccc;
        }
    }
    ctx->pc = 0x438CB4u;
    // 0x438cb4: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x438cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x438cb8: 0x24a5b840  addiu       $a1, $a1, -0x47C0
    ctx->pc = 0x438cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948928));
    // 0x438cbc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x438cbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438cc0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438CC0u;
    SET_GPR_U32(ctx, 31, 0x438CC8u);
    ctx->pc = 0x438CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438CC0u;
    // 0x438cc4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438CC0u, 0x438CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438CC8u;
label_438cc8:
    // 0x438cc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x438cc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_438ccc:
    // 0x438ccc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x438CCCu;
    {
        const bool branch_taken_0x438ccc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x438CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438CCCu;
        // 0x438cd0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438ccc) {
            ctx->pc = 0x438CF0u;
            goto label_438cf0;
        }
    }
    ctx->pc = 0x438CD4u;
    // 0x438cd4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x438cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x438cd8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x438CD8u;
    {
        const bool branch_taken_0x438cd8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x438CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438CD8u;
        // 0x438cdc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438cd8) {
            ctx->pc = 0x438CF0u;
            goto label_438cf0;
        }
    }
    ctx->pc = 0x438CE0u;
    // 0x438ce0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x438CE0u;
    {
        const bool branch_taken_0x438ce0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x438CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438CE0u;
        // 0x438ce4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438ce0) {
            ctx->pc = 0x438CF0u;
            goto label_438cf0;
        }
    }
    ctx->pc = 0x438CE8u;
    // 0x438ce8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x438CE8u;
    {
        const bool branch_taken_0x438ce8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x438CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438CE8u;
        // 0x438cec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438ce8) {
            ctx->pc = 0x438CF8u;
            goto label_438cf8;
        }
    }
    ctx->pc = 0x438CF0u;
label_438cf0:
    // 0x438cf0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x438cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x438cf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x438cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_438cf8:
    // 0x438cf8: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x438CF8u;
    {
        const bool branch_taken_0x438cf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x438CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438CF8u;
        // 0x438cfc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438cf8) {
            ctx->pc = 0x438D18u;
            goto label_438d18;
        }
    }
    ctx->pc = 0x438D00u;
    // 0x438d00: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x438D00u;
    {
        const bool branch_taken_0x438d00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x438D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438D00u;
        // 0x438d04: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438d00) {
            ctx->pc = 0x438D28u;
            goto label_438d28;
        }
    }
    ctx->pc = 0x438D08u;
    // 0x438d08: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x438D08u;
    SET_GPR_U32(ctx, 31, 0x438D10u);
    ctx->pc = 0x438D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438D08u;
    // 0x438d0c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x438D08u, 0x438D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438D10u;
label_438d10:
    // 0x438d10: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x438D10u;
    {
        const bool branch_taken_0x438d10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x438D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438D10u;
        // 0x438d14: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438d10) {
            ctx->pc = 0x438D28u;
            goto label_438d28;
        }
    }
    ctx->pc = 0x438D18u;
label_438d18:
    // 0x438d18: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x438D18u;
    {
        const bool branch_taken_0x438d18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x438D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438D18u;
        // 0x438d1c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438d18) {
            ctx->pc = 0x438D2Cu;
            goto label_438d2c;
        }
    }
    ctx->pc = 0x438D20u;
    // 0x438d20: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x438D20u;
    SET_GPR_U32(ctx, 31, 0x438D28u);
    ctx->pc = 0x438D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438D20u;
    // 0x438d24: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x438D20u, 0x438D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438D28u;
label_438d28:
    // 0x438d28: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x438d28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_438d2c:
    // 0x438d2c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x438d2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x438d30: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x438d30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x438d34: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x438d34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x438d38: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x438d38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x438d3c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x438d3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x438d40: 0x3e00008  jr          $ra
    ctx->pc = 0x438D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x438D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438D40u;
        // 0x438d44: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x438D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x438D48u;
}
