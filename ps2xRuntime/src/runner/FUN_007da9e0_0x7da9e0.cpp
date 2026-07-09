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

// Function: FUN_007da9e0
// Address: 0x7da9e0 - 0x7dab40
void FUN_007da9e0_0x7da9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007da9e0_0x7da9e0");
#endif

    switch (ctx->pc) {
        case 0x7daa30u: goto label_7daa30;
        case 0x7daa4cu: goto label_7daa4c;
        case 0x7daa78u: goto label_7daa78;
        case 0x7daa94u: goto label_7daa94;
        case 0x7daaacu: goto label_7daaac;
        case 0x7daaccu: goto label_7daacc;
        case 0x7daaf0u: goto label_7daaf0;
        case 0x7dab00u: goto label_7dab00;
        case 0x7dab08u: goto label_7dab08;
        default: break;
    }

    ctx->pc = 0x7da9e0u;

    // 0x7da9e0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7da9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7da9e4: 0x93821e60  lbu         $v0, 0x1E60($gp)
    ctx->pc = 0x7da9e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7776)));
    // 0x7da9e8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7da9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7da9ec: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7da9ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7da9f0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7da9f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da9f4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7da9f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7da9f8: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x7da9f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da9fc: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7da9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7daa00: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7daa00u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7daa04: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7daa04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x7daa08: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x7daa08u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7daa0c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7daa0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7daa10: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x7daa10u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7daa14: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7daa14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7daa18: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7DAA18u;
    {
        const bool branch_taken_0x7daa18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DAA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAA18u;
        // 0x7daa1c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7daa18) {
            ctx->pc = 0x7DAA64u;
            goto label_7daa64;
        }
    }
    ctx->pc = 0x7DAA20u;
    // 0x7daa20: 0x8e440090  lw          $a0, 0x90($s2)
    ctx->pc = 0x7daa20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 144)));
    // 0x7daa24: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x7daa24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7daa28: 0xc1edb4a  jal         func_7B6D28
    ctx->pc = 0x7DAA28u;
    SET_GPR_U32(ctx, 31, 0x7DAA30u);
    ctx->pc = 0x7DAA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DAA28u;
    // 0x7daa2c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6D28u, 0x7DAA28u, 0x7DAA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DAA30u;
label_7daa30:
    // 0x7daa30: 0x54400036  bnel        $v0, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x7DAA30u;
    {
        const bool branch_taken_0x7daa30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7daa30) {
            ctx->pc = 0x7DAA34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DAA30u;
            // 0x7daa34: 0x8e430094  lw          $v1, 0x94($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 148)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DAB0Cu;
            goto label_7dab0c;
        }
    }
    ctx->pc = 0x7DAA38u;
    // 0x7daa38: 0x8e440090  lw          $a0, 0x90($s2)
    ctx->pc = 0x7daa38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 144)));
    // 0x7daa3c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7daa3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7daa40: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7daa40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7daa44: 0xc1edbd0  jal         func_7B6F40
    ctx->pc = 0x7DAA44u;
    SET_GPR_U32(ctx, 31, 0x7DAA4Cu);
    ctx->pc = 0x7DAA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DAA44u;
    // 0x7daa48: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6F40u, 0x7DAA44u, 0x7DAA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DAA4Cu;
label_7daa4c:
    // 0x7daa4c: 0x1453002f  bne         $v0, $s3, . + 4 + (0x2F << 2)
    ctx->pc = 0x7DAA4Cu;
    {
        const bool branch_taken_0x7daa4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x7DAA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAA4Cu;
        // 0x7daa50: 0x8e430094  lw          $v1, 0x94($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7daa4c) {
            ctx->pc = 0x7DAB0Cu;
            goto label_7dab0c;
        }
    }
    ctx->pc = 0x7DAA54u;
    // 0x7daa54: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x7daa54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x7daa58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7daa58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7daa5c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x7DAA5Cu;
    {
        const bool branch_taken_0x7daa5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DAA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAA5Cu;
        // 0x7daa60: 0xac530000  sw          $s3, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7daa5c) {
            ctx->pc = 0x7DAB18u;
            goto label_7dab18;
        }
    }
    ctx->pc = 0x7DAA64u;
label_7daa64:
    // 0x7daa64: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7daa64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7daa68: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7daa68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7daa6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7daa6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7daa70: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7DAA70u;
    SET_GPR_U32(ctx, 31, 0x7DAA78u);
    ctx->pc = 0x7DAA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DAA70u;
    // 0x7daa74: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7DAA70u, 0x7DAA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DAA78u;
