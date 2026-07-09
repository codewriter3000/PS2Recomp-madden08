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

// Function: sub_002F3AA0
// Address: 0x2f3aa0 - 0x2f3d40
void sub_002F3AA0_0x2f3aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F3AA0_0x2f3aa0");
#endif

    switch (ctx->pc) {
        case 0x2f3aa0u: goto label_2f3aa0;
        case 0x2f3aa4u: goto label_2f3aa4;
        case 0x2f3aa8u: goto label_2f3aa8;
        case 0x2f3aacu: goto label_2f3aac;
        case 0x2f3ab0u: goto label_2f3ab0;
        case 0x2f3ab4u: goto label_2f3ab4;
        case 0x2f3ab8u: goto label_2f3ab8;
        case 0x2f3abcu: goto label_2f3abc;
        case 0x2f3ac0u: goto label_2f3ac0;
        case 0x2f3ac4u: goto label_2f3ac4;
        case 0x2f3ac8u: goto label_2f3ac8;
        case 0x2f3accu: goto label_2f3acc;
        case 0x2f3ad0u: goto label_2f3ad0;
        case 0x2f3ad4u: goto label_2f3ad4;
        case 0x2f3ad8u: goto label_2f3ad8;
        case 0x2f3adcu: goto label_2f3adc;
        case 0x2f3ae0u: goto label_2f3ae0;
        case 0x2f3ae4u: goto label_2f3ae4;
        case 0x2f3ae8u: goto label_2f3ae8;
        case 0x2f3aecu: goto label_2f3aec;
        case 0x2f3af0u: goto label_2f3af0;
        case 0x2f3af4u: goto label_2f3af4;
        case 0x2f3af8u: goto label_2f3af8;
        case 0x2f3afcu: goto label_2f3afc;
        case 0x2f3b00u: goto label_2f3b00;
        case 0x2f3b04u: goto label_2f3b04;
        case 0x2f3b08u: goto label_2f3b08;
        case 0x2f3b0cu: goto label_2f3b0c;
        case 0x2f3b10u: goto label_2f3b10;
        case 0x2f3b14u: goto label_2f3b14;
        case 0x2f3b18u: goto label_2f3b18;
        case 0x2f3b1cu: goto label_2f3b1c;
        case 0x2f3b20u: goto label_2f3b20;
        case 0x2f3b24u: goto label_2f3b24;
        case 0x2f3b28u: goto label_2f3b28;
        case 0x2f3b2cu: goto label_2f3b2c;
        case 0x2f3b30u: goto label_2f3b30;
        case 0x2f3b34u: goto label_2f3b34;
        case 0x2f3b38u: goto label_2f3b38;
        case 0x2f3b3cu: goto label_2f3b3c;
        case 0x2f3b40u: goto label_2f3b40;
        case 0x2f3b44u: goto label_2f3b44;
        case 0x2f3b48u: goto label_2f3b48;
        case 0x2f3b4cu: goto label_2f3b4c;
        case 0x2f3b50u: goto label_2f3b50;
        case 0x2f3b54u: goto label_2f3b54;
        case 0x2f3b58u: goto label_2f3b58;
        case 0x2f3b5cu: goto label_2f3b5c;
        case 0x2f3b60u: goto label_2f3b60;
        case 0x2f3b64u: goto label_2f3b64;
        case 0x2f3b68u: goto label_2f3b68;
        case 0x2f3b6cu: goto label_2f3b6c;
        case 0x2f3b70u: goto label_2f3b70;
        case 0x2f3b74u: goto label_2f3b74;
        case 0x2f3b78u: goto label_2f3b78;
        case 0x2f3b7cu: goto label_2f3b7c;
        case 0x2f3b80u: goto label_2f3b80;
        case 0x2f3b84u: goto label_2f3b84;
        case 0x2f3b88u: goto label_2f3b88;
        case 0x2f3b8cu: goto label_2f3b8c;
        case 0x2f3b90u: goto label_2f3b90;
        case 0x2f3b94u: goto label_2f3b94;
        case 0x2f3b98u: goto label_2f3b98;
        case 0x2f3b9cu: goto label_2f3b9c;
        case 0x2f3ba0u: goto label_2f3ba0;
        case 0x2f3ba4u: goto label_2f3ba4;
        case 0x2f3ba8u: goto label_2f3ba8;
        case 0x2f3bacu: goto label_2f3bac;
        case 0x2f3bb0u: goto label_2f3bb0;
        case 0x2f3bb4u: goto label_2f3bb4;
        case 0x2f3bb8u: goto label_2f3bb8;
        case 0x2f3bbcu: goto label_2f3bbc;
        case 0x2f3bc0u: goto label_2f3bc0;
        case 0x2f3bc4u: goto label_2f3bc4;
        case 0x2f3bc8u: goto label_2f3bc8;
        case 0x2f3bccu: goto label_2f3bcc;
        case 0x2f3bd0u: goto label_2f3bd0;
        case 0x2f3bd4u: goto label_2f3bd4;
        case 0x2f3bd8u: goto label_2f3bd8;
        case 0x2f3bdcu: goto label_2f3bdc;
        case 0x2f3be0u: goto label_2f3be0;
        case 0x2f3be4u: goto label_2f3be4;
        case 0x2f3be8u: goto label_2f3be8;
        case 0x2f3becu: goto label_2f3bec;
        case 0x2f3bf0u: goto label_2f3bf0;
        case 0x2f3bf4u: goto label_2f3bf4;
        case 0x2f3bf8u: goto label_2f3bf8;
        case 0x2f3bfcu: goto label_2f3bfc;
        case 0x2f3c00u: goto label_2f3c00;
        case 0x2f3c04u: goto label_2f3c04;
        case 0x2f3c08u: goto label_2f3c08;
        case 0x2f3c0cu: goto label_2f3c0c;
        case 0x2f3c10u: goto label_2f3c10;
        case 0x2f3c14u: goto label_2f3c14;
        case 0x2f3c18u: goto label_2f3c18;
        case 0x2f3c1cu: goto label_2f3c1c;
        case 0x2f3c20u: goto label_2f3c20;
        case 0x2f3c24u: goto label_2f3c24;
        case 0x2f3c28u: goto label_2f3c28;
        case 0x2f3c2cu: goto label_2f3c2c;
        case 0x2f3c30u: goto label_2f3c30;
        case 0x2f3c34u: goto label_2f3c34;
        case 0x2f3c38u: goto label_2f3c38;
        case 0x2f3c3cu: goto label_2f3c3c;
        case 0x2f3c40u: goto label_2f3c40;
        case 0x2f3c44u: goto label_2f3c44;
        case 0x2f3c48u: goto label_2f3c48;
        case 0x2f3c4cu: goto label_2f3c4c;
        case 0x2f3c50u: goto label_2f3c50;
        case 0x2f3c54u: goto label_2f3c54;
        case 0x2f3c58u: goto label_2f3c58;
        case 0x2f3c5cu: goto label_2f3c5c;
        case 0x2f3c60u: goto label_2f3c60;
        case 0x2f3c64u: goto label_2f3c64;
        case 0x2f3c68u: goto label_2f3c68;
        case 0x2f3c6cu: goto label_2f3c6c;
        case 0x2f3c70u: goto label_2f3c70;
        case 0x2f3c74u: goto label_2f3c74;
        case 0x2f3c78u: goto label_2f3c78;
        case 0x2f3c7cu: goto label_2f3c7c;
        case 0x2f3c80u: goto label_2f3c80;
        case 0x2f3c84u: goto label_2f3c84;
        case 0x2f3c88u: goto label_2f3c88;
        case 0x2f3c8cu: goto label_2f3c8c;
        case 0x2f3c90u: goto label_2f3c90;
        case 0x2f3c94u: goto label_2f3c94;
        case 0x2f3c98u: goto label_2f3c98;
        case 0x2f3c9cu: goto label_2f3c9c;
        case 0x2f3ca0u: goto label_2f3ca0;
        case 0x2f3ca4u: goto label_2f3ca4;
        case 0x2f3ca8u: goto label_2f3ca8;
        case 0x2f3cacu: goto label_2f3cac;
        case 0x2f3cb0u: goto label_2f3cb0;
        case 0x2f3cb4u: goto label_2f3cb4;
        case 0x2f3cb8u: goto label_2f3cb8;
        case 0x2f3cbcu: goto label_2f3cbc;
        case 0x2f3cc0u: goto label_2f3cc0;
        case 0x2f3cc4u: goto label_2f3cc4;
        case 0x2f3cc8u: goto label_2f3cc8;
        case 0x2f3cccu: goto label_2f3ccc;
        case 0x2f3cd0u: goto label_2f3cd0;
        case 0x2f3cd4u: goto label_2f3cd4;
        case 0x2f3cd8u: goto label_2f3cd8;
        case 0x2f3cdcu: goto label_2f3cdc;
        case 0x2f3ce0u: goto label_2f3ce0;
        case 0x2f3ce4u: goto label_2f3ce4;
        case 0x2f3ce8u: goto label_2f3ce8;
        case 0x2f3cecu: goto label_2f3cec;
        case 0x2f3cf0u: goto label_2f3cf0;
        case 0x2f3cf4u: goto label_2f3cf4;
        case 0x2f3cf8u: goto label_2f3cf8;
        case 0x2f3cfcu: goto label_2f3cfc;
        case 0x2f3d00u: goto label_2f3d00;
        case 0x2f3d04u: goto label_2f3d04;
        case 0x2f3d08u: goto label_2f3d08;
        case 0x2f3d0cu: goto label_2f3d0c;
        case 0x2f3d10u: goto label_2f3d10;
        case 0x2f3d14u: goto label_2f3d14;
        case 0x2f3d18u: goto label_2f3d18;
        case 0x2f3d1cu: goto label_2f3d1c;
        case 0x2f3d20u: goto label_2f3d20;
        case 0x2f3d24u: goto label_2f3d24;
        case 0x2f3d28u: goto label_2f3d28;
        case 0x2f3d2cu: goto label_2f3d2c;
        case 0x2f3d30u: goto label_2f3d30;
        case 0x2f3d34u: goto label_2f3d34;
        case 0x2f3d38u: goto label_2f3d38;
        case 0x2f3d3cu: goto label_2f3d3c;
        default: break;
    }

    ctx->pc = 0x2f3aa0u;

