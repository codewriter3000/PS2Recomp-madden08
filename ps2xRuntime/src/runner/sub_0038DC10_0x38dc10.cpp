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

// Function: sub_0038DC10
// Address: 0x38dc10 - 0x38dd08
void sub_0038DC10_0x38dc10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038DC10_0x38dc10");
#endif

    switch (ctx->pc) {
        case 0x38dc10u: goto label_38dc10;
        case 0x38dc14u: goto label_38dc14;
        case 0x38dc18u: goto label_38dc18;
        case 0x38dc1cu: goto label_38dc1c;
        case 0x38dc20u: goto label_38dc20;
        case 0x38dc24u: goto label_38dc24;
        case 0x38dc28u: goto label_38dc28;
        case 0x38dc2cu: goto label_38dc2c;
        case 0x38dc30u: goto label_38dc30;
        case 0x38dc34u: goto label_38dc34;
        case 0x38dc38u: goto label_38dc38;
        case 0x38dc3cu: goto label_38dc3c;
        case 0x38dc40u: goto label_38dc40;
        case 0x38dc44u: goto label_38dc44;
        case 0x38dc48u: goto label_38dc48;
        case 0x38dc4cu: goto label_38dc4c;
        case 0x38dc50u: goto label_38dc50;
        case 0x38dc54u: goto label_38dc54;
        case 0x38dc58u: goto label_38dc58;
        case 0x38dc5cu: goto label_38dc5c;
        case 0x38dc60u: goto label_38dc60;
        case 0x38dc64u: goto label_38dc64;
        case 0x38dc68u: goto label_38dc68;
        case 0x38dc6cu: goto label_38dc6c;
        case 0x38dc70u: goto label_38dc70;
        case 0x38dc74u: goto label_38dc74;
        case 0x38dc78u: goto label_38dc78;
        case 0x38dc7cu: goto label_38dc7c;
        case 0x38dc80u: goto label_38dc80;
        case 0x38dc84u: goto label_38dc84;
        case 0x38dc88u: goto label_38dc88;
        case 0x38dc8cu: goto label_38dc8c;
        case 0x38dc90u: goto label_38dc90;
        case 0x38dc94u: goto label_38dc94;
        case 0x38dc98u: goto label_38dc98;
        case 0x38dc9cu: goto label_38dc9c;
        case 0x38dca0u: goto label_38dca0;
        case 0x38dca4u: goto label_38dca4;
        case 0x38dca8u: goto label_38dca8;
        case 0x38dcacu: goto label_38dcac;
        case 0x38dcb0u: goto label_38dcb0;
        case 0x38dcb4u: goto label_38dcb4;
        case 0x38dcb8u: goto label_38dcb8;
        case 0x38dcbcu: goto label_38dcbc;
        case 0x38dcc0u: goto label_38dcc0;
        case 0x38dcc4u: goto label_38dcc4;
        case 0x38dcc8u: goto label_38dcc8;
        case 0x38dcccu: goto label_38dccc;
        case 0x38dcd0u: goto label_38dcd0;
        case 0x38dcd4u: goto label_38dcd4;
        case 0x38dcd8u: goto label_38dcd8;
        case 0x38dcdcu: goto label_38dcdc;
        case 0x38dce0u: goto label_38dce0;
        case 0x38dce4u: goto label_38dce4;
        case 0x38dce8u: goto label_38dce8;
        case 0x38dcecu: goto label_38dcec;
        case 0x38dcf0u: goto label_38dcf0;
        case 0x38dcf4u: goto label_38dcf4;
        case 0x38dcf8u: goto label_38dcf8;
        case 0x38dcfcu: goto label_38dcfc;
        case 0x38dd00u: goto label_38dd00;
        case 0x38dd04u: goto label_38dd04;
        default: break;
    }

    ctx->pc = 0x38dc10u;

