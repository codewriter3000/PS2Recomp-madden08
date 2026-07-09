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

// Function: FUN_001f0ab0
// Address: 0x1f0ab0 - 0x1f0da8
void FUN_001f0ab0_0x1f0ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f0ab0_0x1f0ab0");
#endif

    switch (ctx->pc) {
        case 0x1f0ab0u: goto label_1f0ab0;
        case 0x1f0ab4u: goto label_1f0ab4;
        case 0x1f0ab8u: goto label_1f0ab8;
        case 0x1f0abcu: goto label_1f0abc;
        case 0x1f0ac0u: goto label_1f0ac0;
        case 0x1f0ac4u: goto label_1f0ac4;
        case 0x1f0ac8u: goto label_1f0ac8;
        case 0x1f0accu: goto label_1f0acc;
        case 0x1f0ad0u: goto label_1f0ad0;
        case 0x1f0ad4u: goto label_1f0ad4;
        case 0x1f0ad8u: goto label_1f0ad8;
        case 0x1f0adcu: goto label_1f0adc;
        case 0x1f0ae0u: goto label_1f0ae0;
        case 0x1f0ae4u: goto label_1f0ae4;
        case 0x1f0ae8u: goto label_1f0ae8;
        case 0x1f0aecu: goto label_1f0aec;
        case 0x1f0af0u: goto label_1f0af0;
        case 0x1f0af4u: goto label_1f0af4;
        case 0x1f0af8u: goto label_1f0af8;
        case 0x1f0afcu: goto label_1f0afc;
        case 0x1f0b00u: goto label_1f0b00;
        case 0x1f0b04u: goto label_1f0b04;
        case 0x1f0b08u: goto label_1f0b08;
        case 0x1f0b0cu: goto label_1f0b0c;
        case 0x1f0b10u: goto label_1f0b10;
        case 0x1f0b14u: goto label_1f0b14;
        case 0x1f0b18u: goto label_1f0b18;
        case 0x1f0b1cu: goto label_1f0b1c;
        case 0x1f0b20u: goto label_1f0b20;
        case 0x1f0b24u: goto label_1f0b24;
        case 0x1f0b28u: goto label_1f0b28;
        case 0x1f0b2cu: goto label_1f0b2c;
        case 0x1f0b30u: goto label_1f0b30;
        case 0x1f0b34u: goto label_1f0b34;
        case 0x1f0b38u: goto label_1f0b38;
        case 0x1f0b3cu: goto label_1f0b3c;
        case 0x1f0b40u: goto label_1f0b40;
        case 0x1f0b44u: goto label_1f0b44;
        case 0x1f0b48u: goto label_1f0b48;
        case 0x1f0b4cu: goto label_1f0b4c;
        case 0x1f0b50u: goto label_1f0b50;
        case 0x1f0b54u: goto label_1f0b54;
        case 0x1f0b58u: goto label_1f0b58;
        case 0x1f0b5cu: goto label_1f0b5c;
        case 0x1f0b60u: goto label_1f0b60;
        case 0x1f0b64u: goto label_1f0b64;
        case 0x1f0b68u: goto label_1f0b68;
        case 0x1f0b6cu: goto label_1f0b6c;
        case 0x1f0b70u: goto label_1f0b70;
        case 0x1f0b74u: goto label_1f0b74;
        case 0x1f0b78u: goto label_1f0b78;
        case 0x1f0b7cu: goto label_1f0b7c;
        case 0x1f0b80u: goto label_1f0b80;
        case 0x1f0b84u: goto label_1f0b84;
        case 0x1f0b88u: goto label_1f0b88;
        case 0x1f0b8cu: goto label_1f0b8c;
        case 0x1f0b90u: goto label_1f0b90;
        case 0x1f0b94u: goto label_1f0b94;
        case 0x1f0b98u: goto label_1f0b98;
        case 0x1f0b9cu: goto label_1f0b9c;
        case 0x1f0ba0u: goto label_1f0ba0;
        case 0x1f0ba4u: goto label_1f0ba4;
        case 0x1f0ba8u: goto label_1f0ba8;
        case 0x1f0bacu: goto label_1f0bac;
        case 0x1f0bb0u: goto label_1f0bb0;
        case 0x1f0bb4u: goto label_1f0bb4;
        case 0x1f0bb8u: goto label_1f0bb8;
        case 0x1f0bbcu: goto label_1f0bbc;
        case 0x1f0bc0u: goto label_1f0bc0;
        case 0x1f0bc4u: goto label_1f0bc4;
        case 0x1f0bc8u: goto label_1f0bc8;
        case 0x1f0bccu: goto label_1f0bcc;
        case 0x1f0bd0u: goto label_1f0bd0;
        case 0x1f0bd4u: goto label_1f0bd4;
        case 0x1f0bd8u: goto label_1f0bd8;
        case 0x1f0bdcu: goto label_1f0bdc;
        case 0x1f0be0u: goto label_1f0be0;
        case 0x1f0be4u: goto label_1f0be4;
        case 0x1f0be8u: goto label_1f0be8;
        case 0x1f0becu: goto label_1f0bec;
        case 0x1f0bf0u: goto label_1f0bf0;
        case 0x1f0bf4u: goto label_1f0bf4;
        case 0x1f0bf8u: goto label_1f0bf8;
        case 0x1f0bfcu: goto label_1f0bfc;
        case 0x1f0c00u: goto label_1f0c00;
        case 0x1f0c04u: goto label_1f0c04;
        case 0x1f0c08u: goto label_1f0c08;
        case 0x1f0c0cu: goto label_1f0c0c;
        case 0x1f0c10u: goto label_1f0c10;
        case 0x1f0c14u: goto label_1f0c14;
        case 0x1f0c18u: goto label_1f0c18;
        case 0x1f0c1cu: goto label_1f0c1c;
        case 0x1f0c20u: goto label_1f0c20;
        case 0x1f0c24u: goto label_1f0c24;
        case 0x1f0c28u: goto label_1f0c28;
        case 0x1f0c2cu: goto label_1f0c2c;
        case 0x1f0c30u: goto label_1f0c30;
        case 0x1f0c34u: goto label_1f0c34;
        case 0x1f0c38u: goto label_1f0c38;
        case 0x1f0c3cu: goto label_1f0c3c;
        case 0x1f0c40u: goto label_1f0c40;
        case 0x1f0c44u: goto label_1f0c44;
        case 0x1f0c48u: goto label_1f0c48;
        case 0x1f0c4cu: goto label_1f0c4c;
        case 0x1f0c50u: goto label_1f0c50;
        case 0x1f0c54u: goto label_1f0c54;
        case 0x1f0c58u: goto label_1f0c58;
        case 0x1f0c5cu: goto label_1f0c5c;
        case 0x1f0c60u: goto label_1f0c60;
        case 0x1f0c64u: goto label_1f0c64;
        case 0x1f0c68u: goto label_1f0c68;
        case 0x1f0c6cu: goto label_1f0c6c;
        case 0x1f0c70u: goto label_1f0c70;
        case 0x1f0c74u: goto label_1f0c74;
        case 0x1f0c78u: goto label_1f0c78;
        case 0x1f0c7cu: goto label_1f0c7c;
        case 0x1f0c80u: goto label_1f0c80;
        case 0x1f0c84u: goto label_1f0c84;
        case 0x1f0c88u: goto label_1f0c88;
        case 0x1f0c8cu: goto label_1f0c8c;
        case 0x1f0c90u: goto label_1f0c90;
        case 0x1f0c94u: goto label_1f0c94;
        case 0x1f0c98u: goto label_1f0c98;
        case 0x1f0c9cu: goto label_1f0c9c;
        case 0x1f0ca0u: goto label_1f0ca0;
        case 0x1f0ca4u: goto label_1f0ca4;
        case 0x1f0ca8u: goto label_1f0ca8;
        case 0x1f0cacu: goto label_1f0cac;
        case 0x1f0cb0u: goto label_1f0cb0;
        case 0x1f0cb4u: goto label_1f0cb4;
        case 0x1f0cb8u: goto label_1f0cb8;
        case 0x1f0cbcu: goto label_1f0cbc;
        case 0x1f0cc0u: goto label_1f0cc0;
        case 0x1f0cc4u: goto label_1f0cc4;
        case 0x1f0cc8u: goto label_1f0cc8;
        case 0x1f0cccu: goto label_1f0ccc;
        case 0x1f0cd0u: goto label_1f0cd0;
        case 0x1f0cd4u: goto label_1f0cd4;
        case 0x1f0cd8u: goto label_1f0cd8;
        case 0x1f0cdcu: goto label_1f0cdc;
        case 0x1f0ce0u: goto label_1f0ce0;
        case 0x1f0ce4u: goto label_1f0ce4;
        case 0x1f0ce8u: goto label_1f0ce8;
        case 0x1f0cecu: goto label_1f0cec;
        case 0x1f0cf0u: goto label_1f0cf0;
        case 0x1f0cf4u: goto label_1f0cf4;
        case 0x1f0cf8u: goto label_1f0cf8;
        case 0x1f0cfcu: goto label_1f0cfc;
        case 0x1f0d00u: goto label_1f0d00;
        case 0x1f0d04u: goto label_1f0d04;
        case 0x1f0d08u: goto label_1f0d08;
        case 0x1f0d0cu: goto label_1f0d0c;
        case 0x1f0d10u: goto label_1f0d10;
        case 0x1f0d14u: goto label_1f0d14;
        case 0x1f0d18u: goto label_1f0d18;
        case 0x1f0d1cu: goto label_1f0d1c;
        case 0x1f0d20u: goto label_1f0d20;
        case 0x1f0d24u: goto label_1f0d24;
        case 0x1f0d28u: goto label_1f0d28;
        case 0x1f0d2cu: goto label_1f0d2c;
        case 0x1f0d30u: goto label_1f0d30;
        case 0x1f0d34u: goto label_1f0d34;
        case 0x1f0d38u: goto label_1f0d38;
        case 0x1f0d3cu: goto label_1f0d3c;
        case 0x1f0d40u: goto label_1f0d40;
        case 0x1f0d44u: goto label_1f0d44;
        case 0x1f0d48u: goto label_1f0d48;
        case 0x1f0d4cu: goto label_1f0d4c;
        case 0x1f0d50u: goto label_1f0d50;
        case 0x1f0d54u: goto label_1f0d54;
        case 0x1f0d58u: goto label_1f0d58;
        case 0x1f0d5cu: goto label_1f0d5c;
        case 0x1f0d60u: goto label_1f0d60;
        case 0x1f0d64u: goto label_1f0d64;
        case 0x1f0d68u: goto label_1f0d68;
        case 0x1f0d6cu: goto label_1f0d6c;
        case 0x1f0d70u: goto label_1f0d70;
        case 0x1f0d74u: goto label_1f0d74;
        case 0x1f0d78u: goto label_1f0d78;
        case 0x1f0d7cu: goto label_1f0d7c;
        case 0x1f0d80u: goto label_1f0d80;
        case 0x1f0d84u: goto label_1f0d84;
        case 0x1f0d88u: goto label_1f0d88;
        case 0x1f0d8cu: goto label_1f0d8c;
        case 0x1f0d90u: goto label_1f0d90;
        case 0x1f0d94u: goto label_1f0d94;
        case 0x1f0d98u: goto label_1f0d98;
        case 0x1f0d9cu: goto label_1f0d9c;
        case 0x1f0da0u: goto label_1f0da0;
        case 0x1f0da4u: goto label_1f0da4;
        default: break;
    }

    ctx->pc = 0x1f0ab0u;