label_2f3aa0:
    // 0x2f3aa0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2f3aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_2f3aa4:
    // 0x2f3aa4: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x2f3aa4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_2f3aa8:
    // 0x2f3aa8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2f3aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_2f3aac:
    // 0x2f3aac: 0x24c72cc8  addiu       $a3, $a2, 0x2CC8
    ctx->pc = 0x2f3aacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2f3ab0:
    // 0x2f3ab0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2f3ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_2f3ab4:
    // 0x2f3ab4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2f3ab4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f3ab8:
    // 0x2f3ab8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2f3ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_2f3abc:
    // 0x2f3abc: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2f3abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_2f3ac0:
    // 0x2f3ac0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2f3ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_2f3ac4:
    // 0x2f3ac4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2f3ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_2f3ac8:
    // 0x2f3ac8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x2f3ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_2f3acc:
    // 0x2f3acc: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x2f3accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_2f3ad0:
    // 0x2f3ad0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2f3ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2f3ad4:
    // 0x2f3ad4: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x2f3ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_2f3ad8:
    // 0x2f3ad8: 0x1047008d  beq         $v0, $a3, . + 4 + (0x8D << 2)
label_2f3adc:
    if (ctx->pc == 0x2F3ADCu) {
        ctx->pc = 0x2F3ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3AD8u;
        // 0x2f3adc: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3AE0u;
        goto label_2f3ae0;
    }
    ctx->pc = 0x2F3AD8u;
    {
        const bool branch_taken_0x2f3ad8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        ctx->pc = 0x2F3ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3AD8u;
        // 0x2f3adc: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3ad8) {
            ctx->pc = 0x2F3D10u;
            goto label_2f3d10;
        }
    }
    ctx->pc = 0x2F3AE0u;
