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

// Function: FUN_005cabd8
// Address: 0x5cabd8 - 0x5cad20
void FUN_005cabd8_0x5cabd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005cabd8_0x5cabd8");
#endif

    switch (ctx->pc) {
        case 0x5cac0cu: goto label_5cac0c;
        case 0x5cac1cu: goto label_5cac1c;
        case 0x5cac2cu: goto label_5cac2c;
        case 0x5cac38u: goto label_5cac38;
        case 0x5cac40u: goto label_5cac40;
        case 0x5cac54u: goto label_5cac54;
        case 0x5cac6cu: goto label_5cac6c;
        case 0x5cac88u: goto label_5cac88;
        case 0x5caca0u: goto label_5caca0;
        case 0x5cacbcu: goto label_5cacbc;
        case 0x5cacd4u: goto label_5cacd4;
        default: break;
    }

    ctx->pc = 0x5cabd8u;

    // 0x5cabd8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5cabd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5cabdc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5cabdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5cabe0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5cabe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5cabe4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5cabe4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cabe8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5cabe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5cabec: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x5cabecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cabf0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5cabf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5cabf4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5cabf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5cabf8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5cabf8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cabfc: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5cabfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5cac00: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5cac00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5cac04: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CAC04u;
    SET_GPR_U32(ctx, 31, 0x5CAC0Cu);
    ctx->pc = 0x5CAC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAC04u;
    // 0x5cac08: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CAC04u, 0x5CAC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CAC0Cu;
label_5cac0c:
    // 0x5cac0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5cac0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cac10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cac10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cac14: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5CAC14u;
    SET_GPR_U32(ctx, 31, 0x5CAC1Cu);
    ctx->pc = 0x5CAC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAC14u;
    // 0x5cac18: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5CAC14u, 0x5CAC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CAC1Cu;
label_5cac1c:
    // 0x5cac1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5cac1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cac20: 0x3225ffff  andi        $a1, $s1, 0xFFFF
    ctx->pc = 0x5cac20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x5cac24: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5CAC24u;
    SET_GPR_U32(ctx, 31, 0x5CAC2Cu);
    ctx->pc = 0x5CAC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAC24u;
    // 0x5cac28: 0x305400ff  andi        $s4, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5CAC24u, 0x5CAC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CAC2Cu;
label_5cac2c:
    // 0x5cac2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5cac2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cac30: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5CAC30u;
    SET_GPR_U32(ctx, 31, 0x5CAC38u);
    ctx->pc = 0x5CAC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAC30u;
    // 0x5cac34: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5CAC30u, 0x5CAC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CAC38u;
label_5cac38:
    // 0x5cac38: 0x295102b  sltu        $v0, $s4, $s5
    ctx->pc = 0x5cac38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x5cac3c: 0x0  nop
    ctx->pc = 0x5cac3cu;
    // NOP
label_5cac40:
    // 0x5cac40: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5CAC40u;
    {
        const bool branch_taken_0x5cac40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CAC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CAC40u;
        // 0x5cac44: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cac40) {
            ctx->pc = 0x5CAC7Cu;
            goto label_5cac7c;
        }
    }
    ctx->pc = 0x5CAC48u;
    // 0x5cac48: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5cac48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cac4c: 0xc172912  jal         func_5CA448
    ctx->pc = 0x5CAC4Cu;
    SET_GPR_U32(ctx, 31, 0x5CAC54u);
    ctx->pc = 0x5CAC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAC4Cu;
    // 0x5cac50: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA448u, 0x5CAC4Cu, 0x5CAC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CAC54u;
label_5cac54:
    // 0x5cac54: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5CAC54u;
    {
        const bool branch_taken_0x5cac54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CAC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CAC54u;
        // 0x5cac58: 0x8f82996c  lw          $v0, -0x6694($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cac54) {
            ctx->pc = 0x5CACC4u;
            goto label_5cacc4;
        }
    }
    ctx->pc = 0x5CAC5Cu;
    // 0x5cac5c: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x5cac5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5cac60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cac60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cac64: 0xc172912  jal         func_5CA448
    ctx->pc = 0x5CAC64u;
    SET_GPR_U32(ctx, 31, 0x5CAC6Cu);
    ctx->pc = 0x5CAC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAC64u;
    // 0x5cac68: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA448u, 0x5CAC64u, 0x5CAC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CAC6Cu;
label_5cac6c:
    // 0x5cac6c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x5CAC6Cu;
    {
        const bool branch_taken_0x5cac6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CAC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CAC6Cu;
        // 0x5cac70: 0x8f82996c  lw          $v0, -0x6694($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cac6c) {
            ctx->pc = 0x5CACE0u;
            goto label_5cace0;
        }
    }
    ctx->pc = 0x5CAC74u;
    // 0x5cac74: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5CAC74u;
    {
        const bool branch_taken_0x5cac74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CAC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CAC74u;
        // 0x5cac78: 0xac5202d4  sw          $s2, 0x2D4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 724), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cac74) {
            ctx->pc = 0x5CAC94u;
            goto label_5cac94;
        }
    }
    ctx->pc = 0x5CAC7Cu;
