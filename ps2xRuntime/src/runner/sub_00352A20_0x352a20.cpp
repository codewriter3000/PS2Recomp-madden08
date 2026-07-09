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

// Function: sub_00352A20
// Address: 0x352a20 - 0x352bc0
void sub_00352A20_0x352a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00352A20_0x352a20");
#endif

    switch (ctx->pc) {
        case 0x352a20u: goto label_352a20;
        case 0x352a24u: goto label_352a24;
        case 0x352a28u: goto label_352a28;
        case 0x352a2cu: goto label_352a2c;
        case 0x352a30u: goto label_352a30;
        case 0x352a34u: goto label_352a34;
        case 0x352a38u: goto label_352a38;
        case 0x352a3cu: goto label_352a3c;
        case 0x352a40u: goto label_352a40;
        case 0x352a44u: goto label_352a44;
        case 0x352a48u: goto label_352a48;
        case 0x352a4cu: goto label_352a4c;
        case 0x352a50u: goto label_352a50;
        case 0x352a54u: goto label_352a54;
        case 0x352a58u: goto label_352a58;
        case 0x352a5cu: goto label_352a5c;
        case 0x352a60u: goto label_352a60;
        case 0x352a64u: goto label_352a64;
        case 0x352a68u: goto label_352a68;
        case 0x352a6cu: goto label_352a6c;
        case 0x352a70u: goto label_352a70;
        case 0x352a74u: goto label_352a74;
        case 0x352a78u: goto label_352a78;
        case 0x352a7cu: goto label_352a7c;
        case 0x352a80u: goto label_352a80;
        case 0x352a84u: goto label_352a84;
        case 0x352a88u: goto label_352a88;
        case 0x352a8cu: goto label_352a8c;
        case 0x352a90u: goto label_352a90;
        case 0x352a94u: goto label_352a94;
        case 0x352a98u: goto label_352a98;
        case 0x352a9cu: goto label_352a9c;
        case 0x352aa0u: goto label_352aa0;
        case 0x352aa4u: goto label_352aa4;
        case 0x352aa8u: goto label_352aa8;
        case 0x352aacu: goto label_352aac;
        case 0x352ab0u: goto label_352ab0;
        case 0x352ab4u: goto label_352ab4;
        case 0x352ab8u: goto label_352ab8;
        case 0x352abcu: goto label_352abc;
        case 0x352ac0u: goto label_352ac0;
        case 0x352ac4u: goto label_352ac4;
        case 0x352ac8u: goto label_352ac8;
        case 0x352accu: goto label_352acc;
        case 0x352ad0u: goto label_352ad0;
        case 0x352ad4u: goto label_352ad4;
        case 0x352ad8u: goto label_352ad8;
        case 0x352adcu: goto label_352adc;
        case 0x352ae0u: goto label_352ae0;
        case 0x352ae4u: goto label_352ae4;
        case 0x352ae8u: goto label_352ae8;
        case 0x352aecu: goto label_352aec;
        case 0x352af0u: goto label_352af0;
        case 0x352af4u: goto label_352af4;
        case 0x352af8u: goto label_352af8;
        case 0x352afcu: goto label_352afc;
        case 0x352b00u: goto label_352b00;
        case 0x352b04u: goto label_352b04;
        case 0x352b08u: goto label_352b08;
        case 0x352b0cu: goto label_352b0c;
        case 0x352b10u: goto label_352b10;
        case 0x352b14u: goto label_352b14;
        case 0x352b18u: goto label_352b18;
        case 0x352b1cu: goto label_352b1c;
        case 0x352b20u: goto label_352b20;
        case 0x352b24u: goto label_352b24;
        case 0x352b28u: goto label_352b28;
        case 0x352b2cu: goto label_352b2c;
        case 0x352b30u: goto label_352b30;
        case 0x352b34u: goto label_352b34;
        case 0x352b38u: goto label_352b38;
        case 0x352b3cu: goto label_352b3c;
        case 0x352b40u: goto label_352b40;
        case 0x352b44u: goto label_352b44;
        case 0x352b48u: goto label_352b48;
        case 0x352b4cu: goto label_352b4c;
        case 0x352b50u: goto label_352b50;
        case 0x352b54u: goto label_352b54;
        case 0x352b58u: goto label_352b58;
        case 0x352b5cu: goto label_352b5c;
        case 0x352b60u: goto label_352b60;
        case 0x352b64u: goto label_352b64;
        case 0x352b68u: goto label_352b68;
        case 0x352b6cu: goto label_352b6c;
        case 0x352b70u: goto label_352b70;
        case 0x352b74u: goto label_352b74;
        case 0x352b78u: goto label_352b78;
        case 0x352b7cu: goto label_352b7c;
        case 0x352b80u: goto label_352b80;
        case 0x352b84u: goto label_352b84;
        case 0x352b88u: goto label_352b88;
        case 0x352b8cu: goto label_352b8c;
        case 0x352b90u: goto label_352b90;
        case 0x352b94u: goto label_352b94;
        case 0x352b98u: goto label_352b98;
        case 0x352b9cu: goto label_352b9c;
        case 0x352ba0u: goto label_352ba0;
        case 0x352ba4u: goto label_352ba4;
        case 0x352ba8u: goto label_352ba8;
        case 0x352bacu: goto label_352bac;
        case 0x352bb0u: goto label_352bb0;
        case 0x352bb4u: goto label_352bb4;
        case 0x352bb8u: goto label_352bb8;
        case 0x352bbcu: goto label_352bbc;
        default: break;
    }

    ctx->pc = 0x352a20u;