label_2f3ae0:
    // 0x2f3ae0: 0x80430008  lb          $v1, 0x8($v0)
    ctx->pc = 0x2f3ae0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
label_2f3ae4:
    // 0x2f3ae4: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x2f3ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_2f3ae8:
    // 0x2f3ae8: 0x10620089  beq         $v1, $v0, . + 4 + (0x89 << 2)
label_2f3aec:
    if (ctx->pc == 0x2F3AECu) {
        ctx->pc = 0x2F3AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3AE8u;
        // 0x2f3aec: 0x94c22cc8  lhu         $v0, 0x2CC8($a2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3AF0u;
        goto label_2f3af0;
    }
    ctx->pc = 0x2F3AE8u;
    {
        const bool branch_taken_0x2f3ae8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2F3AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3AE8u;
        // 0x2f3aec: 0x94c22cc8  lhu         $v0, 0x2CC8($a2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3ae8) {
            ctx->pc = 0x2F3D10u;
            goto label_2f3d10;
        }
    }
    ctx->pc = 0x2F3AF0u;
label_2f3af0:
    // 0x2f3af0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f3af0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f3af4:
    // 0x2f3af4: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x2f3af4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
label_2f3af8:
    // 0x2f3af8: 0x2676001c  addiu       $s6, $s3, 0x1C
    ctx->pc = 0x2f3af8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 28));
label_2f3afc:
    // 0x2f3afc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f3afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f3b00:
    // 0x2f3b00: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_2f3b04:
    if (ctx->pc == 0x2F3B04u) {
        ctx->pc = 0x2F3B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3B00u;
        // 0x2f3b04: 0xa4c22cc8  sh          $v0, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3B08u;
        goto label_2f3b08;
    }
    ctx->pc = 0x2F3B00u;
    {
        const bool branch_taken_0x2f3b00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3B00u;
        // 0x2f3b04: 0xa4c22cc8  sh          $v0, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3b00) {
            ctx->pc = 0x2F3B88u;
            goto label_2f3b88;
        }
    }
    ctx->pc = 0x2F3B08u;