label_1f0ab0:
    // 0x1f0ab0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1f0ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_1f0ab4:
    // 0x1f0ab4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x1f0ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_1f0ab8:
    // 0x1f0ab8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x1f0ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_1f0abc:
    // 0x1f0abc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1f0abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1f0ac0:
    // 0x1f0ac0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x1f0ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_1f0ac4:
    // 0x1f0ac4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1f0ac4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1f0ac8:
    // 0x1f0ac8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x1f0ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_1f0acc:
    // 0x1f0acc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1f0accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1f0ad0:
    // 0x1f0ad0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1f0ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_1f0ad4:
    // 0x1f0ad4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1f0ad4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1f0ad8:
    // 0x1f0ad8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1f0ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_1f0adc:
    // 0x1f0adc: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1f0adcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1f0ae0:
    // 0x1f0ae0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x1f0ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_1f0ae4:
    // 0x1f0ae4: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x1f0ae4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_1f0ae8:
    // 0x1f0ae8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x1f0ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_1f0aec:
    // 0x1f0aec: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x1f0aecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1f0af0:
    // 0x1f0af0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x1f0af0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_1f0af4:
    // 0x1f0af4: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x1f0af4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_1f0af8:
    // 0x1f0af8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f0af8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1f0afc:
    // 0x1f0afc: 0x317200ff  andi        $s2, $t3, 0xFF
    ctx->pc = 0x1f0afcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
