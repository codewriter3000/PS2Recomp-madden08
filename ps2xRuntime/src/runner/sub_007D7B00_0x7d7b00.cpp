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

// Function: sub_007D7B00
// Address: 0x7d7b00 - 0x7d7d90
void sub_007D7B00_0x7d7b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D7B00_0x7d7b00");
#endif

    switch (ctx->pc) {
        case 0x7d7b00u: goto label_7d7b00;
        case 0x7d7b04u: goto label_7d7b04;
        case 0x7d7b08u: goto label_7d7b08;
        case 0x7d7b0cu: goto label_7d7b0c;
        case 0x7d7b10u: goto label_7d7b10;
        case 0x7d7b14u: goto label_7d7b14;
        case 0x7d7b18u: goto label_7d7b18;
        case 0x7d7b1cu: goto label_7d7b1c;
        case 0x7d7b20u: goto label_7d7b20;
        case 0x7d7b24u: goto label_7d7b24;
        case 0x7d7b28u: goto label_7d7b28;
        case 0x7d7b2cu: goto label_7d7b2c;
        case 0x7d7b30u: goto label_7d7b30;
        case 0x7d7b34u: goto label_7d7b34;
        case 0x7d7b38u: goto label_7d7b38;
        case 0x7d7b3cu: goto label_7d7b3c;
        case 0x7d7b40u: goto label_7d7b40;
        case 0x7d7b44u: goto label_7d7b44;
        case 0x7d7b48u: goto label_7d7b48;
        case 0x7d7b4cu: goto label_7d7b4c;
        case 0x7d7b50u: goto label_7d7b50;
        case 0x7d7b54u: goto label_7d7b54;
        case 0x7d7b58u: goto label_7d7b58;
        case 0x7d7b5cu: goto label_7d7b5c;
        case 0x7d7b60u: goto label_7d7b60;
        case 0x7d7b64u: goto label_7d7b64;
        case 0x7d7b68u: goto label_7d7b68;
        case 0x7d7b6cu: goto label_7d7b6c;
        case 0x7d7b70u: goto label_7d7b70;
        case 0x7d7b74u: goto label_7d7b74;
        case 0x7d7b78u: goto label_7d7b78;
        case 0x7d7b7cu: goto label_7d7b7c;
        case 0x7d7b80u: goto label_7d7b80;
        case 0x7d7b84u: goto label_7d7b84;
        case 0x7d7b88u: goto label_7d7b88;
        case 0x7d7b8cu: goto label_7d7b8c;
        case 0x7d7b90u: goto label_7d7b90;
        case 0x7d7b94u: goto label_7d7b94;
        case 0x7d7b98u: goto label_7d7b98;
        case 0x7d7b9cu: goto label_7d7b9c;
        case 0x7d7ba0u: goto label_7d7ba0;
        case 0x7d7ba4u: goto label_7d7ba4;
        case 0x7d7ba8u: goto label_7d7ba8;
        case 0x7d7bacu: goto label_7d7bac;
        case 0x7d7bb0u: goto label_7d7bb0;
        case 0x7d7bb4u: goto label_7d7bb4;
        case 0x7d7bb8u: goto label_7d7bb8;
        case 0x7d7bbcu: goto label_7d7bbc;
        case 0x7d7bc0u: goto label_7d7bc0;
        case 0x7d7bc4u: goto label_7d7bc4;
        case 0x7d7bc8u: goto label_7d7bc8;
        case 0x7d7bccu: goto label_7d7bcc;
        case 0x7d7bd0u: goto label_7d7bd0;
        case 0x7d7bd4u: goto label_7d7bd4;
        case 0x7d7bd8u: goto label_7d7bd8;
        case 0x7d7bdcu: goto label_7d7bdc;
        case 0x7d7be0u: goto label_7d7be0;
        case 0x7d7be4u: goto label_7d7be4;
        case 0x7d7be8u: goto label_7d7be8;
        case 0x7d7becu: goto label_7d7bec;
        case 0x7d7bf0u: goto label_7d7bf0;
        case 0x7d7bf4u: goto label_7d7bf4;
        case 0x7d7bf8u: goto label_7d7bf8;
        case 0x7d7bfcu: goto label_7d7bfc;
        case 0x7d7c00u: goto label_7d7c00;
        case 0x7d7c04u: goto label_7d7c04;
        case 0x7d7c08u: goto label_7d7c08;
        case 0x7d7c0cu: goto label_7d7c0c;
        case 0x7d7c10u: goto label_7d7c10;
        case 0x7d7c14u: goto label_7d7c14;
        case 0x7d7c18u: goto label_7d7c18;
        case 0x7d7c1cu: goto label_7d7c1c;
        case 0x7d7c20u: goto label_7d7c20;
        case 0x7d7c24u: goto label_7d7c24;
        case 0x7d7c28u: goto label_7d7c28;
        case 0x7d7c2cu: goto label_7d7c2c;
        case 0x7d7c30u: goto label_7d7c30;
        case 0x7d7c34u: goto label_7d7c34;
        case 0x7d7c38u: goto label_7d7c38;
        case 0x7d7c3cu: goto label_7d7c3c;
        case 0x7d7c40u: goto label_7d7c40;
        case 0x7d7c44u: goto label_7d7c44;
        case 0x7d7c48u: goto label_7d7c48;
        case 0x7d7c4cu: goto label_7d7c4c;
        case 0x7d7c50u: goto label_7d7c50;
        case 0x7d7c54u: goto label_7d7c54;
        case 0x7d7c58u: goto label_7d7c58;
        case 0x7d7c5cu: goto label_7d7c5c;
        case 0x7d7c60u: goto label_7d7c60;
        case 0x7d7c64u: goto label_7d7c64;
        case 0x7d7c68u: goto label_7d7c68;
        case 0x7d7c6cu: goto label_7d7c6c;
        case 0x7d7c70u: goto label_7d7c70;
        case 0x7d7c74u: goto label_7d7c74;
        case 0x7d7c78u: goto label_7d7c78;
        case 0x7d7c7cu: goto label_7d7c7c;
        case 0x7d7c80u: goto label_7d7c80;
        case 0x7d7c84u: goto label_7d7c84;
        case 0x7d7c88u: goto label_7d7c88;
        case 0x7d7c8cu: goto label_7d7c8c;
        case 0x7d7c90u: goto label_7d7c90;
        case 0x7d7c94u: goto label_7d7c94;
        case 0x7d7c98u: goto label_7d7c98;
        case 0x7d7c9cu: goto label_7d7c9c;
        case 0x7d7ca0u: goto label_7d7ca0;
        case 0x7d7ca4u: goto label_7d7ca4;
        case 0x7d7ca8u: goto label_7d7ca8;
        case 0x7d7cacu: goto label_7d7cac;
        case 0x7d7cb0u: goto label_7d7cb0;
        case 0x7d7cb4u: goto label_7d7cb4;
        case 0x7d7cb8u: goto label_7d7cb8;
        case 0x7d7cbcu: goto label_7d7cbc;
        case 0x7d7cc0u: goto label_7d7cc0;
        case 0x7d7cc4u: goto label_7d7cc4;
        case 0x7d7cc8u: goto label_7d7cc8;
        case 0x7d7cccu: goto label_7d7ccc;
        case 0x7d7cd0u: goto label_7d7cd0;
        case 0x7d7cd4u: goto label_7d7cd4;
        case 0x7d7cd8u: goto label_7d7cd8;
        case 0x7d7cdcu: goto label_7d7cdc;
        case 0x7d7ce0u: goto label_7d7ce0;
        case 0x7d7ce4u: goto label_7d7ce4;
        case 0x7d7ce8u: goto label_7d7ce8;
        case 0x7d7cecu: goto label_7d7cec;
        case 0x7d7cf0u: goto label_7d7cf0;
        case 0x7d7cf4u: goto label_7d7cf4;
        case 0x7d7cf8u: goto label_7d7cf8;
        case 0x7d7cfcu: goto label_7d7cfc;
        case 0x7d7d00u: goto label_7d7d00;
        case 0x7d7d04u: goto label_7d7d04;
        case 0x7d7d08u: goto label_7d7d08;
        case 0x7d7d0cu: goto label_7d7d0c;
        case 0x7d7d10u: goto label_7d7d10;
        case 0x7d7d14u: goto label_7d7d14;
        case 0x7d7d18u: goto label_7d7d18;
        case 0x7d7d1cu: goto label_7d7d1c;
        case 0x7d7d20u: goto label_7d7d20;
        case 0x7d7d24u: goto label_7d7d24;
        case 0x7d7d28u: goto label_7d7d28;
        case 0x7d7d2cu: goto label_7d7d2c;
        case 0x7d7d30u: goto label_7d7d30;
        case 0x7d7d34u: goto label_7d7d34;
        case 0x7d7d38u: goto label_7d7d38;
        case 0x7d7d3cu: goto label_7d7d3c;
        case 0x7d7d40u: goto label_7d7d40;
        case 0x7d7d44u: goto label_7d7d44;
        case 0x7d7d48u: goto label_7d7d48;
        case 0x7d7d4cu: goto label_7d7d4c;
        case 0x7d7d50u: goto label_7d7d50;
        case 0x7d7d54u: goto label_7d7d54;
        case 0x7d7d58u: goto label_7d7d58;
        case 0x7d7d5cu: goto label_7d7d5c;
        case 0x7d7d60u: goto label_7d7d60;
        case 0x7d7d64u: goto label_7d7d64;
        case 0x7d7d68u: goto label_7d7d68;
        case 0x7d7d6cu: goto label_7d7d6c;
        case 0x7d7d70u: goto label_7d7d70;
        case 0x7d7d74u: goto label_7d7d74;
        case 0x7d7d78u: goto label_7d7d78;
        case 0x7d7d7cu: goto label_7d7d7c;
        case 0x7d7d80u: goto label_7d7d80;
        case 0x7d7d84u: goto label_7d7d84;
        case 0x7d7d88u: goto label_7d7d88;
        case 0x7d7d8cu: goto label_7d7d8c;
        default: break;
    }

    ctx->pc = 0x7d7b00u;