label_2f3b08:
    // 0x2f3b08: 0x2417000d  addiu       $s7, $zero, 0xD
    ctx->pc = 0x2f3b08u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_2f3b0c:
    // 0x2f3b0c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x2f3b0cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f3b10:
    // 0x2f3b10: 0x24150012  addiu       $s5, $zero, 0x12
    ctx->pc = 0x2f3b10u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2f3b14:
    // 0x2f3b14: 0x0  nop
    ctx->pc = 0x2f3b14u;
    // NOP
label_2f3b18:
    // 0x2f3b18: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2f3b18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f3b1c:
    // 0x2f3b1c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2f3b1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f3b20:
    // 0x2f3b20: 0xc0ca38c  jal         func_328E30
label_2f3b24:
    if (ctx->pc == 0x2F3B24u) {
        ctx->pc = 0x2F3B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3B20u;
        // 0x2f3b24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3B28u;
        goto label_2f3b28;
    }
    ctx->pc = 0x2F3B20u;
    SET_GPR_U32(ctx, 31, 0x2F3B28u);
    ctx->pc = 0x2F3B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3B20u;
    // 0x2f3b24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2F3B20u, 0x2F3B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3B28u;
label_2f3b28:
    // 0x2f3b28: 0x14570004  bne         $v0, $s7, . + 4 + (0x4 << 2)
label_2f3b2c:
    if (ctx->pc == 0x2F3B2Cu) {
        ctx->pc = 0x2F3B30u;
        goto label_2f3b30;
    }
    ctx->pc = 0x2F3B28u;
    {
        const bool branch_taken_0x2f3b28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x2f3b28) {
            ctx->pc = 0x2F3B3Cu;
            goto label_2f3b3c;
        }
    }
    ctx->pc = 0x2F3B30u;
label_2f3b30:
    // 0x2f3b30: 0xc0ca3f4  jal         func_328FD0
label_2f3b34:
    if (ctx->pc == 0x2F3B34u) {
        ctx->pc = 0x2F3B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3B30u;
        // 0x2f3b34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3B38u;
        goto label_2f3b38;
    }
    ctx->pc = 0x2F3B30u;
    SET_GPR_U32(ctx, 31, 0x2F3B38u);
    ctx->pc = 0x2F3B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3B30u;
    // 0x2f3b34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2F3B30u, 0x2F3B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3B38u;
label_2f3b38:
    // 0x2f3b38: 0x282880a  movz        $s1, $s4, $v0
    ctx->pc = 0x2f3b38u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 20));
label_2f3b3c:
    // 0x2f3b3c: 0x5620000b  bnel        $s1, $zero, . + 4 + (0xB << 2)
label_2f3b40:
    if (ctx->pc == 0x2F3B40u) {
        ctx->pc = 0x2F3B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3B3Cu;
        // 0x2f3b40: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3B44u;
        goto label_2f3b44;
    }
    ctx->pc = 0x2F3B3Cu;
    {
        const bool branch_taken_0x2f3b3c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f3b3c) {
            ctx->pc = 0x2F3B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3B3Cu;
            // 0x2f3b40: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F3B6Cu;
            goto label_2f3b6c;
        }
    }
    ctx->pc = 0x2F3B44u;
label_2f3b44:
    // 0x2f3b44: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2f3b44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f3b48:
    // 0x2f3b48: 0xc0ca38c  jal         func_328E30
label_2f3b4c:
    if (ctx->pc == 0x2F3B4Cu) {
        ctx->pc = 0x2F3B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3B48u;
        // 0x2f3b4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3B50u;
        goto label_2f3b50;
    }
    ctx->pc = 0x2F3B48u;
    SET_GPR_U32(ctx, 31, 0x2F3B50u);
    ctx->pc = 0x2F3B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3B48u;
    // 0x2f3b4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2F3B48u, 0x2F3B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3B50u;
label_2f3b50:
    // 0x2f3b50: 0x14550004  bne         $v0, $s5, . + 4 + (0x4 << 2)
label_2f3b54:
    if (ctx->pc == 0x2F3B54u) {
        ctx->pc = 0x2F3B58u;
        goto label_2f3b58;
    }
    ctx->pc = 0x2F3B50u;
    {
        const bool branch_taken_0x2f3b50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x2f3b50) {
            ctx->pc = 0x2F3B64u;
            goto label_2f3b64;
        }
    }
    ctx->pc = 0x2F3B58u;
label_2f3b58:
    // 0x2f3b58: 0xc0ca3f4  jal         func_328FD0
label_2f3b5c:
    if (ctx->pc == 0x2F3B5Cu) {
        ctx->pc = 0x2F3B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3B58u;
        // 0x2f3b5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3B60u;
        goto label_2f3b60;
    }
    ctx->pc = 0x2F3B58u;
    SET_GPR_U32(ctx, 31, 0x2F3B60u);
    ctx->pc = 0x2F3B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3B58u;
    // 0x2f3b5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2F3B58u, 0x2F3B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3B60u;
