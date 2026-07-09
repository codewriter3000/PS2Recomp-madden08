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

// Function: sub_007D1A48
// Address: 0x7d1a48 - 0x7d1af0
void sub_007D1A48_0x7d1a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D1A48_0x7d1a48");
#endif

    switch (ctx->pc) {
        case 0x7d1a48u: goto label_7d1a48;
        case 0x7d1a4cu: goto label_7d1a4c;
        case 0x7d1a50u: goto label_7d1a50;
        case 0x7d1a54u: goto label_7d1a54;
        case 0x7d1a58u: goto label_7d1a58;
        case 0x7d1a5cu: goto label_7d1a5c;
        case 0x7d1a60u: goto label_7d1a60;
        case 0x7d1a64u: goto label_7d1a64;
        case 0x7d1a68u: goto label_7d1a68;
        case 0x7d1a6cu: goto label_7d1a6c;
        case 0x7d1a70u: goto label_7d1a70;
        case 0x7d1a74u: goto label_7d1a74;
        case 0x7d1a78u: goto label_7d1a78;
        case 0x7d1a7cu: goto label_7d1a7c;
        case 0x7d1a80u: goto label_7d1a80;
        case 0x7d1a84u: goto label_7d1a84;
        case 0x7d1a88u: goto label_7d1a88;
        case 0x7d1a8cu: goto label_7d1a8c;
        case 0x7d1a90u: goto label_7d1a90;
        case 0x7d1a94u: goto label_7d1a94;
        case 0x7d1a98u: goto label_7d1a98;
        case 0x7d1a9cu: goto label_7d1a9c;
        case 0x7d1aa0u: goto label_7d1aa0;
        case 0x7d1aa4u: goto label_7d1aa4;
        case 0x7d1aa8u: goto label_7d1aa8;
        case 0x7d1aacu: goto label_7d1aac;
        case 0x7d1ab0u: goto label_7d1ab0;
        case 0x7d1ab4u: goto label_7d1ab4;
        case 0x7d1ab8u: goto label_7d1ab8;
        case 0x7d1abcu: goto label_7d1abc;
        case 0x7d1ac0u: goto label_7d1ac0;
        case 0x7d1ac4u: goto label_7d1ac4;
        case 0x7d1ac8u: goto label_7d1ac8;
        case 0x7d1accu: goto label_7d1acc;
        case 0x7d1ad0u: goto label_7d1ad0;
        case 0x7d1ad4u: goto label_7d1ad4;
        case 0x7d1ad8u: goto label_7d1ad8;
        case 0x7d1adcu: goto label_7d1adc;
        case 0x7d1ae0u: goto label_7d1ae0;
        case 0x7d1ae4u: goto label_7d1ae4;
        case 0x7d1ae8u: goto label_7d1ae8;
        case 0x7d1aecu: goto label_7d1aec;
        default: break;
    }

    ctx->pc = 0x7d1a48u;

label_7d1a48:
    // 0x7d1a48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7d1a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_7d1a4c:
    // 0x7d1a4c: 0x93821df0  lbu         $v0, 0x1DF0($gp)
    ctx->pc = 0x7d1a4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7664)));
label_7d1a50:
    // 0x7d1a50: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7d1a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_7d1a54:
    // 0x7d1a54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d1a54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7d1a58:
    // 0x7d1a58: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7d1a5c:
    if (ctx->pc == 0x7D1A5Cu) {
        ctx->pc = 0x7D1A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1A58u;
        // 0x7d1a5c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D1A60u;
        goto label_7d1a60;
    }
    ctx->pc = 0x7D1A58u;
    {
        const bool branch_taken_0x7d1a58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D1A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1A58u;
        // 0x7d1a5c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1a58) {
            ctx->pc = 0x7D1A6Cu;
            goto label_7d1a6c;
        }
    }
    ctx->pc = 0x7D1A60u;
