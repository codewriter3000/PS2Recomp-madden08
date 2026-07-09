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

// Function: FUN_00635a50
// Address: 0x635a50 - 0x635e20
void FUN_00635a50_0x635a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00635a50_0x635a50");
#endif

    switch (ctx->pc) {
        case 0x635a50u: goto label_635a50;
        case 0x635a54u: goto label_635a54;
        case 0x635a58u: goto label_635a58;
        case 0x635a5cu: goto label_635a5c;
        case 0x635a60u: goto label_635a60;
        case 0x635a64u: goto label_635a64;
        case 0x635a68u: goto label_635a68;
        case 0x635a6cu: goto label_635a6c;
        case 0x635a70u: goto label_635a70;
        case 0x635a74u: goto label_635a74;
        case 0x635a78u: goto label_635a78;
        case 0x635a7cu: goto label_635a7c;
        case 0x635a80u: goto label_635a80;
        case 0x635a84u: goto label_635a84;
        case 0x635a88u: goto label_635a88;
        case 0x635a8cu: goto label_635a8c;
        case 0x635a90u: goto label_635a90;
        case 0x635a94u: goto label_635a94;
        case 0x635a98u: goto label_635a98;
        case 0x635a9cu: goto label_635a9c;
        case 0x635aa0u: goto label_635aa0;
        case 0x635aa4u: goto label_635aa4;
        case 0x635aa8u: goto label_635aa8;
        case 0x635aacu: goto label_635aac;
        case 0x635ab0u: goto label_635ab0;
        case 0x635ab4u: goto label_635ab4;
        case 0x635ab8u: goto label_635ab8;
        case 0x635abcu: goto label_635abc;
        case 0x635ac0u: goto label_635ac0;
        case 0x635ac4u: goto label_635ac4;
        case 0x635ac8u: goto label_635ac8;
        case 0x635accu: goto label_635acc;
        case 0x635ad0u: goto label_635ad0;
        case 0x635ad4u: goto label_635ad4;
        case 0x635ad8u: goto label_635ad8;
        case 0x635adcu: goto label_635adc;
        case 0x635ae0u: goto label_635ae0;
        case 0x635ae4u: goto label_635ae4;
        case 0x635ae8u: goto label_635ae8;
        case 0x635aecu: goto label_635aec;
        case 0x635af0u: goto label_635af0;
        case 0x635af4u: goto label_635af4;
        case 0x635af8u: goto label_635af8;
        case 0x635afcu: goto label_635afc;
        case 0x635b00u: goto label_635b00;
        case 0x635b04u: goto label_635b04;
        case 0x635b08u: goto label_635b08;
        case 0x635b0cu: goto label_635b0c;
        case 0x635b10u: goto label_635b10;
        case 0x635b14u: goto label_635b14;
        case 0x635b18u: goto label_635b18;
        case 0x635b1cu: goto label_635b1c;
        case 0x635b20u: goto label_635b20;
        case 0x635b24u: goto label_635b24;
        case 0x635b28u: goto label_635b28;
        case 0x635b2cu: goto label_635b2c;
        case 0x635b30u: goto label_635b30;
        case 0x635b34u: goto label_635b34;
        case 0x635b38u: goto label_635b38;
        case 0x635b3cu: goto label_635b3c;
        case 0x635b40u: goto label_635b40;
        case 0x635b44u: goto label_635b44;
        case 0x635b48u: goto label_635b48;
        case 0x635b4cu: goto label_635b4c;
        case 0x635b50u: goto label_635b50;
        case 0x635b54u: goto label_635b54;
        case 0x635b58u: goto label_635b58;
        case 0x635b5cu: goto label_635b5c;
        case 0x635b60u: goto label_635b60;
        case 0x635b64u: goto label_635b64;
        case 0x635b68u: goto label_635b68;
        case 0x635b6cu: goto label_635b6c;
        case 0x635b70u: goto label_635b70;
        case 0x635b74u: goto label_635b74;
        case 0x635b78u: goto label_635b78;
        case 0x635b7cu: goto label_635b7c;
        case 0x635b80u: goto label_635b80;
        case 0x635b84u: goto label_635b84;
        case 0x635b88u: goto label_635b88;
        case 0x635b8cu: goto label_635b8c;
        case 0x635b90u: goto label_635b90;
        case 0x635b94u: goto label_635b94;
        case 0x635b98u: goto label_635b98;
        case 0x635b9cu: goto label_635b9c;
        case 0x635ba0u: goto label_635ba0;
        case 0x635ba4u: goto label_635ba4;
        case 0x635ba8u: goto label_635ba8;
        case 0x635bacu: goto label_635bac;
        case 0x635bb0u: goto label_635bb0;
        case 0x635bb4u: goto label_635bb4;
        case 0x635bb8u: goto label_635bb8;
        case 0x635bbcu: goto label_635bbc;
        case 0x635bc0u: goto label_635bc0;
        case 0x635bc4u: goto label_635bc4;
        case 0x635bc8u: goto label_635bc8;
        case 0x635bccu: goto label_635bcc;
        case 0x635bd0u: goto label_635bd0;
        case 0x635bd4u: goto label_635bd4;
        case 0x635bd8u: goto label_635bd8;
        case 0x635bdcu: goto label_635bdc;
        case 0x635be0u: goto label_635be0;
        case 0x635be4u: goto label_635be4;
        case 0x635be8u: goto label_635be8;
        case 0x635becu: goto label_635bec;
        case 0x635bf0u: goto label_635bf0;
        case 0x635bf4u: goto label_635bf4;
        case 0x635bf8u: goto label_635bf8;
        case 0x635bfcu: goto label_635bfc;
        case 0x635c00u: goto label_635c00;
        case 0x635c04u: goto label_635c04;
        case 0x635c08u: goto label_635c08;
        case 0x635c0cu: goto label_635c0c;
        case 0x635c10u: goto label_635c10;
        case 0x635c14u: goto label_635c14;
        case 0x635c18u: goto label_635c18;
        case 0x635c1cu: goto label_635c1c;
        case 0x635c20u: goto label_635c20;
        case 0x635c24u: goto label_635c24;
        case 0x635c28u: goto label_635c28;
        case 0x635c2cu: goto label_635c2c;
        case 0x635c30u: goto label_635c30;
        case 0x635c34u: goto label_635c34;
        case 0x635c38u: goto label_635c38;
        case 0x635c3cu: goto label_635c3c;
        case 0x635c40u: goto label_635c40;
        case 0x635c44u: goto label_635c44;
        case 0x635c48u: goto label_635c48;
        case 0x635c4cu: goto label_635c4c;
        case 0x635c50u: goto label_635c50;
        case 0x635c54u: goto label_635c54;
        case 0x635c58u: goto label_635c58;
        case 0x635c5cu: goto label_635c5c;
        case 0x635c60u: goto label_635c60;
        case 0x635c64u: goto label_635c64;
        case 0x635c68u: goto label_635c68;
        case 0x635c6cu: goto label_635c6c;
        case 0x635c70u: goto label_635c70;
        case 0x635c74u: goto label_635c74;
        case 0x635c78u: goto label_635c78;
        case 0x635c7cu: goto label_635c7c;
        case 0x635c80u: goto label_635c80;
        case 0x635c84u: goto label_635c84;
        case 0x635c88u: goto label_635c88;
        case 0x635c8cu: goto label_635c8c;
        case 0x635c90u: goto label_635c90;
        case 0x635c94u: goto label_635c94;
        case 0x635c98u: goto label_635c98;
        case 0x635c9cu: goto label_635c9c;
        case 0x635ca0u: goto label_635ca0;
        case 0x635ca4u: goto label_635ca4;
        case 0x635ca8u: goto label_635ca8;
        case 0x635cacu: goto label_635cac;
        case 0x635cb0u: goto label_635cb0;
        case 0x635cb4u: goto label_635cb4;
        case 0x635cb8u: goto label_635cb8;
        case 0x635cbcu: goto label_635cbc;
        case 0x635cc0u: goto label_635cc0;
        case 0x635cc4u: goto label_635cc4;
        case 0x635cc8u: goto label_635cc8;
        case 0x635cccu: goto label_635ccc;
        case 0x635cd0u: goto label_635cd0;
        case 0x635cd4u: goto label_635cd4;
        case 0x635cd8u: goto label_635cd8;
        case 0x635cdcu: goto label_635cdc;
        case 0x635ce0u: goto label_635ce0;
        case 0x635ce4u: goto label_635ce4;
        case 0x635ce8u: goto label_635ce8;
        case 0x635cecu: goto label_635cec;
        case 0x635cf0u: goto label_635cf0;
        case 0x635cf4u: goto label_635cf4;
        case 0x635cf8u: goto label_635cf8;
        case 0x635cfcu: goto label_635cfc;
        case 0x635d00u: goto label_635d00;
        case 0x635d04u: goto label_635d04;
        case 0x635d08u: goto label_635d08;
        case 0x635d0cu: goto label_635d0c;
        case 0x635d10u: goto label_635d10;
        case 0x635d14u: goto label_635d14;
        case 0x635d18u: goto label_635d18;
        case 0x635d1cu: goto label_635d1c;
        case 0x635d20u: goto label_635d20;
        case 0x635d24u: goto label_635d24;
        case 0x635d28u: goto label_635d28;
        case 0x635d2cu: goto label_635d2c;
        case 0x635d30u: goto label_635d30;
        case 0x635d34u: goto label_635d34;
        case 0x635d38u: goto label_635d38;
        case 0x635d3cu: goto label_635d3c;
        case 0x635d40u: goto label_635d40;
        case 0x635d44u: goto label_635d44;
        case 0x635d48u: goto label_635d48;
        case 0x635d4cu: goto label_635d4c;
        case 0x635d50u: goto label_635d50;
        case 0x635d54u: goto label_635d54;
        case 0x635d58u: goto label_635d58;
        case 0x635d5cu: goto label_635d5c;
        case 0x635d60u: goto label_635d60;
        case 0x635d64u: goto label_635d64;
        case 0x635d68u: goto label_635d68;
        case 0x635d6cu: goto label_635d6c;
        case 0x635d70u: goto label_635d70;
        case 0x635d74u: goto label_635d74;
        case 0x635d78u: goto label_635d78;
        case 0x635d7cu: goto label_635d7c;
        case 0x635d80u: goto label_635d80;
        case 0x635d84u: goto label_635d84;
        case 0x635d88u: goto label_635d88;
        case 0x635d8cu: goto label_635d8c;
        case 0x635d90u: goto label_635d90;
        case 0x635d94u: goto label_635d94;
        case 0x635d98u: goto label_635d98;
        case 0x635d9cu: goto label_635d9c;
        case 0x635da0u: goto label_635da0;
        case 0x635da4u: goto label_635da4;
        case 0x635da8u: goto label_635da8;
        case 0x635dacu: goto label_635dac;
        case 0x635db0u: goto label_635db0;
        case 0x635db4u: goto label_635db4;
        case 0x635db8u: goto label_635db8;
        case 0x635dbcu: goto label_635dbc;
        case 0x635dc0u: goto label_635dc0;
        case 0x635dc4u: goto label_635dc4;
        case 0x635dc8u: goto label_635dc8;
        case 0x635dccu: goto label_635dcc;
        case 0x635dd0u: goto label_635dd0;
        case 0x635dd4u: goto label_635dd4;
        case 0x635dd8u: goto label_635dd8;
        case 0x635ddcu: goto label_635ddc;
        case 0x635de0u: goto label_635de0;
        case 0x635de4u: goto label_635de4;
        case 0x635de8u: goto label_635de8;
        case 0x635decu: goto label_635dec;
        case 0x635df0u: goto label_635df0;
        case 0x635df4u: goto label_635df4;
        case 0x635df8u: goto label_635df8;
        case 0x635dfcu: goto label_635dfc;
        case 0x635e00u: goto label_635e00;
        case 0x635e04u: goto label_635e04;
        case 0x635e08u: goto label_635e08;
        case 0x635e0cu: goto label_635e0c;
        case 0x635e10u: goto label_635e10;
        case 0x635e14u: goto label_635e14;
        case 0x635e18u: goto label_635e18;
        case 0x635e1cu: goto label_635e1c;
        default: break;
    }

    ctx->pc = 0x635a50u;

