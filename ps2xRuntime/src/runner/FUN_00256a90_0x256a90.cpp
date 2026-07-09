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

// Function: FUN_00256a90
// Address: 0x256a90 - 0x256c58
void FUN_00256a90_0x256a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00256a90_0x256a90");
#endif

    switch (ctx->pc) {
        case 0x256ae8u: goto label_256ae8;
        case 0x256b00u: goto label_256b00;
        case 0x256b24u: goto label_256b24;
        case 0x256b58u: goto label_256b58;
        case 0x256bb0u: goto label_256bb0;
        case 0x256bd4u: goto label_256bd4;
        case 0x256c0cu: goto label_256c0c;
        case 0x256c28u: goto label_256c28;
        case 0x256c30u: goto label_256c30;
        default: break;
    }

    ctx->pc = 0x256a90u;

    // 0x256a90: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x256a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x256a94: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x256a94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x256a98: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x256a98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x256a9c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x256a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x256aa0: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x256aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x256aa4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x256aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x256aa8: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x256aa8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x256aac: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x256aacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x256ab0: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x256ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x256ab4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x256ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x256ab8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x256ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x256abc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x256abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x256ac0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x256ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x256ac4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x256ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x256ac8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x256ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x256acc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x256accu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x256ad0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x256ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x256ad4: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x256ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x256ad8: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x256ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x256adc: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x256adcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x256ae0: 0xc063156  jal         func_18C558
    ctx->pc = 0x256AE0u;
    SET_GPR_U32(ctx, 31, 0x256AE8u);
    ctx->pc = 0x256AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256AE0u;
    // 0x256ae4: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x256AE0u, 0x256AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256AE8u;
label_256ae8:
    // 0x256ae8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x256ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x256aec: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x256aecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256af0: 0x24a51cf0  addiu       $a1, $a1, 0x1CF0
    ctx->pc = 0x256af0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7408));
    // 0x256af4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x256af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256af8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x256AF8u;
    SET_GPR_U32(ctx, 31, 0x256B00u);
    ctx->pc = 0x256AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256AF8u;
    // 0x256afc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x256AF8u, 0x256B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256B00u;
label_256b00:
    // 0x256b00: 0x1440004c  bnez        $v0, . + 4 + (0x4C << 2)
    ctx->pc = 0x256B00u;
    {
        const bool branch_taken_0x256b00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x256B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B00u;
        // 0x256b04: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256b00) {
            ctx->pc = 0x256C34u;
            goto label_256c34;
        }
    }
    ctx->pc = 0x256B08u;
    // 0x256b08: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x256b08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x256b0c: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x256b0cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x256b10: 0x24a54820  addiu       $a1, $a1, 0x4820
    ctx->pc = 0x256b10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18464));
    // 0x256b14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x256b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256b18: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x256b18u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x256b1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x256B1Cu;
    SET_GPR_U32(ctx, 31, 0x256B24u);
    ctx->pc = 0x256B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256B1Cu;
    // 0x256b20: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x256B1Cu, 0x256B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256B24u;
label_256b24:
    // 0x256b24: 0x14400043  bnez        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x256B24u;
    {
        const bool branch_taken_0x256b24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x256B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B24u;
        // 0x256b28: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256b24) {
            ctx->pc = 0x256C34u;
            goto label_256c34;
        }
    }
    ctx->pc = 0x256B2Cu;
    // 0x256b2c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x256b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x256b30: 0x27b3000c  addiu       $s3, $sp, 0xC
    ctx->pc = 0x256b30u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x256b34: 0x24564868  addiu       $s6, $v0, 0x4868
    ctx->pc = 0x256b34u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 18536));
    // 0x256b38: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x256b38u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x256b3c: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x256b3cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x256b40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x256b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256b44: 0x8fa90008  lw          $t1, 0x8($sp)
    ctx->pc = 0x256b44u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x256b48: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x256b48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256b4c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x256b4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256b50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x256B50u;
    SET_GPR_U32(ctx, 31, 0x256B58u);
    ctx->pc = 0x256B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256B50u;
    // 0x256b54: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x256B50u, 0x256B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256B58u;
label_256b58:
    // 0x256b58: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x256b58u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256b5c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x256B5Cu;
    {
        const bool branch_taken_0x256b5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x256B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B5Cu;
        // 0x256b60: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256b5c) {
            ctx->pc = 0x256B6Cu;
            goto label_256b6c;
        }
    }
    ctx->pc = 0x256B64u;
    // 0x256b64: 0x14620033  bne         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x256B64u;
    {
        const bool branch_taken_0x256b64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x256B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B64u;
        // 0x256b68: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256b64) {
            ctx->pc = 0x256C34u;
            goto label_256c34;
        }
    }
    ctx->pc = 0x256B6Cu;
