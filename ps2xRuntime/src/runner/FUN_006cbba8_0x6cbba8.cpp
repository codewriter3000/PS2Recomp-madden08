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

// Function: FUN_006cbba8
// Address: 0x6cbba8 - 0x6cbd68
void FUN_006cbba8_0x6cbba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cbba8_0x6cbba8");
#endif

    switch (ctx->pc) {
        case 0x6cbc0cu: goto label_6cbc0c;
        case 0x6cbc14u: goto label_6cbc14;
        case 0x6cbc68u: goto label_6cbc68;
        case 0x6cbc84u: goto label_6cbc84;
        case 0x6cbc9cu: goto label_6cbc9c;
        case 0x6cbcc8u: goto label_6cbcc8;
        case 0x6cbce4u: goto label_6cbce4;
        case 0x6cbd28u: goto label_6cbd28;
        case 0x6cbd40u: goto label_6cbd40;
        default: break;
    }

    ctx->pc = 0x6cbba8u;

    // 0x6cbba8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6cbba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6cbbac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6cbbacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6cbbb0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x6cbbb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x6cbbb4: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x6cbbb4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x6cbbb8: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x6cbbb8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6cbbbc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6cbbbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6cbbc0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6cbbc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6cbbc4: 0x48a00b  movn        $s4, $v0, $t0
    ctx->pc = 0x6cbbc4u;
    if (GPR_U64(ctx, 8) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
    // 0x6cbbc8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6cbbc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x6cbbcc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6cbbccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cbbd0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x6cbbd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x6cbbd4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6cbbd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cbbd8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x6cbbd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x6cbbdc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6cbbdcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cbbe0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6cbbe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6cbbe4: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x6cbbe4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cbbe8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6cbbe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6cbbec: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6cbbecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6cbbf0: 0x1202004f  beq         $s0, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x6CBBF0u;
    {
        const bool branch_taken_0x6cbbf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CBBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBBF0u;
        // 0x6cbbf4: 0x24150002  addiu       $s5, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbbf0) {
            ctx->pc = 0x6CBD30u;
            goto label_6cbd30;
        }
    }
    ctx->pc = 0x6CBBF8u;
    // 0x6cbbf8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6cbbf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6cbbfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cbbfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cbc00: 0x24a57ee0  addiu       $a1, $a1, 0x7EE0
    ctx->pc = 0x6cbc00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32480));
    // 0x6cbc04: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CBC04u;
    SET_GPR_U32(ctx, 31, 0x6CBC0Cu);
    ctx->pc = 0x6CBC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CBC04u;
    // 0x6cbc08: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CBC04u, 0x6CBC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CBC0Cu;
label_6cbc0c:
    // 0x6cbc0c: 0xc1a0f52  jal         func_683D48
    ctx->pc = 0x6CBC0Cu;
    SET_GPR_U32(ctx, 31, 0x6CBC14u);
    ctx->pc = 0x6CBC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CBC0Cu;
    // 0x6cbc10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683D48u, 0x6CBC0Cu, 0x6CBC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CBC14u;
label_6cbc14:
    // 0x6cbc14: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6cbc14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cbc18: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x6cbc18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x6cbc1c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x6cbc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6cbc20: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x6cbc20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x6cbc24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6cbc24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6cbc28: 0x2484cca0  addiu       $a0, $a0, -0x3360
    ctx->pc = 0x6cbc28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954144));
    // 0x6cbc2c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6cbc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6cbc30: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6CBC30u;
    {
        const bool branch_taken_0x6cbc30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CBC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBC30u;
        // 0x6cbc34: 0x8c520000  lw          $s2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbc30) {
            ctx->pc = 0x6CBC4Cu;
            goto label_6cbc4c;
        }
    }
    ctx->pc = 0x6CBC38u;
    // 0x6cbc38: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x6cbc38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6cbc3c: 0x10a20019  beq         $a1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6CBC3Cu;
    {
        const bool branch_taken_0x6cbc3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CBC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBC3Cu;
        // 0x6cbc40: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbc3c) {
            ctx->pc = 0x6CBCA4u;
            goto label_6cbca4;
        }
    }
    ctx->pc = 0x6CBC44u;
    // 0x6cbc44: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x6CBC44u;
    {
        const bool branch_taken_0x6cbc44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CBC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBC44u;
        // 0x6cbc48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbc44) {
            ctx->pc = 0x6CBCD4u;
            goto label_6cbcd4;
        }
    }
    ctx->pc = 0x6CBC4Cu;
