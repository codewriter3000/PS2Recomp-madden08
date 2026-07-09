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

// Function: sub_00362A00
// Address: 0x362a00 - 0x362c40
void sub_00362A00_0x362a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00362A00_0x362a00");
#endif

    switch (ctx->pc) {
        case 0x362a00u: goto label_362a00;
        case 0x362a04u: goto label_362a04;
        case 0x362a08u: goto label_362a08;
        case 0x362a0cu: goto label_362a0c;
        case 0x362a10u: goto label_362a10;
        case 0x362a14u: goto label_362a14;
        case 0x362a18u: goto label_362a18;
        case 0x362a1cu: goto label_362a1c;
        case 0x362a20u: goto label_362a20;
        case 0x362a24u: goto label_362a24;
        case 0x362a28u: goto label_362a28;
        case 0x362a2cu: goto label_362a2c;
        case 0x362a30u: goto label_362a30;
        case 0x362a34u: goto label_362a34;
        case 0x362a38u: goto label_362a38;
        case 0x362a3cu: goto label_362a3c;
        case 0x362a40u: goto label_362a40;
        case 0x362a44u: goto label_362a44;
        case 0x362a48u: goto label_362a48;
        case 0x362a4cu: goto label_362a4c;
        case 0x362a50u: goto label_362a50;
        case 0x362a54u: goto label_362a54;
        case 0x362a58u: goto label_362a58;
        case 0x362a5cu: goto label_362a5c;
        case 0x362a60u: goto label_362a60;
        case 0x362a64u: goto label_362a64;
        case 0x362a68u: goto label_362a68;
        case 0x362a6cu: goto label_362a6c;
        case 0x362a70u: goto label_362a70;
        case 0x362a74u: goto label_362a74;
        case 0x362a78u: goto label_362a78;
        case 0x362a7cu: goto label_362a7c;
        case 0x362a80u: goto label_362a80;
        case 0x362a84u: goto label_362a84;
        case 0x362a88u: goto label_362a88;
        case 0x362a8cu: goto label_362a8c;
        case 0x362a90u: goto label_362a90;
        case 0x362a94u: goto label_362a94;
        case 0x362a98u: goto label_362a98;
        case 0x362a9cu: goto label_362a9c;
        case 0x362aa0u: goto label_362aa0;
        case 0x362aa4u: goto label_362aa4;
        case 0x362aa8u: goto label_362aa8;
        case 0x362aacu: goto label_362aac;
        case 0x362ab0u: goto label_362ab0;
        case 0x362ab4u: goto label_362ab4;
        case 0x362ab8u: goto label_362ab8;
        case 0x362abcu: goto label_362abc;
        case 0x362ac0u: goto label_362ac0;
        case 0x362ac4u: goto label_362ac4;
        case 0x362ac8u: goto label_362ac8;
        case 0x362accu: goto label_362acc;
        case 0x362ad0u: goto label_362ad0;
        case 0x362ad4u: goto label_362ad4;
        case 0x362ad8u: goto label_362ad8;
        case 0x362adcu: goto label_362adc;
        case 0x362ae0u: goto label_362ae0;
        case 0x362ae4u: goto label_362ae4;
        case 0x362ae8u: goto label_362ae8;
        case 0x362aecu: goto label_362aec;
        case 0x362af0u: goto label_362af0;
        case 0x362af4u: goto label_362af4;
        case 0x362af8u: goto label_362af8;
        case 0x362afcu: goto label_362afc;
        case 0x362b00u: goto label_362b00;
        case 0x362b04u: goto label_362b04;
        case 0x362b08u: goto label_362b08;
        case 0x362b0cu: goto label_362b0c;
        case 0x362b10u: goto label_362b10;
        case 0x362b14u: goto label_362b14;
        case 0x362b18u: goto label_362b18;
        case 0x362b1cu: goto label_362b1c;
        case 0x362b20u: goto label_362b20;
        case 0x362b24u: goto label_362b24;
        case 0x362b28u: goto label_362b28;
        case 0x362b2cu: goto label_362b2c;
        case 0x362b30u: goto label_362b30;
        case 0x362b34u: goto label_362b34;
        case 0x362b38u: goto label_362b38;
        case 0x362b3cu: goto label_362b3c;
        case 0x362b40u: goto label_362b40;
        case 0x362b44u: goto label_362b44;
        case 0x362b48u: goto label_362b48;
        case 0x362b4cu: goto label_362b4c;
        case 0x362b50u: goto label_362b50;
        case 0x362b54u: goto label_362b54;
        case 0x362b58u: goto label_362b58;
        case 0x362b5cu: goto label_362b5c;
        case 0x362b60u: goto label_362b60;
        case 0x362b64u: goto label_362b64;
        case 0x362b68u: goto label_362b68;
        case 0x362b6cu: goto label_362b6c;
        case 0x362b70u: goto label_362b70;
        case 0x362b74u: goto label_362b74;
        case 0x362b78u: goto label_362b78;
        case 0x362b7cu: goto label_362b7c;
        case 0x362b80u: goto label_362b80;
        case 0x362b84u: goto label_362b84;
        case 0x362b88u: goto label_362b88;
        case 0x362b8cu: goto label_362b8c;
        case 0x362b90u: goto label_362b90;
        case 0x362b94u: goto label_362b94;
        case 0x362b98u: goto label_362b98;
        case 0x362b9cu: goto label_362b9c;
        case 0x362ba0u: goto label_362ba0;
        case 0x362ba4u: goto label_362ba4;
        case 0x362ba8u: goto label_362ba8;
        case 0x362bacu: goto label_362bac;
        case 0x362bb0u: goto label_362bb0;
        case 0x362bb4u: goto label_362bb4;
        case 0x362bb8u: goto label_362bb8;
        case 0x362bbcu: goto label_362bbc;
        case 0x362bc0u: goto label_362bc0;
        case 0x362bc4u: goto label_362bc4;
        case 0x362bc8u: goto label_362bc8;
        case 0x362bccu: goto label_362bcc;
        case 0x362bd0u: goto label_362bd0;
        case 0x362bd4u: goto label_362bd4;
        case 0x362bd8u: goto label_362bd8;
        case 0x362bdcu: goto label_362bdc;
        case 0x362be0u: goto label_362be0;
        case 0x362be4u: goto label_362be4;
        case 0x362be8u: goto label_362be8;
        case 0x362becu: goto label_362bec;
        case 0x362bf0u: goto label_362bf0;
        case 0x362bf4u: goto label_362bf4;
        case 0x362bf8u: goto label_362bf8;
        case 0x362bfcu: goto label_362bfc;
        case 0x362c00u: goto label_362c00;
        case 0x362c04u: goto label_362c04;
        case 0x362c08u: goto label_362c08;
        case 0x362c0cu: goto label_362c0c;
        case 0x362c10u: goto label_362c10;
        case 0x362c14u: goto label_362c14;
        case 0x362c18u: goto label_362c18;
        case 0x362c1cu: goto label_362c1c;
        case 0x362c20u: goto label_362c20;
        case 0x362c24u: goto label_362c24;
        case 0x362c28u: goto label_362c28;
        case 0x362c2cu: goto label_362c2c;
        case 0x362c30u: goto label_362c30;
        case 0x362c34u: goto label_362c34;
        case 0x362c38u: goto label_362c38;
        case 0x362c3cu: goto label_362c3c;
        default: break;
    }

    ctx->pc = 0x362a00u;

