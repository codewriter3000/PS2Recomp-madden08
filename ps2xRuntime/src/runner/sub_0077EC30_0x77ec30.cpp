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

// Function: sub_0077EC30
// Address: 0x77ec30 - 0x77ed98
void sub_0077EC30_0x77ec30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077EC30_0x77ec30");
#endif

    switch (ctx->pc) {
        case 0x77ec74u: goto label_77ec74;
        case 0x77ec80u: goto label_77ec80;
        case 0x77ec88u: goto label_77ec88;
        case 0x77ec90u: goto label_77ec90;
        case 0x77ecb0u: goto label_77ecb0;
        case 0x77ecccu: goto label_77eccc;
        case 0x77ece4u: goto label_77ece4;
        case 0x77ed00u: goto label_77ed00;
        case 0x77ed14u: goto label_77ed14;
        case 0x77ed40u: goto label_77ed40;
        case 0x77ed60u: goto label_77ed60;
        case 0x77ed6cu: goto label_77ed6c;
        default: break;
    }

    ctx->pc = 0x77ec30u;

    // 0x77ec30: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x77ec30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x77ec34: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x77ec34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77ec38: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x77ec38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x77ec3c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x77ec3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x77ec40: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x77ec40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ec44: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x77ec44u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ec48: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x77ec48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x77ec4c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x77ec4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x77ec50: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x77ec50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x77ec54: 0x24050312  addiu       $a1, $zero, 0x312
    ctx->pc = 0x77ec54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 786));
    // 0x77ec58: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x77ec58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x77ec5c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x77ec5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ec60: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x77ec60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x77ec64: 0x3c150091  lui         $s5, 0x91
    ctx->pc = 0x77ec64u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
    // 0x77ec68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77ec68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77ec6c: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x77EC6Cu;
    SET_GPR_U32(ctx, 31, 0x77EC74u);
    ctx->pc = 0x77EC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77EC6Cu;
    // 0x77ec70: 0x3c140091  lui         $s4, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x77EC6Cu, 0x77EC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77EC74u;
label_77ec74:
    // 0x77ec74: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x77ec74u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ec78: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x77EC78u;
    SET_GPR_U32(ctx, 31, 0x77EC80u);
    ctx->pc = 0x77EC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77EC78u;
    // 0x77ec7c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x77EC78u, 0x77EC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77EC80u;
label_77ec80:
    // 0x77ec80: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x77ec80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ec84: 0x0  nop
    ctx->pc = 0x77ec84u;
    // NOP
label_77ec88:
    // 0x77ec88: 0xc1f88f4  jal         func_7E23D0
    ctx->pc = 0x77EC88u;
    SET_GPR_U32(ctx, 31, 0x77EC90u);
    ctx->pc = 0x77EC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77EC88u;
    // 0x77ec8c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E23D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E23D0u, 0x77EC88u, 0x77EC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77EC90u;
label_77ec90:
    // 0x77ec90: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x77ec90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x77ec94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x77ec94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77ec98: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x77ec98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ec9c: 0x26a6adc0  addiu       $a2, $s5, -0x5240
    ctx->pc = 0x77ec9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 4294946240));
    // 0x77eca0: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x77eca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x77eca4: 0x2687add0  addiu       $a3, $s4, -0x5230
    ctx->pc = 0x77eca4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 4294946256));
    // 0x77eca8: 0xc1fd5b8  jal         func_7F56E0
    ctx->pc = 0x77ECA8u;
    SET_GPR_U32(ctx, 31, 0x77ECB0u);
    ctx->pc = 0x77ECACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77ECA8u;
    // 0x77ecac: 0x38080  sll         $s0, $v1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F56E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F56E0u, 0x77ECA8u, 0x77ECB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77ECB0u;
label_77ecb0:
    // 0x77ecb0: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x77ecb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x77ecb4: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x77ecb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x77ecb8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x77ecb8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x77ecbc: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x77ecbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x77ecc0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x77ecc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x77ecc4: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x77ECC4u;
    SET_GPR_U32(ctx, 31, 0x77ECCCu);
    ctx->pc = 0x77ECC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77ECC4u;
    // 0x77ecc8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x77ECC4u, 0x77ECCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77ECCCu;