label_1f0b00:
    // 0x1f0b00: 0xafaa0004  sw          $t2, 0x4($sp)
    ctx->pc = 0x1f0b00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 10));
label_1f0b04:
    // 0x1f0b04: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1f0b04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_1f0b08:
    // 0x1f0b08: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x1f0b08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
label_1f0b0c:
    // 0x1f0b0c: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x1f0b0cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
label_1f0b10:
    // 0x1f0b10: 0xc07c900  jal         func_1F2400
label_1f0b14:
    if (ctx->pc == 0x1F0B14u) {
        ctx->pc = 0x1F0B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0B10u;
        // 0x1f0b14: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0B18u;
        goto label_1f0b18;
    }
    ctx->pc = 0x1F0B10u;
    SET_GPR_U32(ctx, 31, 0x1F0B18u);
    ctx->pc = 0x1F0B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0B10u;
    // 0x1f0b14: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2400u, 0x1F0B10u, 0x1F0B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0B18u;
label_1f0b18:
    // 0x1f0b18: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1f0b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1f0b1c:
    // 0x1f0b1c: 0x14600034  bnez        $v1, . + 4 + (0x34 << 2)
label_1f0b20:
    if (ctx->pc == 0x1F0B20u) {
        ctx->pc = 0x1F0B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0B1Cu;
        // 0x1f0b20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0B24u;
        goto label_1f0b24;
    }
    ctx->pc = 0x1F0B1Cu;
    {
        const bool branch_taken_0x1f0b1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0B1Cu;
        // 0x1f0b20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0b1c) {
            ctx->pc = 0x1F0BF0u;
            goto label_1f0bf0;
        }
    }
    ctx->pc = 0x1F0B24u;
label_1f0b24:
    // 0x1f0b24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f0b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1f0b28:
    // 0x1f0b28: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x1f0b28u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1f0b2c:
    // 0x1f0b2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f0b2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f0b30:
    // 0x1f0b30: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1f0b30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1f0b34:
    // 0x1f0b34: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1f0b34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1f0b38:
    // 0x1f0b38: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x1f0b38u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1f0b3c:
    // 0x1f0b3c: 0xc07c290  jal         func_1F0A40
label_1f0b40:
    if (ctx->pc == 0x1F0B40u) {
        ctx->pc = 0x1F0B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0B3Cu;
        // 0x1f0b40: 0x37aa0004  ori         $t2, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0B44u;
        goto label_1f0b44;
    }
    ctx->pc = 0x1F0B3Cu;
    SET_GPR_U32(ctx, 31, 0x1F0B44u);
    ctx->pc = 0x1F0B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0B3Cu;
    // 0x1f0b40: 0x37aa0004  ori         $t2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0A40u, 0x1F0B3Cu, 0x1F0B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0B44u;
label_1f0b44:
    // 0x1f0b44: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f0b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f0b48:
    // 0x1f0b48: 0x5480008d  bnel        $a0, $zero, . + 4 + (0x8D << 2)
label_1f0b4c:
    if (ctx->pc == 0x1F0B4Cu) {
        ctx->pc = 0x1F0B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0B48u;
        // 0x1f0b4c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0B50u;
        goto label_1f0b50;
    }
    ctx->pc = 0x1F0B48u;
    {
        const bool branch_taken_0x1f0b48 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0b48) {
            ctx->pc = 0x1F0B4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0B48u;
            // 0x1f0b4c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0D80u;
            goto label_1f0d80;
        }
    }
    ctx->pc = 0x1F0B50u;
label_1f0b50:
    // 0x1f0b50: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1f0b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1f0b54:
    // 0x1f0b54: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f0b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f0b58:
    // 0x1f0b58: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1f0b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1f0b5c:
    // 0x1f0b5c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1f0b5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_1f0b60:
    // 0x1f0b60: 0x54430087  bnel        $v0, $v1, . + 4 + (0x87 << 2)
label_1f0b64:
    if (ctx->pc == 0x1F0B64u) {
        ctx->pc = 0x1F0B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0B60u;
        // 0x1f0b64: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0B68u;
        goto label_1f0b68;
    }
    ctx->pc = 0x1F0B60u;
    {
        const bool branch_taken_0x1f0b60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f0b60) {
            ctx->pc = 0x1F0B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0B60u;
            // 0x1f0b64: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0D80u;
            goto label_1f0d80;
        }
    }
    ctx->pc = 0x1F0B68u;