label_2f3b60:
    // 0x2f3b60: 0x282880a  movz        $s1, $s4, $v0
    ctx->pc = 0x2f3b60u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 20));
label_2f3b64:
    // 0x2f3b64: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
label_2f3b68:
    if (ctx->pc == 0x2F3B68u) {
        ctx->pc = 0x2F3B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3B64u;
        // 0x2f3b68: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3B6Cu;
        goto label_2f3b6c;
    }
    ctx->pc = 0x2F3B64u;
    {
        const bool branch_taken_0x2f3b64 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f3b64) {
            ctx->pc = 0x2F3B68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3B64u;
            // 0x2f3b68: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F3B6Cu;
            goto label_2f3b6c;
        }
    }
    ctx->pc = 0x2F3B6Cu;
label_2f3b6c:
    // 0x2f3b6c: 0x16400007  bnez        $s2, . + 4 + (0x7 << 2)
label_2f3b70:
    if (ctx->pc == 0x2F3B70u) {
        ctx->pc = 0x2F3B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3B6Cu;
        // 0x2f3b70: 0x3c040097  lui         $a0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3B74u;
        goto label_2f3b74;
    }
    ctx->pc = 0x2F3B6Cu;
    {
        const bool branch_taken_0x2f3b6c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F3B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3B6Cu;
        // 0x2f3b70: 0x3c040097  lui         $a0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3b6c) {
            ctx->pc = 0x2F3B8Cu;
            goto label_2f3b8c;
        }
    }
    ctx->pc = 0x2F3B74u;
label_2f3b74:
    // 0x2f3b74: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x2f3b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_2f3b78:
    // 0x2f3b78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2f3b7c:
    if (ctx->pc == 0x2F3B7Cu) {
        ctx->pc = 0x2F3B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3B78u;
        // 0x2f3b7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3B80u;
        goto label_2f3b80;
    }
    ctx->pc = 0x2F3B78u;
    {
        const bool branch_taken_0x2f3b78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3B78u;
        // 0x2f3b7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3b78) {
            ctx->pc = 0x2F3B90u;
            goto label_2f3b90;
        }
    }
    ctx->pc = 0x2F3B80u;
label_2f3b80:
    // 0x2f3b80: 0x1000ffe5  b           . + 4 + (-0x1B << 2)
label_2f3b84:
    if (ctx->pc == 0x2F3B84u) {
        ctx->pc = 0x2F3B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3B80u;
        // 0x2f3b84: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3B88u;
        goto label_2f3b88;
    }
    ctx->pc = 0x2F3B80u;
    {
        const bool branch_taken_0x2f3b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3B80u;
        // 0x2f3b84: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3b80) {
            ctx->pc = 0x2F3B18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f3b18;
        }
    }
    ctx->pc = 0x2F3B88u;
label_2f3b88:
    // 0x2f3b88: 0x3c040097  lui         $a0, 0x97
    ctx->pc = 0x2f3b88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)151 << 16));
label_2f3b8c:
    // 0x2f3b8c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2f3b8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2f3b90:
    // 0x2f3b90: 0x24843148  addiu       $a0, $a0, 0x3148
    ctx->pc = 0x2f3b90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12616));
label_2f3b94:
    // 0x2f3b94: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x2f3b94u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_2f3b98:
    // 0x2f3b98: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2f3b98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2f3b9c:
    // 0x2f3b9c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2f3b9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f3ba0:
    // 0x2f3ba0: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2f3ba0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f3ba4:
    // 0x2f3ba4: 0xc0b6e8c  jal         func_2DBA30
label_2f3ba8:
    if (ctx->pc == 0x2F3BA8u) {
        ctx->pc = 0x2F3BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3BA4u;
        // 0x2f3ba8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3BACu;
        goto label_2f3bac;
    }
    ctx->pc = 0x2F3BA4u;
    SET_GPR_U32(ctx, 31, 0x2F3BACu);
    ctx->pc = 0x2F3BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3BA4u;
    // 0x2f3ba8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2F3BA4u, 0x2F3BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3BACu;
label_2f3bac:
    // 0x2f3bac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2f3bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2f3bb0:
    // 0x2f3bb0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2f3bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2f3bb4:
    // 0x2f3bb4: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2f3bb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2f3bb8:
    // 0x2f3bb8: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
label_2f3bbc:
    if (ctx->pc == 0x2F3BBCu) {
        ctx->pc = 0x2F3BC0u;
        goto label_2f3bc0;
    }
    ctx->pc = 0x2F3BB8u;
    {
        const bool branch_taken_0x2f3bb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f3bb8) {
            ctx->pc = 0x2F3C44u;
            goto label_2f3c44;
        }
    }
    ctx->pc = 0x2F3BC0u;