label_6cbc4c:
    // 0x6cbc4c: 0x16200020  bnez        $s1, . + 4 + (0x20 << 2)
    ctx->pc = 0x6CBC4Cu;
    {
        const bool branch_taken_0x6cbc4c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CBC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBC4Cu;
        // 0x6cbc50: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbc4c) {
            ctx->pc = 0x6CBCD0u;
            goto label_6cbcd0;
        }
    }
    ctx->pc = 0x6CBC54u;
    // 0x6cbc54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6cbc54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cbc58: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6cbc58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cbc5c: 0x24060031  addiu       $a2, $zero, 0x31
    ctx->pc = 0x6cbc5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x6cbc60: 0xc1a1392  jal         func_684E48
    ctx->pc = 0x6CBC60u;
    SET_GPR_U32(ctx, 31, 0x6CBC68u);
    ctx->pc = 0x6CBC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CBC60u;
    // 0x6cbc64: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684E48u, 0x6CBC60u, 0x6CBC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CBC68u;
label_6cbc68:
    // 0x6cbc68: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x6cbc68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cbc6c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6cbc6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cbc70: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6cbc70u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cbc74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6cbc74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cbc78: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x6cbc78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x6cbc7c: 0xc1a1392  jal         func_684E48
    ctx->pc = 0x6CBC7Cu;
    SET_GPR_U32(ctx, 31, 0x6CBC84u);
    ctx->pc = 0x6CBC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CBC7Cu;
    // 0x6cbc80: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684E48u, 0x6CBC7Cu, 0x6CBC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CBC84u;
label_6cbc84:
    // 0x6cbc84: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6cbc84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6cbc88: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6cbc88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cbc8c: 0x24a59580  addiu       $a1, $a1, -0x6A80
    ctx->pc = 0x6cbc8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940032));
    // 0x6cbc90: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6cbc90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cbc94: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6CBC94u;
    SET_GPR_U32(ctx, 31, 0x6CBC9Cu);
    ctx->pc = 0x6CBC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CBC94u;
    // 0x6cbc98: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6CBC94u, 0x6CBC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CBC9Cu;
label_6cbc9c:
    // 0x6cbc9c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6CBC9Cu;
    {
        const bool branch_taken_0x6cbc9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CBCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBC9Cu;
        // 0x6cbca0: 0x2642ffa2  addiu       $v0, $s2, -0x5E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967202));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbc9c) {
            ctx->pc = 0x6CBCECu;
            goto label_6cbcec;
        }
    }
    ctx->pc = 0x6CBCA4u;
label_6cbca4:
    // 0x6cbca4: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6CBCA4u;
    {
        const bool branch_taken_0x6cbca4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CBCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBCA4u;
        // 0x6cbca8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbca4) {
            ctx->pc = 0x6CBCB8u;
            goto label_6cbcb8;
        }
    }
    ctx->pc = 0x6CBCACu;
    // 0x6cbcac: 0x16350009  bne         $s1, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x6CBCACu;
    {
        const bool branch_taken_0x6cbcac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 21));
        ctx->pc = 0x6CBCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBCACu;
        // 0x6cbcb0: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbcac) {
            ctx->pc = 0x6CBCD4u;
            goto label_6cbcd4;
        }
    }
    ctx->pc = 0x6CBCB4u;
    // 0x6cbcb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6cbcb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6cbcb8:
    // 0x6cbcb8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6cbcb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cbcbc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6cbcbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cbcc0: 0xc1a0f76  jal         func_683DD8
    ctx->pc = 0x6CBCC0u;
    SET_GPR_U32(ctx, 31, 0x6CBCC8u);
    ctx->pc = 0x6CBCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CBCC0u;
    // 0x6cbcc4: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683DD8u, 0x6CBCC0u, 0x6CBCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CBCC8u;