label_256b6c:
    // 0x256b6c: 0x24120017  addiu       $s2, $zero, 0x17
    ctx->pc = 0x256b6cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x256b70: 0x14720004  bne         $v1, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x256B70u;
    {
        const bool branch_taken_0x256b70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x256B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256B70u;
        // 0x256b74: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256b70) {
            ctx->pc = 0x256B84u;
            goto label_256b84;
        }
    }
    ctx->pc = 0x256B78u;
    // 0x256b78: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x256b78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x256b7c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x256b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x256b80: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x256b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_256b84:
    // 0x256b84: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x256b84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x256b88: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x256b88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x256b8c: 0x24a548c0  addiu       $a1, $a1, 0x48C0
    ctx->pc = 0x256b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18624));
    // 0x256b90: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x256b90u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x256b94: 0x28023  negu        $s0, $v0
    ctx->pc = 0x256b94u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x256b98: 0x38823  negu        $s1, $v1
    ctx->pc = 0x256b98u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x256b9c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x256b9cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256ba0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x256ba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256ba4: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x256ba4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x256ba8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x256BA8u;
    SET_GPR_U32(ctx, 31, 0x256BB0u);
    ctx->pc = 0x256BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256BA8u;
    // 0x256bac: 0x27a70018  addiu       $a3, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x256BA8u, 0x256BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256BB0u;
label_256bb0:
    // 0x256bb0: 0x54400020  bnel        $v0, $zero, . + 4 + (0x20 << 2)
    ctx->pc = 0x256BB0u;
    {
        const bool branch_taken_0x256bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x256bb0) {
            ctx->pc = 0x256BB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256BB0u;
            // 0x256bb4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x256C34u;
            goto label_256c34;
        }
    }
    ctx->pc = 0x256BB8u;
    // 0x256bb8: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x256bb8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x256bbc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x256bbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256bc0: 0x8fa90018  lw          $t1, 0x18($sp)
    ctx->pc = 0x256bc0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x256bc4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x256bc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256bc8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x256bc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256bcc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x256BCCu;
    SET_GPR_U32(ctx, 31, 0x256BD4u);
    ctx->pc = 0x256BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256BCCu;
    // 0x256bd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x256BCCu, 0x256BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256BD4u;
label_256bd4:
    // 0x256bd4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x256bd4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256bd8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x256BD8u;
    {
        const bool branch_taken_0x256bd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x256bd8) {
            ctx->pc = 0x256BE8u;
            goto label_256be8;
        }
    }
    ctx->pc = 0x256BE0u;
    // 0x256be0: 0x54720014  bnel        $v1, $s2, . + 4 + (0x14 << 2)
    ctx->pc = 0x256BE0u;
    {
        const bool branch_taken_0x256be0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x256be0) {
            ctx->pc = 0x256BE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x256BE0u;
            // 0x256be4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x256C34u;
            goto label_256c34;
        }
    }
    ctx->pc = 0x256BE8u;
label_256be8:
    // 0x256be8: 0x14720004  bne         $v1, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x256BE8u;
    {
        const bool branch_taken_0x256be8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x256BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256BE8u;
        // 0x256bec: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256be8) {
            ctx->pc = 0x256BFCu;
            goto label_256bfc;
        }
    }
    ctx->pc = 0x256BF0u;
    // 0x256bf0: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x256bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x256bf4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x256bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x256bf8: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x256bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_256bfc:
    // 0x256bfc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x256bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x256c00: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x256c00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x256c04: 0xc063294  jal         func_18CA50
    ctx->pc = 0x256C04u;
    SET_GPR_U32(ctx, 31, 0x256C0Cu);
    ctx->pc = 0x256C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256C04u;
    // 0x256c08: 0x2238821  addu        $s1, $s1, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CA50u, 0x256C04u, 0x256C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256C0Cu;
label_256c0c:
    // 0x256c0c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x256c0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256c10: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x256c10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256c14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x256c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256c18: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x256c18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256c1c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x256c1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256c20: 0xc19e6ec  jal         func_679BB0
    ctx->pc = 0x256C20u;
    SET_GPR_U32(ctx, 31, 0x256C28u);
    ctx->pc = 0x256C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256C20u;
    // 0x256c24: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679BB0u, 0x256C20u, 0x256C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256C28u;
label_256c28:
    // 0x256c28: 0xc1b85a8  jal         func_6E16A0
    ctx->pc = 0x256C28u;
    SET_GPR_U32(ctx, 31, 0x256C30u);
    ctx->pc = 0x6E16A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E16A0u, 0x256C28u, 0x256C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256C30u;
label_256c30:
    // 0x256c30: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x256c30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_256c34:
    // 0x256c34: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x256c34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x256c38: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x256c38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x256c3c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x256c3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x256c40: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x256c40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x256c44: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x256c44u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x256c48: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x256c48u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x256c4c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x256c4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x256c50: 0x3e00008  jr          $ra
    ctx->pc = 0x256C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256C50u;
        // 0x256c54: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256C58u;
}