label_362a00:
    // 0x362a00: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x362a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_362a04:
    // 0x362a04: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x362a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_362a08:
    // 0x362a08: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x362a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_362a0c:
    // 0x362a0c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x362a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_362a10:
    // 0x362a10: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x362a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_362a14:
    // 0x362a14: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x362a14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_362a18:
    // 0x362a18: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x362a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_362a1c:
    // 0x362a1c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x362a1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_362a20:
    // 0x362a20: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x362a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_362a24:
    // 0x362a24: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x362a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_362a28:
    // 0x362a28: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x362a28u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_362a2c:
    // 0x362a2c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x362a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_362a30:
    // 0x362a30: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x362a30u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_362a34:
    // 0x362a34: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x362a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_362a38:
    // 0x362a38: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x362a38u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_362a3c:
    // 0x362a3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x362a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_362a40:
    // 0x362a40: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x362a40u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_362a44:
    // 0x362a44: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x362a44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_362a48:
    // 0x362a48: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x362a48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_362a4c:
    // 0x362a4c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x362a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_362a50:
    // 0x362a50: 0xc0d880a  jal         func_362028
label_362a54:
    if (ctx->pc == 0x362A54u) {
        ctx->pc = 0x362A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362A50u;
        // 0x362a54: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362A58u;
        goto label_362a58;
    }
    ctx->pc = 0x362A50u;
    SET_GPR_U32(ctx, 31, 0x362A58u);
    ctx->pc = 0x362A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362A50u;
    // 0x362a54: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362028u, 0x362A50u, 0x362A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362A58u;