label_7d7b00:
    // 0x7d7b00: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7d7b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_7d7b04:
    // 0x7d7b04: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7d7b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_7d7b08:
    // 0x7d7b08: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7d7b08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d7b0c:
    // 0x7d7b0c: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x7d7b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_7d7b10:
    // 0x7d7b10: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7d7b10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7d7b14:
    // 0x7d7b14: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7d7b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_7d7b18:
    // 0x7d7b18: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7d7b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_7d7b1c:
    // 0x7d7b1c: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x7d7b1cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d7b20:
    // 0x7d7b20: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7d7b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_7d7b24:
    // 0x7d7b24: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7d7b24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7d7b28:
    // 0x7d7b28: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7d7b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_7d7b2c:
    // 0x7d7b2c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x7d7b2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7d7b30:
    // 0x7d7b30: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7d7b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_7d7b34:
    // 0x7d7b34: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x7d7b34u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_7d7b38:
    // 0x7d7b38: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7d7b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_7d7b3c:
    // 0x7d7b3c: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x7d7b3cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7d7b40:
    // 0x7d7b40: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7d7b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_7d7b44:
    // 0x7d7b44: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x7d7b44u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7d7b48:
    // 0x7d7b48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d7b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7d7b4c:
    // 0x7d7b4c: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x7d7b4cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_7d7b50:
    // 0x7d7b50: 0xc1f824e  jal         func_7E0938