label_38dc10:
    // 0x38dc10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x38dc10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_38dc14:
    // 0x38dc14: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x38dc14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_38dc18:
    // 0x38dc18: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x38dc18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_38dc1c:
    // 0x38dc1c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x38dc1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_38dc20:
    // 0x38dc20: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x38dc20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_38dc24:
    // 0x38dc24: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x38dc24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_38dc28:
    // 0x38dc28: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x38dc28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_38dc2c:
    // 0x38dc2c: 0xc0e355c  jal         func_38D570
label_38dc30:
    if (ctx->pc == 0x38DC30u) {
        ctx->pc = 0x38DC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DC2Cu;
        // 0x38dc30: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DC34u;
        goto label_38dc34;
    }
    ctx->pc = 0x38DC2Cu;
    SET_GPR_U32(ctx, 31, 0x38DC34u);
    ctx->pc = 0x38DC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DC2Cu;
    // 0x38dc30: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38D570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38D570u, 0x38DC2Cu, 0x38DC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DC34u;
label_38dc34:
    // 0x38dc34: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38dc34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38dc38:
    // 0x38dc38: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x38dc38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_38dc3c:
    // 0x38dc3c: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x38dc3cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_38dc40:
    // 0x38dc40: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x38dc40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_38dc44:
    // 0x38dc44: 0x8c67006c  lw          $a3, 0x6C($v1)
    ctx->pc = 0x38dc44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_38dc48:
    // 0x38dc48: 0xe0f809  jalr        $a3
label_38dc4c:
    if (ctx->pc == 0x38DC4Cu) {
        ctx->pc = 0x38DC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DC48u;
        // 0x38dc4c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DC50u;
        goto label_38dc50;
    }
    ctx->pc = 0x38DC48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x38DC50u);
        ctx->pc = 0x38DC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DC48u;
        // 0x38dc4c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38DC48u, 0x38DC50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38DC50u;
label_38dc50:
    // 0x38dc50: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x38dc50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_38dc54:
    // 0x38dc54: 0x10e00018  beqz        $a3, . + 4 + (0x18 << 2)
label_38dc58:
    if (ctx->pc == 0x38DC58u) {
        ctx->pc = 0x38DC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DC54u;
        // 0x38dc58: 0x8fa80004  lw          $t0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DC5Cu;
        goto label_38dc5c;
    }
    ctx->pc = 0x38DC54u;
    {
        const bool branch_taken_0x38dc54 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DC54u;
        // 0x38dc58: 0x8fa80004  lw          $t0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38dc54) {
            ctx->pc = 0x38DCB8u;
            goto label_38dcb8;
        }
    }
    ctx->pc = 0x38DC5Cu;
label_38dc5c:
    // 0x38dc5c: 0x11000010  beqz        $t0, . + 4 + (0x10 << 2)
label_38dc60:
    if (ctx->pc == 0x38DC60u) {
        ctx->pc = 0x38DC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DC5Cu;
        // 0x38dc60: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DC64u;
        goto label_38dc64;
    }
    ctx->pc = 0x38DC5Cu;
    {
        const bool branch_taken_0x38dc5c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DC5Cu;
        // 0x38dc60: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38dc5c) {
            ctx->pc = 0x38DCA0u;
            goto label_38dca0;
        }
    }
    ctx->pc = 0x38DC64u;
label_38dc64:
    // 0x38dc64: 0x54e80008  bnel        $a3, $t0, . + 4 + (0x8 << 2)
label_38dc68:
    if (ctx->pc == 0x38DC68u) {
        ctx->pc = 0x38DC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DC64u;
        // 0x38dc68: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DC6Cu;
        goto label_38dc6c;
    }
    ctx->pc = 0x38DC64u;
    {
        const bool branch_taken_0x38dc64 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 8));
        if (branch_taken_0x38dc64) {
            ctx->pc = 0x38DC68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38DC64u;
            // 0x38dc68: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38DC88u;
            goto label_38dc88;
        }
    }
    ctx->pc = 0x38DC6Cu;
label_38dc6c:
    // 0x38dc6c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38dc6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38dc70:
    // 0x38dc70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38dc70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38dc74:
    // 0x38dc74: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x38dc74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38dc78:
    // 0x38dc78: 0xc1170f4  jal         func_45C3D0