label_2f3bc0:
    // 0x2f3bc0: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x2f3bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2f3bc4:
    // 0x2f3bc4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2f3bc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2f3bc8:
    // 0x2f3bc8: 0xc0c81fc  jal         func_3207F0
label_2f3bcc:
    if (ctx->pc == 0x2F3BCCu) {
        ctx->pc = 0x2F3BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3BC8u;
        // 0x2f3bcc: 0x8c450034  lw          $a1, 0x34($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3BD0u;
        goto label_2f3bd0;
    }
    ctx->pc = 0x2F3BC8u;
    SET_GPR_U32(ctx, 31, 0x2F3BD0u);
    ctx->pc = 0x2F3BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3BC8u;
    // 0x2f3bcc: 0x8c450034  lw          $a1, 0x34($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2F3BC8u, 0x2F3BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3BD0u;
label_2f3bd0:
    // 0x2f3bd0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2f3bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2f3bd4:
    // 0x2f3bd4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2f3bd4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2f3bd8:
    // 0x2f3bd8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f3bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f3bdc:
    // 0x2f3bdc: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2f3bdcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2f3be0:
    // 0x2f3be0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f3be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f3be4:
    // 0x2f3be4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f3be4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f3be8:
    // 0x2f3be8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f3be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f3bec:
    // 0x2f3bec: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f3becu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f3bf0:
    // 0x2f3bf0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f3bf4:
    if (ctx->pc == 0x2F3BF4u) {
        ctx->pc = 0x2F3BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3BF0u;
        // 0x2f3bf4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3BF8u;
        goto label_2f3bf8;
    }
    ctx->pc = 0x2F3BF0u;
    {
        const bool branch_taken_0x2f3bf0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F3BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3BF0u;
        // 0x2f3bf4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3bf0) {
            ctx->pc = 0x2F3C0Cu;
            goto label_2f3c0c;
        }
    }
    ctx->pc = 0x2F3BF8u;
label_2f3bf8:
    // 0x2f3bf8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f3bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f3bfc:
    // 0x2f3bfc: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f3bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f3c00:
    // 0x2f3c00: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f3c00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f3c04:
    // 0x2f3c04: 0xa0f809  jalr        $a1
label_2f3c08:
    if (ctx->pc == 0x2F3C08u) {
        ctx->pc = 0x2F3C0Cu;
        goto label_2f3c0c;
    }
    ctx->pc = 0x2F3C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F3C0Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3C04u, 0x2F3C0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F3C0Cu;
label_2f3c0c:
    // 0x2f3c0c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x2f3c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2f3c10:
    // 0x2f3c10: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x2f3c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_2f3c14:
    // 0x2f3c14: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f3c14u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f3c18:
    // 0x2f3c18: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f3c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f3c1c:
    // 0x2f3c1c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f3c1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f3c20:
    // 0x2f3c20: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
label_2f3c24:
    if (ctx->pc == 0x2F3C24u) {
        ctx->pc = 0x2F3C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3C20u;
        // 0x2f3c24: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3C28u;
        goto label_2f3c28;
    }
    ctx->pc = 0x2F3C20u;
    {
        const bool branch_taken_0x2f3c20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F3C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3C20u;
        // 0x2f3c24: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3c20) {
            ctx->pc = 0x2F3C4Cu;
            goto label_2f3c4c;
        }
    }
    ctx->pc = 0x2F3C28u;
label_2f3c28:
    // 0x2f3c28: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f3c28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f3c2c:
    // 0x2f3c2c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f3c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f3c30:
    // 0x2f3c30: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f3c30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f3c34:
    // 0x2f3c34: 0xa0f809  jalr        $a1
label_2f3c38:
    if (ctx->pc == 0x2F3C38u) {
        ctx->pc = 0x2F3C3Cu;
        goto label_2f3c3c;
    }
    ctx->pc = 0x2F3C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F3C3Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3C34u, 0x2F3C3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F3C3Cu;
label_2f3c3c:
    // 0x2f3c3c: 0x10000004  b           . + 4 + (0x4 << 2)
label_2f3c40:
    if (ctx->pc == 0x2F3C40u) {
        ctx->pc = 0x2F3C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3C3Cu;
        // 0x2f3c40: 0x8e640018  lw          $a0, 0x18($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3C44u;
        goto label_2f3c44;
    }
    ctx->pc = 0x2F3C3Cu;
    {
        const bool branch_taken_0x2f3c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3C3Cu;
        // 0x2f3c40: 0x8e640018  lw          $a0, 0x18($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3c3c) {
            ctx->pc = 0x2F3C50u;
            goto label_2f3c50;
        }
    }
    ctx->pc = 0x2F3C44u;