label_7d7b54:
    if (ctx->pc == 0x7D7B54u) {
        ctx->pc = 0x7D7B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7B50u;
        // 0x7d7b54: 0x24849710  addiu       $a0, $a0, -0x68F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7B58u;
        goto label_7d7b58;
    }
    ctx->pc = 0x7D7B50u;
    SET_GPR_U32(ctx, 31, 0x7D7B58u);
    ctx->pc = 0x7D7B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7B50u;
    // 0x7d7b54: 0x24849710  addiu       $a0, $a0, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7D7B50u, 0x7D7B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7B58u;
label_7d7b58:
    // 0x7d7b58: 0x93821e10  lbu         $v0, 0x1E10($gp)
    ctx->pc = 0x7d7b58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7696)));
label_7d7b5c:
    // 0x7d7b5c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7d7b60:
    if (ctx->pc == 0x7D7B60u) {
        ctx->pc = 0x7D7B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7B5Cu;
        // 0x7d7b60: 0x3c10000f  lui         $s0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7B64u;
        goto label_7d7b64;
    }
    ctx->pc = 0x7D7B5Cu;
    {
        const bool branch_taken_0x7d7b5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D7B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7B5Cu;
        // 0x7d7b60: 0x3c10000f  lui         $s0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7b5c) {
            ctx->pc = 0x7D7B6Cu;
            goto label_7d7b6c;
        }
    }
    ctx->pc = 0x7D7B64u;
label_7d7b64:
    // 0x7d7b64: 0x10000078  b           . + 4 + (0x78 << 2)
label_7d7b68:
    if (ctx->pc == 0x7D7B68u) {
        ctx->pc = 0x7D7B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7B64u;
        // 0x7d7b68: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7B6Cu;
        goto label_7d7b6c;
    }
    ctx->pc = 0x7D7B64u;
    {
        const bool branch_taken_0x7d7b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7B64u;
        // 0x7d7b68: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7b64) {
            ctx->pc = 0x7D7D48u;
            goto label_7d7d48;
        }
    }
    ctx->pc = 0x7D7B6Cu;
label_7d7b6c:
    // 0x7d7b6c: 0x56200004  bnel        $s1, $zero, . + 4 + (0x4 << 2)
label_7d7b70:
    if (ctx->pc == 0x7D7B70u) {
        ctx->pc = 0x7D7B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7B6Cu;
        // 0x7d7b70: 0x96220014  lhu         $v0, 0x14($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7B74u;
        goto label_7d7b74;
    }
    ctx->pc = 0x7D7B6Cu;
    {
        const bool branch_taken_0x7d7b6c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d7b6c) {
            ctx->pc = 0x7D7B70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D7B6Cu;
            // 0x7d7b70: 0x96220014  lhu         $v0, 0x14($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D7B80u;
            goto label_7d7b80;
        }
    }
    ctx->pc = 0x7D7B74u;
label_7d7b74:
    // 0x7d7b74: 0x3c10000f  lui         $s0, 0xF
    ctx->pc = 0x7d7b74u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
label_7d7b78:
    // 0x7d7b78: 0x10000073  b           . + 4 + (0x73 << 2)
label_7d7b7c:
    if (ctx->pc == 0x7D7B7Cu) {
        ctx->pc = 0x7D7B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7B78u;
        // 0x7d7b7c: 0x36100005  ori         $s0, $s0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7B80u;
        goto label_7d7b80;
    }
    ctx->pc = 0x7D7B78u;
    {
        const bool branch_taken_0x7d7b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7B78u;
        // 0x7d7b7c: 0x36100005  ori         $s0, $s0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7b78) {
            ctx->pc = 0x7D7D48u;
            goto label_7d7d48;
        }
    }
    ctx->pc = 0x7D7B80u;
label_7d7b80:
    // 0x7d7b80: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x7d7b80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7d7b84:
    // 0x7d7b84: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7d7b88:
    if (ctx->pc == 0x7D7B88u) {
        ctx->pc = 0x7D7B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7B84u;
        // 0x7d7b88: 0x3c10000f  lui         $s0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7B8Cu;
        goto label_7d7b8c;
    }
    ctx->pc = 0x7D7B84u;
    {
        const bool branch_taken_0x7d7b84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D7B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7B84u;
        // 0x7d7b88: 0x3c10000f  lui         $s0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7b84) {
            ctx->pc = 0x7D7B94u;
            goto label_7d7b94;
        }
    }
    ctx->pc = 0x7D7B8Cu;
