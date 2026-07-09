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

// Function: FUN_0025be90
// Address: 0x25be90 - 0x25bfd0
void FUN_0025be90_0x25be90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025be90_0x25be90");
#endif

    switch (ctx->pc) {
        case 0x25beb4u: goto label_25beb4;
        case 0x25bec4u: goto label_25bec4;
        case 0x25bef8u: goto label_25bef8;
        case 0x25bf28u: goto label_25bf28;
        case 0x25bf68u: goto label_25bf68;
        case 0x25bfa8u: goto label_25bfa8;
        default: break;
    }

    ctx->pc = 0x25be90u;

    // 0x25be90: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x25be90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x25be94: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x25be94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x25be98: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x25be98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x25be9c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x25be9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bea0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x25bea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x25bea4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x25bea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x25bea8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25bea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25beac: 0xc096f6a  jal         func_25BDA8
    ctx->pc = 0x25BEACu;
    SET_GPR_U32(ctx, 31, 0x25BEB4u);
    ctx->pc = 0x25BEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BEACu;
    // 0x25beb0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25BDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25BDA8u, 0x25BEACu, 0x25BEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BEB4u;
label_25beb4:
    // 0x25beb4: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x25beb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x25beb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25beb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bebc: 0xc063156  jal         func_18C558
    ctx->pc = 0x25BEBCu;
    SET_GPR_U32(ctx, 31, 0x25BEC4u);
    ctx->pc = 0x25BEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BEBCu;
    // 0x25bec0: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x25BEBCu, 0x25BEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BEC4u;
label_25bec4:
    // 0x25bec4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x25bec4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bec8: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x25bec8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x25becc: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x25beccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x25bed0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25bed0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25bed4: 0x244279f0  addiu       $v0, $v0, 0x79F0
    ctx->pc = 0x25bed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31216));
    // 0x25bed8: 0x24a520c0  addiu       $a1, $a1, 0x20C0
    ctx->pc = 0x25bed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8384));
    // 0x25bedc: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x25bedcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x25bee0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x25bee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x25bee4: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x25bee4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x25bee8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25bee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25beec: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x25beecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bef0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25BEF0u;
    SET_GPR_U32(ctx, 31, 0x25BEF8u);
    ctx->pc = 0x25BEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BEF0u;
    // 0x25bef4: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25BEF0u, 0x25BEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BEF8u;
label_25bef8:
    // 0x25bef8: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x25bef8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x25befc: 0x6200005  bltz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x25BEFCu;
    {
        const bool branch_taken_0x25befc = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x25BF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BEFCu;
        // 0x25bf00: 0x24652120  addiu       $a1, $v1, 0x2120 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 8480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25befc) {
            ctx->pc = 0x25BF14u;
            goto label_25bf14;
        }
    }
    ctx->pc = 0x25BF04u;
    // 0x25bf04: 0x2a220064  slti        $v0, $s1, 0x64
    ctx->pc = 0x25bf04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x25bf08: 0x24080063  addiu       $t0, $zero, 0x63
    ctx->pc = 0x25bf08u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x25bf0c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25BF0Cu;
    {
        const bool branch_taken_0x25bf0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BF0Cu;
        // 0x25bf10: 0x222400b  movn        $t0, $s1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bf0c) {
            ctx->pc = 0x25BF18u;
            goto label_25bf18;
        }
    }
    ctx->pc = 0x25BF14u;
label_25bf14:
    // 0x25bf14: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x25bf14u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25bf18:
    // 0x25bf18: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x25bf18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x25bf1c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x25bf1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bf20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25BF20u;
    SET_GPR_U32(ctx, 31, 0x25BF28u);
    ctx->pc = 0x25BF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BF20u;
    // 0x25bf24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25BF20u, 0x25BF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BF28u;
label_25bf28:
    // 0x25bf28: 0x620000a  bltz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x25BF28u;
    {
        const bool branch_taken_0x25bf28 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x25BF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BF28u;
        // 0x25bf2c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bf28) {
            ctx->pc = 0x25BF54u;
            goto label_25bf54;
        }
    }
    ctx->pc = 0x25BF30u;
    // 0x25bf30: 0x2a240064  slti        $a0, $s1, 0x64
    ctx->pc = 0x25bf30u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x25bf34: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x25bf34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x25bf38: 0x224180b  movn        $v1, $s1, $a0
    ctx->pc = 0x25bf38u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 17));
    // 0x25bf3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25bf3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bf40: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x25bf40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x25bf44: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25BF44u;
    {
        const bool branch_taken_0x25bf44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25bf44) {
            ctx->pc = 0x25BF60u;
            goto label_25bf60;
        }
    }
    ctx->pc = 0x25BF4Cu;
    // 0x25bf4c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x25BF4Cu;
    {
        const bool branch_taken_0x25bf4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25bf4c) {
            ctx->pc = 0x25BF74u;
            goto label_25bf74;
        }
    }
    ctx->pc = 0x25BF54u;