label_7d1a60:
    // 0x7d1a60: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x7d1a60u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
label_7d1a64:
    // 0x7d1a64: 0x1000001a  b           . + 4 + (0x1A << 2)
label_7d1a68:
    if (ctx->pc == 0x7D1A68u) {
        ctx->pc = 0x7D1A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1A64u;
        // 0x7d1a68: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D1A6Cu;
        goto label_7d1a6c;
    }
    ctx->pc = 0x7D1A64u;
    {
        const bool branch_taken_0x7d1a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1A64u;
        // 0x7d1a68: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1a64) {
            ctx->pc = 0x7D1AD0u;
            goto label_7d1ad0;
        }
    }
    ctx->pc = 0x7D1A6Cu;
label_7d1a6c:
    // 0x7d1a6c: 0x10a00016  beqz        $a1, . + 4 + (0x16 << 2)
label_7d1a70:
    if (ctx->pc == 0x7D1A70u) {
        ctx->pc = 0x7D1A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1A6Cu;
        // 0x7d1a70: 0x8f82597c  lw          $v0, 0x597C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22908)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D1A74u;
        goto label_7d1a74;
    }
    ctx->pc = 0x7D1A6Cu;
    {
        const bool branch_taken_0x7d1a6c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1A6Cu;
        // 0x7d1a70: 0x8f82597c  lw          $v0, 0x597C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22908)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1a6c) {
            ctx->pc = 0x7D1AC8u;
            goto label_7d1ac8;
        }
    }
    ctx->pc = 0x7D1A74u;
label_7d1a74:
    // 0x7d1a74: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x7d1a74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7d1a78:
    // 0x7d1a78: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_7d1a7c:
    if (ctx->pc == 0x7D1A7Cu) {
        ctx->pc = 0x7D1A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1A78u;
        // 0x7d1a7c: 0x8f82598c  lw          $v0, 0x598C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22924)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D1A80u;
        goto label_7d1a80;
    }
    ctx->pc = 0x7D1A78u;
    {
        const bool branch_taken_0x7d1a78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1A78u;
        // 0x7d1a7c: 0x8f82598c  lw          $v0, 0x598C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22924)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1a78) {
            ctx->pc = 0x7D1ABCu;
            goto label_7d1abc;
        }
    }
    ctx->pc = 0x7D1A80u;
label_7d1a80:
    // 0x7d1a80: 0x41940  sll         $v1, $a0, 5
    ctx->pc = 0x7d1a80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
label_7d1a84:
    // 0x7d1a84: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x7d1a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7d1a88:
    // 0x7d1a88: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x7d1a88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_7d1a8c:
    // 0x7d1a8c: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
label_7d1a90:
    if (ctx->pc == 0x7D1A90u) {
        ctx->pc = 0x7D1A94u;
        goto label_7d1a94;
    }
    ctx->pc = 0x7D1A8Cu;
    {
        const bool branch_taken_0x7d1a8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d1a8c) {
            ctx->pc = 0x7D1AD0u;
            goto label_7d1ad0;
        }
    }
    ctx->pc = 0x7D1A94u;
label_7d1a94:
    // 0x7d1a94: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7d1a94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_7d1a98:
    // 0x7d1a98: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x7d1a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_7d1a9c:
    // 0x7d1a9c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_7d1aa0:
    if (ctx->pc == 0x7D1AA0u) {
        ctx->pc = 0x7D1AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1A9Cu;
        // 0x7d1aa0: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D1AA4u;
        goto label_7d1aa4;
    }
    ctx->pc = 0x7D1A9Cu;
    {
        const bool branch_taken_0x7d1a9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1A9Cu;
        // 0x7d1aa0: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1a9c) {
            ctx->pc = 0x7D1AD0u;
            goto label_7d1ad0;
        }
    }
    ctx->pc = 0x7D1AA4u;