label_7d7b8c:
    // 0x7d7b8c: 0x1000006e  b           . + 4 + (0x6E << 2)
label_7d7b90:
    if (ctx->pc == 0x7D7B90u) {
        ctx->pc = 0x7D7B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7B8Cu;
        // 0x7d7b90: 0x36100006  ori         $s0, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7B94u;
        goto label_7d7b94;
    }
    ctx->pc = 0x7D7B8Cu;
    {
        const bool branch_taken_0x7d7b8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7B8Cu;
        // 0x7d7b90: 0x36100006  ori         $s0, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7b8c) {
            ctx->pc = 0x7D7D48u;
            goto label_7d7d48;
        }
    }
    ctx->pc = 0x7D7B94u;
label_7d7b94:
    // 0x7d7b94: 0xc1f802c  jal         func_7E00B0
label_7d7b98:
    if (ctx->pc == 0x7D7B98u) {
        ctx->pc = 0x7D7B9Cu;
        goto label_7d7b9c;
    }
    ctx->pc = 0x7D7B94u;
    SET_GPR_U32(ctx, 31, 0x7D7B9Cu);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D7B94u, 0x7D7B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7B9Cu;
label_7d7b9c:
    // 0x7d7b9c: 0x10000016  b           . + 4 + (0x16 << 2)
label_7d7ba0:
    if (ctx->pc == 0x7D7BA0u) {
        ctx->pc = 0x7D7BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7B9Cu;
        // 0x7d7ba0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7BA4u;
        goto label_7d7ba4;
    }
    ctx->pc = 0x7D7B9Cu;
    {
        const bool branch_taken_0x7d7b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7B9Cu;
        // 0x7d7ba0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7b9c) {
            ctx->pc = 0x7D7BF8u;
            goto label_7d7bf8;
        }
    }
    ctx->pc = 0x7D7BA4u;
label_7d7ba4:
    // 0x7d7ba4: 0x0  nop
    ctx->pc = 0x7d7ba4u;
    // NOP
label_7d7ba8:
    // 0x7d7ba8: 0xc1f802c  jal         func_7E00B0
label_7d7bac:
    if (ctx->pc == 0x7D7BACu) {
        ctx->pc = 0x7D7BB0u;
        goto label_7d7bb0;
    }
    ctx->pc = 0x7D7BA8u;
    SET_GPR_U32(ctx, 31, 0x7D7BB0u);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D7BA8u, 0x7D7BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7BB0u;
label_7d7bb0:
    // 0x7d7bb0: 0x8f831e24  lw          $v1, 0x1E24($gp)
    ctx->pc = 0x7d7bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7716)));
label_7d7bb4:
    // 0x7d7bb4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_7d7bb8:
    if (ctx->pc == 0x7D7BB8u) {
        ctx->pc = 0x7D7BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7BB4u;
        // 0x7d7bb8: 0x501023  subu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7BBCu;
        goto label_7d7bbc;
    }
    ctx->pc = 0x7D7BB4u;
    {
        const bool branch_taken_0x7d7bb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7BB4u;
        // 0x7d7bb8: 0x501023  subu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7bb4) {
            ctx->pc = 0x7D7BD0u;
            goto label_7d7bd0;
        }
    }
    ctx->pc = 0x7D7BBCu;
label_7d7bbc:
    // 0x7d7bbc: 0x2c424651  sltiu       $v0, $v0, 0x4651
    ctx->pc = 0x7d7bbcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)18001) ? 1 : 0);
label_7d7bc0:
    // 0x7d7bc0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7d7bc4:
    if (ctx->pc == 0x7D7BC4u) {
        ctx->pc = 0x7D7BC8u;
        goto label_7d7bc8;
    }
    ctx->pc = 0x7D7BC0u;
    {
        const bool branch_taken_0x7d7bc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d7bc0) {
            ctx->pc = 0x7D7BD0u;
            goto label_7d7bd0;
        }
    }
    ctx->pc = 0x7D7BC8u;
label_7d7bc8:
    // 0x7d7bc8: 0x60f809  jalr        $v1
label_7d7bcc:
    if (ctx->pc == 0x7D7BCCu) {
        ctx->pc = 0x7D7BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7BC8u;
        // 0x7d7bcc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7BD0u;
        goto label_7d7bd0;
    }
    ctx->pc = 0x7D7BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7D7BD0u);
        ctx->pc = 0x7D7BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7BC8u;
        // 0x7d7bcc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D7BC8u, 0x7D7BD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D7BD0u;
label_7d7bd0:
    // 0x7d7bd0: 0xc1ee066  jal         func_7B8198
label_7d7bd4:
    if (ctx->pc == 0x7D7BD4u) {
        ctx->pc = 0x7D7BD8u;
        goto label_7d7bd8;
    }
    ctx->pc = 0x7D7BD0u;
    SET_GPR_U32(ctx, 31, 0x7D7BD8u);
    ctx->pc = 0x7B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8198u, 0x7D7BD0u, 0x7D7BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7BD8u;
label_7d7bd8:
    // 0x7d7bd8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7d7bdc:
    if (ctx->pc == 0x7D7BDCu) {
        ctx->pc = 0x7D7BE0u;
        goto label_7d7be0;
    }
    ctx->pc = 0x7D7BD8u;
    {
        const bool branch_taken_0x7d7bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d7bd8) {
            ctx->pc = 0x7D7BF0u;
            goto label_7d7bf0;
        }
    }
    ctx->pc = 0x7D7BE0u;