label_635a50:
    // 0x635a50: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x635a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_635a54:
    // 0x635a54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x635a54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_635a58:
    // 0x635a58: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x635a58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
label_635a5c:
    // 0x635a5c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x635a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_635a60:
    // 0x635a60: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x635a60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_635a64:
    // 0x635a64: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x635a64u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_635a68:
    // 0x635a68: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x635a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_635a6c:
    // 0x635a6c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x635a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_635a70:
    // 0x635a70: 0x240400b8  addiu       $a0, $zero, 0xB8
    ctx->pc = 0x635a70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 184));
label_635a74:
    // 0x635a74: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x635a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_635a78:
    // 0x635a78: 0x24a57630  addiu       $a1, $a1, 0x7630
    ctx->pc = 0x635a78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30256));
label_635a7c:
    // 0x635a7c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x635a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_635a80:
    // 0x635a80: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x635a80u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_635a84:
    // 0x635a84: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x635a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_635a88:
    // 0x635a88: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x635a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_635a8c:
    // 0x635a8c: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x635a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_635a90:
    // 0x635a90: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x635a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_635a94:
    // 0x635a94: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x635a94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_635a98:
    // 0x635a98: 0xc19b6ee  jal         func_66DBB8
label_635a9c:
    if (ctx->pc == 0x635A9Cu) {
        ctx->pc = 0x635A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635A98u;
        // 0x635a9c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635AA0u;
        goto label_635aa0;
    }
    ctx->pc = 0x635A98u;
    SET_GPR_U32(ctx, 31, 0x635AA0u);
    ctx->pc = 0x635A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635A98u;
    // 0x635a9c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x635A98u, 0x635AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635AA0u;
