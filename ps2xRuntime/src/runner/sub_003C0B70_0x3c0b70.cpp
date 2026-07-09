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

// Function: sub_003C0B70
// Address: 0x3c0b70 - 0x3c0c48
void sub_003C0B70_0x3c0b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C0B70_0x3c0b70");
#endif

    switch (ctx->pc) {
        case 0x3c0b70u: goto label_3c0b70;
        case 0x3c0b74u: goto label_3c0b74;
        case 0x3c0b78u: goto label_3c0b78;
        case 0x3c0b7cu: goto label_3c0b7c;
        case 0x3c0b80u: goto label_3c0b80;
        case 0x3c0b84u: goto label_3c0b84;
        case 0x3c0b88u: goto label_3c0b88;
        case 0x3c0b8cu: goto label_3c0b8c;
        case 0x3c0b90u: goto label_3c0b90;
        case 0x3c0b94u: goto label_3c0b94;
        case 0x3c0b98u: goto label_3c0b98;
        case 0x3c0b9cu: goto label_3c0b9c;
        case 0x3c0ba0u: goto label_3c0ba0;
        case 0x3c0ba4u: goto label_3c0ba4;
        case 0x3c0ba8u: goto label_3c0ba8;
        case 0x3c0bacu: goto label_3c0bac;
        case 0x3c0bb0u: goto label_3c0bb0;
        case 0x3c0bb4u: goto label_3c0bb4;
        case 0x3c0bb8u: goto label_3c0bb8;
        case 0x3c0bbcu: goto label_3c0bbc;
        case 0x3c0bc0u: goto label_3c0bc0;
        case 0x3c0bc4u: goto label_3c0bc4;
        case 0x3c0bc8u: goto label_3c0bc8;
        case 0x3c0bccu: goto label_3c0bcc;
        case 0x3c0bd0u: goto label_3c0bd0;
        case 0x3c0bd4u: goto label_3c0bd4;
        case 0x3c0bd8u: goto label_3c0bd8;
        case 0x3c0bdcu: goto label_3c0bdc;
        case 0x3c0be0u: goto label_3c0be0;
        case 0x3c0be4u: goto label_3c0be4;
        case 0x3c0be8u: goto label_3c0be8;
        case 0x3c0becu: goto label_3c0bec;
        case 0x3c0bf0u: goto label_3c0bf0;
        case 0x3c0bf4u: goto label_3c0bf4;
        case 0x3c0bf8u: goto label_3c0bf8;
        case 0x3c0bfcu: goto label_3c0bfc;
        case 0x3c0c00u: goto label_3c0c00;
        case 0x3c0c04u: goto label_3c0c04;
        case 0x3c0c08u: goto label_3c0c08;
        case 0x3c0c0cu: goto label_3c0c0c;
        case 0x3c0c10u: goto label_3c0c10;
        case 0x3c0c14u: goto label_3c0c14;
        case 0x3c0c18u: goto label_3c0c18;
        case 0x3c0c1cu: goto label_3c0c1c;
        case 0x3c0c20u: goto label_3c0c20;
        case 0x3c0c24u: goto label_3c0c24;
        case 0x3c0c28u: goto label_3c0c28;
        case 0x3c0c2cu: goto label_3c0c2c;
        case 0x3c0c30u: goto label_3c0c30;
        case 0x3c0c34u: goto label_3c0c34;
        case 0x3c0c38u: goto label_3c0c38;
        case 0x3c0c3cu: goto label_3c0c3c;
        case 0x3c0c40u: goto label_3c0c40;
        case 0x3c0c44u: goto label_3c0c44;
        default: break;
    }

    ctx->pc = 0x3c0b70u;

