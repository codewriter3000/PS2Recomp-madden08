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

// Function: sub_00393A70
// Address: 0x393a70 - 0x393be8
void sub_00393A70_0x393a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00393A70_0x393a70");
#endif

    switch (ctx->pc) {
        case 0x393a70u: goto label_393a70;
        case 0x393a74u: goto label_393a74;
        case 0x393a78u: goto label_393a78;
        case 0x393a7cu: goto label_393a7c;
        case 0x393a80u: goto label_393a80;
        case 0x393a84u: goto label_393a84;
        case 0x393a88u: goto label_393a88;
        case 0x393a8cu: goto label_393a8c;
        case 0x393a90u: goto label_393a90;
        case 0x393a94u: goto label_393a94;
        case 0x393a98u: goto label_393a98;
        case 0x393a9cu: goto label_393a9c;
        case 0x393aa0u: goto label_393aa0;
        case 0x393aa4u: goto label_393aa4;
        case 0x393aa8u: goto label_393aa8;
        case 0x393aacu: goto label_393aac;
        case 0x393ab0u: goto label_393ab0;
        case 0x393ab4u: goto label_393ab4;
        case 0x393ab8u: goto label_393ab8;
        case 0x393abcu: goto label_393abc;
        case 0x393ac0u: goto label_393ac0;
        case 0x393ac4u: goto label_393ac4;
        case 0x393ac8u: goto label_393ac8;
        case 0x393accu: goto label_393acc;
        case 0x393ad0u: goto label_393ad0;
        case 0x393ad4u: goto label_393ad4;
        case 0x393ad8u: goto label_393ad8;
        case 0x393adcu: goto label_393adc;
        case 0x393ae0u: goto label_393ae0;
        case 0x393ae4u: goto label_393ae4;
        case 0x393ae8u: goto label_393ae8;
        case 0x393aecu: goto label_393aec;
        case 0x393af0u: goto label_393af0;
        case 0x393af4u: goto label_393af4;
        case 0x393af8u: goto label_393af8;
        case 0x393afcu: goto label_393afc;
        case 0x393b00u: goto label_393b00;
        case 0x393b04u: goto label_393b04;
        case 0x393b08u: goto label_393b08;
        case 0x393b0cu: goto label_393b0c;
        case 0x393b10u: goto label_393b10;
        case 0x393b14u: goto label_393b14;
        case 0x393b18u: goto label_393b18;
        case 0x393b1cu: goto label_393b1c;
        case 0x393b20u: goto label_393b20;
        case 0x393b24u: goto label_393b24;
        case 0x393b28u: goto label_393b28;
        case 0x393b2cu: goto label_393b2c;
        case 0x393b30u: goto label_393b30;
        case 0x393b34u: goto label_393b34;
        case 0x393b38u: goto label_393b38;
        case 0x393b3cu: goto label_393b3c;
        case 0x393b40u: goto label_393b40;
        case 0x393b44u: goto label_393b44;
        case 0x393b48u: goto label_393b48;
        case 0x393b4cu: goto label_393b4c;
        case 0x393b50u: goto label_393b50;
        case 0x393b54u: goto label_393b54;
        case 0x393b58u: goto label_393b58;
        case 0x393b5cu: goto label_393b5c;
        case 0x393b60u: goto label_393b60;
        case 0x393b64u: goto label_393b64;
        case 0x393b68u: goto label_393b68;
        case 0x393b6cu: goto label_393b6c;
        case 0x393b70u: goto label_393b70;
        case 0x393b74u: goto label_393b74;
        case 0x393b78u: goto label_393b78;
        case 0x393b7cu: goto label_393b7c;
        case 0x393b80u: goto label_393b80;
        case 0x393b84u: goto label_393b84;
        case 0x393b88u: goto label_393b88;
        case 0x393b8cu: goto label_393b8c;
        case 0x393b90u: goto label_393b90;
        case 0x393b94u: goto label_393b94;
        case 0x393b98u: goto label_393b98;
        case 0x393b9cu: goto label_393b9c;
        case 0x393ba0u: goto label_393ba0;
        case 0x393ba4u: goto label_393ba4;
        case 0x393ba8u: goto label_393ba8;
        case 0x393bacu: goto label_393bac;
        case 0x393bb0u: goto label_393bb0;
        case 0x393bb4u: goto label_393bb4;
        case 0x393bb8u: goto label_393bb8;
        case 0x393bbcu: goto label_393bbc;
        case 0x393bc0u: goto label_393bc0;
        case 0x393bc4u: goto label_393bc4;
        case 0x393bc8u: goto label_393bc8;
        case 0x393bccu: goto label_393bcc;
        case 0x393bd0u: goto label_393bd0;
        case 0x393bd4u: goto label_393bd4;
        case 0x393bd8u: goto label_393bd8;
        case 0x393bdcu: goto label_393bdc;
        case 0x393be0u: goto label_393be0;
        case 0x393be4u: goto label_393be4;
        default: break;
    }

    ctx->pc = 0x393a70u;