label_6cbcc8:
    // 0x6cbcc8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6CBCC8u;
    {
        const bool branch_taken_0x6cbcc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CBCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBCC8u;
        // 0x6cbccc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbcc8) {
            ctx->pc = 0x6CBCE8u;
            goto label_6cbce8;
        }
    }
    ctx->pc = 0x6CBCD0u;
label_6cbcd0:
    // 0x6cbcd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6cbcd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6cbcd4:
    // 0x6cbcd4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6cbcd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cbcd8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6cbcd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cbcdc: 0xc1a1392  jal         func_684E48
    ctx->pc = 0x6CBCDCu;
    SET_GPR_U32(ctx, 31, 0x6CBCE4u);
    ctx->pc = 0x6CBCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CBCDCu;
    // 0x6cbce0: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x684E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x684E48u, 0x6CBCDCu, 0x6CBCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CBCE4u;
label_6cbce4:
    // 0x6cbce4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6cbce4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6cbce8:
    // 0x6cbce8: 0x2642ffa2  addiu       $v0, $s2, -0x5E
    ctx->pc = 0x6cbce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967202));
label_6cbcec:
    // 0x6cbcec: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6cbcecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6cbcf0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6CBCF0u;
    {
        const bool branch_taken_0x6cbcf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CBCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBCF0u;
        // 0x6cbcf4: 0x24020063  addiu       $v0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbcf0) {
            ctx->pc = 0x6CBD08u;
            goto label_6cbd08;
        }
    }
    ctx->pc = 0x6CBCF8u;
    // 0x6cbcf8: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6CBCF8u;
    {
        const bool branch_taken_0x6cbcf8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x6CBCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBCF8u;
        // 0x6cbcfc: 0x2402005d  addiu       $v0, $zero, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbcf8) {
            ctx->pc = 0x6CBD08u;
            goto label_6cbd08;
        }
    }
    ctx->pc = 0x6CBD00u;
    // 0x6cbd00: 0x16420010  bne         $s2, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6CBD00u;
    {
        const bool branch_taken_0x6cbd00 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x6CBD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBD00u;
        // 0x6cbd04: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbd00) {
            ctx->pc = 0x6CBD44u;
            goto label_6cbd44;
        }
    }
    ctx->pc = 0x6CBD08u;
label_6cbd08:
    // 0x6cbd08: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x6cbd08u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6cbd0c: 0x0  nop
    ctx->pc = 0x6cbd0cu;
    // NOP
    // 0x6cbd10: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6cbd10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6cbd14: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6cbd14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cbd18: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6cbd18u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x6cbd1c: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x6cbd1cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x6cbd20: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x6CBD20u;
    SET_GPR_U32(ctx, 31, 0x6CBD28u);
    ctx->pc = 0x6CBD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CBD20u;
    // 0x6cbd24: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x6CBD20u, 0x6CBD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CBD28u;
label_6cbd28:
    // 0x6cbd28: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6CBD28u;
    {
        const bool branch_taken_0x6cbd28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CBD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBD28u;
        // 0x6cbd2c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbd28) {
            ctx->pc = 0x6CBD44u;
            goto label_6cbd44;
        }
    }
    ctx->pc = 0x6CBD30u;
label_6cbd30:
    // 0x6cbd30: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6cbd30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6cbd34: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6cbd34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cbd38: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6CBD38u;
    SET_GPR_U32(ctx, 31, 0x6CBD40u);
    ctx->pc = 0x6CBD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CBD38u;
    // 0x6cbd3c: 0x24a593d0  addiu       $a1, $a1, -0x6C30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6CBD38u, 0x6CBD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CBD40u;
label_6cbd40:
    // 0x6cbd40: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6cbd40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_6cbd44:
    // 0x6cbd44: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6cbd44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6cbd48: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6cbd48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6cbd4c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6cbd4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6cbd50: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x6cbd50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6cbd54: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x6cbd54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6cbd58: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x6cbd58u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6cbd5c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6cbd5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cbd60: 0x3e00008  jr          $ra
    ctx->pc = 0x6CBD60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CBD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBD60u;
        // 0x6cbd64: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CBD60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CBD68u;
}