label_2f3c44:
    // 0x2f3c44: 0xc0c5c68  jal         func_3171A0
label_2f3c48:
    if (ctx->pc == 0x2F3C48u) {
        ctx->pc = 0x2F3C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3C44u;
        // 0x2f3c48: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3C4Cu;
        goto label_2f3c4c;
    }
    ctx->pc = 0x2F3C44u;
    SET_GPR_U32(ctx, 31, 0x2F3C4Cu);
    ctx->pc = 0x2F3C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3C44u;
    // 0x2f3c48: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2F3C44u, 0x2F3C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3C4Cu;
label_2f3c4c:
    // 0x2f3c4c: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x2f3c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_2f3c50:
    // 0x2f3c50: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2f3c50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f3c54:
    // 0x2f3c54: 0x94860002  lhu         $a2, 0x2($a0)
    ctx->pc = 0x2f3c54u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
label_2f3c58:
    // 0x2f3c58: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2f3c58u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_2f3c5c:
    // 0x2f3c5c: 0x14c20008  bne         $a2, $v0, . + 4 + (0x8 << 2)
label_2f3c60:
    if (ctx->pc == 0x2F3C60u) {
        ctx->pc = 0x2F3C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3C5Cu;
        // 0x2f3c60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3C64u;
        goto label_2f3c64;
    }
    ctx->pc = 0x2F3C5Cu;
    {
        const bool branch_taken_0x2f3c5c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x2F3C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3C5Cu;
        // 0x2f3c60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3c5c) {
            ctx->pc = 0x2F3C80u;
            goto label_2f3c80;
        }
    }
    ctx->pc = 0x2F3C64u;
label_2f3c64:
    // 0x2f3c64: 0x14850003  bne         $a0, $a1, . + 4 + (0x3 << 2)
label_2f3c68:
    if (ctx->pc == 0x2F3C68u) {
        ctx->pc = 0x2F3C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3C64u;
        // 0x2f3c68: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3C6Cu;
        goto label_2f3c6c;
    }
    ctx->pc = 0x2F3C64u;
    {
        const bool branch_taken_0x2f3c64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        ctx->pc = 0x2F3C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3C64u;
        // 0x2f3c68: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3c64) {
            ctx->pc = 0x2F3C74u;
            goto label_2f3c74;
        }
    }
    ctx->pc = 0x2F3C6Cu;
label_2f3c6c:
    // 0x2f3c6c: 0x10000004  b           . + 4 + (0x4 << 2)
label_2f3c70:
    if (ctx->pc == 0x2F3C70u) {
        ctx->pc = 0x2F3C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3C6Cu;
        // 0x2f3c70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3C74u;
        goto label_2f3c74;
    }
    ctx->pc = 0x2F3C6Cu;
    {
        const bool branch_taken_0x2f3c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3C6Cu;
        // 0x2f3c70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3c6c) {
            ctx->pc = 0x2F3C80u;
            goto label_2f3c80;
        }
    }
    ctx->pc = 0x2F3C74u;
label_2f3c74:
    // 0x2f3c74: 0xc1eb582  jal         func_7AD608
label_2f3c78:
    if (ctx->pc == 0x2F3C78u) {
        ctx->pc = 0x2F3C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3C74u;
        // 0x2f3c78: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3C7Cu;
        goto label_2f3c7c;
    }
    ctx->pc = 0x2F3C74u;
    SET_GPR_U32(ctx, 31, 0x2F3C7Cu);
    ctx->pc = 0x2F3C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3C74u;
    // 0x2f3c78: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x2F3C74u, 0x2F3C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3C7Cu;
label_2f3c7c:
    // 0x2f3c7c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2f3c7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f3c80:
    // 0x2f3c80: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2f3c80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2f3c84:
    // 0x2f3c84: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_2f3c88:
    if (ctx->pc == 0x2F3C88u) {
        ctx->pc = 0x2F3C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3C84u;
        // 0x2f3c88: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3C8Cu;
        goto label_2f3c8c;
    }
    ctx->pc = 0x2F3C84u;
    {
        const bool branch_taken_0x2f3c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3C84u;
        // 0x2f3c88: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3c84) {
            ctx->pc = 0x2F3CE4u;
            goto label_2f3ce4;
        }
    }
    ctx->pc = 0x2F3C8Cu;
label_2f3c8c:
    // 0x2f3c8c: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2f3c8cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2f3c90:
    // 0x2f3c90: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2f3c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2f3c94:
    // 0x2f3c94: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2f3c94u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2f3c98:
    // 0x2f3c98: 0x8e640018  lw          $a0, 0x18($s3)
    ctx->pc = 0x2f3c98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
