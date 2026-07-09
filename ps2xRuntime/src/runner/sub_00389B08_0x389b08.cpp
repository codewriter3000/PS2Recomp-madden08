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

// Function: sub_00389B08
// Address: 0x389b08 - 0x389bf0
void sub_00389B08_0x389b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00389B08_0x389b08");
#endif

    switch (ctx->pc) {
        case 0x389b08u: goto label_389b08;
        case 0x389b0cu: goto label_389b0c;
        case 0x389b10u: goto label_389b10;
        case 0x389b14u: goto label_389b14;
        case 0x389b18u: goto label_389b18;
        case 0x389b1cu: goto label_389b1c;
        case 0x389b20u: goto label_389b20;
        case 0x389b24u: goto label_389b24;
        case 0x389b28u: goto label_389b28;
        case 0x389b2cu: goto label_389b2c;
        case 0x389b30u: goto label_389b30;
        case 0x389b34u: goto label_389b34;
        case 0x389b38u: goto label_389b38;
        case 0x389b3cu: goto label_389b3c;
        case 0x389b40u: goto label_389b40;
        case 0x389b44u: goto label_389b44;
        case 0x389b48u: goto label_389b48;
        case 0x389b4cu: goto label_389b4c;
        case 0x389b50u: goto label_389b50;
        case 0x389b54u: goto label_389b54;
        case 0x389b58u: goto label_389b58;
        case 0x389b5cu: goto label_389b5c;
        case 0x389b60u: goto label_389b60;
        case 0x389b64u: goto label_389b64;
        case 0x389b68u: goto label_389b68;
        case 0x389b6cu: goto label_389b6c;
        case 0x389b70u: goto label_389b70;
        case 0x389b74u: goto label_389b74;
        case 0x389b78u: goto label_389b78;
        case 0x389b7cu: goto label_389b7c;
        case 0x389b80u: goto label_389b80;
        case 0x389b84u: goto label_389b84;
        case 0x389b88u: goto label_389b88;
        case 0x389b8cu: goto label_389b8c;
        case 0x389b90u: goto label_389b90;
        case 0x389b94u: goto label_389b94;
        case 0x389b98u: goto label_389b98;
        case 0x389b9cu: goto label_389b9c;
        case 0x389ba0u: goto label_389ba0;
        case 0x389ba4u: goto label_389ba4;
        case 0x389ba8u: goto label_389ba8;
        case 0x389bacu: goto label_389bac;
        case 0x389bb0u: goto label_389bb0;
        case 0x389bb4u: goto label_389bb4;
        case 0x389bb8u: goto label_389bb8;
        case 0x389bbcu: goto label_389bbc;
        case 0x389bc0u: goto label_389bc0;
        case 0x389bc4u: goto label_389bc4;
        case 0x389bc8u: goto label_389bc8;
        case 0x389bccu: goto label_389bcc;
        case 0x389bd0u: goto label_389bd0;
        case 0x389bd4u: goto label_389bd4;
        case 0x389bd8u: goto label_389bd8;
        case 0x389bdcu: goto label_389bdc;
        case 0x389be0u: goto label_389be0;
        case 0x389be4u: goto label_389be4;
        case 0x389be8u: goto label_389be8;
        case 0x389becu: goto label_389bec;
        default: break;
    }

    ctx->pc = 0x389b08u;

label_389b08:
    // 0x389b08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x389b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_389b0c:
    // 0x389b0c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x389b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_389b10:
    // 0x389b10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x389b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_389b14:
    // 0x389b14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x389b14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_389b18:
    // 0x389b18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x389b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_389b1c:
    // 0x389b1c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x389b1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_389b20:
    // 0x389b20: 0x8e050068  lw          $a1, 0x68($s0)
    ctx->pc = 0x389b20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_389b24:
    // 0x389b24: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x389b24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_389b28:
    // 0x389b28: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x389b28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_389b2c:
    // 0x389b2c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x389b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_389b30:
    // 0x389b30: 0x40f809  jalr        $v0
label_389b34:
    if (ctx->pc == 0x389B34u) {
        ctx->pc = 0x389B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389B30u;
        // 0x389b34: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389B38u;
        goto label_389b38;
    }
    ctx->pc = 0x389B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x389B38u);
        ctx->pc = 0x389B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389B30u;
        // 0x389b34: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389B30u, 0x389B38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389B38u;
label_389b38:
    // 0x389b38: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x389b38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_389b3c:
    // 0x389b3c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x389b3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_389b40:
    // 0x389b40: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x389b40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_389b44:
    // 0x389b44: 0xa0f809  jalr        $a1
label_389b48:
    if (ctx->pc == 0x389B48u) {
        ctx->pc = 0x389B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389B44u;
        // 0x389b48: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389B4Cu;
        goto label_389b4c;
    }
    ctx->pc = 0x389B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x389B4Cu);
        ctx->pc = 0x389B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389B44u;
        // 0x389b48: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389B44u, 0x389B4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389B4Cu;
label_389b4c:
    // 0x389b4c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x389b4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_389b50:
    // 0x389b50: 0x50a00021  beql        $a1, $zero, . + 4 + (0x21 << 2)