label_1f0b68:
    // 0x1f0b68: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1f0b68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_1f0b6c:
    // 0x1f0b6c: 0x10400083  beqz        $v0, . + 4 + (0x83 << 2)
label_1f0b70:
    if (ctx->pc == 0x1F0B70u) {
        ctx->pc = 0x1F0B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0B6Cu;
        // 0x1f0b70: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0B74u;
        goto label_1f0b74;
    }
    ctx->pc = 0x1F0B6Cu;
    {
        const bool branch_taken_0x1f0b6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0B6Cu;
        // 0x1f0b70: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0b6c) {
            ctx->pc = 0x1F0D7Cu;
            goto label_1f0d7c;
        }
    }
    ctx->pc = 0x1F0B74u;
label_1f0b74:
    // 0x1f0b74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f0b74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f0b78:
    // 0x1f0b78: 0x24a5f708  addiu       $a1, $a1, -0x8F8
    ctx->pc = 0x1f0b78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965000));
label_1f0b7c:
    // 0x1f0b7c: 0x37a60001  ori         $a2, $sp, 0x1
    ctx->pc = 0x1f0b7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
label_1f0b80:
    // 0x1f0b80: 0xc1ff91c  jal         func_7FE470
label_1f0b84:
    if (ctx->pc == 0x1F0B84u) {
        ctx->pc = 0x1F0B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0B80u;
        // 0x1f0b84: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0B88u;
        goto label_1f0b88;
    }
    ctx->pc = 0x1F0B80u;
    SET_GPR_U32(ctx, 31, 0x1F0B88u);
    ctx->pc = 0x1F0B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0B80u;
    // 0x1f0b84: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F0B80u, 0x1F0B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0B88u;
label_1f0b88:
    // 0x1f0b88: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f0b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f0b8c:
    // 0x1f0b8c: 0x5480007c  bnel        $a0, $zero, . + 4 + (0x7C << 2)
label_1f0b90:
    if (ctx->pc == 0x1F0B90u) {
        ctx->pc = 0x1F0B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0B8Cu;
        // 0x1f0b90: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0B94u;
        goto label_1f0b94;
    }
    ctx->pc = 0x1F0B8Cu;
    {
        const bool branch_taken_0x1f0b8c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0b8c) {
            ctx->pc = 0x1F0B90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0B8Cu;
            // 0x1f0b90: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0D80u;
            goto label_1f0d80;
        }
    }
    ctx->pc = 0x1F0B94u;
label_1f0b94:
    // 0x1f0b94: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f0b94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
label_1f0b98:
    // 0x1f0b98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f0b98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f0b9c:
    // 0x1f0b9c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1f0b9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f0ba0:
    // 0x1f0ba0: 0x24a5f5e0  addiu       $a1, $a1, -0xA20
    ctx->pc = 0x1f0ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964704));
label_1f0ba4:
    // 0x1f0ba4: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x1f0ba4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1f0ba8:
    // 0x1f0ba8: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1f0ba8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1f0bac:
    // 0x1f0bac: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x1f0bacu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1f0bb0:
    // 0x1f0bb0: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x1f0bb0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1f0bb4:
    // 0x1f0bb4: 0xc1ff91c  jal         func_7FE470
label_1f0bb8:
    if (ctx->pc == 0x1F0BB8u) {
        ctx->pc = 0x1F0BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0BB4u;
        // 0x1f0bb8: 0x220582d  daddu       $t3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0BBCu;
        goto label_1f0bbc;
    }
    ctx->pc = 0x1F0BB4u;
    SET_GPR_U32(ctx, 31, 0x1F0BBCu);
    ctx->pc = 0x1F0BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0BB4u;
    // 0x1f0bb8: 0x220582d  daddu       $t3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F0BB4u, 0x1F0BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0BBCu;
label_1f0bbc:
    // 0x1f0bbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f0bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f0bc0:
    // 0x1f0bc0: 0x1480006f  bnez        $a0, . + 4 + (0x6F << 2)
label_1f0bc4:
    if (ctx->pc == 0x1F0BC4u) {
        ctx->pc = 0x1F0BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0BC0u;
        // 0x1f0bc4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0BC8u;
        goto label_1f0bc8;
    }
    ctx->pc = 0x1F0BC0u;
    {
        const bool branch_taken_0x1f0bc0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0BC0u;
        // 0x1f0bc4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0bc0) {
            ctx->pc = 0x1F0D80u;
            goto label_1f0d80;
        }
    }
    ctx->pc = 0x1F0BC8u;
label_1f0bc8:
    // 0x1f0bc8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f0bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
label_1f0bcc:
    // 0x1f0bcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f0bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f0bd0:
    // 0x1f0bd0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1f0bd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1f0bd4:
    // 0x1f0bd4: 0x24a5f740  addiu       $a1, $a1, -0x8C0
    ctx->pc = 0x1f0bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965056));
label_1f0bd8:
    // 0x1f0bd8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1f0bd8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1f0bdc:
    // 0x1f0bdc: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1f0bdcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1f0be0:
    // 0x1f0be0: 0xc1ff91c  jal         func_7FE470
label_1f0be4:
    if (ctx->pc == 0x1F0BE4u) {
        ctx->pc = 0x1F0BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0BE0u;
        // 0x1f0be4: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0BE8u;
        goto label_1f0be8;
    }
    ctx->pc = 0x1F0BE0u;
    SET_GPR_U32(ctx, 31, 0x1F0BE8u);
    ctx->pc = 0x1F0BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0BE0u;
    // 0x1f0be4: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F0BE0u, 0x1F0BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0BE8u;
label_1f0be8:
    // 0x1f0be8: 0x10000064  b           . + 4 + (0x64 << 2)