label_352a20:
    // 0x352a20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x352a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_352a24:
    // 0x352a24: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x352a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_352a28:
    // 0x352a28: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x352a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_352a2c:
    // 0x352a2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x352a2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_352a30:
    // 0x352a30: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x352a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_352a34:
    // 0x352a34: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x352a34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_352a38:
    // 0x352a38: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x352a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_352a3c:
    // 0x352a3c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x352a3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_352a40:
    // 0x352a40: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x352a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_352a44:
    // 0x352a44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_352a48:
    // 0x352a48: 0xc0dcb9e  jal         func_372E78
label_352a4c:
    if (ctx->pc == 0x352A4Cu) {
        ctx->pc = 0x352A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352A48u;
        // 0x352a4c: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352A50u;
        goto label_352a50;
    }
    ctx->pc = 0x352A48u;
    SET_GPR_U32(ctx, 31, 0x352A50u);
    ctx->pc = 0x352A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352A48u;
    // 0x352a4c: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x372E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x372E78u, 0x352A48u, 0x352A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352A50u;
label_352a50:
    // 0x352a50: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x352a50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_352a54:
    // 0x352a54: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x352a54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_352a58:
    // 0x352a58: 0x24428de8  addiu       $v0, $v0, -0x7218
    ctx->pc = 0x352a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938088));
label_352a5c:
    // 0x352a5c: 0x24638e18  addiu       $v1, $v1, -0x71E8
    ctx->pc = 0x352a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938136));
label_352a60:
    // 0x352a60: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x352a60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_352a64:
    // 0x352a64: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x352a64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_352a68:
    // 0x352a68: 0xae12002c  sw          $s2, 0x2C($s0)
    ctx->pc = 0x352a68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 18));
label_352a6c:
    // 0x352a6c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x352a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_352a70:
    // 0x352a70: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x352a70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_352a74:
    // 0x352a74: 0x54300a  movz        $a2, $v0, $s4
    ctx->pc = 0x352a74u;
    if (GPR_U64(ctx, 20) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
label_352a78:
    // 0x352a78: 0x3c110035  lui         $s1, 0x35
    ctx->pc = 0x352a78u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)53 << 16));
label_352a7c:
    // 0x352a7c: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x352a7cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_352a80:
    // 0x352a80: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x352a80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_352a84:
    // 0x352a84: 0x26312b30  addiu       $s1, $s1, 0x2B30
    ctx->pc = 0x352a84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 11056));
label_352a88:
    // 0x352a88: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x352a88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_352a8c:
    // 0x352a8c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x352a8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_352a90:
    // 0x352a90: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x352a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_352a94:
    // 0x352a94: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x352a94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_352a98:
    // 0x352a98: 0xc0d4072  jal         func_3501C8
label_352a9c:
    if (ctx->pc == 0x352A9Cu) {
        ctx->pc = 0x352A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352A98u;
        // 0x352a9c: 0x8c64002c  lw          $a0, 0x2C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352AA0u;
        goto label_352aa0;
    }
    ctx->pc = 0x352A98u;
    SET_GPR_U32(ctx, 31, 0x352AA0u);
    ctx->pc = 0x352A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352A98u;
    // 0x352a9c: 0x8c64002c  lw          $a0, 0x2C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3501C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3501C8u, 0x352A98u, 0x352AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352AA0u;
label_352aa0:
    // 0x352aa0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x352aa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_352aa4:
    // 0x352aa4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x352aa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_352aa8:
    // 0x352aa8: 0xc0dcc34  jal         func_3730D0
label_352aac:
    if (ctx->pc == 0x352AACu) {
        ctx->pc = 0x352AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352AA8u;
        // 0x352aac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352AB0u;
        goto label_352ab0;
    }
    ctx->pc = 0x352AA8u;
    SET_GPR_U32(ctx, 31, 0x352AB0u);
    ctx->pc = 0x352AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352AA8u;
    // 0x352aac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3730D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3730D0u, 0x352AA8u, 0x352AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352AB0u;