label_25bf54:
    // 0x25bf54: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x25bf54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25bf58: 0x4810006  bgez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25BF58u;
    {
        const bool branch_taken_0x25bf58 = (GPR_S32(ctx, 4) >= 0);
        if (branch_taken_0x25bf58) {
            ctx->pc = 0x25BF74u;
            goto label_25bf74;
        }
    }
    ctx->pc = 0x25BF60u;
label_25bf60:
    // 0x25bf60: 0xc096ff4  jal         func_25BFD0
    ctx->pc = 0x25BF60u;
    SET_GPR_U32(ctx, 31, 0x25BF68u);
    ctx->pc = 0x25BF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BF60u;
    // 0x25bf64: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25BFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25BFD0u, 0x25BF60u, 0x25BF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BF68u;
label_25bf68:
    // 0x25bf68: 0x8f83e808  lw          $v1, -0x17F8($gp)
    ctx->pc = 0x25bf68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961160)));
    // 0x25bf6c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x25BF6Cu;
    {
        const bool branch_taken_0x25bf6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BF6Cu;
        // 0x25bf70: 0x621823  subu        $v1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bf6c) {
            ctx->pc = 0x25BFB0u;
            goto label_25bfb0;
        }
    }
    ctx->pc = 0x25BF74u;
label_25bf74:
    // 0x25bf74: 0x6200008  bltz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x25BF74u;
    {
        const bool branch_taken_0x25bf74 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x25BF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BF74u;
        // 0x25bf78: 0x2a230064  slti        $v1, $s1, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)100) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bf74) {
            ctx->pc = 0x25BF98u;
            goto label_25bf98;
        }
    }
    ctx->pc = 0x25BF7Cu;
    // 0x25bf7c: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x25bf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x25bf80: 0x223100b  movn        $v0, $s1, $v1
    ctx->pc = 0x25bf80u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x25bf84: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x25bf84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x25bf88: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x25BF88u;
    {
        const bool branch_taken_0x25bf88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25BF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BF88u;
        // 0x25bf8c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bf88) {
            ctx->pc = 0x25BFA0u;
            goto label_25bfa0;
        }
    }
    ctx->pc = 0x25BF90u;
    // 0x25bf90: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x25BF90u;
    {
        const bool branch_taken_0x25bf90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BF90u;
        // 0x25bf94: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bf90) {
            ctx->pc = 0x25BFBCu;
            goto label_25bfbc;
        }
    }
    ctx->pc = 0x25BF98u;
label_25bf98:
    // 0x25bf98: 0x18800007  blez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x25BF98u;
    {
        const bool branch_taken_0x25bf98 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x25BF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BF98u;
        // 0x25bf9c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bf98) {
            ctx->pc = 0x25BFB8u;
            goto label_25bfb8;
        }
    }
    ctx->pc = 0x25BFA0u;
label_25bfa0:
    // 0x25bfa0: 0xc096ff4  jal         func_25BFD0
    ctx->pc = 0x25BFA0u;
    SET_GPR_U32(ctx, 31, 0x25BFA8u);
    ctx->pc = 0x25BFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BFA0u;
    // 0x25bfa4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25BFD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25BFD0u, 0x25BFA0u, 0x25BFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BFA8u;
label_25bfa8:
    // 0x25bfa8: 0x8f83e808  lw          $v1, -0x17F8($gp)
    ctx->pc = 0x25bfa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961160)));
    // 0x25bfac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x25bfacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_25bfb0:
    // 0x25bfb0: 0xaf83e808  sw          $v1, -0x17F8($gp)
    ctx->pc = 0x25bfb0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294961160), GPR_U32(ctx, 3));
    // 0x25bfb4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x25bfb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_25bfb8:
    // 0x25bfb8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x25bfb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_25bfbc:
    // 0x25bfbc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x25bfbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25bfc0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x25bfc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25bfc4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25bfc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25bfc8: 0x3e00008  jr          $ra
    ctx->pc = 0x25BFC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25BFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BFC8u;
        // 0x25bfcc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BFC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25BFD0u;
}