label_1f0bec:
    if (ctx->pc == 0x1F0BECu) {
        ctx->pc = 0x1F0BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0BE8u;
        // 0x1f0bec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0BF0u;
        goto label_1f0bf0;
    }
    ctx->pc = 0x1F0BE8u;
    {
        const bool branch_taken_0x1f0be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0BE8u;
        // 0x1f0bec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0be8) {
            ctx->pc = 0x1F0D7Cu;
            goto label_1f0d7c;
        }
    }
    ctx->pc = 0x1F0BF0u;
label_1f0bf0:
    // 0x1f0bf0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1f0bf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1f0bf4:
    // 0x1f0bf4: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
label_1f0bf8:
    if (ctx->pc == 0x1F0BF8u) {
        ctx->pc = 0x1F0BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0BF4u;
        // 0x1f0bf8: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0BFCu;
        goto label_1f0bfc;
    }
    ctx->pc = 0x1F0BF4u;
    {
        const bool branch_taken_0x1f0bf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F0BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0BF4u;
        // 0x1f0bf8: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0bf4) {
            ctx->pc = 0x1F0C34u;
            goto label_1f0c34;
        }
    }
    ctx->pc = 0x1F0BFCu;
label_1f0bfc:
    // 0x1f0bfc: 0x8f82d86c  lw          $v0, -0x2794($gp)
    ctx->pc = 0x1f0bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957164)));
label_1f0c00:
    // 0x1f0c00: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1f0c04:
    if (ctx->pc == 0x1F0C04u) {
        ctx->pc = 0x1F0C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0C00u;
        // 0x1f0c04: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0C08u;
        goto label_1f0c08;
    }
    ctx->pc = 0x1F0C00u;
    {
        const bool branch_taken_0x1f0c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0C00u;
        // 0x1f0c04: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0c00) {
            ctx->pc = 0x1F0C18u;
            goto label_1f0c18;
        }
    }
    ctx->pc = 0x1F0C08u;
label_1f0c08:
    // 0x1f0c08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f0c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1f0c0c:
    // 0x1f0c0c: 0x40f809  jalr        $v0
label_1f0c10:
    if (ctx->pc == 0x1F0C10u) {
        ctx->pc = 0x1F0C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0C0Cu;
        // 0x1f0c10: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0C14u;
        goto label_1f0c14;
    }
    ctx->pc = 0x1F0C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1F0C14u);
        ctx->pc = 0x1F0C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0C0Cu;
        // 0x1f0c10: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0C0Cu, 0x1F0C14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1F0C14u;
label_1f0c14:
    // 0x1f0c14: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f0c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f0c18:
    // 0x1f0c18: 0x54800059  bnel        $a0, $zero, . + 4 + (0x59 << 2)
label_1f0c1c:
    if (ctx->pc == 0x1F0C1Cu) {
        ctx->pc = 0x1F0C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0C18u;
        // 0x1f0c1c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0C20u;
        goto label_1f0c20;
    }
    ctx->pc = 0x1F0C18u;
    {
        const bool branch_taken_0x1f0c18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0c18) {
            ctx->pc = 0x1F0C1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0C18u;
            // 0x1f0c1c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0D80u;
            goto label_1f0d80;
        }
    }
    ctx->pc = 0x1F0C20u;
label_1f0c20:
    // 0x1f0c20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f0c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1f0c24:
    // 0x1f0c24: 0xc07c282  jal         func_1F0A08
label_1f0c28:
    if (ctx->pc == 0x1F0C28u) {
        ctx->pc = 0x1F0C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0C24u;
        // 0x1f0c28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0C2Cu;
        goto label_1f0c2c;
    }
    ctx->pc = 0x1F0C24u;
    SET_GPR_U32(ctx, 31, 0x1F0C2Cu);
    ctx->pc = 0x1F0C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0C24u;
    // 0x1f0c28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0A08u, 0x1F0C24u, 0x1F0C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0C2Cu;
label_1f0c2c:
    // 0x1f0c2c: 0x10000053  b           . + 4 + (0x53 << 2)
label_1f0c30:
    if (ctx->pc == 0x1F0C30u) {
        ctx->pc = 0x1F0C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0C2Cu;
        // 0x1f0c30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0C34u;
        goto label_1f0c34;
    }
    ctx->pc = 0x1F0C2Cu;
    {
        const bool branch_taken_0x1f0c2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0C2Cu;
        // 0x1f0c30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0c2c) {
            ctx->pc = 0x1F0D7Cu;
            goto label_1f0d7c;
        }
    }
    ctx->pc = 0x1F0C34u;
label_1f0c34:
    // 0x1f0c34: 0x14620024  bne         $v1, $v0, . + 4 + (0x24 << 2)
label_1f0c38:
    if (ctx->pc == 0x1F0C38u) {
        ctx->pc = 0x1F0C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0C34u;
        // 0x1f0c38: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0C3Cu;
        goto label_1f0c3c;
    }
    ctx->pc = 0x1F0C34u;
    {
        const bool branch_taken_0x1f0c34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F0C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0C34u;
        // 0x1f0c38: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0c34) {
            ctx->pc = 0x1F0CC8u;
            goto label_1f0cc8;
        }
    }
    ctx->pc = 0x1F0C3Cu;
label_1f0c3c:
    // 0x1f0c3c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x1f0c3cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_1f0c40:
    // 0x1f0c40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f0c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f0c44:
    // 0x1f0c44: 0x5462004e  bnel        $v1, $v0, . + 4 + (0x4E << 2)
label_1f0c48:
    if (ctx->pc == 0x1F0C48u) {
        ctx->pc = 0x1F0C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0C44u;
        // 0x1f0c48: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0C4Cu;
        goto label_1f0c4c;
    }
    ctx->pc = 0x1F0C44u;
    {
        const bool branch_taken_0x1f0c44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f0c44) {
            ctx->pc = 0x1F0C48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0C44u;
            // 0x1f0c48: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0D80u;
            goto label_1f0d80;
        }
    }
    ctx->pc = 0x1F0C4Cu;
