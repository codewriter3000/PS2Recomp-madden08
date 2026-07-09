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

// Function: sub_0040BD88
// Address: 0x40bd88 - 0x40beb8
void sub_0040BD88_0x40bd88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040BD88_0x40bd88");
#endif

    switch (ctx->pc) {
        case 0x40bda4u: goto label_40bda4;
        case 0x40bdc0u: goto label_40bdc0;
        case 0x40be00u: goto label_40be00;
        case 0x40be20u: goto label_40be20;
        case 0x40be30u: goto label_40be30;
        case 0x40be40u: goto label_40be40;
        case 0x40be58u: goto label_40be58;
        case 0x40be74u: goto label_40be74;
        case 0x40be88u: goto label_40be88;
        case 0x40bea0u: goto label_40bea0;
        default: break;
    }

    ctx->pc = 0x40bd88u;

    // 0x40bd88: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x40bd88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x40bd8c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x40bd8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x40bd90: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x40bd90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40bd94: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x40bd94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x40bd98: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x40bd98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x40bd9c: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x40BD9Cu;
    SET_GPR_U32(ctx, 31, 0x40BDA4u);
    ctx->pc = 0x40BDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BD9Cu;
    // 0x40bda0: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x40BD9Cu, 0x40BDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BDA4u;
label_40bda4:
    // 0x40bda4: 0x8f8308f0  lw          $v1, 0x8F0($gp)
    ctx->pc = 0x40bda4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40bda8: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x40bda8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x40bdac: 0x2842000a  slti        $v0, $v0, 0xA
    ctx->pc = 0x40bdacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x40bdb0: 0x1440003c  bnez        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x40BDB0u;
    {
        const bool branch_taken_0x40bdb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40BDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BDB0u;
        // 0x40bdb4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bdb0) {
            ctx->pc = 0x40BEA4u;
            goto label_40bea4;
        }
    }
    ctx->pc = 0x40BDB8u;
    // 0x40bdb8: 0xc154cd2  jal         func_553348
    ctx->pc = 0x40BDB8u;
    SET_GPR_U32(ctx, 31, 0x40BDC0u);
    ctx->pc = 0x553348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553348u, 0x40BDB8u, 0x40BDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BDC0u;
label_40bdc0:
    // 0x40bdc0: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x40BDC0u;
    {
        const bool branch_taken_0x40bdc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40BDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BDC0u;
        // 0x40bdc4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40bdc0) {
            ctx->pc = 0x40BEA4u;
            goto label_40bea4;
        }
    }
    ctx->pc = 0x40BDC8u;
    // 0x40bdc8: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x40bdc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x40bdcc: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x40bdccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x40bdd0: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x40bdd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x40bdd4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x40bdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x40bdd8: 0x37a40004  ori         $a0, $sp, 0x4
    ctx->pc = 0x40bdd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x40bddc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x40bddcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x40bde0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x40bde0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x40bde4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x40bde4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40bde8: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x40bde8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x40bdec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x40bdecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40bdf0: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x40bdf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x40bdf4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x40bdf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40bdf8: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x40BDF8u;
    SET_GPR_U32(ctx, 31, 0x40BE00u);
    ctx->pc = 0x40BDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BDF8u;
    // 0x40bdfc: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x40BDF8u, 0x40BE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BE00u;
label_40be00:
    // 0x40be00: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x40be00u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x40be04: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40be04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40be08: 0x24a538d0  addiu       $a1, $a1, 0x38D0
    ctx->pc = 0x40be08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14544));
    // 0x40be0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40be0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40be10: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x40be10u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x40be14: 0x37a7000c  ori         $a3, $sp, 0xC
    ctx->pc = 0x40be14u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x40be18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x40BE18u;
    SET_GPR_U32(ctx, 31, 0x40BE20u);
    ctx->pc = 0x40BE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BE18u;
    // 0x40be1c: 0x27a80010  addiu       $t0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x40BE18u, 0x40BE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BE20u;
