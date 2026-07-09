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

// Function: sub_00382A18
// Address: 0x382a18 - 0x382ae0
void sub_00382A18_0x382a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00382A18_0x382a18");
#endif

    switch (ctx->pc) {
        case 0x382a18u: goto label_382a18;
        case 0x382a1cu: goto label_382a1c;
        case 0x382a20u: goto label_382a20;
        case 0x382a24u: goto label_382a24;
        case 0x382a28u: goto label_382a28;
        case 0x382a2cu: goto label_382a2c;
        case 0x382a30u: goto label_382a30;
        case 0x382a34u: goto label_382a34;
        case 0x382a38u: goto label_382a38;
        case 0x382a3cu: goto label_382a3c;
        case 0x382a40u: goto label_382a40;
        case 0x382a44u: goto label_382a44;
        case 0x382a48u: goto label_382a48;
        case 0x382a4cu: goto label_382a4c;
        case 0x382a50u: goto label_382a50;
        case 0x382a54u: goto label_382a54;
        case 0x382a58u: goto label_382a58;
        case 0x382a5cu: goto label_382a5c;
        case 0x382a60u: goto label_382a60;
        case 0x382a64u: goto label_382a64;
        case 0x382a68u: goto label_382a68;
        case 0x382a6cu: goto label_382a6c;
        case 0x382a70u: goto label_382a70;
        case 0x382a74u: goto label_382a74;
        case 0x382a78u: goto label_382a78;
        case 0x382a7cu: goto label_382a7c;
        case 0x382a80u: goto label_382a80;
        case 0x382a84u: goto label_382a84;
        case 0x382a88u: goto label_382a88;
        case 0x382a8cu: goto label_382a8c;
        case 0x382a90u: goto label_382a90;
        case 0x382a94u: goto label_382a94;
        case 0x382a98u: goto label_382a98;
        case 0x382a9cu: goto label_382a9c;
        case 0x382aa0u: goto label_382aa0;
        case 0x382aa4u: goto label_382aa4;
        case 0x382aa8u: goto label_382aa8;
        case 0x382aacu: goto label_382aac;
        case 0x382ab0u: goto label_382ab0;
        case 0x382ab4u: goto label_382ab4;
        case 0x382ab8u: goto label_382ab8;
        case 0x382abcu: goto label_382abc;
        case 0x382ac0u: goto label_382ac0;
        case 0x382ac4u: goto label_382ac4;
        case 0x382ac8u: goto label_382ac8;
        case 0x382accu: goto label_382acc;
        case 0x382ad0u: goto label_382ad0;
        case 0x382ad4u: goto label_382ad4;
        case 0x382ad8u: goto label_382ad8;
        case 0x382adcu: goto label_382adc;
        default: break;
    }

    ctx->pc = 0x382a18u;

label_382a18:
    // 0x382a18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x382a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_382a1c:
    // 0x382a1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x382a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_382a20:
    // 0x382a20: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x382a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_382a24:
    // 0x382a24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x382a24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_382a28:
    // 0x382a28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x382a28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_382a2c:
    // 0x382a2c: 0x8e25003c  lw          $a1, 0x3C($s1)
    ctx->pc = 0x382a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_382a30:
    // 0x382a30: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x382a30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_382a34:
    // 0x382a34: 0x84640120  lh          $a0, 0x120($v1)
    ctx->pc = 0x382a34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 288)));
label_382a38:
    // 0x382a38: 0x8c620124  lw          $v0, 0x124($v1)
    ctx->pc = 0x382a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 292)));
label_382a3c:
    // 0x382a3c: 0x40f809  jalr        $v0
label_382a40:
    if (ctx->pc == 0x382A40u) {
        ctx->pc = 0x382A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382A3Cu;
        // 0x382a40: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382A44u;
        goto label_382a44;
    }
    ctx->pc = 0x382A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x382A44u);
        ctx->pc = 0x382A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382A3Cu;
        // 0x382a40: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382A3Cu, 0x382A44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x382A44u;
label_382a44:
    // 0x382a44: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x382a44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_382a48:
    // 0x382a48: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
label_382a4c:
    if (ctx->pc == 0x382A4Cu) {
        ctx->pc = 0x382A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382A48u;
        // 0x382a4c: 0x26250024  addiu       $a1, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382A50u;
        goto label_382a50;
    }
    ctx->pc = 0x382A48u;
    {
        const bool branch_taken_0x382a48 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x382A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382A48u;
        // 0x382a4c: 0x26250024  addiu       $a1, $s1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382a48) {
            ctx->pc = 0x382A60u;
            goto label_382a60;
        }
    }
    ctx->pc = 0x382A50u;
label_382a50:
    // 0x382a50: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x382a50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_382a54:
    // 0x382a54: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x382a54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_382a58:
    // 0x382a58: 0x1000000d  b           . + 4 + (0xD << 2)
label_382a5c:
    if (ctx->pc == 0x382A5Cu) {
        ctx->pc = 0x382A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382A58u;
        // 0x382a5c: 0x8c620034  lw          $v0, 0x34($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382A60u;
        goto label_382a60;
    }
    ctx->pc = 0x382A58u;
    {
        const bool branch_taken_0x382a58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x382A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382A58u;
        // 0x382a5c: 0x8c620034  lw          $v0, 0x34($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382a58) {
            ctx->pc = 0x382A90u;
            goto label_382a90;
        }
    }
    ctx->pc = 0x382A60u;