label_5cac7c:
    // 0x5cac7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cac7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cac80: 0xc172912  jal         func_5CA448
    ctx->pc = 0x5CAC80u;
    SET_GPR_U32(ctx, 31, 0x5CAC88u);
    ctx->pc = 0x5CAC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAC80u;
    // 0x5cac84: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA448u, 0x5CAC80u, 0x5CAC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CAC88u;
label_5cac88:
    // 0x5cac88: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5CAC88u;
    {
        const bool branch_taken_0x5cac88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CAC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CAC88u;
        // 0x5cac8c: 0x8f82996c  lw          $v0, -0x6694($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cac88) {
            ctx->pc = 0x5CACACu;
            goto label_5cacac;
        }
    }
    ctx->pc = 0x5CAC90u;
    // 0x5cac90: 0xac5202d4  sw          $s2, 0x2D4($v0)
    ctx->pc = 0x5cac90u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 724), GPR_U32(ctx, 18));
label_5cac94:
    // 0x5cac94: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x5cac94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5cac98: 0xc172db2  jal         func_5CB6C8
    ctx->pc = 0x5CAC98u;
    SET_GPR_U32(ctx, 31, 0x5CACA0u);
    ctx->pc = 0x5CAC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CAC98u;
    // 0x5cac9c: 0xac4302d0  sw          $v1, 0x2D0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 720), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CB6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB6C8u, 0x5CAC98u, 0x5CACA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CACA0u;
label_5caca0:
    // 0x5caca0: 0x8f82996c  lw          $v0, -0x6694($gp)
    ctx->pc = 0x5caca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5caca4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x5CACA4u;
    {
        const bool branch_taken_0x5caca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CACA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CACA4u;
        // 0x5caca8: 0xac4002d8  sw          $zero, 0x2D8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 728), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5caca4) {
            ctx->pc = 0x5CACFCu;
            goto label_5cacfc;
        }
    }
    ctx->pc = 0x5CACACu;
label_5cacac:
    // 0x5cacac: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x5cacacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5cacb0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5cacb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cacb4: 0xc172912  jal         func_5CA448
    ctx->pc = 0x5CACB4u;
    SET_GPR_U32(ctx, 31, 0x5CACBCu);
    ctx->pc = 0x5CACB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CACB4u;
    // 0x5cacb8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA448u, 0x5CACB4u, 0x5CACBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CACBCu;
label_5cacbc:
    // 0x5cacbc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5CACBCu;
    {
        const bool branch_taken_0x5cacbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CACC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CACBCu;
        // 0x5cacc0: 0x8f82996c  lw          $v0, -0x6694($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cacbc) {
            ctx->pc = 0x5CACE0u;
            goto label_5cace0;
        }
    }
    ctx->pc = 0x5CACC4u;
label_5cacc4:
    // 0x5cacc4: 0xac5202d4  sw          $s2, 0x2D4($v0)
    ctx->pc = 0x5cacc4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 724), GPR_U32(ctx, 18));
    // 0x5cacc8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x5cacc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5caccc: 0xc172dcc  jal         func_5CB730
    ctx->pc = 0x5CACCCu;
    SET_GPR_U32(ctx, 31, 0x5CACD4u);
    ctx->pc = 0x5CACD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CACCCu;
    // 0x5cacd0: 0xac4302d0  sw          $v1, 0x2D0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 720), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CB730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB730u, 0x5CACCCu, 0x5CACD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CACD4u;
label_5cacd4:
    // 0x5cacd4: 0x8f82996c  lw          $v0, -0x6694($gp)
    ctx->pc = 0x5cacd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cacd8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5CACD8u;
    {
        const bool branch_taken_0x5cacd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CACDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CACD8u;
        // 0x5cacdc: 0xac5302d8  sw          $s3, 0x2D8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 728), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cacd8) {
            ctx->pc = 0x5CACFCu;
            goto label_5cacfc;
        }
    }
    ctx->pc = 0x5CACE0u;
label_5cace0:
    // 0x5cace0: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x5cace0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x5cace4: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x5cace4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5cace8: 0x2e430005  sltiu       $v1, $s2, 0x5
    ctx->pc = 0x5cace8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5cacec: 0x1460ffd4  bnez        $v1, . + 4 + (-0x2C << 2)
    ctx->pc = 0x5CACECu;
    {
        const bool branch_taken_0x5cacec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CACF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CACECu;
        // 0x5cacf0: 0x295102b  sltu        $v0, $s4, $s5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cacec) {
            ctx->pc = 0x5CAC40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5cac40;
        }
    }
    ctx->pc = 0x5CACF4u;
    // 0x5cacf4: 0x8f82996c  lw          $v0, -0x6694($gp)
    ctx->pc = 0x5cacf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cacf8: 0xa04002e4  sb          $zero, 0x2E4($v0)
    ctx->pc = 0x5cacf8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 740), (uint8_t)GPR_U32(ctx, 0));
label_5cacfc:
    // 0x5cacfc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5cacfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5cad00: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5cad00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5cad04: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5cad04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5cad08: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5cad08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5cad0c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5cad0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5cad10: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5cad10u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5cad14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5cad14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5cad18: 0x3e00008  jr          $ra
    ctx->pc = 0x5CAD18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CAD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CAD18u;
        // 0x5cad1c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CAD18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CAD20u;
}