label_635aa0:
    // 0x635aa0: 0xc18d668  jal         func_6359A0
label_635aa4:
    if (ctx->pc == 0x635AA4u) {
        ctx->pc = 0x635AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635AA0u;
        // 0x635aa4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635AA8u;
        goto label_635aa8;
    }
    ctx->pc = 0x635AA0u;
    SET_GPR_U32(ctx, 31, 0x635AA8u);
    ctx->pc = 0x635AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635AA0u;
    // 0x635aa4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6359A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6359A0u, 0x635AA0u, 0x635AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635AA8u;
label_635aa8:
    // 0x635aa8: 0x2689000c  addiu       $t1, $s4, 0xC
    ctx->pc = 0x635aa8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
label_635aac:
    // 0x635aac: 0x26880020  addiu       $t0, $s4, 0x20
    ctx->pc = 0x635aacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 20), 32));
label_635ab0:
    // 0x635ab0: 0x26870034  addiu       $a3, $s4, 0x34
    ctx->pc = 0x635ab0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 52));
label_635ab4:
    // 0x635ab4: 0xafa9000c  sw          $t1, 0xC($sp)
    ctx->pc = 0x635ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 9));
label_635ab8:
    // 0x635ab8: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x635ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
label_635abc:
    // 0x635abc: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x635abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_635ac0:
    // 0x635ac0: 0xafa70014  sw          $a3, 0x14($sp)
    ctx->pc = 0x635ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 7));
label_635ac4:
    // 0x635ac4: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x635ac4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_635ac8:
    // 0x635ac8: 0xa6820000  sh          $v0, 0x0($s4)
    ctx->pc = 0x635ac8u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 0), (uint16_t)GPR_U32(ctx, 2));
label_635acc:
    // 0x635acc: 0x268a004c  addiu       $t2, $s4, 0x4C
    ctx->pc = 0x635accu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 20), 76));
label_635ad0:
    // 0x635ad0: 0xae830008  sw          $v1, 0x8($s4)
    ctx->pc = 0x635ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 3));
label_635ad4:
    // 0x635ad4: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x635ad4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_635ad8:
    // 0x635ad8: 0xae960004  sw          $s6, 0x4($s4)
    ctx->pc = 0x635ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 22));
label_635adc:
    // 0x635adc: 0xae800048  sw          $zero, 0x48($s4)
    ctx->pc = 0x635adcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 72), GPR_U32(ctx, 0));
label_635ae0:
    // 0x635ae0: 0xae8000b0  sw          $zero, 0xB0($s4)
    ctx->pc = 0x635ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 176), GPR_U32(ctx, 0));
label_635ae4:
    // 0x635ae4: 0xae8000b4  sw          $zero, 0xB4($s4)
    ctx->pc = 0x635ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 180), GPR_U32(ctx, 0));
label_635ae8:
    // 0x635ae8: 0x132880  sll         $a1, $s3, 2
    ctx->pc = 0x635ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_635aec:
    // 0x635aec: 0x131900  sll         $v1, $s3, 4
    ctx->pc = 0x635aecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
label_635af0:
    // 0x635af0: 0x1251021  addu        $v0, $t1, $a1
    ctx->pc = 0x635af0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
label_635af4:
    // 0x635af4: 0x1052021  addu        $a0, $t0, $a1
    ctx->pc = 0x635af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
label_635af8:
    // 0x635af8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x635af8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_635afc:
    // 0x635afc: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x635afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
label_635b00:
    // 0x635b00: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x635b00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_635b04:
    // 0x635b04: 0xe51021  addu        $v0, $a3, $a1
    ctx->pc = 0x635b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
label_635b08:
    // 0x635b08: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x635b08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_635b0c:
    // 0x635b0c: 0x24630060  addiu       $v1, $v1, 0x60
    ctx->pc = 0x635b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
label_635b10:
    // 0x635b10: 0x26640001  addiu       $a0, $s3, 0x1
    ctx->pc = 0x635b10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_635b14:
    // 0x635b14: 0x1452821  addu        $a1, $t2, $a1
    ctx->pc = 0x635b14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
label_635b18:
    // 0x635b18: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x635b18u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_635b1c:
    // 0x635b1c: 0x3093ffff  andi        $s3, $a0, 0xFFFF
    ctx->pc = 0x635b1cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_635b20:
    // 0x635b20: 0xac660008  sw          $a2, 0x8($v1)
    ctx->pc = 0x635b20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 6));
label_635b24:
    // 0x635b24: 0x2e620005  sltiu       $v0, $s3, 0x5
    ctx->pc = 0x635b24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_635b28:
    // 0x635b28: 0xac660004  sw          $a2, 0x4($v1)
    ctx->pc = 0x635b28u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 6));