label_3c0b70:
    // 0x3c0b70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3c0b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3c0b74:
    // 0x3c0b74: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3c0b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3c0b78:
    // 0x3c0b78: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3c0b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3c0b7c:
    // 0x3c0b7c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3c0b7cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c0b80:
    // 0x3c0b80: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3c0b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3c0b84:
    // 0x3c0b84: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3c0b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3c0b88:
    // 0x3c0b88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c0b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c0b8c:
    // 0x3c0b8c: 0xc0ef86a  jal         func_3BE1A8
label_3c0b90:
    if (ctx->pc == 0x3C0B90u) {
        ctx->pc = 0x3C0B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0B8Cu;
        // 0x3c0b90: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0B94u;
        goto label_3c0b94;
    }
    ctx->pc = 0x3C0B8Cu;
    SET_GPR_U32(ctx, 31, 0x3C0B94u);
    ctx->pc = 0x3C0B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0B8Cu;
    // 0x3c0b90: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BE1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BE1A8u, 0x3C0B8Cu, 0x3C0B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0B94u;
label_3c0b94:
    // 0x3c0b94: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c0b94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c0b98:
    // 0x3c0b98: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c0b98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c0b9c:
    // 0x3c0b9c: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c0b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c0ba0:
    // 0x3c0ba0: 0xa0f809  jalr        $a1
label_3c0ba4:
    if (ctx->pc == 0x3C0BA4u) {
        ctx->pc = 0x3C0BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0BA0u;
        // 0x3c0ba4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0BA8u;
        goto label_3c0ba8;
    }
    ctx->pc = 0x3C0BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C0BA8u);
        ctx->pc = 0x3C0BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0BA0u;
        // 0x3c0ba4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0BA0u, 0x3C0BA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0BA8u;
label_3c0ba8:
    // 0x3c0ba8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3c0ba8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c0bac:
    // 0x3c0bac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3c0bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c0bb0:
    // 0x3c0bb0: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x3c0bb0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3c0bb4:
    // 0x3c0bb4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3c0bb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3c0bb8:
    // 0x3c0bb8: 0x86020078  lh          $v0, 0x78($s0)
    ctx->pc = 0x3c0bb8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 120)));
label_3c0bbc:
    // 0x3c0bbc: 0x26100078  addiu       $s0, $s0, 0x78
    ctx->pc = 0x3c0bbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 120));
label_3c0bc0:
    // 0x3c0bc0: 0xc0f02c0  jal         func_3C0B00
label_3c0bc4:
    if (ctx->pc == 0x3C0BC4u) {
        ctx->pc = 0x3C0BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0BC0u;
        // 0x3c0bc4: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0BC8u;
        goto label_3c0bc8;
    }
    ctx->pc = 0x3C0BC0u;
    SET_GPR_U32(ctx, 31, 0x3C0BC8u);
    ctx->pc = 0x3C0BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0BC0u;
    // 0x3c0bc4: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0B00u, 0x3C0BC0u, 0x3C0BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0BC8u;
label_3c0bc8:
    // 0x3c0bc8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3c0bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c0bcc:
    // 0x3c0bcc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3c0bccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c0bd0:
    // 0x3c0bd0: 0x60f809  jalr        $v1
label_3c0bd4:
    if (ctx->pc == 0x3C0BD4u) {
        ctx->pc = 0x3C0BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0BD0u;
        // 0x3c0bd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0BD8u;
        goto label_3c0bd8;
    }
    ctx->pc = 0x3C0BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C0BD8u);
        ctx->pc = 0x3C0BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0BD0u;
        // 0x3c0bd4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0BD0u, 0x3C0BD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0BD8u;
label_3c0bd8:
    // 0x3c0bd8: 0xc0ef86a  jal         func_3BE1A8
label_3c0bdc:
    if (ctx->pc == 0x3C0BDCu) {
        ctx->pc = 0x3C0BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0BD8u;
        // 0x3c0bdc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0BE0u;
        goto label_3c0be0;
    }
    ctx->pc = 0x3C0BD8u;
    SET_GPR_U32(ctx, 31, 0x3C0BE0u);
    ctx->pc = 0x3C0BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0BD8u;
    // 0x3c0bdc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BE1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BE1A8u, 0x3C0BD8u, 0x3C0BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0BE0u;