label_7daa78:
    // 0x7daa78: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7daa78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7daa7c: 0x12200022  beqz        $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x7DAA7Cu;
    {
        const bool branch_taken_0x7daa7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DAA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAA7Cu;
        // 0x7daa80: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7daa7c) {
            ctx->pc = 0x7DAB08u;
            goto label_7dab08;
        }
    }
    ctx->pc = 0x7DAA84u;
    // 0x7daa84: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7daa84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7daa88: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7daa88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7daa8c: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7DAA8Cu;
    SET_GPR_U32(ctx, 31, 0x7DAA94u);
    ctx->pc = 0x7DAA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DAA8Cu;
    // 0x7daa90: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7DAA8Cu, 0x7DAA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DAA94u;
label_7daa94:
    // 0x7daa94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7daa94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7daa98: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x7DAA98u;
    {
        const bool branch_taken_0x7daa98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DAA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAA98u;
        // 0x7daa9c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7daa98) {
            ctx->pc = 0x7DAB00u;
            goto label_7dab00;
        }
    }
    ctx->pc = 0x7DAAA0u;
    // 0x7daaa0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7daaa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7daaa4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7DAAA4u;
    SET_GPR_U32(ctx, 31, 0x7DAAACu);
    ctx->pc = 0x7DAAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DAAA4u;
    // 0x7daaa8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7DAAA4u, 0x7DAAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DAAACu;
label_7daaac:
    // 0x7daaac: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x7daaacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
    // 0x7daab0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x7daab0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7daab4: 0xae140004  sw          $s4, 0x4($s0)
    ctx->pc = 0x7daab4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 20));
    // 0x7daab8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7daab8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7daabc: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x7daabcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x7daac0: 0xae13000c  sw          $s3, 0xC($s0)
    ctx->pc = 0x7daac0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 19));
    // 0x7daac4: 0xc1edb4a  jal         func_7B6D28
    ctx->pc = 0x7DAAC4u;
    SET_GPR_U32(ctx, 31, 0x7DAACCu);
    ctx->pc = 0x7DAAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DAAC4u;
    // 0x7daac8: 0x8e440090  lw          $a0, 0x90($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6D28u, 0x7DAAC4u, 0x7DAACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DAACCu;
label_7daacc:
    // 0x7daacc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7DAACCu;
    {
        const bool branch_taken_0x7daacc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DAAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAACCu;
        // 0x7daad0: 0x3c08007e  lui         $t0, 0x7E (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)126 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7daacc) {
            ctx->pc = 0x7DAAF8u;
            goto label_7daaf8;
        }
    }
    ctx->pc = 0x7DAAD4u;
    // 0x7daad4: 0x8e440090  lw          $a0, 0x90($s2)
    ctx->pc = 0x7daad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 144)));
    // 0x7daad8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7daad8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7daadc: 0x2508a6b0  addiu       $t0, $t0, -0x5950
    ctx->pc = 0x7daadcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294944432));
    // 0x7daae0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7daae0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7daae4: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x7daae4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x7daae8: 0xc1edc4a  jal         func_7B7128
    ctx->pc = 0x7DAAE8u;
    SET_GPR_U32(ctx, 31, 0x7DAAF0u);
    ctx->pc = 0x7DAAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DAAE8u;
    // 0x7daaec: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7128u, 0x7DAAE8u, 0x7DAAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DAAF0u;
label_7daaf0:
    // 0x7daaf0: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x7DAAF0u;
    {
        const bool branch_taken_0x7daaf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7daaf0) {
            ctx->pc = 0x7DAAF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DAAF0u;
            // 0x7daaf4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DAB1Cu;
            goto label_7dab1c;
        }
    }
    ctx->pc = 0x7DAAF8u;
label_7daaf8:
    // 0x7daaf8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7DAAF8u;
    SET_GPR_U32(ctx, 31, 0x7DAB00u);
    ctx->pc = 0x7DAAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DAAF8u;
    // 0x7daafc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7DAAF8u, 0x7DAB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DAB00u;
label_7dab00:
    // 0x7dab00: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7DAB00u;
    SET_GPR_U32(ctx, 31, 0x7DAB08u);
    ctx->pc = 0x7DAB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DAB00u;
    // 0x7dab04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7DAB00u, 0x7DAB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DAB08u;
label_7dab08:
    // 0x7dab08: 0x8e430094  lw          $v1, 0x94($s2)
    ctx->pc = 0x7dab08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 148)));
label_7dab0c:
    // 0x7dab0c: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x7dab0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x7dab10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7dab10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7dab14: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x7dab14u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_7dab18:
    // 0x7dab18: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7dab18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7dab1c:
    // 0x7dab1c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7dab1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7dab20: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7dab20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7dab24: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7dab24u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7dab28: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7dab28u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7dab2c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7dab2cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dab30: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7dab30u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dab34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dab34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dab38: 0x3e00008  jr          $ra
    ctx->pc = 0x7DAB38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DAB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAB38u;
        // 0x7dab3c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DAB38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DAB40u;
}