label_362a58:
    // 0x362a58: 0xc117a02  jal         func_45E808
label_362a5c:
    if (ctx->pc == 0x362A5Cu) {
        ctx->pc = 0x362A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362A58u;
        // 0x362a5c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362A60u;
        goto label_362a60;
    }
    ctx->pc = 0x362A58u;
    SET_GPR_U32(ctx, 31, 0x362A60u);
    ctx->pc = 0x362A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362A58u;
    // 0x362a5c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x362A58u, 0x362A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362A60u;
label_362a60:
    // 0x362a60: 0xc117170  jal         func_45C5C0
label_362a64:
    if (ctx->pc == 0x362A64u) {
        ctx->pc = 0x362A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362A60u;
        // 0x362a64: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362A68u;
        goto label_362a68;
    }
    ctx->pc = 0x362A60u;
    SET_GPR_U32(ctx, 31, 0x362A68u);
    ctx->pc = 0x362A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362A60u;
    // 0x362a64: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x362A60u, 0x362A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362A68u;
label_362a68:
    // 0x362a68: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x362a68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_362a6c:
    // 0x362a6c: 0x24040078  addiu       $a0, $zero, 0x78
    ctx->pc = 0x362a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_362a70:
    // 0x362a70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x362a70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_362a74:
    // 0x362a74: 0xc115ce6  jal         func_457398
label_362a78:
    if (ctx->pc == 0x362A78u) {
        ctx->pc = 0x362A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362A74u;
        // 0x362a78: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362A7Cu;
        goto label_362a7c;
    }
    ctx->pc = 0x362A74u;
    SET_GPR_U32(ctx, 31, 0x362A7Cu);
    ctx->pc = 0x362A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362A74u;
    // 0x362a78: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x362A74u, 0x362A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362A7Cu;
label_362a7c:
    // 0x362a7c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x362a7cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_362a80:
    // 0x362a80: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x362a80u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_362a84:
    // 0x362a84: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x362a84u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_362a88:
    // 0x362a88: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x362a88u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_362a8c:
    // 0x362a8c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x362a8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_362a90:
    // 0x362a90: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x362a90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_362a94:
    // 0x362a94: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x362a94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_362a98:
    // 0x362a98: 0xc0d8a0a  jal         func_362828
label_362a9c:
    if (ctx->pc == 0x362A9Cu) {
        ctx->pc = 0x362A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362A98u;
        // 0x362a9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362AA0u;
        goto label_362aa0;
    }
    ctx->pc = 0x362A98u;
    SET_GPR_U32(ctx, 31, 0x362AA0u);
    ctx->pc = 0x362A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362A98u;
    // 0x362a9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x362828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x362828u, 0x362A98u, 0x362AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362AA0u;
label_362aa0:
    // 0x362aa0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x362aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_362aa4:
    // 0x362aa4: 0xc117a4c  jal         func_45E930
label_362aa8:
    if (ctx->pc == 0x362AA8u) {
        ctx->pc = 0x362AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362AA4u;
        // 0x362aa8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362AACu;
        goto label_362aac;
    }
    ctx->pc = 0x362AA4u;
    SET_GPR_U32(ctx, 31, 0x362AACu);
    ctx->pc = 0x362AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362AA4u;
    // 0x362aa8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x362AA4u, 0x362AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362AACu;
label_362aac:
    // 0x362aac: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x362aacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_362ab0:
    // 0x362ab0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x362ab0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_362ab4:
    // 0x362ab4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x362ab4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_362ab8:
    // 0x362ab8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x362ab8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_362abc:
    // 0x362abc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x362abcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_362ac0:
    // 0x362ac0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x362ac0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_362ac4:
    // 0x362ac4: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x362ac4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_362ac8:
    // 0x362ac8: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x362ac8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_362acc:
    // 0x362acc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x362accu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_362ad0:
    // 0x362ad0: 0x3e00008  jr          $ra