label_1f0c4c:
    // 0x1f0c4c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f0c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
label_1f0c50:
    // 0x1f0c50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f0c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f0c54:
    // 0x1f0c54: 0x24a5f790  addiu       $a1, $a1, -0x870
    ctx->pc = 0x1f0c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965136));
label_1f0c58:
    // 0x1f0c58: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x1f0c58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
label_1f0c5c:
    // 0x1f0c5c: 0xc1ff91c  jal         func_7FE470
label_1f0c60:
    if (ctx->pc == 0x1F0C60u) {
        ctx->pc = 0x1F0C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0C5Cu;
        // 0x1f0c60: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0C64u;
        goto label_1f0c64;
    }
    ctx->pc = 0x1F0C5Cu;
    SET_GPR_U32(ctx, 31, 0x1F0C64u);
    ctx->pc = 0x1F0C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0C5Cu;
    // 0x1f0c60: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F0C5Cu, 0x1F0C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0C64u;
label_1f0c64:
    // 0x1f0c64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f0c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f0c68:
    // 0x1f0c68: 0x54800045  bnel        $a0, $zero, . + 4 + (0x45 << 2)
label_1f0c6c:
    if (ctx->pc == 0x1F0C6Cu) {
        ctx->pc = 0x1F0C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0C68u;
        // 0x1f0c6c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0C70u;
        goto label_1f0c70;
    }
    ctx->pc = 0x1F0C68u;
    {
        const bool branch_taken_0x1f0c68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0c68) {
            ctx->pc = 0x1F0C6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0C68u;
            // 0x1f0c6c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0D80u;
            goto label_1f0d80;
        }
    }
    ctx->pc = 0x1F0C70u;
label_1f0c70:
    // 0x1f0c70: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1f0c70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_1f0c74:
    // 0x1f0c74: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
label_1f0c78:
    if (ctx->pc == 0x1F0C78u) {
        ctx->pc = 0x1F0C7Cu;
        goto label_1f0c7c;
    }
    ctx->pc = 0x1F0C74u;
    {
        const bool branch_taken_0x1f0c74 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f0c74) {
            ctx->pc = 0x1F0C88u;
            goto label_1f0c88;
        }
    }
    ctx->pc = 0x1F0C7Cu;
label_1f0c7c:
    // 0x1f0c7c: 0xc07c272  jal         func_1F09C8
label_1f0c80:
    if (ctx->pc == 0x1F0C80u) {
        ctx->pc = 0x1F0C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0C7Cu;
        // 0x1f0c80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0C84u;
        goto label_1f0c84;
    }
    ctx->pc = 0x1F0C7Cu;
    SET_GPR_U32(ctx, 31, 0x1F0C84u);
    ctx->pc = 0x1F0C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0C7Cu;
    // 0x1f0c80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F09C8u, 0x1F0C7Cu, 0x1F0C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0C84u;
label_1f0c84:
    // 0x1f0c84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f0c84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f0c88:
    // 0x1f0c88: 0x5480003d  bnel        $a0, $zero, . + 4 + (0x3D << 2)
label_1f0c8c:
    if (ctx->pc == 0x1F0C8Cu) {
        ctx->pc = 0x1F0C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0C88u;
        // 0x1f0c8c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0C90u;
        goto label_1f0c90;
    }
    ctx->pc = 0x1F0C88u;
    {
        const bool branch_taken_0x1f0c88 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0c88) {
            ctx->pc = 0x1F0C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0C88u;
            // 0x1f0c8c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0D80u;
            goto label_1f0d80;
        }
    }
    ctx->pc = 0x1F0C90u;
label_1f0c90:
    // 0x1f0c90: 0x8f82d86c  lw          $v0, -0x2794($gp)
    ctx->pc = 0x1f0c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957164)));
label_1f0c94:
    // 0x1f0c94: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1f0c98:
    if (ctx->pc == 0x1F0C98u) {
        ctx->pc = 0x1F0C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0C94u;
        // 0x1f0c98: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0C9Cu;
        goto label_1f0c9c;
    }
    ctx->pc = 0x1F0C94u;
    {
        const bool branch_taken_0x1f0c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0C94u;
        // 0x1f0c98: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0c94) {
            ctx->pc = 0x1F0CACu;
            goto label_1f0cac;
        }
    }
    ctx->pc = 0x1F0C9Cu;
label_1f0c9c:
    // 0x1f0c9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f0c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1f0ca0:
    // 0x1f0ca0: 0x40f809  jalr        $v0
label_1f0ca4:
    if (ctx->pc == 0x1F0CA4u) {
        ctx->pc = 0x1F0CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0CA0u;
        // 0x1f0ca4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0CA8u;
        goto label_1f0ca8;
    }
    ctx->pc = 0x1F0CA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1F0CA8u);
        ctx->pc = 0x1F0CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0CA0u;
        // 0x1f0ca4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0CA0u, 0x1F0CA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1F0CA8u;
label_1f0ca8:
    // 0x1f0ca8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f0ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f0cac:
    // 0x1f0cac: 0x54800034  bnel        $a0, $zero, . + 4 + (0x34 << 2)
label_1f0cb0:
    if (ctx->pc == 0x1F0CB0u) {
        ctx->pc = 0x1F0CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0CACu;
        // 0x1f0cb0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0CB4u;
        goto label_1f0cb4;
    }
    ctx->pc = 0x1F0CACu;
    {
        const bool branch_taken_0x1f0cac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0cac) {
            ctx->pc = 0x1F0CB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0CACu;
            // 0x1f0cb0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0D80u;
            goto label_1f0d80;
        }
    }
    ctx->pc = 0x1F0CB4u;
label_1f0cb4:
    // 0x1f0cb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f0cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1f0cb8:
    // 0x1f0cb8: 0xc07c282  jal         func_1F0A08