label_635b2c:
    // 0x635b2c: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
label_635b30:
    if (ctx->pc == 0x635B30u) {
        ctx->pc = 0x635B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635B2Cu;
        // 0x635b30: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635B34u;
        goto label_635b34;
    }
    ctx->pc = 0x635B2Cu;
    {
        const bool branch_taken_0x635b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x635B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635B2Cu;
        // 0x635b30: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635b2c) {
            ctx->pc = 0x635AE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_635ae8;
        }
    }
    ctx->pc = 0x635B34u;
label_635b34:
    // 0x635b34: 0xc18d688  jal         func_635A20
label_635b38:
    if (ctx->pc == 0x635B38u) {
        ctx->pc = 0x635B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635B34u;
        // 0x635b38: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635B3Cu;
        goto label_635b3c;
    }
    ctx->pc = 0x635B34u;
    SET_GPR_U32(ctx, 31, 0x635B3Cu);
    ctx->pc = 0x635B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635B34u;
    // 0x635b38: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x635A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x635A20u, 0x635B34u, 0x635B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635B3Cu;
label_635b3c:
    // 0x635b3c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_635b40:
    if (ctx->pc == 0x635B40u) {
        ctx->pc = 0x635B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635B3Cu;
        // 0x635b40: 0x8fae000c  lw          $t6, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635B44u;
        goto label_635b44;
    }
    ctx->pc = 0x635B3Cu;
    {
        const bool branch_taken_0x635b3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x635B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635B3Cu;
        // 0x635b40: 0x8fae000c  lw          $t6, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635b3c) {
            ctx->pc = 0x635BACu;
            goto label_635bac;
        }
    }
    ctx->pc = 0x635B44u;
label_635b44:
    // 0x635b44: 0x244c0034  addiu       $t4, $v0, 0x34
    ctx->pc = 0x635b44u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 52));
label_635b48:
    // 0x635b48: 0x8fb00010  lw          $s0, 0x10($sp)
    ctx->pc = 0x635b48u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_635b4c:
    // 0x635b4c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x635b4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_635b50:
    // 0x635b50: 0x8fad0014  lw          $t5, 0x14($sp)
    ctx->pc = 0x635b50u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_635b54:
    // 0x635b54: 0x244b000c  addiu       $t3, $v0, 0xC
    ctx->pc = 0x635b54u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
label_635b58:
    // 0x635b58: 0x244a0020  addiu       $t2, $v0, 0x20
    ctx->pc = 0x635b58u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
label_635b5c:
    // 0x635b5c: 0x0  nop
    ctx->pc = 0x635b5cu;
    // NOP
label_635b60:
    // 0x635b60: 0x132080  sll         $a0, $s3, 2
    ctx->pc = 0x635b60u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_635b64:
    // 0x635b64: 0x26690001  addiu       $t1, $s3, 0x1
    ctx->pc = 0x635b64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_635b68:
    // 0x635b68: 0x1641021  addu        $v0, $t3, $a0
    ctx->pc = 0x635b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
label_635b6c:
    // 0x635b6c: 0x1c42821  addu        $a1, $t6, $a0
    ctx->pc = 0x635b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 4)));
label_635b70:
    // 0x635b70: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x635b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_635b74:
    // 0x635b74: 0x1443021  addu        $a2, $t2, $a0
    ctx->pc = 0x635b74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
label_635b78:
    // 0x635b78: 0x2043821  addu        $a3, $s0, $a0
    ctx->pc = 0x635b78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_635b7c:
    // 0x635b7c: 0x1844021  addu        $t0, $t4, $a0
    ctx->pc = 0x635b7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 4)));
label_635b80:
    // 0x635b80: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x635b80u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_635b84:
    // 0x635b84: 0x3133ffff  andi        $s3, $t1, 0xFFFF
    ctx->pc = 0x635b84u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
label_635b88:
    // 0x635b88: 0x1a42021  addu        $a0, $t5, $a0
    ctx->pc = 0x635b88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 4)));
label_635b8c:
    // 0x635b8c: 0x2e650005  sltiu       $a1, $s3, 0x5
    ctx->pc = 0x635b8cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_635b90:
    // 0x635b90: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x635b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_635b94:
    // 0x635b94: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x635b94u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
label_635b98:
    // 0x635b98: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x635b98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_635b9c:
    // 0x635b9c: 0x14a0fff0  bnez        $a1, . + 4 + (-0x10 << 2)
label_635ba0:
    if (ctx->pc == 0x635BA0u) {
        ctx->pc = 0x635BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635B9Cu;
        // 0x635ba0: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635BA4u;
        goto label_635ba4;
    }
    ctx->pc = 0x635B9Cu;
    {
        const bool branch_taken_0x635b9c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x635BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635B9Cu;
        // 0x635ba0: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635b9c) {
            ctx->pc = 0x635B60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_635b60;
        }
    }
    ctx->pc = 0x635BA4u;
label_635ba4:
    // 0x635ba4: 0x10000073  b           . + 4 + (0x73 << 2)
label_635ba8:
    if (ctx->pc == 0x635BA8u) {
        ctx->pc = 0x635BACu;
        goto label_635bac;
    }
    ctx->pc = 0x635BA4u;
    {
        const bool branch_taken_0x635ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x635ba4) {
            ctx->pc = 0x635D74u;
            goto label_635d74;
        }
    }
    ctx->pc = 0x635BACu;
label_635bac:
    // 0x635bac: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x635bacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_635bb0:
    // 0x635bb0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x635bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_635bb4:
    // 0x635bb4: 0x0  nop
    ctx->pc = 0x635bb4u;
    // NOP
label_635bb8:
    // 0x635bb8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x635bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_635bbc:
    // 0x635bbc: 0x244292a4  addiu       $v0, $v0, -0x6D5C
    ctx->pc = 0x635bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939300));
label_635bc0:
    // 0x635bc0: 0x400013  mtlo        $v0
    ctx->pc = 0x635bc0u;
    ctx->lo = GPR_U64(ctx, 2);