label_7d7be0:
    // 0x7d7be0: 0xc1edfd8  jal         func_7B7F60
label_7d7be4:
    if (ctx->pc == 0x7D7BE4u) {
        ctx->pc = 0x7D7BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7BE0u;
        // 0x7d7be4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7BE8u;
        goto label_7d7be8;
    }
    ctx->pc = 0x7D7BE0u;
    SET_GPR_U32(ctx, 31, 0x7D7BE8u);
    ctx->pc = 0x7D7BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7BE0u;
    // 0x7d7be4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7F60u, 0x7D7BE0u, 0x7D7BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7BE8u;
label_7d7be8:
    // 0x7d7be8: 0x10000004  b           . + 4 + (0x4 << 2)
label_7d7bec:
    if (ctx->pc == 0x7D7BECu) {
        ctx->pc = 0x7D7BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7BE8u;
        // 0x7d7bec: 0x8e220084  lw          $v0, 0x84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7BF0u;
        goto label_7d7bf0;
    }
    ctx->pc = 0x7D7BE8u;
    {
        const bool branch_taken_0x7d7be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7BE8u;
        // 0x7d7bec: 0x8e220084  lw          $v0, 0x84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7be8) {
            ctx->pc = 0x7D7BFCu;
            goto label_7d7bfc;
        }
    }
    ctx->pc = 0x7D7BF0u;
label_7d7bf0:
    // 0x7d7bf0: 0xc1f82bc  jal         func_7E0AF0
label_7d7bf4:
    if (ctx->pc == 0x7D7BF4u) {
        ctx->pc = 0x7D7BF8u;
        goto label_7d7bf8;
    }
    ctx->pc = 0x7D7BF0u;
    SET_GPR_U32(ctx, 31, 0x7D7BF8u);
    ctx->pc = 0x7E0AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0AF0u, 0x7D7BF0u, 0x7D7BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7BF8u;
label_7d7bf8:
    // 0x7d7bf8: 0x8e220084  lw          $v0, 0x84($s1)
    ctx->pc = 0x7d7bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
label_7d7bfc:
    // 0x7d7bfc: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x7d7bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_7d7c00:
    // 0x7d7c00: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7d7c00u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7d7c04:
    // 0x7d7c04: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x7d7c04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_7d7c08:
    // 0x7d7c08: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
label_7d7c0c:
    if (ctx->pc == 0x7D7C0Cu) {
        ctx->pc = 0x7D7C10u;
        goto label_7d7c10;
    }
    ctx->pc = 0x7D7C08u;
    {
        const bool branch_taken_0x7d7c08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d7c08) {
            ctx->pc = 0x7D7BA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d7ba8;
        }
    }
    ctx->pc = 0x7D7C10u;
label_7d7c10:
    // 0x7d7c10: 0x8e230084  lw          $v1, 0x84($s1)
    ctx->pc = 0x7d7c10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
label_7d7c14:
    // 0x7d7c14: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x7d7c14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_7d7c18:
    // 0x7d7c18: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7d7c18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7d7c1c:
    // 0x7d7c1c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7d7c1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_7d7c20:
    // 0x7d7c20: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
label_7d7c24:
    if (ctx->pc == 0x7D7C24u) {
        ctx->pc = 0x7D7C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7C20u;
        // 0x7d7c24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7C28u;
        goto label_7d7c28;
    }
    ctx->pc = 0x7D7C20u;
    {
        const bool branch_taken_0x7d7c20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D7C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7C20u;
        // 0x7d7c24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7c20) {
            ctx->pc = 0x7D7C7Cu;
            goto label_7d7c7c;
        }
    }
    ctx->pc = 0x7D7C28u;
label_7d7c28:
    // 0x7d7c28: 0x1260000f  beqz        $s3, . + 4 + (0xF << 2)
label_7d7c2c:
    if (ctx->pc == 0x7D7C2Cu) {
        ctx->pc = 0x7D7C30u;
        goto label_7d7c30;
    }
    ctx->pc = 0x7D7C28u;
    {
        const bool branch_taken_0x7d7c28 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d7c28) {
            ctx->pc = 0x7D7C68u;
            goto label_7d7c68;
        }
    }
    ctx->pc = 0x7D7C30u;
label_7d7c30:
    // 0x7d7c30: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7d7c30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7d7c34:
    // 0x7d7c34: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x7d7c34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7d7c38:
    // 0x7d7c38: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x7d7c38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7d7c3c:
    // 0x7d7c3c: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x7d7c3cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7d7c40:
    // 0x7d7c40: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x7d7c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
label_7d7c44:
    // 0x7d7c44: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x7d7c44u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7d7c48:
    // 0x7d7c48: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x7d7c48u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_7d7c4c:
    // 0x7d7c4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7d7c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7d7c50:
    // 0x7d7c50: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7d7c50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7d7c54:
    // 0x7d7c54: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7d7c54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7d7c58:
    // 0x7d7c58: 0xc1f531c  jal         func_7D4C70