label_3c0be0:
    // 0x3c0be0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c0be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c0be4:
    // 0x3c0be4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c0be4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c0be8:
    // 0x3c0be8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c0be8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c0bec:
    // 0x3c0bec: 0xa0f809  jalr        $a1
label_3c0bf0:
    if (ctx->pc == 0x3C0BF0u) {
        ctx->pc = 0x3C0BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0BECu;
        // 0x3c0bf0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0BF4u;
        goto label_3c0bf4;
    }
    ctx->pc = 0x3C0BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C0BF4u);
        ctx->pc = 0x3C0BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0BECu;
        // 0x3c0bf0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0BECu, 0x3C0BF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0BF4u;
label_3c0bf4:
    // 0x3c0bf4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c0bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c0bf8:
    // 0x3c0bf8: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3c0bf8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3c0bfc:
    // 0x3c0bfc: 0x8c650044  lw          $a1, 0x44($v1)
    ctx->pc = 0x3c0bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3c0c00:
    // 0x3c0c00: 0xa0f809  jalr        $a1
label_3c0c04:
    if (ctx->pc == 0x3C0C04u) {
        ctx->pc = 0x3C0C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0C00u;
        // 0x3c0c04: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0C08u;
        goto label_3c0c08;
    }
    ctx->pc = 0x3C0C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C0C08u);
        ctx->pc = 0x3C0C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0C00u;
        // 0x3c0c04: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0C00u, 0x3C0C08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0C08u;
label_3c0c08:
    // 0x3c0c08: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c0c08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c0c0c:
    // 0x3c0c0c: 0xc116efa  jal         func_45BBE8
label_3c0c10:
    if (ctx->pc == 0x3C0C10u) {
        ctx->pc = 0x3C0C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0C0Cu;
        // 0x3c0c10: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0C14u;
        goto label_3c0c14;
    }
    ctx->pc = 0x3C0C0Cu;
    SET_GPR_U32(ctx, 31, 0x3C0C14u);
    ctx->pc = 0x3C0C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0C0Cu;
    // 0x3c0c10: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3C0C0Cu, 0x3C0C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0C14u;
label_3c0c14:
    // 0x3c0c14: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c0c14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c0c18:
    // 0x3c0c18: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3c0c18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3c0c1c:
    // 0x3c0c1c: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x3c0c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3c0c20:
    // 0x3c0c20: 0xa0f809  jalr        $a1
label_3c0c24:
    if (ctx->pc == 0x3C0C24u) {
        ctx->pc = 0x3C0C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0C20u;
        // 0x3c0c24: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0C28u;
        goto label_3c0c28;
    }
    ctx->pc = 0x3C0C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C0C28u);
        ctx->pc = 0x3C0C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0C20u;
        // 0x3c0c24: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0C20u, 0x3C0C28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0C28u;
label_3c0c28:
    // 0x3c0c28: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3c0c28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3c0c2c:
    // 0x3c0c2c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3c0c2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c0c30:
    // 0x3c0c30: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3c0c30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c0c34:
    // 0x3c0c34: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3c0c34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c0c38:
    // 0x3c0c38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c0c38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c0c3c:
    // 0x3c0c3c: 0x3e00008  jr          $ra
label_3c0c40:
    if (ctx->pc == 0x3C0C40u) {
        ctx->pc = 0x3C0C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0C3Cu;
        // 0x3c0c40: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0C44u;
        goto label_3c0c44;
    }
    ctx->pc = 0x3C0C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C0C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0C3Cu;
        // 0x3c0c40: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0C3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C0C44u;
label_3c0c44:
    // 0x3c0c44: 0x0  nop
    ctx->pc = 0x3c0c44u;
    // NOP
}