label_40be20:
    // 0x40be20: 0x27b00018  addiu       $s0, $sp, 0x18
    ctx->pc = 0x40be20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x40be24: 0x27a40014  addiu       $a0, $sp, 0x14
    ctx->pc = 0x40be24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x40be28: 0xc103c94  jal         func_40F250
    ctx->pc = 0x40BE28u;
    SET_GPR_U32(ctx, 31, 0x40BE30u);
    ctx->pc = 0x40BE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BE28u;
    // 0x40be2c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40F250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F250u, 0x40BE28u, 0x40BE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BE30u;
label_40be30:
    // 0x40be30: 0x3c054d53  lui         $a1, 0x4D53
    ctx->pc = 0x40be30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19795 << 16));
    // 0x40be34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40be34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40be38: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x40BE38u;
    SET_GPR_U32(ctx, 31, 0x40BE40u);
    ctx->pc = 0x40BE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BE38u;
    // 0x40be3c: 0x34a55050  ori         $a1, $a1, 0x5050 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20560);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x40BE38u, 0x40BE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BE40u;
label_40be40:
    // 0x40be40: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x40BE40u;
    {
        const bool branch_taken_0x40be40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BE40u;
        // 0x40be44: 0x3c054d53  lui         $a1, 0x4D53 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19795 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40be40) {
            ctx->pc = 0x40BE58u;
            goto label_40be58;
        }
    }
    ctx->pc = 0x40BE48u;
    // 0x40be48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40be48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40be4c: 0x34a55050  ori         $a1, $a1, 0x5050
    ctx->pc = 0x40be4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20560);
    // 0x40be50: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x40BE50u;
    SET_GPR_U32(ctx, 31, 0x40BE58u);
    ctx->pc = 0x40BE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BE50u;
    // 0x40be54: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x40BE50u, 0x40BE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BE58u;
label_40be58:
    // 0x40be58: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x40be58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x40be5c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x40be5cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40be60: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x40be60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x40be64: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x40be64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x40be68: 0x8fa70010  lw          $a3, 0x10($sp)
    ctx->pc = 0x40be68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40be6c: 0xc19e9b2  jal         func_67A6C8
    ctx->pc = 0x40BE6Cu;
    SET_GPR_U32(ctx, 31, 0x40BE74u);
    ctx->pc = 0x40BE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BE6Cu;
    // 0x40be70: 0x8fa80014  lw          $t0, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A6C8u, 0x40BE6Cu, 0x40BE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BE74u;
label_40be74:
    // 0x40be74: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x40BE74u;
    {
        const bool branch_taken_0x40be74 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x40BE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BE74u;
        // 0x40be78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40be74) {
            ctx->pc = 0x40BEA0u;
            goto label_40bea0;
        }
    }
    ctx->pc = 0x40BE7Cu;
    // 0x40be7c: 0x3c054d53  lui         $a1, 0x4D53
    ctx->pc = 0x40be7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19795 << 16));
    // 0x40be80: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x40BE80u;
    SET_GPR_U32(ctx, 31, 0x40BE88u);
    ctx->pc = 0x40BE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BE80u;
    // 0x40be84: 0x34a55050  ori         $a1, $a1, 0x5050 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20560);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x40BE80u, 0x40BE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BE88u;
label_40be88:
    // 0x40be88: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x40BE88u;
    {
        const bool branch_taken_0x40be88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40BE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BE88u;
        // 0x40be8c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40be88) {
            ctx->pc = 0x40BEA4u;
            goto label_40bea4;
        }
    }
    ctx->pc = 0x40BE90u;
    // 0x40be90: 0x3c054d53  lui         $a1, 0x4D53
    ctx->pc = 0x40be90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19795 << 16));
    // 0x40be94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40be94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40be98: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x40BE98u;
    SET_GPR_U32(ctx, 31, 0x40BEA0u);
    ctx->pc = 0x40BE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40BE98u;
    // 0x40be9c: 0x34a55050  ori         $a1, $a1, 0x5050 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20560);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x40BE98u, 0x40BEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40BEA0u;
label_40bea0:
    // 0x40bea0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x40bea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_40bea4:
    // 0x40bea4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x40bea4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x40bea8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x40bea8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40beac: 0x3e00008  jr          $ra
    ctx->pc = 0x40BEACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40BEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40BEACu;
        // 0x40beb0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40BEACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40BEB4u;
    // 0x40beb4: 0x0  nop
    ctx->pc = 0x40beb4u;
    // NOP
}