label_635bc4:
    // 0x635bc4: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x635bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_635bc8:
    // 0x635bc8: 0x72628000  madd        $s0, $s3, $v0
    ctx->pc = 0x635bc8u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 16, (int32_t)result); }
label_635bcc:
    // 0x635bcc: 0xc1fe7b6  jal         func_7F9ED8
label_635bd0:
    if (ctx->pc == 0x635BD0u) {
        ctx->pc = 0x635BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635BCCu;
        // 0x635bd0: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635BD4u;
        goto label_635bd4;
    }
    ctx->pc = 0x635BCCu;
    SET_GPR_U32(ctx, 31, 0x635BD4u);
    ctx->pc = 0x635BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635BCCu;
    // 0x635bd0: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x635BCCu, 0x635BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635BD4u;
label_635bd4:
    // 0x635bd4: 0x14400061  bnez        $v0, . + 4 + (0x61 << 2)
label_635bd8:
    if (ctx->pc == 0x635BD8u) {
        ctx->pc = 0x635BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635BD4u;
        // 0x635bd8: 0x27b10002  addiu       $s1, $sp, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635BDCu;
        goto label_635bdc;
    }
    ctx->pc = 0x635BD4u;
    {
        const bool branch_taken_0x635bd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x635BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635BD4u;
        // 0x635bd8: 0x27b10002  addiu       $s1, $sp, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635bd4) {
            ctx->pc = 0x635D5Cu;
            goto label_635d5c;
        }
    }
    ctx->pc = 0x635BDCu;
label_635bdc:
    // 0x635bdc: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x635bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_635be0:
    // 0x635be0: 0xa7a00002  sh          $zero, 0x2($sp)
    ctx->pc = 0x635be0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 0));
label_635be4:
    // 0x635be4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x635be4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_635be8:
    // 0x635be8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x635be8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_635bec:
    // 0x635bec: 0xc1fe528  jal         func_7F94A0
label_635bf0:
    if (ctx->pc == 0x635BF0u) {
        ctx->pc = 0x635BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635BECu;
        // 0x635bf0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635BF4u;
        goto label_635bf4;
    }
    ctx->pc = 0x635BECu;
    SET_GPR_U32(ctx, 31, 0x635BF4u);
    ctx->pc = 0x635BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635BECu;
    // 0x635bf0: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F94A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F94A0u, 0x635BECu, 0x635BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635BF4u;
label_635bf4:
    // 0x635bf4: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x635bf4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_635bf8:
    // 0x635bf8: 0x17c0000a  bnez        $fp, . + 4 + (0xA << 2)
label_635bfc:
    if (ctx->pc == 0x635BFCu) {
        ctx->pc = 0x635BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635BF8u;
        // 0x635bfc: 0x97a20002  lhu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635C00u;
        goto label_635c00;
    }
    ctx->pc = 0x635BF8u;
    {
        const bool branch_taken_0x635bf8 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x635BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635BF8u;
        // 0x635bfc: 0x97a20002  lhu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635bf8) {
            ctx->pc = 0x635C24u;
            goto label_635c24;
        }
    }
    ctx->pc = 0x635C00u;
label_635c00:
    // 0x635c00: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x635c00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_635c04:
    // 0x635c04: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_635c08:
    if (ctx->pc == 0x635C08u) {
        ctx->pc = 0x635C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635C04u;
        // 0x635c08: 0x97a20002  lhu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635C0Cu;
        goto label_635c0c;
    }
    ctx->pc = 0x635C04u;
    {
        const bool branch_taken_0x635c04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x635C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635C04u;
        // 0x635c08: 0x97a20002  lhu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635c04) {
            ctx->pc = 0x635C24u;
            goto label_635c24;
        }
    }
    ctx->pc = 0x635C0Cu;
label_635c0c:
    // 0x635c0c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x635c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_635c10:
    // 0x635c10: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x635c10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_635c14:
    // 0x635c14: 0xc1fe84a  jal         func_7FA128
label_635c18:
    if (ctx->pc == 0x635C18u) {
        ctx->pc = 0x635C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635C14u;
        // 0x635c18: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635C1Cu;
        goto label_635c1c;
    }
    ctx->pc = 0x635C14u;
    SET_GPR_U32(ctx, 31, 0x635C1Cu);
    ctx->pc = 0x635C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635C14u;
    // 0x635c18: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA128u, 0x635C14u, 0x635C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635C1Cu;
label_635c1c:
    // 0x635c1c: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x635c1cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_635c20:
    // 0x635c20: 0x97a20002  lhu         $v0, 0x2($sp)
    ctx->pc = 0x635c20u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
label_635c24:
    // 0x635c24: 0x17c00069  bnez        $fp, . + 4 + (0x69 << 2)
label_635c28:
    if (ctx->pc == 0x635C28u) {
        ctx->pc = 0x635C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635C24u;
        // 0x635c28: 0xa7a20004  sh          $v0, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635C2Cu;
        goto label_635c2c;
    }
    ctx->pc = 0x635C24u;
    {
        const bool branch_taken_0x635c24 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x635C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635C24u;
        // 0x635c28: 0xa7a20004  sh          $v0, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635c24) {
            ctx->pc = 0x635DCCu;
            goto label_635dcc;
        }
    }
    ctx->pc = 0x635C2Cu;
label_635c2c:
    // 0x635c2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x635c2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_635c30:
    // 0x635c30: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x635c30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_635c34:
    // 0x635c34: 0x138080  sll         $s0, $s3, 2
    ctx->pc = 0x635c34u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_635c38:
    // 0x635c38: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x635c38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_635c3c:
    // 0x635c3c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x635c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_635c40:
    // 0x635c40: 0x70b821  addu        $s7, $v1, $s0
    ctx->pc = 0x635c40u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_635c44:
    // 0x635c44: 0x27859ec0  addiu       $a1, $gp, -0x6140
    ctx->pc = 0x635c44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942400));
label_635c48:
    // 0x635c48: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x635c48u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_635c4c:
    // 0x635c4c: 0x245592a0  addiu       $s5, $v0, -0x6D60
    ctx->pc = 0x635c4cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939296));
label_635c50:
    // 0x635c50: 0xc19b6ee  jal         func_66DBB8