label_2f3c9c:
    // 0x2f3c9c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f3c9cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f3ca0:
    // 0x2f3ca0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f3ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f3ca4:
    // 0x2f3ca4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f3ca4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f3ca8:
    // 0x2f3ca8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f3cac:
    if (ctx->pc == 0x2F3CACu) {
        ctx->pc = 0x2F3CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3CA8u;
        // 0x2f3cac: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3CB0u;
        goto label_2f3cb0;
    }
    ctx->pc = 0x2F3CA8u;
    {
        const bool branch_taken_0x2f3ca8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F3CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3CA8u;
        // 0x2f3cac: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3ca8) {
            ctx->pc = 0x2F3CC4u;
            goto label_2f3cc4;
        }
    }
    ctx->pc = 0x2F3CB0u;
label_2f3cb0:
    // 0x2f3cb0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f3cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f3cb4:
    // 0x2f3cb4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f3cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f3cb8:
    // 0x2f3cb8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f3cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f3cbc:
    // 0x2f3cbc: 0xa0f809  jalr        $a1
label_2f3cc0:
    if (ctx->pc == 0x2F3CC0u) {
        ctx->pc = 0x2F3CC4u;
        goto label_2f3cc4;
    }
    ctx->pc = 0x2F3CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F3CC4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3CBCu, 0x2F3CC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F3CC4u;
label_2f3cc4:
    // 0x2f3cc4: 0x8e62006c  lw          $v0, 0x6C($s3)
    ctx->pc = 0x2f3cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 108)));
label_2f3cc8:
    // 0x2f3cc8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2f3cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_2f3ccc:
    // 0x2f3ccc: 0x3463fffe  ori         $v1, $v1, 0xFFFE
    ctx->pc = 0x2f3cccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65534);
label_2f3cd0:
    // 0x2f3cd0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f3cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f3cd4:
    // 0x2f3cd4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2f3cd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_2f3cd8:
    // 0x2f3cd8: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x2f3cd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_2f3cdc:
    // 0x2f3cdc: 0xae640018  sw          $a0, 0x18($s3)
    ctx->pc = 0x2f3cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 4));
label_2f3ce0:
    // 0x2f3ce0: 0xae62006c  sw          $v0, 0x6C($s3)
    ctx->pc = 0x2f3ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 108), GPR_U32(ctx, 2));
label_2f3ce4:
    // 0x2f3ce4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2f3ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2f3ce8:
    // 0x2f3ce8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2f3ce8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2f3cec:
    // 0x2f3cec: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2f3cecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2f3cf0:
    // 0x2f3cf0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2f3cf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2f3cf4:
    // 0x2f3cf4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2f3cf8:
    if (ctx->pc == 0x2F3CF8u) {
        ctx->pc = 0x2F3CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3CF4u;
        // 0x2f3cf8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3CFCu;
        goto label_2f3cfc;
    }
    ctx->pc = 0x2F3CF4u;
    {
        const bool branch_taken_0x2f3cf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F3CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3CF4u;
        // 0x2f3cf8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3cf4) {
            ctx->pc = 0x2F3D10u;
            goto label_2f3d10;
        }
    }
    ctx->pc = 0x2F3CFCu;
label_2f3cfc:
    // 0x2f3cfc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f3cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f3d00:
    // 0x2f3d00: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2f3d00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2f3d04:
    // 0x2f3d04: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2f3d04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2f3d08:
    // 0x2f3d08: 0xa0f809  jalr        $a1
label_2f3d0c:
    if (ctx->pc == 0x2F3D0Cu) {
        ctx->pc = 0x2F3D10u;
        goto label_2f3d10;
    }
    ctx->pc = 0x2F3D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F3D10u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3D08u, 0x2F3D10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F3D10u;
label_2f3d10:
    // 0x2f3d10: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2f3d10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_2f3d14:
    // 0x2f3d14: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2f3d14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2f3d18:
    // 0x2f3d18: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2f3d18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2f3d1c:
    // 0x2f3d1c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2f3d1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2f3d20:
    // 0x2f3d20: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2f3d20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2f3d24:
    // 0x2f3d24: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2f3d24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2f3d28:
    // 0x2f3d28: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x2f3d28u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f3d2c:
    // 0x2f3d2c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x2f3d2cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f3d30:
    // 0x2f3d30: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2f3d30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2f3d34:
    // 0x2f3d34: 0x3e00008  jr          $ra
label_2f3d38:
    if (ctx->pc == 0x2F3D38u) {
        ctx->pc = 0x2F3D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3D34u;
        // 0x2f3d38: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3D3Cu;
        goto label_2f3d3c;
    }
    ctx->pc = 0x2F3D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3D34u;
        // 0x2f3d38: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3D3Cu;
label_2f3d3c:
    // 0x2f3d3c: 0x0  nop
    ctx->pc = 0x2f3d3cu;
    // NOP
}