label_38dc7c:
    if (ctx->pc == 0x38DC7Cu) {
        ctx->pc = 0x38DC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DC78u;
        // 0x38dc7c: 0x24c60bb8  addiu       $a2, $a2, 0xBB8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DC80u;
        goto label_38dc80;
    }
    ctx->pc = 0x38DC78u;
    SET_GPR_U32(ctx, 31, 0x38DC80u);
    ctx->pc = 0x38DC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DC78u;
    // 0x38dc7c: 0x24c60bb8  addiu       $a2, $a2, 0xBB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x38DC78u, 0x38DC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DC80u;
label_38dc80:
    // 0x38dc80: 0x1000001c  b           . + 4 + (0x1C << 2)
label_38dc84:
    if (ctx->pc == 0x38DC84u) {
        ctx->pc = 0x38DC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DC80u;
        // 0x38dc84: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DC88u;
        goto label_38dc88;
    }
    ctx->pc = 0x38DC80u;
    {
        const bool branch_taken_0x38dc80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DC80u;
        // 0x38dc84: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38dc80) {
            ctx->pc = 0x38DCF4u;
            goto label_38dcf4;
        }
    }
    ctx->pc = 0x38DC88u;
label_38dc88:
    // 0x38dc88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38dc88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38dc8c:
    // 0x38dc8c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x38dc8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38dc90:
    // 0x38dc90: 0xc1170f4  jal         func_45C3D0
label_38dc94:
    if (ctx->pc == 0x38DC94u) {
        ctx->pc = 0x38DC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DC90u;
        // 0x38dc94: 0x24c60c20  addiu       $a2, $a2, 0xC20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3104));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DC98u;
        goto label_38dc98;
    }
    ctx->pc = 0x38DC90u;
    SET_GPR_U32(ctx, 31, 0x38DC98u);
    ctx->pc = 0x38DC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DC90u;
    // 0x38dc94: 0x24c60c20  addiu       $a2, $a2, 0xC20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x38DC90u, 0x38DC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DC98u;
label_38dc98:
    // 0x38dc98: 0x10000016  b           . + 4 + (0x16 << 2)
label_38dc9c:
    if (ctx->pc == 0x38DC9Cu) {
        ctx->pc = 0x38DC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DC98u;
        // 0x38dc9c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DCA0u;
        goto label_38dca0;
    }
    ctx->pc = 0x38DC98u;
    {
        const bool branch_taken_0x38dc98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DC98u;
        // 0x38dc9c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38dc98) {
            ctx->pc = 0x38DCF4u;
            goto label_38dcf4;
        }
    }
    ctx->pc = 0x38DCA0u;
label_38dca0:
    // 0x38dca0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38dca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38dca4:
    // 0x38dca4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x38dca4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38dca8:
    // 0x38dca8: 0xc1170f4  jal         func_45C3D0
label_38dcac:
    if (ctx->pc == 0x38DCACu) {
        ctx->pc = 0x38DCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DCA8u;
        // 0x38dcac: 0x24c60c28  addiu       $a2, $a2, 0xC28 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DCB0u;
        goto label_38dcb0;
    }
    ctx->pc = 0x38DCA8u;
    SET_GPR_U32(ctx, 31, 0x38DCB0u);
    ctx->pc = 0x38DCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DCA8u;
    // 0x38dcac: 0x24c60c28  addiu       $a2, $a2, 0xC28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x38DCA8u, 0x38DCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DCB0u;
label_38dcb0:
    // 0x38dcb0: 0x10000010  b           . + 4 + (0x10 << 2)
label_38dcb4:
    if (ctx->pc == 0x38DCB4u) {
        ctx->pc = 0x38DCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DCB0u;
        // 0x38dcb4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DCB8u;
        goto label_38dcb8;
    }
    ctx->pc = 0x38DCB0u;
    {
        const bool branch_taken_0x38dcb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DCB0u;
        // 0x38dcb4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38dcb0) {
            ctx->pc = 0x38DCF4u;
            goto label_38dcf4;
        }
    }
    ctx->pc = 0x38DCB8u;