label_7d7c5c:
    if (ctx->pc == 0x7D7C5Cu) {
        ctx->pc = 0x7D7C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7C58u;
        // 0x7d7c5c: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7C60u;
        goto label_7d7c60;
    }
    ctx->pc = 0x7D7C58u;
    SET_GPR_U32(ctx, 31, 0x7D7C60u);
    ctx->pc = 0x7D7C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7C58u;
    // 0x7d7c5c: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D4C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D4C70u, 0x7D7C58u, 0x7D7C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7C60u;
label_7d7c60:
    // 0x7d7c60: 0x10000004  b           . + 4 + (0x4 << 2)
label_7d7c64:
    if (ctx->pc == 0x7D7C64u) {
        ctx->pc = 0x7D7C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7C60u;
        // 0x7d7c64: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7C68u;
        goto label_7d7c68;
    }
    ctx->pc = 0x7D7C60u;
    {
        const bool branch_taken_0x7d7c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7C60u;
        // 0x7d7c64: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7c60) {
            ctx->pc = 0x7D7C74u;
            goto label_7d7c74;
        }
    }
    ctx->pc = 0x7D7C68u;
label_7d7c68:
    // 0x7d7c68: 0xc1f808e  jal         func_7E0238
label_7d7c6c:
    if (ctx->pc == 0x7D7C6Cu) {
        ctx->pc = 0x7D7C70u;
        goto label_7d7c70;
    }
    ctx->pc = 0x7D7C68u;
    SET_GPR_U32(ctx, 31, 0x7D7C70u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7D7C68u, 0x7D7C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7C70u;
label_7d7c70:
    // 0x7d7c70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7d7c70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d7c74:
    // 0x7d7c74: 0x1000000d  b           . + 4 + (0xD << 2)
label_7d7c78:
    if (ctx->pc == 0x7D7C78u) {
        ctx->pc = 0x7D7C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7C74u;
        // 0x7d7c78: 0x10980b  movn        $s3, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7C7Cu;
        goto label_7d7c7c;
    }
    ctx->pc = 0x7D7C74u;
    {
        const bool branch_taken_0x7d7c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7C74u;
        // 0x7d7c78: 0x10980b  movn        $s3, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7c74) {
            ctx->pc = 0x7D7CACu;
            goto label_7d7cac;
        }
    }
    ctx->pc = 0x7D7C7Cu;
label_7d7c7c:
    // 0x7d7c7c: 0xc1f54b0  jal         func_7D52C0
label_7d7c80:
    if (ctx->pc == 0x7D7C80u) {
        ctx->pc = 0x7D7C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7C7Cu;
        // 0x7d7c80: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7C84u;
        goto label_7d7c84;
    }
    ctx->pc = 0x7D7C7Cu;
    SET_GPR_U32(ctx, 31, 0x7D7C84u);
    ctx->pc = 0x7D7C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7C7Cu;
    // 0x7d7c80: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D52C0u, 0x7D7C7Cu, 0x7D7C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7C84u;
label_7d7c84:
    // 0x7d7c84: 0x3c10000f  lui         $s0, 0xF
    ctx->pc = 0x7d7c84u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
label_7d7c88:
    // 0x7d7c88: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7d7c88u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d7c8c:
    // 0x7d7c8c: 0x3c07000f  lui         $a3, 0xF
    ctx->pc = 0x7d7c8cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)15 << 16));
label_7d7c90:
    // 0x7d7c90: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x7d7c90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7d7c94:
    // 0x7d7c94: 0x36100007  ori         $s0, $s0, 0x7
    ctx->pc = 0x7d7c94u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)7);
label_7d7c98:
    // 0x7d7c98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7d7c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7d7c9c:
    // 0x7d7c9c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7d7c9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7d7ca0:
    // 0x7d7ca0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7d7ca0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7d7ca4:
    // 0x7d7ca4: 0x2a0f809  jalr        $s5
label_7d7ca8:
    if (ctx->pc == 0x7D7CA8u) {
        ctx->pc = 0x7D7CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7CA4u;
        // 0x7d7ca8: 0x34e70007  ori         $a3, $a3, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7CACu;
        goto label_7d7cac;
    }
    ctx->pc = 0x7D7CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 21);
        SET_GPR_U32(ctx, 31, 0x7D7CACu);
        ctx->pc = 0x7D7CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7CA4u;
        // 0x7d7ca8: 0x34e70007  ori         $a3, $a3, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D7CA4u, 0x7D7CACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D7CACu;
label_7d7cac:
    // 0x7d7cac: 0x8f821e18  lw          $v0, 0x1E18($gp)
    ctx->pc = 0x7d7cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7704)));
label_7d7cb0:
    // 0x7d7cb0: 0x18400025  blez        $v0, . + 4 + (0x25 << 2)
label_7d7cb4:
    if (ctx->pc == 0x7D7CB4u) {
        ctx->pc = 0x7D7CB8u;
        goto label_7d7cb8;
    }
    ctx->pc = 0x7D7CB0u;
    {
        const bool branch_taken_0x7d7cb0 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x7d7cb0) {
            ctx->pc = 0x7D7D48u;
            goto label_7d7d48;
        }
    }
    ctx->pc = 0x7D7CB8u;
label_7d7cb8:
    // 0x7d7cb8: 0x8e220098  lw          $v0, 0x98($s1)
    ctx->pc = 0x7d7cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 152)));
label_7d7cbc:
    // 0x7d7cbc: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x7d7cbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_7d7cc0:
    // 0x7d7cc0: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