label_635c54:
    if (ctx->pc == 0x635C54u) {
        ctx->pc = 0x635C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635C50u;
        // 0x635c54: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635C58u;
        goto label_635c58;
    }
    ctx->pc = 0x635C50u;
    SET_GPR_U32(ctx, 31, 0x635C58u);
    ctx->pc = 0x635C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635C50u;
    // 0x635c54: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x635C50u, 0x635C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635C58u;
label_635c58:
    // 0x635c58: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x635c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_635c5c:
    // 0x635c5c: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x635c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_635c60:
    // 0x635c60: 0x2639018  mult        $s2, $s3, $v1
    ctx->pc = 0x635c60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
label_635c64:
    // 0x635c64: 0x97a50002  lhu         $a1, 0x2($sp)
    ctx->pc = 0x635c64u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
label_635c68:
    // 0x635c68: 0x901821  addu        $v1, $a0, $s0
    ctx->pc = 0x635c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
label_635c6c:
    // 0x635c6c: 0x26b10008  addiu       $s1, $s5, 0x8
    ctx->pc = 0x635c6cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
label_635c70:
    // 0x635c70: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x635c70u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_635c74:
    // 0x635c74: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x635c74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_635c78:
    // 0x635c78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x635c78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_635c7c:
    // 0x635c7c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x635c7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_635c80:
    // 0x635c80: 0x2518821  addu        $s1, $s2, $s1
    ctx->pc = 0x635c80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
label_635c84:
    // 0x635c84: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x635c84u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_635c88:
    // 0x635c88: 0xc1f1f88  jal         func_7C7E20
label_635c8c:
    if (ctx->pc == 0x635C8Cu) {
        ctx->pc = 0x635C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635C88u;
        // 0x635c8c: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635C90u;
        goto label_635c90;
    }
    ctx->pc = 0x635C88u;
    SET_GPR_U32(ctx, 31, 0x635C90u);
    ctx->pc = 0x635C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635C88u;
    // 0x635c8c: 0x8e260000  lw          $a2, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x635C88u, 0x635C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635C90u;
label_635c90:
    // 0x635c90: 0x97a40002  lhu         $a0, 0x2($sp)
    ctx->pc = 0x635c90u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
label_635c94:
    // 0x635c94: 0x27859ec0  addiu       $a1, $gp, -0x6140
    ctx->pc = 0x635c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942400));
label_635c98:
    // 0x635c98: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x635c98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_635c9c:
    // 0x635c9c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x635c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_635ca0:
    // 0x635ca0: 0xc19b6ee  jal         func_66DBB8
label_635ca4:
    if (ctx->pc == 0x635CA4u) {
        ctx->pc = 0x635CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635CA0u;
        // 0x635ca4: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635CA8u;
        goto label_635ca8;
    }
    ctx->pc = 0x635CA0u;
    SET_GPR_U32(ctx, 31, 0x635CA8u);
    ctx->pc = 0x635CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635CA0u;
    // 0x635ca4: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x635CA0u, 0x635CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635CA8u;
label_635ca8:
    // 0x635ca8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x635ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_635cac:
    // 0x635cac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x635cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_635cb0:
    // 0x635cb0: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x635cb0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_635cb4:
    // 0x635cb4: 0x708021  addu        $s0, $v1, $s0
    ctx->pc = 0x635cb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_635cb8:
    // 0x635cb8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x635cb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_635cbc:
    // 0x635cbc: 0x97a50002  lhu         $a1, 0x2($sp)
    ctx->pc = 0x635cbcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
label_635cc0:
    // 0x635cc0: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x635cc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_635cc4:
    // 0x635cc4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x635cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_635cc8:
    // 0x635cc8: 0xc1f1f88  jal         func_7C7E20
label_635ccc:
    if (ctx->pc == 0x635CCCu) {
        ctx->pc = 0x635CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635CC8u;
        // 0x635ccc: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635CD0u;
        goto label_635cd0;
    }
    ctx->pc = 0x635CC8u;
    SET_GPR_U32(ctx, 31, 0x635CD0u);
    ctx->pc = 0x635CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635CC8u;
    // 0x635ccc: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x635CC8u, 0x635CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635CD0u;
label_635cd0:
    // 0x635cd0: 0x97a40002  lhu         $a0, 0x2($sp)
    ctx->pc = 0x635cd0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
label_635cd4:
    // 0x635cd4: 0x27859ec0  addiu       $a1, $gp, -0x6140
    ctx->pc = 0x635cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942400));
label_635cd8:
    // 0x635cd8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x635cd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_635cdc:
    // 0x635cdc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x635cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_635ce0:
    // 0x635ce0: 0xc19b6ee  jal         func_66DBB8
label_635ce4:
    if (ctx->pc == 0x635CE4u) {
        ctx->pc = 0x635CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635CE0u;
        // 0x635ce4: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635CE8u;
        goto label_635ce8;
    }
    ctx->pc = 0x635CE0u;
    SET_GPR_U32(ctx, 31, 0x635CE8u);
    ctx->pc = 0x635CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635CE0u;
    // 0x635ce4: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x635CE0u, 0x635CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635CE8u;
label_635ce8:
    // 0x635ce8: 0x97a50002  lhu         $a1, 0x2($sp)
    ctx->pc = 0x635ce8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
label_635cec:
    // 0x635cec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x635cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_635cf0:
    // 0x635cf0: 0xaee20000  sw          $v0, 0x0($s7)
    ctx->pc = 0x635cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
label_635cf4:
    // 0x635cf4: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x635cf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_635cf8:
    // 0x635cf8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x635cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_635cfc:
    // 0x635cfc: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x635cfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_635d00:
    // 0x635d00: 0xc1f1f88  jal         func_7C7E20
label_635d04:
    if (ctx->pc == 0x635D04u) {
        ctx->pc = 0x635D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635D00u;
        // 0x635d04: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635D08u;
        goto label_635d08;
    }
    ctx->pc = 0x635D00u;
    SET_GPR_U32(ctx, 31, 0x635D08u);
    ctx->pc = 0x635D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635D00u;
    // 0x635d04: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x635D00u, 0x635D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635D08u;
label_635d08:
    // 0x635d08: 0x2b21821  addu        $v1, $s5, $s2
    ctx->pc = 0x635d08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