label_362ad4:
    if (ctx->pc == 0x362AD4u) {
        ctx->pc = 0x362AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362AD0u;
        // 0x362ad4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362AD8u;
        goto label_362ad8;
    }
    ctx->pc = 0x362AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x362AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362AD0u;
        // 0x362ad4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362AD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x362AD8u;
label_362ad8:
    // 0x362ad8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x362ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_362adc:
    // 0x362adc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x362adcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_362ae0:
    // 0x362ae0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x362ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_362ae4:
    // 0x362ae4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x362ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_362ae8:
    // 0x362ae8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x362ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_362aec:
    // 0x362aec: 0x2442a450  addiu       $v0, $v0, -0x5BB0
    ctx->pc = 0x362aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943824));
label_362af0:
    // 0x362af0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x362af0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_362af4:
    // 0x362af4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x362af4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_362af8:
    // 0x362af8: 0x2463a480  addiu       $v1, $v1, -0x5B80
    ctx->pc = 0x362af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943872));
label_362afc:
    // 0x362afc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x362afcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_362b00:
    // 0x362b00: 0xae220044  sw          $v0, 0x44($s1)
    ctx->pc = 0x362b00u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 2));
label_362b04:
    // 0x362b04: 0x2624005c  addiu       $a0, $s1, 0x5C
    ctx->pc = 0x362b04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 92));
label_362b08:
    // 0x362b08: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x362b08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_362b0c:
    // 0x362b0c: 0xc117b14  jal         func_45EC50
label_362b10:
    if (ctx->pc == 0x362B10u) {
        ctx->pc = 0x362B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362B0Cu;
        // 0x362b10: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362B14u;
        goto label_362b14;
    }
    ctx->pc = 0x362B0Cu;
    SET_GPR_U32(ctx, 31, 0x362B14u);
    ctx->pc = 0x362B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362B0Cu;
    // 0x362b10: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x362B0Cu, 0x362B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362B14u;
label_362b14:
    // 0x362b14: 0x26240048  addiu       $a0, $s1, 0x48
    ctx->pc = 0x362b14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 72));
label_362b18:
    // 0x362b18: 0xc117b14  jal         func_45EC50
label_362b1c:
    if (ctx->pc == 0x362B1Cu) {
        ctx->pc = 0x362B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362B18u;
        // 0x362b1c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362B20u;
        goto label_362b20;
    }
    ctx->pc = 0x362B18u;
    SET_GPR_U32(ctx, 31, 0x362B20u);
    ctx->pc = 0x362B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362B18u;
    // 0x362b1c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x362B18u, 0x362B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362B20u;
label_362b20:
    // 0x362b20: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x362b20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_362b24:
    // 0x362b24: 0xc0dd3bc  jal         func_374EF0
label_362b28:
    if (ctx->pc == 0x362B28u) {
        ctx->pc = 0x362B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362B24u;
        // 0x362b28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362B2Cu;
        goto label_362b2c;
    }
    ctx->pc = 0x362B24u;
    SET_GPR_U32(ctx, 31, 0x362B2Cu);
    ctx->pc = 0x362B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362B24u;
    // 0x362b28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x374EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x374EF0u, 0x362B24u, 0x362B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362B2Cu;
label_362b2c:
    // 0x362b2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x362b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_362b30:
    // 0x362b30: 0xc0dd866  jal         func_376198
label_362b34:
    if (ctx->pc == 0x362B34u) {
        ctx->pc = 0x362B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362B30u;
        // 0x362b34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362B38u;
        goto label_362b38;
    }
    ctx->pc = 0x362B30u;
    SET_GPR_U32(ctx, 31, 0x362B38u);
    ctx->pc = 0x362B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362B30u;
    // 0x362b34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376198u, 0x362B30u, 0x362B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362B38u;
label_362b38:
    // 0x362b38: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x362b38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_362b3c:
    // 0x362b3c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_362b40:
    if (ctx->pc == 0x362B40u) {
        ctx->pc = 0x362B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362B3Cu;
        // 0x362b40: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362B44u;
        goto label_362b44;
    }
    ctx->pc = 0x362B3Cu;
    {
        const bool branch_taken_0x362b3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x362B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362B3Cu;
        // 0x362b40: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x362b3c) {
            ctx->pc = 0x362B50u;
            goto label_362b50;
        }
    }
    ctx->pc = 0x362B44u;