label_7d7cc4:
    if (ctx->pc == 0x7D7CC4u) {
        ctx->pc = 0x7D7CC8u;
        goto label_7d7cc8;
    }
    ctx->pc = 0x7D7CC0u;
    {
        const bool branch_taken_0x7d7cc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d7cc0) {
            ctx->pc = 0x7D7D48u;
            goto label_7d7d48;
        }
    }
    ctx->pc = 0x7D7CC8u;
label_7d7cc8:
    // 0x7d7cc8: 0x1220001f  beqz        $s1, . + 4 + (0x1F << 2)
label_7d7ccc:
    if (ctx->pc == 0x7D7CCCu) {
        ctx->pc = 0x7D7CD0u;
        goto label_7d7cd0;
    }
    ctx->pc = 0x7D7CC8u;
    {
        const bool branch_taken_0x7d7cc8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d7cc8) {
            ctx->pc = 0x7D7D48u;
            goto label_7d7d48;
        }
    }
    ctx->pc = 0x7D7CD0u;
label_7d7cd0:
    // 0x7d7cd0: 0xc1f802c  jal         func_7E00B0
label_7d7cd4:
    if (ctx->pc == 0x7D7CD4u) {
        ctx->pc = 0x7D7CD8u;
        goto label_7d7cd8;
    }
    ctx->pc = 0x7D7CD0u;
    SET_GPR_U32(ctx, 31, 0x7D7CD8u);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D7CD0u, 0x7D7CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7CD8u;
label_7d7cd8:
    // 0x7d7cd8: 0x10000015  b           . + 4 + (0x15 << 2)
label_7d7cdc:
    if (ctx->pc == 0x7D7CDCu) {
        ctx->pc = 0x7D7CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7CD8u;
        // 0x7d7cdc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7CE0u;
        goto label_7d7ce0;
    }
    ctx->pc = 0x7D7CD8u;
    {
        const bool branch_taken_0x7d7cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7CD8u;
        // 0x7d7cdc: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7cd8) {
            ctx->pc = 0x7D7D30u;
            goto label_7d7d30;
        }
    }
    ctx->pc = 0x7D7CE0u;
label_7d7ce0:
    // 0x7d7ce0: 0xc1f802c  jal         func_7E00B0
label_7d7ce4:
    if (ctx->pc == 0x7D7CE4u) {
        ctx->pc = 0x7D7CE8u;
        goto label_7d7ce8;
    }
    ctx->pc = 0x7D7CE0u;
    SET_GPR_U32(ctx, 31, 0x7D7CE8u);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D7CE0u, 0x7D7CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7CE8u;
label_7d7ce8:
    // 0x7d7ce8: 0x8f831e24  lw          $v1, 0x1E24($gp)
    ctx->pc = 0x7d7ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7716)));
label_7d7cec:
    // 0x7d7cec: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_7d7cf0:
    if (ctx->pc == 0x7D7CF0u) {
        ctx->pc = 0x7D7CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7CECu;
        // 0x7d7cf0: 0x541023  subu        $v0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7CF4u;
        goto label_7d7cf4;
    }
    ctx->pc = 0x7D7CECu;
    {
        const bool branch_taken_0x7d7cec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7CECu;
        // 0x7d7cf0: 0x541023  subu        $v0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7cec) {
            ctx->pc = 0x7D7D08u;
            goto label_7d7d08;
        }
    }
    ctx->pc = 0x7D7CF4u;
label_7d7cf4:
    // 0x7d7cf4: 0x2c424651  sltiu       $v0, $v0, 0x4651
    ctx->pc = 0x7d7cf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)18001) ? 1 : 0);
label_7d7cf8:
    // 0x7d7cf8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7d7cfc:
    if (ctx->pc == 0x7D7CFCu) {
        ctx->pc = 0x7D7D00u;
        goto label_7d7d00;
    }
    ctx->pc = 0x7D7CF8u;
    {
        const bool branch_taken_0x7d7cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d7cf8) {
            ctx->pc = 0x7D7D08u;
            goto label_7d7d08;
        }
    }
    ctx->pc = 0x7D7D00u;
label_7d7d00:
    // 0x7d7d00: 0x60f809  jalr        $v1
label_7d7d04:
    if (ctx->pc == 0x7D7D04u) {
        ctx->pc = 0x7D7D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7D00u;
        // 0x7d7d04: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7D08u;
        goto label_7d7d08;
    }
    ctx->pc = 0x7D7D00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7D7D08u);
        ctx->pc = 0x7D7D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7D00u;
        // 0x7d7d04: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D7D00u, 0x7D7D08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D7D08u;
label_7d7d08:
    // 0x7d7d08: 0xc1ee066  jal         func_7B8198
label_7d7d0c:
    if (ctx->pc == 0x7D7D0Cu) {
        ctx->pc = 0x7D7D10u;
        goto label_7d7d10;
    }
    ctx->pc = 0x7D7D08u;
    SET_GPR_U32(ctx, 31, 0x7D7D10u);
    ctx->pc = 0x7B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8198u, 0x7D7D08u, 0x7D7D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7D10u;
label_7d7d10:
    // 0x7d7d10: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7d7d14:
    if (ctx->pc == 0x7D7D14u) {
        ctx->pc = 0x7D7D18u;
        goto label_7d7d18;
    }
    ctx->pc = 0x7D7D10u;
    {
        const bool branch_taken_0x7d7d10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d7d10) {
            ctx->pc = 0x7D7D28u;
            goto label_7d7d28;
        }
    }
    ctx->pc = 0x7D7D18u;