label_393a70:
    // 0x393a70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x393a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_393a74:
    // 0x393a74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x393a74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_393a78:
    // 0x393a78: 0x8c850024  lw          $a1, 0x24($a0)
    ctx->pc = 0x393a78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_393a7c:
    // 0x393a7c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x393a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_393a80:
    // 0x393a80: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x393a80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_393a84:
    // 0x393a84: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x393a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_393a88:
    // 0x393a88: 0x40f809  jalr        $v0
label_393a8c:
    if (ctx->pc == 0x393A8Cu) {
        ctx->pc = 0x393A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393A88u;
        // 0x393a8c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393A90u;
        goto label_393a90;
    }
    ctx->pc = 0x393A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x393A90u);
        ctx->pc = 0x393A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393A88u;
        // 0x393a8c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393A88u, 0x393A90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x393A90u;
label_393a90:
    // 0x393a90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x393a90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_393a94:
    // 0x393a94: 0x3e00008  jr          $ra
label_393a98:
    if (ctx->pc == 0x393A98u) {
        ctx->pc = 0x393A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393A94u;
        // 0x393a98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393A9Cu;
        goto label_393a9c;
    }
    ctx->pc = 0x393A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x393A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393A94u;
        // 0x393a98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393A94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x393A9Cu;
label_393a9c:
    // 0x393a9c: 0x0  nop
    ctx->pc = 0x393a9cu;
    // NOP
label_393aa0:
    // 0x393aa0: 0x3e00008  jr          $ra
label_393aa4:
    if (ctx->pc == 0x393AA4u) {
        ctx->pc = 0x393AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393AA0u;
        // 0x393aa4: 0xac85001c  sw          $a1, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393AA8u;
        goto label_393aa8;
    }
    ctx->pc = 0x393AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x393AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393AA0u;
        // 0x393aa4: 0xac85001c  sw          $a1, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x393AA8u;
label_393aa8:
    // 0x393aa8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x393aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_393aac:
    // 0x393aac: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x393aacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_393ab0:
    // 0x393ab0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x393ab0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_393ab4:
    // 0x393ab4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x393ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_393ab8:
    // 0x393ab8: 0x24a51288  addiu       $a1, $a1, 0x1288
    ctx->pc = 0x393ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4744));
label_393abc:
    // 0x393abc: 0xc0e3cea  jal         func_38F3A8
label_393ac0:
    if (ctx->pc == 0x393AC0u) {
        ctx->pc = 0x393AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393ABCu;
        // 0x393ac0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393AC4u;
        goto label_393ac4;
    }
    ctx->pc = 0x393ABCu;
    SET_GPR_U32(ctx, 31, 0x393AC4u);
    ctx->pc = 0x393AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393ABCu;
    // 0x393ac0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x393ABCu, 0x393AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393AC4u;
label_393ac4:
    // 0x393ac4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x393ac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_393ac8:
    // 0x393ac8: 0x3e00008  jr          $ra
label_393acc:
    if (ctx->pc == 0x393ACCu) {
        ctx->pc = 0x393ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393AC8u;
        // 0x393acc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393AD0u;
        goto label_393ad0;
    }
    ctx->pc = 0x393AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x393ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393AC8u;
        // 0x393acc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x393AD0u;
label_393ad0:
    // 0x393ad0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x393ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_393ad4:
    // 0x393ad4: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x393ad4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_393ad8:
    // 0x393ad8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x393ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_393adc:
    // 0x393adc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x393adcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_393ae0:
    // 0x393ae0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x393ae0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_393ae4:
    // 0x393ae4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x393ae4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_393ae8:
    // 0x393ae8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x393ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_393aec:
    // 0x393aec: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x393aecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_393af0:
    // 0x393af0: 0xc1170f4  jal         func_45C3D0
label_393af4:
    if (ctx->pc == 0x393AF4u) {
        ctx->pc = 0x393AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393AF0u;
        // 0x393af4: 0x24c60bb8  addiu       $a2, $a2, 0xBB8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393AF8u;
        goto label_393af8;
    }
    ctx->pc = 0x393AF0u;
    SET_GPR_U32(ctx, 31, 0x393AF8u);
    ctx->pc = 0x393AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393AF0u;
    // 0x393af4: 0x24c60bb8  addiu       $a2, $a2, 0xBB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x393AF0u, 0x393AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393AF8u;