label_352ab0:
    // 0x352ab0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x352ab0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_352ab4:
    // 0x352ab4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x352ab4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_352ab8:
    // 0x352ab8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x352ab8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_352abc:
    // 0x352abc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x352abcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_352ac0:
    // 0x352ac0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x352ac0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_352ac4:
    // 0x352ac4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x352ac4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_352ac8:
    // 0x352ac8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352ac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_352acc:
    // 0x352acc: 0x3e00008  jr          $ra
label_352ad0:
    if (ctx->pc == 0x352AD0u) {
        ctx->pc = 0x352AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352ACCu;
        // 0x352ad0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352AD4u;
        goto label_352ad4;
    }
    ctx->pc = 0x352ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352ACCu;
        // 0x352ad0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352ACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352AD4u;
label_352ad4:
    // 0x352ad4: 0x0  nop
    ctx->pc = 0x352ad4u;
    // NOP
label_352ad8:
    // 0x352ad8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x352ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_352adc:
    // 0x352adc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x352adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_352ae0:
    // 0x352ae0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x352ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_352ae4:
    // 0x352ae4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x352ae4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_352ae8:
    // 0x352ae8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_352aec:
    // 0x352aec: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x352aecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_352af0:
    // 0x352af0: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_352af4:
    if (ctx->pc == 0x352AF4u) {
        ctx->pc = 0x352AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352AF0u;
        // 0x352af4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352AF8u;
        goto label_352af8;
    }
    ctx->pc = 0x352AF0u;
    {
        const bool branch_taken_0x352af0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x352AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352AF0u;
        // 0x352af4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352af0) {
            ctx->pc = 0x352B10u;
            goto label_352b10;
        }
    }
    ctx->pc = 0x352AF8u;
label_352af8:
    // 0x352af8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x352af8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_352afc:
    // 0x352afc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x352afcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_352b00:
    // 0x352b00: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x352b00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_352b04:
    // 0x352b04: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x352b04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_352b08:
    // 0x352b08: 0x60f809  jalr        $v1
label_352b0c:
    if (ctx->pc == 0x352B0Cu) {
        ctx->pc = 0x352B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B08u;
        // 0x352b0c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352B10u;
        goto label_352b10;
    }
    ctx->pc = 0x352B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x352B10u);
        ctx->pc = 0x352B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B08u;
        // 0x352b0c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352B08u, 0x352B10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352B10u;
label_352b10:
    // 0x352b10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x352b10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_352b14:
    // 0x352b14: 0xc0dcc22  jal         func_373088
label_352b18:
    if (ctx->pc == 0x352B18u) {
        ctx->pc = 0x352B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B14u;
        // 0x352b18: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352B1Cu;
        goto label_352b1c;
    }
    ctx->pc = 0x352B14u;
    SET_GPR_U32(ctx, 31, 0x352B1Cu);
    ctx->pc = 0x352B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352B14u;
    // 0x352b18: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373088u, 0x352B14u, 0x352B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352B1Cu;
label_352b1c:
    // 0x352b1c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x352b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_352b20:
    // 0x352b20: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x352b20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_352b24:
    // 0x352b24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352b24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_352b28:
    // 0x352b28: 0x3e00008  jr          $ra
label_352b2c:
    if (ctx->pc == 0x352B2Cu) {
        ctx->pc = 0x352B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B28u;
        // 0x352b2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352B30u;
        goto label_352b30;
    }
    ctx->pc = 0x352B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B28u;
        // 0x352b2c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352B30u;
label_352b30:
    // 0x352b30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x352b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_352b34:
    // 0x352b34: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x352b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_352b38:
    // 0x352b38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352b38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_352b3c:
    // 0x352b3c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x352b3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_352b40:
    // 0x352b40: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x352b40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_352b44:
    // 0x352b44: 0x50c00019  beql        $a2, $zero, . + 4 + (0x19 << 2)
label_352b48:
    if (ctx->pc == 0x352B48u) {
        ctx->pc = 0x352B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B44u;
        // 0x352b48: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352B4Cu;
        goto label_352b4c;
    }
    ctx->pc = 0x352B44u;
    {
        const bool branch_taken_0x352b44 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x352b44) {
            ctx->pc = 0x352B48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x352B44u;
            // 0x352b48: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x352BACu;
            goto label_352bac;
        }
    }
    ctx->pc = 0x352B4Cu;