label_1f0cbc:
    if (ctx->pc == 0x1F0CBCu) {
        ctx->pc = 0x1F0CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0CB8u;
        // 0x1f0cbc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0CC0u;
        goto label_1f0cc0;
    }
    ctx->pc = 0x1F0CB8u;
    SET_GPR_U32(ctx, 31, 0x1F0CC0u);
    ctx->pc = 0x1F0CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0CB8u;
    // 0x1f0cbc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0A08u, 0x1F0CB8u, 0x1F0CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0CC0u;
label_1f0cc0:
    // 0x1f0cc0: 0x1000002e  b           . + 4 + (0x2E << 2)
label_1f0cc4:
    if (ctx->pc == 0x1F0CC4u) {
        ctx->pc = 0x1F0CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0CC0u;
        // 0x1f0cc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0CC8u;
        goto label_1f0cc8;
    }
    ctx->pc = 0x1F0CC0u;
    {
        const bool branch_taken_0x1f0cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0CC0u;
        // 0x1f0cc4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0cc0) {
            ctx->pc = 0x1F0D7Cu;
            goto label_1f0d7c;
        }
    }
    ctx->pc = 0x1F0CC8u;
label_1f0cc8:
    // 0x1f0cc8: 0x5462002d  bnel        $v1, $v0, . + 4 + (0x2D << 2)
label_1f0ccc:
    if (ctx->pc == 0x1F0CCCu) {
        ctx->pc = 0x1F0CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0CC8u;
        // 0x1f0ccc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0CD0u;
        goto label_1f0cd0;
    }
    ctx->pc = 0x1F0CC8u;
    {
        const bool branch_taken_0x1f0cc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f0cc8) {
            ctx->pc = 0x1F0CCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0CC8u;
            // 0x1f0ccc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0D80u;
            goto label_1f0d80;
        }
    }
    ctx->pc = 0x1F0CD0u;
label_1f0cd0:
    // 0x1f0cd0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1f0cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1f0cd4:
    // 0x1f0cd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f0cd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f0cd8:
    // 0x1f0cd8: 0x24a58bb0  addiu       $a1, $a1, -0x7450
    ctx->pc = 0x1f0cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937520));
label_1f0cdc:
    // 0x1f0cdc: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x1f0cdcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
label_1f0ce0:
    // 0x1f0ce0: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1f0ce0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1f0ce4:
    // 0x1f0ce4: 0xc1ff91c  jal         func_7FE470
label_1f0ce8:
    if (ctx->pc == 0x1F0CE8u) {
        ctx->pc = 0x1F0CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0CE4u;
        // 0x1f0ce8: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0CECu;
        goto label_1f0cec;
    }
    ctx->pc = 0x1F0CE4u;
    SET_GPR_U32(ctx, 31, 0x1F0CECu);
    ctx->pc = 0x1F0CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0CE4u;
    // 0x1f0ce8: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F0CE4u, 0x1F0CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0CECu;
label_1f0cec:
    // 0x1f0cec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f0cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f0cf0:
    // 0x1f0cf0: 0x14800018  bnez        $a0, . + 4 + (0x18 << 2)
label_1f0cf4:
    if (ctx->pc == 0x1F0CF4u) {
        ctx->pc = 0x1F0CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0CF0u;
        // 0x1f0cf4: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0CF8u;
        goto label_1f0cf8;
    }
    ctx->pc = 0x1F0CF0u;
    {
        const bool branch_taken_0x1f0cf0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0CF0u;
        // 0x1f0cf4: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0cf0) {
            ctx->pc = 0x1F0D54u;
            goto label_1f0d54;
        }
    }
    ctx->pc = 0x1F0CF8u;
label_1f0cf8:
    // 0x1f0cf8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f0cf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1f0cfc:
    // 0x1f0cfc: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1f0cfcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1f0d00:
    // 0x1f0d00: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x1f0d00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1f0d04:
    // 0x1f0d04: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1f0d04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f0d08:
    // 0x1f0d08: 0xc07ce42  jal         func_1F3908
label_1f0d0c:
    if (ctx->pc == 0x1F0D0Cu) {
        ctx->pc = 0x1F0D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0D08u;
        // 0x1f0d0c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0D10u;
        goto label_1f0d10;
    }
    ctx->pc = 0x1F0D08u;
    SET_GPR_U32(ctx, 31, 0x1F0D10u);
    ctx->pc = 0x1F0D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0D08u;
    // 0x1f0d0c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3908u, 0x1F0D08u, 0x1F0D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0D10u;
label_1f0d10:
    // 0x1f0d10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f0d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f0d14:
    // 0x1f0d14: 0x1480000f  bnez        $a0, . + 4 + (0xF << 2)
label_1f0d18:
    if (ctx->pc == 0x1F0D18u) {
        ctx->pc = 0x1F0D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0D14u;
        // 0x1f0d18: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0D1Cu;
        goto label_1f0d1c;
    }
    ctx->pc = 0x1F0D14u;
    {
        const bool branch_taken_0x1f0d14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0D14u;
        // 0x1f0d18: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0d14) {
            ctx->pc = 0x1F0D54u;
            goto label_1f0d54;
        }
    }
    ctx->pc = 0x1F0D1Cu;
label_1f0d1c:
    // 0x1f0d1c: 0x8f82d86c  lw          $v0, -0x2794($gp)
    ctx->pc = 0x1f0d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957164)));
label_1f0d20:
    // 0x1f0d20: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1f0d24:
    if (ctx->pc == 0x1F0D24u) {
        ctx->pc = 0x1F0D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0D20u;
        // 0x1f0d24: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0D28u;
        goto label_1f0d28;
    }
    ctx->pc = 0x1F0D20u;
    {
        const bool branch_taken_0x1f0d20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0D20u;
        // 0x1f0d24: 0x8fa60004  lw          $a2, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0d20) {
            ctx->pc = 0x1F0D38u;
            goto label_1f0d38;
        }
    }
    ctx->pc = 0x1F0D28u;