label_7d7d18:
    // 0x7d7d18: 0xc1edfd8  jal         func_7B7F60
label_7d7d1c:
    if (ctx->pc == 0x7D7D1Cu) {
        ctx->pc = 0x7D7D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7D18u;
        // 0x7d7d1c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7D20u;
        goto label_7d7d20;
    }
    ctx->pc = 0x7D7D18u;
    SET_GPR_U32(ctx, 31, 0x7D7D20u);
    ctx->pc = 0x7D7D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7D18u;
    // 0x7d7d1c: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7F60u, 0x7D7D18u, 0x7D7D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7D20u;
label_7d7d20:
    // 0x7d7d20: 0x10000004  b           . + 4 + (0x4 << 2)
label_7d7d24:
    if (ctx->pc == 0x7D7D24u) {
        ctx->pc = 0x7D7D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7D20u;
        // 0x7d7d24: 0x8e220084  lw          $v0, 0x84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7D28u;
        goto label_7d7d28;
    }
    ctx->pc = 0x7D7D20u;
    {
        const bool branch_taken_0x7d7d20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7D20u;
        // 0x7d7d24: 0x8e220084  lw          $v0, 0x84($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7d20) {
            ctx->pc = 0x7D7D34u;
            goto label_7d7d34;
        }
    }
    ctx->pc = 0x7D7D28u;
label_7d7d28:
    // 0x7d7d28: 0xc1f82bc  jal         func_7E0AF0
label_7d7d2c:
    if (ctx->pc == 0x7D7D2Cu) {
        ctx->pc = 0x7D7D30u;
        goto label_7d7d30;
    }
    ctx->pc = 0x7D7D28u;
    SET_GPR_U32(ctx, 31, 0x7D7D30u);
    ctx->pc = 0x7E0AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0AF0u, 0x7D7D28u, 0x7D7D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7D30u;
label_7d7d30:
    // 0x7d7d30: 0x8e220084  lw          $v0, 0x84($s1)
    ctx->pc = 0x7d7d30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
label_7d7d34:
    // 0x7d7d34: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x7d7d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_7d7d38:
    // 0x7d7d38: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7d7d38u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7d7d3c:
    // 0x7d7d3c: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x7d7d3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_7d7d40:
    // 0x7d7d40: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
label_7d7d44:
    if (ctx->pc == 0x7D7D44u) {
        ctx->pc = 0x7D7D48u;
        goto label_7d7d48;
    }
    ctx->pc = 0x7D7D40u;
    {
        const bool branch_taken_0x7d7d40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d7d40) {
            ctx->pc = 0x7D7CE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d7ce0;
        }
    }
    ctx->pc = 0x7D7D48u;
label_7d7d48:
    // 0x7d7d48: 0xc1f8272  jal         func_7E09C8
label_7d7d4c:
    if (ctx->pc == 0x7D7D4Cu) {
        ctx->pc = 0x7D7D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7D48u;
        // 0x7d7d4c: 0x27c49710  addiu       $a0, $fp, -0x68F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 4294940432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7D50u;
        goto label_7d7d50;
    }
    ctx->pc = 0x7D7D48u;
    SET_GPR_U32(ctx, 31, 0x7D7D50u);
    ctx->pc = 0x7D7D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7D48u;
    // 0x7d7d4c: 0x27c49710  addiu       $a0, $fp, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7D7D48u, 0x7D7D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7D50u;
label_7d7d50:
    // 0x7d7d50: 0xc1f8062  jal         func_7E0188
label_7d7d54:
    if (ctx->pc == 0x7D7D54u) {
        ctx->pc = 0x7D7D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7D50u;
        // 0x7d7d54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7D58u;
        goto label_7d7d58;
    }
    ctx->pc = 0x7D7D50u;
    SET_GPR_U32(ctx, 31, 0x7D7D58u);
    ctx->pc = 0x7D7D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7D50u;
    // 0x7d7d54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D7D50u, 0x7D7D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7D58u;
label_7d7d58:
    // 0x7d7d58: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x7d7d58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7d7d5c:
    // 0x7d7d5c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7d7d5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7d7d60:
    // 0x7d7d60: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7d7d60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7d7d64:
    // 0x7d7d64: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7d7d64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7d7d68:
    // 0x7d7d68: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7d7d68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7d7d6c:
    // 0x7d7d6c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7d7d6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7d7d70:
    // 0x7d7d70: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7d7d70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7d7d74:
    // 0x7d7d74: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7d7d74u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7d7d78:
    // 0x7d7d78: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7d7d78u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7d7d7c:
    // 0x7d7d7c: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x7d7d7cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7d7d80:
    // 0x7d7d80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d7d80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7d7d84:
    // 0x7d7d84: 0x3e00008  jr          $ra
label_7d7d88:
    if (ctx->pc == 0x7D7D88u) {
        ctx->pc = 0x7D7D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7D84u;
        // 0x7d7d88: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7D8Cu;
        goto label_7d7d8c;
    }
    ctx->pc = 0x7D7D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D7D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7D84u;
        // 0x7d7d88: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D7D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D7D8Cu;
label_7d7d8c:
    // 0x7d7d8c: 0x0  nop
    ctx->pc = 0x7d7d8cu;
    // NOP
}