label_362b44:
    // 0x362b44: 0xc115cfa  jal         func_4573E8
label_362b48:
    if (ctx->pc == 0x362B48u) {
        ctx->pc = 0x362B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362B44u;
        // 0x362b48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362B4Cu;
        goto label_362b4c;
    }
    ctx->pc = 0x362B44u;
    SET_GPR_U32(ctx, 31, 0x362B4Cu);
    ctx->pc = 0x362B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362B44u;
    // 0x362b48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x362B44u, 0x362B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362B4Cu;
label_362b4c:
    // 0x362b4c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x362b4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_362b50:
    // 0x362b50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x362b50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_362b54:
    // 0x362b54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x362b54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_362b58:
    // 0x362b58: 0x3e00008  jr          $ra
label_362b5c:
    if (ctx->pc == 0x362B5Cu) {
        ctx->pc = 0x362B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362B58u;
        // 0x362b5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362B60u;
        goto label_362b60;
    }
    ctx->pc = 0x362B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x362B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362B58u;
        // 0x362b5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x362B60u;
label_362b60:
    // 0x362b60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x362b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_362b64:
    // 0x362b64: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x362b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_362b68:
    // 0x362b68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x362b68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_362b6c:
    // 0x362b6c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x362b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_362b70:
    // 0x362b70: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x362b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_362b74:
    // 0x362b74: 0x26110048  addiu       $s1, $s0, 0x48
    ctx->pc = 0x362b74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
label_362b78:
    // 0x362b78: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x362b78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_362b7c:
    // 0x362b7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x362b7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_362b80:
    // 0x362b80: 0xc117b32  jal         func_45ECC8
label_362b84:
    if (ctx->pc == 0x362B84u) {
        ctx->pc = 0x362B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362B80u;
        // 0x362b84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362B88u;
        goto label_362b88;
    }
    ctx->pc = 0x362B80u;
    SET_GPR_U32(ctx, 31, 0x362B88u);
    ctx->pc = 0x362B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362B80u;
    // 0x362b84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ECC8u, 0x362B80u, 0x362B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362B88u;
label_362b88:
    // 0x362b88: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_362b8c:
    if (ctx->pc == 0x362B8Cu) {
        ctx->pc = 0x362B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362B88u;
        // 0x362b8c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362B90u;
        goto label_362b90;
    }
    ctx->pc = 0x362B88u;
    {
        const bool branch_taken_0x362b88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x362b88) {
            ctx->pc = 0x362B8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x362B88u;
            // 0x362b8c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x362BB8u;
            goto label_362bb8;
        }
    }
    ctx->pc = 0x362B90u;
label_362b90:
    // 0x362b90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x362b90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_362b94:
    // 0x362b94: 0xc117b46  jal         func_45ED18
label_362b98:
    if (ctx->pc == 0x362B98u) {
        ctx->pc = 0x362B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362B94u;
        // 0x362b98: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362B9Cu;
        goto label_362b9c;
    }
    ctx->pc = 0x362B94u;
    SET_GPR_U32(ctx, 31, 0x362B9Cu);
    ctx->pc = 0x362B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362B94u;
    // 0x362b98: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ED18u, 0x362B94u, 0x362B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362B9Cu;
label_362b9c:
    // 0x362b9c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x362b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_362ba0:
    // 0x362ba0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x362ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_362ba4:
    // 0x362ba4: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x362ba4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_362ba8:
    // 0x362ba8: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x362ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_362bac:
    // 0x362bac: 0x60f809  jalr        $v1
label_362bb0:
    if (ctx->pc == 0x362BB0u) {
        ctx->pc = 0x362BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362BACu;
        // 0x362bb0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362BB4u;
        goto label_362bb4;
    }
    ctx->pc = 0x362BACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x362BB4u);
        ctx->pc = 0x362BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362BACu;
        // 0x362bb0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362BACu, 0x362BB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362BB4u;