label_1f0d28:
    // 0x1f0d28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f0d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1f0d2c:
    // 0x1f0d2c: 0x40f809  jalr        $v0
label_1f0d30:
    if (ctx->pc == 0x1F0D30u) {
        ctx->pc = 0x1F0D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0D2Cu;
        // 0x1f0d30: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0D34u;
        goto label_1f0d34;
    }
    ctx->pc = 0x1F0D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1F0D34u);
        ctx->pc = 0x1F0D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0D2Cu;
        // 0x1f0d30: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0D2Cu, 0x1F0D34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1F0D34u;
label_1f0d34:
    // 0x1f0d34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f0d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f0d38:
    // 0x1f0d38: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
label_1f0d3c:
    if (ctx->pc == 0x1F0D3Cu) {
        ctx->pc = 0x1F0D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0D38u;
        // 0x1f0d3c: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0D40u;
        goto label_1f0d40;
    }
    ctx->pc = 0x1F0D38u;
    {
        const bool branch_taken_0x1f0d38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F0D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0D38u;
        // 0x1f0d3c: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0d38) {
            ctx->pc = 0x1F0D54u;
            goto label_1f0d54;
        }
    }
    ctx->pc = 0x1F0D40u;
label_1f0d40:
    // 0x1f0d40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1f0d40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1f0d44:
    // 0x1f0d44: 0xc07c282  jal         func_1F0A08
label_1f0d48:
    if (ctx->pc == 0x1F0D48u) {
        ctx->pc = 0x1F0D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0D44u;
        // 0x1f0d48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0D4Cu;
        goto label_1f0d4c;
    }
    ctx->pc = 0x1F0D44u;
    SET_GPR_U32(ctx, 31, 0x1F0D4Cu);
    ctx->pc = 0x1F0D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0D44u;
    // 0x1f0d48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0A08u, 0x1F0D44u, 0x1F0D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0D4Cu;
label_1f0d4c:
    // 0x1f0d4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f0d4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f0d50:
    // 0x1f0d50: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x1f0d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_1f0d54:
    // 0x1f0d54: 0x1450000a  bne         $v0, $s0, . + 4 + (0xA << 2)
label_1f0d58:
    if (ctx->pc == 0x1F0D58u) {
        ctx->pc = 0x1F0D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0D54u;
        // 0x1f0d58: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0D5Cu;
        goto label_1f0d5c;
    }
    ctx->pc = 0x1F0D54u;
    {
        const bool branch_taken_0x1f0d54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x1F0D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0D54u;
        // 0x1f0d58: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0d54) {
            ctx->pc = 0x1F0D80u;
            goto label_1f0d80;
        }
    }
    ctx->pc = 0x1F0D5Cu;
label_1f0d5c:
    // 0x1f0d5c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1f0d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1f0d60:
    // 0x1f0d60: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_1f0d64:
    if (ctx->pc == 0x1F0D64u) {
        ctx->pc = 0x1F0D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0D60u;
        // 0x1f0d64: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0D68u;
        goto label_1f0d68;
    }
    ctx->pc = 0x1F0D60u;
    {
        const bool branch_taken_0x1f0d60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0D60u;
        // 0x1f0d64: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0d60) {
            ctx->pc = 0x1F0D84u;
            goto label_1f0d84;
        }
    }
    ctx->pc = 0x1F0D68u;
label_1f0d68:
    // 0x1f0d68: 0x16a00006  bnez        $s5, . + 4 + (0x6 << 2)
label_1f0d6c:
    if (ctx->pc == 0x1F0D6Cu) {
        ctx->pc = 0x1F0D70u;
        goto label_1f0d70;
    }
    ctx->pc = 0x1F0D68u;
    {
        const bool branch_taken_0x1f0d68 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f0d68) {
            ctx->pc = 0x1F0D84u;
            goto label_1f0d84;
        }
    }
    ctx->pc = 0x1F0D70u;
label_1f0d70:
    // 0x1f0d70: 0xc07c0fa  jal         func_1F03E8
label_1f0d74:
    if (ctx->pc == 0x1F0D74u) {
        ctx->pc = 0x1F0D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0D70u;
        // 0x1f0d74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0D78u;
        goto label_1f0d78;
    }
    ctx->pc = 0x1F0D70u;
    SET_GPR_U32(ctx, 31, 0x1F0D78u);
    ctx->pc = 0x1F0D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F0D70u;
    // 0x1f0d74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F03E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F03E8u, 0x1F0D70u, 0x1F0D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F0D78u;
label_1f0d78:
    // 0x1f0d78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1f0d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1f0d7c:
    // 0x1f0d7c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x1f0d7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1f0d80:
    // 0x1f0d80: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1f0d80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1f0d84:
    // 0x1f0d84: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x1f0d84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1f0d88:
    // 0x1f0d88: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x1f0d88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1f0d8c:
    // 0x1f0d8c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x1f0d8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1f0d90:
    // 0x1f0d90: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1f0d90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1f0d94:
    // 0x1f0d94: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x1f0d94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1f0d98:
    // 0x1f0d98: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x1f0d98u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1f0d9c:
    // 0x1f0d9c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f0d9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1f0da0:
    // 0x1f0da0: 0x3e00008  jr          $ra
label_1f0da4:
    if (ctx->pc == 0x1F0DA4u) {
        ctx->pc = 0x1F0DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0DA0u;
        // 0x1f0da4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F0DA8u;
        goto label_fallthrough_0x1f0da0;
    }
    ctx->pc = 0x1F0DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F0DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0DA0u;
        // 0x1f0da4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1f0da0:
    ctx->pc = 0x1F0DA8u;
}