label_635d0c:
    // 0x635d0c: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x635d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_635d10:
    // 0x635d10: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_635d14:
    if (ctx->pc == 0x635D14u) {
        ctx->pc = 0x635D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635D10u;
        // 0x635d14: 0x3c040087  lui         $a0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635D18u;
        goto label_635d18;
    }
    ctx->pc = 0x635D10u;
    {
        const bool branch_taken_0x635d10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x635D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635D10u;
        // 0x635d14: 0x3c040087  lui         $a0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635d10) {
            ctx->pc = 0x635D3Cu;
            goto label_635d3c;
        }
    }
    ctx->pc = 0x635D18u;
label_635d18:
    // 0x635d18: 0x2551821  addu        $v1, $s2, $s5
    ctx->pc = 0x635d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 21)));
label_635d1c:
    // 0x635d1c: 0x248492a4  addiu       $a0, $a0, -0x6D5C
    ctx->pc = 0x635d1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939300));
label_635d20:
    // 0x635d20: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x635d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_635d24:
    // 0x635d24: 0x2443021  addu        $a2, $s2, $a0
    ctx->pc = 0x635d24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_635d28:
    // 0x635d28: 0x27a70004  addiu       $a3, $sp, 0x4
    ctx->pc = 0x635d28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_635d2c:
    // 0x635d2c: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x635d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_635d30:
    // 0x635d30: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x635d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_635d34:
    // 0x635d34: 0x40f809  jalr        $v0
label_635d38:
    if (ctx->pc == 0x635D38u) {
        ctx->pc = 0x635D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635D34u;
        // 0x635d38: 0x8ee60000  lw          $a2, 0x0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635D3Cu;
        goto label_635d3c;
    }
    ctx->pc = 0x635D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x635D3Cu);
        ctx->pc = 0x635D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635D34u;
        // 0x635d38: 0x8ee60000  lw          $a2, 0x0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x635D34u, 0x635D3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x635D3Cu;
label_635d3c:
    // 0x635d3c: 0x1320c2  srl         $a0, $s3, 3
    ctx->pc = 0x635d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 19), 3));
label_635d40:
    // 0x635d40: 0x32650007  andi        $a1, $s3, 0x7
    ctx->pc = 0x635d40u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)7);
label_635d44:
    // 0x635d44: 0x942021  addu        $a0, $a0, $s4
    ctx->pc = 0x635d44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
label_635d48:
    // 0x635d48: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x635d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_635d4c:
    // 0x635d4c: 0x90830048  lbu         $v1, 0x48($a0)
    ctx->pc = 0x635d4cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 72)));
label_635d50:
    // 0x635d50: 0xa21004  sllv        $v0, $v0, $a1
    ctx->pc = 0x635d50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
label_635d54:
    // 0x635d54: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x635d54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_635d58:
    // 0x635d58: 0xa0830048  sb          $v1, 0x48($a0)
    ctx->pc = 0x635d58u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 72), (uint8_t)GPR_U32(ctx, 3));
label_635d5c:
    // 0x635d5c: 0x17c0001b  bnez        $fp, . + 4 + (0x1B << 2)
label_635d60:
    if (ctx->pc == 0x635D60u) {
        ctx->pc = 0x635D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635D5Cu;
        // 0x635d60: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635D64u;
        goto label_635d64;
    }
    ctx->pc = 0x635D5Cu;
    {
        const bool branch_taken_0x635d5c = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x635D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635D5Cu;
        // 0x635d60: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635d5c) {
            ctx->pc = 0x635DCCu;
            goto label_635dcc;
        }
    }
    ctx->pc = 0x635D64u;
label_635d64:
    // 0x635d64: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x635d64u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_635d68:
    // 0x635d68: 0x2e630005  sltiu       $v1, $s3, 0x5
    ctx->pc = 0x635d68u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_635d6c:
    // 0x635d6c: 0x1460ff92  bnez        $v1, . + 4 + (-0x6E << 2)
label_635d70:
    if (ctx->pc == 0x635D70u) {
        ctx->pc = 0x635D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635D6Cu;
        // 0x635d70: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635D74u;
        goto label_635d74;
    }
    ctx->pc = 0x635D6Cu;
    {
        const bool branch_taken_0x635d6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x635D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635D6Cu;
        // 0x635d70: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635d6c) {
            ctx->pc = 0x635BB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_635bb8;
        }
    }
    ctx->pc = 0x635D74u;
label_635d74:
    // 0x635d74: 0x17c00015  bnez        $fp, . + 4 + (0x15 << 2)
label_635d78:
    if (ctx->pc == 0x635D78u) {
        ctx->pc = 0x635D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635D74u;
        // 0x635d78: 0x8f829ec4  lw          $v0, -0x613C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942404)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635D7Cu;
        goto label_635d7c;
    }
    ctx->pc = 0x635D74u;
    {
        const bool branch_taken_0x635d74 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x635D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635D74u;
        // 0x635d78: 0x8f829ec4  lw          $v0, -0x613C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942404)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635d74) {
            ctx->pc = 0x635DCCu;
            goto label_635dcc;
        }
    }
    ctx->pc = 0x635D7Cu;
label_635d7c:
    // 0x635d7c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_635d80:
    if (ctx->pc == 0x635D80u) {
        ctx->pc = 0x635D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635D7Cu;
        // 0x635d80: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635D84u;
        goto label_635d84;
    }
    ctx->pc = 0x635D7Cu;
    {
        const bool branch_taken_0x635d7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x635D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635D7Cu;
        // 0x635d80: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635d7c) {
            ctx->pc = 0x635D8Cu;
            goto label_635d8c;
        }
    }
    ctx->pc = 0x635D84u;
label_635d84:
    // 0x635d84: 0x1000000f  b           . + 4 + (0xF << 2)
label_635d88:
    if (ctx->pc == 0x635D88u) {
        ctx->pc = 0x635D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635D84u;
        // 0x635d88: 0xaf949ec4  sw          $s4, -0x613C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942404), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635D8Cu;
        goto label_635d8c;
    }
    ctx->pc = 0x635D84u;
    {
        const bool branch_taken_0x635d84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x635D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635D84u;
        // 0x635d88: 0xaf949ec4  sw          $s4, -0x613C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294942404), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635d84) {
            ctx->pc = 0x635DC4u;
            goto label_635dc4;
        }
    }
    ctx->pc = 0x635D8Cu;