label_393af8:
    // 0x393af8: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x393af8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_393afc:
    // 0x393afc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x393afcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_393b00:
    // 0x393b00: 0x24a512a0  addiu       $a1, $a1, 0x12A0
    ctx->pc = 0x393b00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4768));
label_393b04:
    // 0x393b04: 0xc0e3cea  jal         func_38F3A8
label_393b08:
    if (ctx->pc == 0x393B08u) {
        ctx->pc = 0x393B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393B04u;
        // 0x393b08: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393B0Cu;
        goto label_393b0c;
    }
    ctx->pc = 0x393B04u;
    SET_GPR_U32(ctx, 31, 0x393B0Cu);
    ctx->pc = 0x393B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393B04u;
    // 0x393b08: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x393B04u, 0x393B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393B0Cu;
label_393b0c:
    // 0x393b0c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x393b0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_393b10:
    // 0x393b10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x393b10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_393b14:
    // 0x393b14: 0x3e00008  jr          $ra
label_393b18:
    if (ctx->pc == 0x393B18u) {
        ctx->pc = 0x393B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393B14u;
        // 0x393b18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393B1Cu;
        goto label_393b1c;
    }
    ctx->pc = 0x393B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x393B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393B14u;
        // 0x393b18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x393B1Cu;
label_393b1c:
    // 0x393b1c: 0x0  nop
    ctx->pc = 0x393b1cu;
    // NOP
label_393b20:
    // 0x393b20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x393b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_393b24:
    // 0x393b24: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x393b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_393b28:
    // 0x393b28: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x393b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_393b2c:
    // 0x393b2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x393b2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_393b30:
    // 0x393b30: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x393b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_393b34:
    // 0x393b34: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x393b34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_393b38:
    // 0x393b38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x393b38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_393b3c:
    // 0x393b3c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x393b3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_393b40:
    // 0x393b40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x393b40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_393b44:
    // 0x393b44: 0xc115d5a  jal         func_457568
label_393b48:
    if (ctx->pc == 0x393B48u) {
        ctx->pc = 0x393B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393B44u;
        // 0x393b48: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393B4Cu;
        goto label_393b4c;
    }
    ctx->pc = 0x393B44u;
    SET_GPR_U32(ctx, 31, 0x393B4Cu);
    ctx->pc = 0x393B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393B44u;
    // 0x393b48: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x393B44u, 0x393B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393B4Cu;
label_393b4c:
    // 0x393b4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x393b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_393b50:
    // 0x393b50: 0x12420012  beq         $s2, $v0, . + 4 + (0x12 << 2)
label_393b54:
    if (ctx->pc == 0x393B54u) {
        ctx->pc = 0x393B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393B50u;
        // 0x393b54: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393B58u;
        goto label_393b58;
    }
    ctx->pc = 0x393B50u;
    {
        const bool branch_taken_0x393b50 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x393B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393B50u;
        // 0x393b54: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393b50) {
            ctx->pc = 0x393B9Cu;
            goto label_393b9c;
        }
    }
    ctx->pc = 0x393B58u;
label_393b58:
    // 0x393b58: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x393b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_393b5c:
    // 0x393b5c: 0x56420017  bnel        $s2, $v0, . + 4 + (0x17 << 2)
label_393b60:
    if (ctx->pc == 0x393B60u) {
        ctx->pc = 0x393B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393B5Cu;
        // 0x393b60: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393B64u;
        goto label_393b64;
    }
    ctx->pc = 0x393B5Cu;
    {
        const bool branch_taken_0x393b5c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x393b5c) {
            ctx->pc = 0x393B60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x393B5Cu;
            // 0x393b60: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x393BBCu;
            goto label_393bbc;
        }
    }
    ctx->pc = 0x393B64u;
label_393b64:
    // 0x393b64: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x393b64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_393b68:
    // 0x393b68: 0xc115d5a  jal         func_457568
label_393b6c:
    if (ctx->pc == 0x393B6Cu) {
        ctx->pc = 0x393B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393B68u;
        // 0x393b6c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393B70u;
        goto label_393b70;
    }
    ctx->pc = 0x393B68u;
    SET_GPR_U32(ctx, 31, 0x393B70u);
    ctx->pc = 0x393B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393B68u;
    // 0x393b6c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x393B68u, 0x393B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393B70u;
label_393b70:
    // 0x393b70: 0xae110020  sw          $s1, 0x20($s0)
    ctx->pc = 0x393b70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 17));