label_38dcb8:
    // 0x38dcb8: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x38dcb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_38dcbc:
    // 0x38dcbc: 0x10e00007  beqz        $a3, . + 4 + (0x7 << 2)
label_38dcc0:
    if (ctx->pc == 0x38DCC0u) {
        ctx->pc = 0x38DCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DCBCu;
        // 0x38dcc0: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DCC4u;
        goto label_38dcc4;
    }
    ctx->pc = 0x38DCBCu;
    {
        const bool branch_taken_0x38dcbc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DCBCu;
        // 0x38dcc0: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38dcbc) {
            ctx->pc = 0x38DCDCu;
            goto label_38dcdc;
        }
    }
    ctx->pc = 0x38DCC4u;
label_38dcc4:
    // 0x38dcc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38dcc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38dcc8:
    // 0x38dcc8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x38dcc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38dccc:
    // 0x38dccc: 0xc1170f4  jal         func_45C3D0
label_38dcd0:
    if (ctx->pc == 0x38DCD0u) {
        ctx->pc = 0x38DCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DCCCu;
        // 0x38dcd0: 0x24c60c30  addiu       $a2, $a2, 0xC30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3120));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DCD4u;
        goto label_38dcd4;
    }
    ctx->pc = 0x38DCCCu;
    SET_GPR_U32(ctx, 31, 0x38DCD4u);
    ctx->pc = 0x38DCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DCCCu;
    // 0x38dcd0: 0x24c60c30  addiu       $a2, $a2, 0xC30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x38DCCCu, 0x38DCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DCD4u;
label_38dcd4:
    // 0x38dcd4: 0x10000007  b           . + 4 + (0x7 << 2)
label_38dcd8:
    if (ctx->pc == 0x38DCD8u) {
        ctx->pc = 0x38DCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DCD4u;
        // 0x38dcd8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DCDCu;
        goto label_38dcdc;
    }
    ctx->pc = 0x38DCD4u;
    {
        const bool branch_taken_0x38dcd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38DCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DCD4u;
        // 0x38dcd8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38dcd4) {
            ctx->pc = 0x38DCF4u;
            goto label_38dcf4;
        }
    }
    ctx->pc = 0x38DCDCu;
label_38dcdc:
    // 0x38dcdc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x38dcdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_38dce0:
    // 0x38dce0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38dce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38dce4:
    // 0x38dce4: 0x24a50708  addiu       $a1, $a1, 0x708
    ctx->pc = 0x38dce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1800));
label_38dce8:
    // 0x38dce8: 0xc117104  jal         func_45C410
label_38dcec:
    if (ctx->pc == 0x38DCECu) {
        ctx->pc = 0x38DCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DCE8u;
        // 0x38dcec: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DCF0u;
        goto label_38dcf0;
    }
    ctx->pc = 0x38DCE8u;
    SET_GPR_U32(ctx, 31, 0x38DCF0u);
    ctx->pc = 0x38DCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38DCE8u;
    // 0x38dcec: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x38DCE8u, 0x38DCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38DCF0u;
label_38dcf0:
    // 0x38dcf0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x38dcf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38dcf4:
    // 0x38dcf4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x38dcf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38dcf8:
    // 0x38dcf8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x38dcf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_38dcfc:
    // 0x38dcfc: 0x3e00008  jr          $ra
label_38dd00:
    if (ctx->pc == 0x38DD00u) {
        ctx->pc = 0x38DD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DCFCu;
        // 0x38dd00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38DD04u;
        goto label_38dd04;
    }
    ctx->pc = 0x38DCFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38DD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38DCFCu;
        // 0x38dd00: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38DCFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38DD04u;
label_38dd04:
    // 0x38dd04: 0x0  nop
    ctx->pc = 0x38dd04u;
    // NOP
}