label_7d1aa4:
    // 0x7d1aa4: 0x40f809  jalr        $v0
label_7d1aa8:
    if (ctx->pc == 0x7D1AA8u) {
        ctx->pc = 0x7D1AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1AA4u;
        // 0x7d1aa8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D1AACu;
        goto label_7d1aac;
    }
    ctx->pc = 0x7D1AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7D1AACu);
        ctx->pc = 0x7D1AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1AA4u;
        // 0x7d1aa8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D1AA4u, 0x7D1AACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D1AACu;
label_7d1aac:
    // 0x7d1aac: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x7d1aacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
label_7d1ab0:
    // 0x7d1ab0: 0x34630006  ori         $v1, $v1, 0x6
    ctx->pc = 0x7d1ab0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)6);
label_7d1ab4:
    // 0x7d1ab4: 0x10000006  b           . + 4 + (0x6 << 2)
label_7d1ab8:
    if (ctx->pc == 0x7D1AB8u) {
        ctx->pc = 0x7D1AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1AB4u;
        // 0x7d1ab8: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D1ABCu;
        goto label_7d1abc;
    }
    ctx->pc = 0x7D1AB4u;
    {
        const bool branch_taken_0x7d1ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1AB4u;
        // 0x7d1ab8: 0x62800a  movz        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1ab4) {
            ctx->pc = 0x7D1AD0u;
            goto label_7d1ad0;
        }
    }
    ctx->pc = 0x7D1ABCu;
label_7d1abc:
    // 0x7d1abc: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x7d1abcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
label_7d1ac0:
    // 0x7d1ac0: 0x10000003  b           . + 4 + (0x3 << 2)
label_7d1ac4:
    if (ctx->pc == 0x7D1AC4u) {
        ctx->pc = 0x7D1AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1AC0u;
        // 0x7d1ac4: 0x36100006  ori         $s0, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D1AC8u;
        goto label_7d1ac8;
    }
    ctx->pc = 0x7D1AC0u;
    {
        const bool branch_taken_0x7d1ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D1AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1AC0u;
        // 0x7d1ac4: 0x36100006  ori         $s0, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d1ac0) {
            ctx->pc = 0x7D1AD0u;
            goto label_7d1ad0;
        }
    }
    ctx->pc = 0x7D1AC8u;
label_7d1ac8:
    // 0x7d1ac8: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x7d1ac8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
label_7d1acc:
    // 0x7d1acc: 0x36100007  ori         $s0, $s0, 0x7
    ctx->pc = 0x7d1accu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)7);
label_7d1ad0:
    // 0x7d1ad0: 0xc1f8062  jal         func_7E0188
label_7d1ad4:
    if (ctx->pc == 0x7D1AD4u) {
        ctx->pc = 0x7D1AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1AD0u;
        // 0x7d1ad4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D1AD8u;
        goto label_7d1ad8;
    }
    ctx->pc = 0x7D1AD0u;
    SET_GPR_U32(ctx, 31, 0x7D1AD8u);
    ctx->pc = 0x7D1AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D1AD0u;
    // 0x7d1ad4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D1AD0u, 0x7D1AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D1AD8u;
label_7d1ad8:
    // 0x7d1ad8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7d1ad8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d1adc:
    // 0x7d1adc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d1adcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7d1ae0:
    // 0x7d1ae0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7d1ae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7d1ae4:
    // 0x7d1ae4: 0x3e00008  jr          $ra
label_7d1ae8:
    if (ctx->pc == 0x7D1AE8u) {
        ctx->pc = 0x7D1AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1AE4u;
        // 0x7d1ae8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D1AECu;
        goto label_7d1aec;
    }
    ctx->pc = 0x7D1AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D1AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D1AE4u;
        // 0x7d1ae8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D1AE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D1AECu;
label_7d1aec:
    // 0x7d1aec: 0x0  nop
    ctx->pc = 0x7d1aecu;
    // NOP
}