label_352b4c:
    // 0x352b4c: 0x8ca5000c  lw          $a1, 0xC($a1)
    ctx->pc = 0x352b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_352b50:
    // 0x352b50: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_352b54:
    if (ctx->pc == 0x352B54u) {
        ctx->pc = 0x352B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B50u;
        // 0x352b54: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352B58u;
        goto label_352b58;
    }
    ctx->pc = 0x352B50u;
    {
        const bool branch_taken_0x352b50 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x352B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B50u;
        // 0x352b54: 0x3c027469  lui         $v0, 0x7469 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352b50) {
            ctx->pc = 0x352B6Cu;
            goto label_352b6c;
        }
    }
    ctx->pc = 0x352B58u;
label_352b58:
    // 0x352b58: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x352b58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_352b5c:
    // 0x352b5c: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
label_352b60:
    if (ctx->pc == 0x352B60u) {
        ctx->pc = 0x352B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B5Cu;
        // 0x352b60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352B64u;
        goto label_352b64;
    }
    ctx->pc = 0x352B5Cu;
    {
        const bool branch_taken_0x352b5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x352B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B5Cu;
        // 0x352b60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352b5c) {
            ctx->pc = 0x352B78u;
            goto label_352b78;
        }
    }
    ctx->pc = 0x352B64u;
label_352b64:
    // 0x352b64: 0x1000000c  b           . + 4 + (0xC << 2)
label_352b68:
    if (ctx->pc == 0x352B68u) {
        ctx->pc = 0x352B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B64u;
        // 0x352b68: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352B6Cu;
        goto label_352b6c;
    }
    ctx->pc = 0x352B64u;
    {
        const bool branch_taken_0x352b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B64u;
        // 0x352b68: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352b64) {
            ctx->pc = 0x352B98u;
            goto label_352b98;
        }
    }
    ctx->pc = 0x352B6Cu;
label_352b6c:
    // 0x352b6c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x352b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_352b70:
    // 0x352b70: 0x10000003  b           . + 4 + (0x3 << 2)
label_352b74:
    if (ctx->pc == 0x352B74u) {
        ctx->pc = 0x352B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B70u;
        // 0x352b74: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352B78u;
        goto label_352b78;
    }
    ctx->pc = 0x352B70u;
    {
        const bool branch_taken_0x352b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B70u;
        // 0x352b74: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352b70) {
            ctx->pc = 0x352B80u;
            goto label_352b80;
        }
    }
    ctx->pc = 0x352B78u;
label_352b78:
    // 0x352b78: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x352b78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_352b7c:
    // 0x352b7c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x352b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_352b80:
    // 0x352b80: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x352b80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_352b84:
    // 0x352b84: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x352b84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_352b88:
    // 0x352b88: 0x60f809  jalr        $v1
label_352b8c:
    if (ctx->pc == 0x352B8Cu) {
        ctx->pc = 0x352B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B88u;
        // 0x352b8c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352B90u;
        goto label_352b90;
    }
    ctx->pc = 0x352B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x352B90u);
        ctx->pc = 0x352B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B88u;
        // 0x352b8c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352B88u, 0x352B90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352B90u;
label_352b90:
    // 0x352b90: 0x10000006  b           . + 4 + (0x6 << 2)
label_352b94:
    if (ctx->pc == 0x352B94u) {
        ctx->pc = 0x352B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B90u;
        // 0x352b94: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352B98u;
        goto label_352b98;
    }
    ctx->pc = 0x352B90u;
    {
        const bool branch_taken_0x352b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x352B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352B90u;
        // 0x352b94: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352b90) {
            ctx->pc = 0x352BACu;
            goto label_352bac;
        }
    }
    ctx->pc = 0x352B98u;
label_352b98:
    // 0x352b98: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x352b98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_352b9c:
    // 0x352b9c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x352b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_352ba0:
    // 0x352ba0: 0x60f809  jalr        $v1
label_352ba4:
    if (ctx->pc == 0x352BA4u) {
        ctx->pc = 0x352BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352BA0u;
        // 0x352ba4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352BA8u;
        goto label_352ba8;
    }
    ctx->pc = 0x352BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x352BA8u);
        ctx->pc = 0x352BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352BA0u;
        // 0x352ba4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352BA0u, 0x352BA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352BA8u;
label_352ba8:
    // 0x352ba8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x352ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_352bac:
    // 0x352bac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x352bacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_352bb0:
    // 0x352bb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_352bb4:
    // 0x352bb4: 0x3e00008  jr          $ra
label_352bb8:
    if (ctx->pc == 0x352BB8u) {
        ctx->pc = 0x352BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352BB4u;
        // 0x352bb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352BBCu;
        goto label_352bbc;
    }
    ctx->pc = 0x352BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352BB4u;
        // 0x352bb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352BBCu;
label_352bbc:
    // 0x352bbc: 0x0  nop
    ctx->pc = 0x352bbcu;
    // NOP
}