label_362bb4:
    // 0x362bb4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x362bb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_362bb8:
    // 0x362bb8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x362bb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_362bbc:
    // 0x362bbc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x362bbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_362bc0:
    // 0x362bc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x362bc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_362bc4:
    // 0x362bc4: 0x3e00008  jr          $ra
label_362bc8:
    if (ctx->pc == 0x362BC8u) {
        ctx->pc = 0x362BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362BC4u;
        // 0x362bc8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362BCCu;
        goto label_362bcc;
    }
    ctx->pc = 0x362BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x362BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362BC4u;
        // 0x362bc8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x362BCCu;
label_362bcc:
    // 0x362bcc: 0x0  nop
    ctx->pc = 0x362bccu;
    // NOP
label_362bd0:
    // 0x362bd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x362bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_362bd4:
    // 0x362bd4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x362bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_362bd8:
    // 0x362bd8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x362bd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_362bdc:
    // 0x362bdc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x362bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_362be0:
    // 0x362be0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x362be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_362be4:
    // 0x362be4: 0x2611005c  addiu       $s1, $s0, 0x5C
    ctx->pc = 0x362be4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 92));
label_362be8:
    // 0x362be8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x362be8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_362bec:
    // 0x362bec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x362becu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_362bf0:
    // 0x362bf0: 0xc117b32  jal         func_45ECC8
label_362bf4:
    if (ctx->pc == 0x362BF4u) {
        ctx->pc = 0x362BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362BF0u;
        // 0x362bf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362BF8u;
        goto label_362bf8;
    }
    ctx->pc = 0x362BF0u;
    SET_GPR_U32(ctx, 31, 0x362BF8u);
    ctx->pc = 0x362BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362BF0u;
    // 0x362bf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ECC8u, 0x362BF0u, 0x362BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362BF8u;
label_362bf8:
    // 0x362bf8: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_362bfc:
    if (ctx->pc == 0x362BFCu) {
        ctx->pc = 0x362BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362BF8u;
        // 0x362bfc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362C00u;
        goto label_362c00;
    }
    ctx->pc = 0x362BF8u;
    {
        const bool branch_taken_0x362bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x362bf8) {
            ctx->pc = 0x362BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x362BF8u;
            // 0x362bfc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x362C28u;
            goto label_362c28;
        }
    }
    ctx->pc = 0x362C00u;
label_362c00:
    // 0x362c00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x362c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_362c04:
    // 0x362c04: 0xc117b46  jal         func_45ED18
label_362c08:
    if (ctx->pc == 0x362C08u) {
        ctx->pc = 0x362C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362C04u;
        // 0x362c08: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362C0Cu;
        goto label_362c0c;
    }
    ctx->pc = 0x362C04u;
    SET_GPR_U32(ctx, 31, 0x362C0Cu);
    ctx->pc = 0x362C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362C04u;
    // 0x362c08: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45ED18u, 0x362C04u, 0x362C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362C0Cu;
label_362c0c:
    // 0x362c0c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x362c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_362c10:
    // 0x362c10: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x362c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_362c14:
    // 0x362c14: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x362c14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_362c18:
    // 0x362c18: 0x8c43004c  lw          $v1, 0x4C($v0)
    ctx->pc = 0x362c18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_362c1c:
    // 0x362c1c: 0x60f809  jalr        $v1
label_362c20:
    if (ctx->pc == 0x362C20u) {
        ctx->pc = 0x362C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362C1Cu;
        // 0x362c20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362C24u;
        goto label_362c24;
    }
    ctx->pc = 0x362C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x362C24u);
        ctx->pc = 0x362C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362C1Cu;
        // 0x362c20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362C1Cu, 0x362C24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362C24u;
label_362c24:
    // 0x362c24: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x362c24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_362c28:
    // 0x362c28: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x362c28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_362c2c:
    // 0x362c2c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x362c2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_362c30:
    // 0x362c30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x362c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_362c34:
    // 0x362c34: 0x3e00008  jr          $ra
label_362c38:
    if (ctx->pc == 0x362C38u) {
        ctx->pc = 0x362C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362C34u;
        // 0x362c38: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362C3Cu;
        goto label_362c3c;
    }
    ctx->pc = 0x362C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x362C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362C34u;
        // 0x362c38: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x362C3Cu;
label_362c3c:
    // 0x362c3c: 0x0  nop
    ctx->pc = 0x362c3cu;
    // NOP
}