label_393b74:
    // 0x393b74: 0x2602001c  addiu       $v0, $s0, 0x1C
    ctx->pc = 0x393b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_393b78:
    // 0x393b78: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x393b78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_393b7c:
    // 0x393b7c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x393b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_393b80:
    // 0x393b80: 0xc117028  jal         func_45C0A0
label_393b84:
    if (ctx->pc == 0x393B84u) {
        ctx->pc = 0x393B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393B80u;
        // 0x393b84: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393B88u;
        goto label_393b88;
    }
    ctx->pc = 0x393B80u;
    SET_GPR_U32(ctx, 31, 0x393B88u);
    ctx->pc = 0x393B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393B80u;
    // 0x393b84: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x393B80u, 0x393B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393B88u;
label_393b88:
    // 0x393b88: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x393b88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_393b8c:
    // 0x393b8c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x393b8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_393b90:
    // 0x393b90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x393b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_393b94:
    // 0x393b94: 0x10000005  b           . + 4 + (0x5 << 2)
label_393b98:
    if (ctx->pc == 0x393B98u) {
        ctx->pc = 0x393B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393B94u;
        // 0x393b98: 0x24a50c78  addiu       $a1, $a1, 0xC78 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393B9Cu;
        goto label_393b9c;
    }
    ctx->pc = 0x393B94u;
    {
        const bool branch_taken_0x393b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x393B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393B94u;
        // 0x393b98: 0x24a50c78  addiu       $a1, $a1, 0xC78 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393b94) {
            ctx->pc = 0x393BACu;
            goto label_393bac;
        }
    }
    ctx->pc = 0x393B9Cu;
label_393b9c:
    // 0x393b9c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x393b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_393ba0:
    // 0x393ba0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x393ba0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_393ba4:
    // 0x393ba4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x393ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_393ba8:
    // 0x393ba8: 0x24a512b8  addiu       $a1, $a1, 0x12B8
    ctx->pc = 0x393ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4792));
label_393bac:
    // 0x393bac: 0xc0e3cea  jal         func_38F3A8
label_393bb0:
    if (ctx->pc == 0x393BB0u) {
        ctx->pc = 0x393BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393BACu;
        // 0x393bb0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393BB4u;
        goto label_393bb4;
    }
    ctx->pc = 0x393BACu;
    SET_GPR_U32(ctx, 31, 0x393BB4u);
    ctx->pc = 0x393BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393BACu;
    // 0x393bb0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x393BACu, 0x393BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393BB4u;
label_393bb4:
    // 0x393bb4: 0x10000007  b           . + 4 + (0x7 << 2)
label_393bb8:
    if (ctx->pc == 0x393BB8u) {
        ctx->pc = 0x393BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393BB4u;
        // 0x393bb8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393BBCu;
        goto label_393bbc;
    }
    ctx->pc = 0x393BB4u;
    {
        const bool branch_taken_0x393bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x393BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393BB4u;
        // 0x393bb8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393bb4) {
            ctx->pc = 0x393BD4u;
            goto label_393bd4;
        }
    }
    ctx->pc = 0x393BBCu;
label_393bbc:
    // 0x393bbc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x393bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_393bc0:
    // 0x393bc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x393bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_393bc4:
    // 0x393bc4: 0x24a50c80  addiu       $a1, $a1, 0xC80
    ctx->pc = 0x393bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3200));
label_393bc8:
    // 0x393bc8: 0xc0e3cea  jal         func_38F3A8
label_393bcc:
    if (ctx->pc == 0x393BCCu) {
        ctx->pc = 0x393BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393BC8u;
        // 0x393bcc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393BD0u;
        goto label_393bd0;
    }
    ctx->pc = 0x393BC8u;
    SET_GPR_U32(ctx, 31, 0x393BD0u);
    ctx->pc = 0x393BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393BC8u;
    // 0x393bcc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x393BC8u, 0x393BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393BD0u;
label_393bd0:
    // 0x393bd0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x393bd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_393bd4:
    // 0x393bd4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x393bd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_393bd8:
    // 0x393bd8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x393bd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_393bdc:
    // 0x393bdc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x393bdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_393be0:
    // 0x393be0: 0x3e00008  jr          $ra
label_393be4:
    if (ctx->pc == 0x393BE4u) {
        ctx->pc = 0x393BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393BE0u;
        // 0x393be4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393BE8u;
        goto label_fallthrough_0x393be0;
    }
    ctx->pc = 0x393BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x393BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393BE0u;
        // 0x393be4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393BE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x393be0:
    ctx->pc = 0x393BE8u;
}