label_77eccc:
    // 0x77eccc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x77ECCCu;
    {
        const bool branch_taken_0x77eccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77ECD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77ECCCu;
        // 0x77ecd0: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77eccc) {
            ctx->pc = 0x77ECE8u;
            goto label_77ece8;
        }
    }
    ctx->pc = 0x77ECD4u;
    // 0x77ecd4: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x77ecd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x77ecd8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x77ecd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x77ecdc: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x77ECDCu;
    SET_GPR_U32(ctx, 31, 0x77ECE4u);
    ctx->pc = 0x77ECE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77ECDCu;
    // 0x77ece0: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x77ECDCu, 0x77ECE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77ECE4u;
label_77ece4:
    // 0x77ece4: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x77ece4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_77ece8:
    // 0x77ece8: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x77ece8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x77ecec: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x77ececu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x77ecf0: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x77ECF0u;
    {
        const bool branch_taken_0x77ecf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x77ECF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77ECF0u;
        // 0x77ecf4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77ecf0) {
            ctx->pc = 0x77EC88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77ec88;
        }
    }
    ctx->pc = 0x77ECF8u;
    // 0x77ecf8: 0xc1f891c  jal         func_7E2470
    ctx->pc = 0x77ECF8u;
    SET_GPR_U32(ctx, 31, 0x77ED00u);
    ctx->pc = 0x77ECFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77ECF8u;
    // 0x77ecfc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2470u, 0x77ECF8u, 0x77ED00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77ED00u;
label_77ed00:
    // 0x77ed00: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x77ed00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x77ed04: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x77ed04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77ed08: 0x26a6adc0  addiu       $a2, $s5, -0x5240
    ctx->pc = 0x77ed08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 4294946240));
    // 0x77ed0c: 0xc1fdb86  jal         func_7F6E18
    ctx->pc = 0x77ED0Cu;
    SET_GPR_U32(ctx, 31, 0x77ED14u);
    ctx->pc = 0x77ED10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77ED0Cu;
    // 0x77ed10: 0x2687add0  addiu       $a3, $s4, -0x5230 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 4294946256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6E18u, 0x77ED0Cu, 0x77ED14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77ED14u;
label_77ed14:
    // 0x77ed14: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x77ed14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x77ed18: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x77ed18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x77ed1c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x77ed1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x77ed20: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x77ed20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x77ed24: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x77ed24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x77ed28: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x77ed28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x77ed2c: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x77ed2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x77ed30: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x77ed30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x77ed34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x77ed34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x77ed38: 0xc1fd656  jal         func_7F5958
    ctx->pc = 0x77ED38u;
    SET_GPR_U32(ctx, 31, 0x77ED40u);
    ctx->pc = 0x77ED3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77ED38u;
    // 0x77ed3c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5958u, 0x77ED38u, 0x77ED40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77ED40u;
label_77ed40:
    // 0x77ed40: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x77ED40u;
    {
        const bool branch_taken_0x77ed40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77ED44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77ED40u;
        // 0x77ed44: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77ed40) {
            ctx->pc = 0x77ED64u;
            goto label_77ed64;
        }
    }
    ctx->pc = 0x77ED48u;
    // 0x77ed48: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x77ed48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x77ed4c: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x77ed4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x77ed50: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x77ed50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x77ed54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x77ed54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x77ed58: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x77ED58u;
    SET_GPR_U32(ctx, 31, 0x77ED60u);
    ctx->pc = 0x77ED5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77ED58u;
    // 0x77ed5c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x77ED58u, 0x77ED60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77ED60u;
label_77ed60:
    // 0x77ed60: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x77ed60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_77ed64:
    // 0x77ed64: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x77ED64u;
    SET_GPR_U32(ctx, 31, 0x77ED6Cu);
    ctx->pc = 0x77ED68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77ED64u;
    // 0x77ed68: 0x24050312  addiu       $a1, $zero, 0x312 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 786));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x77ED64u, 0x77ED6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77ED6Cu;
label_77ed6c:
    // 0x77ed6c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x77ed6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x77ed70: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x77ed70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x77ed74: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x77ed74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x77ed78: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x77ed78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77ed7c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x77ed7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77ed80: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x77ed80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77ed84: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x77ed84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77ed88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77ed88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77ed8c: 0x3e00008  jr          $ra
    ctx->pc = 0x77ED8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77ED90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77ED8Cu;
        // 0x77ed90: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77ED8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77ED94u;
    // 0x77ed94: 0x0  nop
    ctx->pc = 0x77ed94u;
    // NOP
}