label_389b54:
    if (ctx->pc == 0x389B54u) {
        ctx->pc = 0x389B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389B50u;
        // 0x389b54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389B58u;
        goto label_389b58;
    }
    ctx->pc = 0x389B50u;
    {
        const bool branch_taken_0x389b50 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x389b50) {
            ctx->pc = 0x389B54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x389B50u;
            // 0x389b54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x389BD8u;
            goto label_389bd8;
        }
    }
    ctx->pc = 0x389B58u;
label_389b58:
    // 0x389b58: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x389b58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_389b5c:
    // 0x389b5c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x389b5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_389b60:
    // 0x389b60: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x389b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_389b64:
    // 0x389b64: 0x40f809  jalr        $v0
label_389b68:
    if (ctx->pc == 0x389B68u) {
        ctx->pc = 0x389B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389B64u;
        // 0x389b68: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389B6Cu;
        goto label_389b6c;
    }
    ctx->pc = 0x389B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x389B6Cu);
        ctx->pc = 0x389B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389B64u;
        // 0x389b68: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389B64u, 0x389B6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389B6Cu;
label_389b6c:
    // 0x389b6c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x389b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_389b70:
    // 0x389b70: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x389b70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_389b74:
    // 0x389b74: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x389b74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_389b78:
    // 0x389b78: 0xa0f809  jalr        $a1
label_389b7c:
    if (ctx->pc == 0x389B7Cu) {
        ctx->pc = 0x389B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389B78u;
        // 0x389b7c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389B80u;
        goto label_389b80;
    }
    ctx->pc = 0x389B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x389B80u);
        ctx->pc = 0x389B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389B78u;
        // 0x389b7c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389B78u, 0x389B80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389B80u;
label_389b80:
    // 0x389b80: 0x8e060068  lw          $a2, 0x68($s0)
    ctx->pc = 0x389b80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 104)));
label_389b84:
    // 0x389b84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x389b84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_389b88:
    // 0x389b88: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x389b88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_389b8c:
    // 0x389b8c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x389b8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_389b90:
    // 0x389b90: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x389b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_389b94:
    // 0x389b94: 0x40f809  jalr        $v0
label_389b98:
    if (ctx->pc == 0x389B98u) {
        ctx->pc = 0x389B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389B94u;
        // 0x389b98: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389B9Cu;
        goto label_389b9c;
    }
    ctx->pc = 0x389B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x389B9Cu);
        ctx->pc = 0x389B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389B94u;
        // 0x389b98: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389B94u, 0x389B9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389B9Cu;
label_389b9c:
    // 0x389b9c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x389b9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_389ba0:
    // 0x389ba0: 0xc116efa  jal         func_45BBE8
label_389ba4:
    if (ctx->pc == 0x389BA4u) {
        ctx->pc = 0x389BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389BA0u;
        // 0x389ba4: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389BA8u;
        goto label_389ba8;
    }
    ctx->pc = 0x389BA0u;
    SET_GPR_U32(ctx, 31, 0x389BA8u);
    ctx->pc = 0x389BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x389BA0u;
    // 0x389ba4: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x389BA0u, 0x389BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x389BA8u;
label_389ba8:
    // 0x389ba8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x389ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_389bac:
    // 0x389bac: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x389bacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_389bb0:
    // 0x389bb0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x389bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_389bb4:
    // 0x389bb4: 0xa0f809  jalr        $a1
label_389bb8:
    if (ctx->pc == 0x389BB8u) {
        ctx->pc = 0x389BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389BB4u;
        // 0x389bb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389BBCu;
        goto label_389bbc;
    }
    ctx->pc = 0x389BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x389BBCu);
        ctx->pc = 0x389BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389BB4u;
        // 0x389bb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389BB4u, 0x389BBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389BBCu;
label_389bbc:
    // 0x389bbc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x389bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_389bc0:
    // 0x389bc0: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x389bc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_389bc4:
    // 0x389bc4: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x389bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_389bc8:
    // 0x389bc8: 0xa0f809  jalr        $a1
label_389bcc:
    if (ctx->pc == 0x389BCCu) {
        ctx->pc = 0x389BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389BC8u;
        // 0x389bcc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389BD0u;
        goto label_389bd0;
    }
    ctx->pc = 0x389BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x389BD0u);
        ctx->pc = 0x389BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389BC8u;
        // 0x389bcc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389BC8u, 0x389BD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x389BD0u;
label_389bd0:
    // 0x389bd0: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x389bd0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
label_389bd4:
    // 0x389bd4: 0x2e020001  sltiu       $v0, $s0, 0x1
    ctx->pc = 0x389bd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_389bd8:
    // 0x389bd8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x389bd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_389bdc:
    // 0x389bdc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x389bdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_389be0:
    // 0x389be0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x389be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_389be4:
    // 0x389be4: 0x3e00008  jr          $ra
label_389be8:
    if (ctx->pc == 0x389BE8u) {
        ctx->pc = 0x389BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389BE4u;
        // 0x389be8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389BECu;
        goto label_389bec;
    }
    ctx->pc = 0x389BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x389BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389BE4u;
        // 0x389be8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x389BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x389BECu;
label_389bec:
    // 0x389bec: 0x0  nop
    ctx->pc = 0x389becu;
    // NOP
}