label_382a60:
    // 0x382a60: 0x8e25003c  lw          $a1, 0x3C($s1)
    ctx->pc = 0x382a60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_382a64:
    // 0x382a64: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x382a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_382a68:
    // 0x382a68: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x382a68u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_382a6c:
    // 0x382a6c: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x382a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_382a70:
    // 0x382a70: 0x40f809  jalr        $v0
label_382a74:
    if (ctx->pc == 0x382A74u) {
        ctx->pc = 0x382A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382A70u;
        // 0x382a74: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382A78u;
        goto label_382a78;
    }
    ctx->pc = 0x382A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x382A78u);
        ctx->pc = 0x382A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382A70u;
        // 0x382a74: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382A70u, 0x382A78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x382A78u;
label_382a78:
    // 0x382a78: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_382a7c:
    if (ctx->pc == 0x382A7Cu) {
        ctx->pc = 0x382A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382A78u;
        // 0x382a7c: 0x26250030  addiu       $a1, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382A80u;
        goto label_382a80;
    }
    ctx->pc = 0x382A78u;
    {
        const bool branch_taken_0x382a78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x382A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382A78u;
        // 0x382a7c: 0x26250030  addiu       $a1, $s1, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382a78) {
            ctx->pc = 0x382AB0u;
            goto label_382ab0;
        }
    }
    ctx->pc = 0x382A80u;
label_382a80:
    // 0x382a80: 0x8e26003c  lw          $a2, 0x3C($s1)
    ctx->pc = 0x382a80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
label_382a84:
    // 0x382a84: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x382a84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_382a88:
    // 0x382a88: 0x84640198  lh          $a0, 0x198($v1)
    ctx->pc = 0x382a88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 408)));
label_382a8c:
    // 0x382a8c: 0x8c62019c  lw          $v0, 0x19C($v1)
    ctx->pc = 0x382a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 412)));
label_382a90:
    // 0x382a90: 0x40f809  jalr        $v0
label_382a94:
    if (ctx->pc == 0x382A94u) {
        ctx->pc = 0x382A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382A90u;
        // 0x382a94: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382A98u;
        goto label_382a98;
    }
    ctx->pc = 0x382A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x382A98u);
        ctx->pc = 0x382A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382A90u;
        // 0x382a94: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382A90u, 0x382A98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x382A98u;
label_382a98:
    // 0x382a98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x382a98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_382a9c:
    // 0x382a9c: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x382a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_382aa0:
    // 0x382aa0: 0xc115d5a  jal         func_457568
label_382aa4:
    if (ctx->pc == 0x382AA4u) {
        ctx->pc = 0x382AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382AA0u;
        // 0x382aa4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382AA8u;
        goto label_382aa8;
    }
    ctx->pc = 0x382AA0u;
    SET_GPR_U32(ctx, 31, 0x382AA8u);
    ctx->pc = 0x382AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382AA0u;
    // 0x382aa4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x382AA0u, 0x382AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382AA8u;
label_382aa8:
    // 0x382aa8: 0x10000007  b           . + 4 + (0x7 << 2)
label_382aac:
    if (ctx->pc == 0x382AACu) {
        ctx->pc = 0x382AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382AA8u;
        // 0x382aac: 0xae300038  sw          $s0, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382AB0u;
        goto label_382ab0;
    }
    ctx->pc = 0x382AA8u;
    {
        const bool branch_taken_0x382aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x382AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382AA8u;
        // 0x382aac: 0xae300038  sw          $s0, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382aa8) {
            ctx->pc = 0x382AC8u;
            goto label_382ac8;
        }
    }
    ctx->pc = 0x382AB0u;
label_382ab0:
    // 0x382ab0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x382ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_382ab4:
    // 0x382ab4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x382ab4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_382ab8:
    // 0x382ab8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x382ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_382abc:
    // 0x382abc: 0x24a50140  addiu       $a1, $a1, 0x140
    ctx->pc = 0x382abcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
label_382ac0:
    // 0x382ac0: 0xc0e3cea  jal         func_38F3A8
label_382ac4:
    if (ctx->pc == 0x382AC4u) {
        ctx->pc = 0x382AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382AC0u;
        // 0x382ac4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382AC8u;
        goto label_382ac8;
    }
    ctx->pc = 0x382AC0u;
    SET_GPR_U32(ctx, 31, 0x382AC8u);
    ctx->pc = 0x382AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382AC0u;
    // 0x382ac4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x382AC0u, 0x382AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382AC8u;
label_382ac8:
    // 0x382ac8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x382ac8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_382acc:
    // 0x382acc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x382accu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_382ad0:
    // 0x382ad0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x382ad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_382ad4:
    // 0x382ad4: 0x3e00008  jr          $ra
label_382ad8:
    if (ctx->pc == 0x382AD8u) {
        ctx->pc = 0x382AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382AD4u;
        // 0x382ad8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382ADCu;
        goto label_382adc;
    }
    ctx->pc = 0x382AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x382AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382AD4u;
        // 0x382ad8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382AD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x382ADCu;
label_382adc:
    // 0x382adc: 0x0  nop
    ctx->pc = 0x382adcu;
    // NOP
}