label_635d8c:
    // 0x635d8c: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x635d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_635d90:
    // 0x635d90: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_635d94:
    if (ctx->pc == 0x635D94u) {
        ctx->pc = 0x635D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635D90u;
        // 0x635d94: 0xac7400b4  sw          $s4, 0xB4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 180), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635D98u;
        goto label_635d98;
    }
    ctx->pc = 0x635D90u;
    {
        const bool branch_taken_0x635d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x635d90) {
            ctx->pc = 0x635D94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x635D90u;
            // 0x635d94: 0xac7400b4  sw          $s4, 0xB4($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 180), GPR_U32(ctx, 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x635DC0u;
            goto label_635dc0;
        }
    }
    ctx->pc = 0x635D98u;
label_635d98:
    // 0x635d98: 0x8c6300b4  lw          $v1, 0xB4($v1)
    ctx->pc = 0x635d98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_635d9c:
    // 0x635d9c: 0x0  nop
    ctx->pc = 0x635d9cu;
    // NOP
label_635da0:
    // 0x635da0: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x635da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_635da4:
    // 0x635da4: 0x0  nop
    ctx->pc = 0x635da4u;
    // NOP
label_635da8:
    // 0x635da8: 0x0  nop
    ctx->pc = 0x635da8u;
    // NOP
label_635dac:
    // 0x635dac: 0x0  nop
    ctx->pc = 0x635dacu;
    // NOP
label_635db0:
    // 0x635db0: 0x0  nop
    ctx->pc = 0x635db0u;
    // NOP
label_635db4:
    // 0x635db4: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_635db8:
    if (ctx->pc == 0x635DB8u) {
        ctx->pc = 0x635DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635DB4u;
        // 0x635db8: 0x8c6300b4  lw          $v1, 0xB4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635DBCu;
        goto label_635dbc;
    }
    ctx->pc = 0x635DB4u;
    {
        const bool branch_taken_0x635db4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x635db4) {
            ctx->pc = 0x635DB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x635DB4u;
            // 0x635db8: 0x8c6300b4  lw          $v1, 0xB4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x635DA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_635da0;
        }
    }
    ctx->pc = 0x635DBCu;
label_635dbc:
    // 0x635dbc: 0xac7400b4  sw          $s4, 0xB4($v1)
    ctx->pc = 0x635dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 180), GPR_U32(ctx, 20));
label_635dc0:
    // 0x635dc0: 0xae8300b0  sw          $v1, 0xB0($s4)
    ctx->pc = 0x635dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 176), GPR_U32(ctx, 3));
label_635dc4:
    // 0x635dc4: 0x13c00008  beqz        $fp, . + 4 + (0x8 << 2)
label_635dc8:
    if (ctx->pc == 0x635DC8u) {
        ctx->pc = 0x635DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635DC4u;
        // 0x635dc8: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635DCCu;
        goto label_635dcc;
    }
    ctx->pc = 0x635DC4u;
    {
        const bool branch_taken_0x635dc4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x635DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635DC4u;
        // 0x635dc8: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635dc4) {
            ctx->pc = 0x635DE8u;
            goto label_635de8;
        }
    }
    ctx->pc = 0x635DCCu;
label_635dcc:
    // 0x635dcc: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
label_635dd0:
    if (ctx->pc == 0x635DD0u) {
        ctx->pc = 0x635DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635DCCu;
        // 0x635dd0: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635DD4u;
        goto label_635dd4;
    }
    ctx->pc = 0x635DCCu;
    {
        const bool branch_taken_0x635dcc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x635DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635DCCu;
        // 0x635dd0: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635dcc) {
            ctx->pc = 0x635DE0u;
            goto label_635de0;
        }
    }
    ctx->pc = 0x635DD4u;
label_635dd4:
    // 0x635dd4: 0xc18d788  jal         func_635E20
label_635dd8:
    if (ctx->pc == 0x635DD8u) {
        ctx->pc = 0x635DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635DD4u;
        // 0x635dd8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635DDCu;
        goto label_635ddc;
    }
    ctx->pc = 0x635DD4u;
    SET_GPR_U32(ctx, 31, 0x635DDCu);
    ctx->pc = 0x635DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x635DD4u;
    // 0x635dd8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x635E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x635E20u, 0x635DD4u, 0x635DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x635DDCu;
label_635ddc:
    // 0x635ddc: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x635ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_635de0:
    // 0x635de0: 0x10000002  b           . + 4 + (0x2 << 2)
label_635de4:
    if (ctx->pc == 0x635DE4u) {
        ctx->pc = 0x635DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635DE0u;
        // 0x635de4: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635DE8u;
        goto label_635de8;
    }
    ctx->pc = 0x635DE0u;
    {
        const bool branch_taken_0x635de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x635DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635DE0u;
        // 0x635de4: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x635de0) {
            ctx->pc = 0x635DECu;
            goto label_635dec;
        }
    }
    ctx->pc = 0x635DE8u;
label_635de8:
    // 0x635de8: 0xac740000  sw          $s4, 0x0($v1)
    ctx->pc = 0x635de8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 20));
label_635dec:
    // 0x635dec: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x635decu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_635df0:
    // 0x635df0: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x635df0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_635df4:
    // 0x635df4: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x635df4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_635df8:
    // 0x635df8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x635df8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_635dfc:
    // 0x635dfc: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x635dfcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_635e00:
    // 0x635e00: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x635e00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_635e04:
    // 0x635e04: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x635e04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_635e08:
    // 0x635e08: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x635e08u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_635e0c:
    // 0x635e0c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x635e0cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_635e10:
    // 0x635e10: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x635e10u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_635e14:
    // 0x635e14: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x635e14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_635e18:
    // 0x635e18: 0x3e00008  jr          $ra
label_635e1c:
    if (ctx->pc == 0x635E1Cu) {
        ctx->pc = 0x635E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635E18u;
        // 0x635e1c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x635E20u;
        goto label_fallthrough_0x635e18;
    }
    ctx->pc = 0x635E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x635E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635E18u;
        // 0x635e1c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x635E18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x635e18:
    ctx->pc = 0x635E20u;
}
