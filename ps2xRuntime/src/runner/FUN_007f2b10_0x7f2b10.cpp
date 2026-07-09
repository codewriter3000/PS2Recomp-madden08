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

// Function: FUN_007f2b10
// Address: 0x7f2b10 - 0x7f2cd4
void FUN_007f2b10_0x7f2b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f2b10_0x7f2b10");
#endif

    switch (ctx->pc) {
        case 0x7f2b10u: goto label_7f2b10;
        case 0x7f2b14u: goto label_7f2b14;
        case 0x7f2b18u: goto label_7f2b18;
        case 0x7f2b1cu: goto label_7f2b1c;
        case 0x7f2b20u: goto label_7f2b20;
        case 0x7f2b24u: goto label_7f2b24;
        case 0x7f2b28u: goto label_7f2b28;
        case 0x7f2b2cu: goto label_7f2b2c;
        case 0x7f2b30u: goto label_7f2b30;
        case 0x7f2b34u: goto label_7f2b34;
        case 0x7f2b38u: goto label_7f2b38;
        case 0x7f2b3cu: goto label_7f2b3c;
        case 0x7f2b40u: goto label_7f2b40;
        case 0x7f2b44u: goto label_7f2b44;
        case 0x7f2b48u: goto label_7f2b48;
        case 0x7f2b4cu: goto label_7f2b4c;
        case 0x7f2b50u: goto label_7f2b50;
        case 0x7f2b54u: goto label_7f2b54;
        case 0x7f2b58u: goto label_7f2b58;
        case 0x7f2b5cu: goto label_7f2b5c;
        case 0x7f2b60u: goto label_7f2b60;
        case 0x7f2b64u: goto label_7f2b64;
        case 0x7f2b68u: goto label_7f2b68;
        case 0x7f2b6cu: goto label_7f2b6c;
        case 0x7f2b70u: goto label_7f2b70;
        case 0x7f2b74u: goto label_7f2b74;
        case 0x7f2b78u: goto label_7f2b78;
        case 0x7f2b7cu: goto label_7f2b7c;
        case 0x7f2b80u: goto label_7f2b80;
        case 0x7f2b84u: goto label_7f2b84;
        case 0x7f2b88u: goto label_7f2b88;
        case 0x7f2b8cu: goto label_7f2b8c;
        case 0x7f2b90u: goto label_7f2b90;
        case 0x7f2b94u: goto label_7f2b94;
        case 0x7f2b98u: goto label_7f2b98;
        case 0x7f2b9cu: goto label_7f2b9c;
        case 0x7f2ba0u: goto label_7f2ba0;
        case 0x7f2ba4u: goto label_7f2ba4;
        case 0x7f2ba8u: goto label_7f2ba8;
        case 0x7f2bacu: goto label_7f2bac;
        case 0x7f2bb0u: goto label_7f2bb0;
        case 0x7f2bb4u: goto label_7f2bb4;
        case 0x7f2bb8u: goto label_7f2bb8;
        case 0x7f2bbcu: goto label_7f2bbc;
        case 0x7f2bc0u: goto label_7f2bc0;
        case 0x7f2bc4u: goto label_7f2bc4;
        case 0x7f2bc8u: goto label_7f2bc8;
        case 0x7f2bccu: goto label_7f2bcc;
        case 0x7f2bd0u: goto label_7f2bd0;
        case 0x7f2bd4u: goto label_7f2bd4;
        case 0x7f2bd8u: goto label_7f2bd8;
        case 0x7f2bdcu: goto label_7f2bdc;
        case 0x7f2be0u: goto label_7f2be0;
        case 0x7f2be4u: goto label_7f2be4;
        case 0x7f2be8u: goto label_7f2be8;
        case 0x7f2becu: goto label_7f2bec;
        case 0x7f2bf0u: goto label_7f2bf0;
        case 0x7f2bf4u: goto label_7f2bf4;
        case 0x7f2bf8u: goto label_7f2bf8;
        case 0x7f2bfcu: goto label_7f2bfc;
        case 0x7f2c00u: goto label_7f2c00;
        case 0x7f2c04u: goto label_7f2c04;
        case 0x7f2c08u: goto label_7f2c08;
        case 0x7f2c0cu: goto label_7f2c0c;
        case 0x7f2c10u: goto label_7f2c10;
        case 0x7f2c14u: goto label_7f2c14;
        case 0x7f2c18u: goto label_7f2c18;
        case 0x7f2c1cu: goto label_7f2c1c;
        case 0x7f2c20u: goto label_7f2c20;
        case 0x7f2c24u: goto label_7f2c24;
        case 0x7f2c28u: goto label_7f2c28;
        case 0x7f2c2cu: goto label_7f2c2c;
        case 0x7f2c30u: goto label_7f2c30;
        case 0x7f2c34u: goto label_7f2c34;
        case 0x7f2c38u: goto label_7f2c38;
        case 0x7f2c3cu: goto label_7f2c3c;
        case 0x7f2c40u: goto label_7f2c40;
        case 0x7f2c44u: goto label_7f2c44;
        case 0x7f2c48u: goto label_7f2c48;
        case 0x7f2c4cu: goto label_7f2c4c;
        case 0x7f2c50u: goto label_7f2c50;
        case 0x7f2c54u: goto label_7f2c54;
        case 0x7f2c58u: goto label_7f2c58;
        case 0x7f2c5cu: goto label_7f2c5c;
        case 0x7f2c60u: goto label_7f2c60;
        case 0x7f2c64u: goto label_7f2c64;
        case 0x7f2c68u: goto label_7f2c68;
        case 0x7f2c6cu: goto label_7f2c6c;
        case 0x7f2c70u: goto label_7f2c70;
        case 0x7f2c74u: goto label_7f2c74;
        case 0x7f2c78u: goto label_7f2c78;
        case 0x7f2c7cu: goto label_7f2c7c;
        case 0x7f2c80u: goto label_7f2c80;
        case 0x7f2c84u: goto label_7f2c84;
        case 0x7f2c88u: goto label_7f2c88;
        case 0x7f2c8cu: goto label_7f2c8c;
        case 0x7f2c90u: goto label_7f2c90;
        case 0x7f2c94u: goto label_7f2c94;
        case 0x7f2c98u: goto label_7f2c98;
        case 0x7f2c9cu: goto label_7f2c9c;
        case 0x7f2ca0u: goto label_7f2ca0;
        case 0x7f2ca4u: goto label_7f2ca4;
        case 0x7f2ca8u: goto label_7f2ca8;
        case 0x7f2cacu: goto label_7f2cac;
        case 0x7f2cb0u: goto label_7f2cb0;
        case 0x7f2cb4u: goto label_7f2cb4;
        case 0x7f2cb8u: goto label_7f2cb8;
        case 0x7f2cbcu: goto label_7f2cbc;
        case 0x7f2cc0u: goto label_7f2cc0;
        case 0x7f2cc4u: goto label_7f2cc4;
        case 0x7f2cc8u: goto label_7f2cc8;
        case 0x7f2cccu: goto label_7f2ccc;
        case 0x7f2cd0u: goto label_7f2cd0;
        default: break;
    }

    ctx->pc = 0x7f2b10u;

label_7f2b10:
    // 0x7f2b10: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7f2b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_7f2b14:
    // 0x7f2b14: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7f2b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_7f2b18:
    // 0x7f2b18: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7f2b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_7f2b1c:
    // 0x7f2b1c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7f2b1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7f2b20:
    // 0x7f2b20: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7f2b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_7f2b24:
    // 0x7f2b24: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7f2b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_7f2b28:
    // 0x7f2b28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f2b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7f2b2c:
    // 0x7f2b2c: 0x48c01000  ctc2.ni     $zero, $vi2
    ctx->pc = 0x7f2b2cu;
    ctx->vu0_vpu_stat = GPR_U32(ctx, 0);
label_7f2b30:
    // 0x7f2b30: 0x4a00d839  vcallmsr    $vi27
    ctx->pc = 0x7f2b30u;
    {     uint16_t instr_index = ctx->vi[27] & 0x1FF;     uint32_t target_byte_addr = (uint32_t)instr_index << 3;     ctx->vu0_pc = target_byte_addr;     runtime->vu0StartMicroProgram(rdram, ctx, target_byte_addr); }
label_7f2b34:
    // 0x7f2b34: 0x8f901c40  lw          $s0, 0x1C40($gp)
    ctx->pc = 0x7f2b34u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7232)));
label_7f2b38:
    // 0x7f2b38: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x7f2b38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_7f2b3c:
    // 0x7f2b3c: 0x2137c  dsll32      $v0, $v0, 13
    ctx->pc = 0x7f2b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 13));
label_7f2b40:
    // 0x7f2b40: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x7f2b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_7f2b44:
    // 0x7f2b44: 0x24060048  addiu       $a2, $zero, 0x48
    ctx->pc = 0x7f2b44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_7f2b48:
    // 0x7f2b48: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x7f2b48u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7f2b4c:
    // 0x7f2b4c: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7f2b4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7f2b50:
    // 0x7f2b50: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x7f2b50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7f2b54:
    // 0x7f2b54: 0xfe220000  sd          $v0, 0x0($s1)
    ctx->pc = 0x7f2b54u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 2));
label_7f2b58:
    // 0x7f2b58: 0xfe230008  sd          $v1, 0x8($s1)
    ctx->pc = 0x7f2b58u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 3));
label_7f2b5c:
    // 0x7f2b5c: 0x8f821ff0  lw          $v0, 0x1FF0($gp)
    ctx->pc = 0x7f2b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8176)));
label_7f2b60:
    // 0x7f2b60: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_7f2b64:
    if (ctx->pc == 0x7F2B64u) {
        ctx->pc = 0x7F2B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2B60u;
        // 0x7f2b64: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2B68u;
        goto label_7f2b68;
    }
    ctx->pc = 0x7F2B60u;
    {
        const bool branch_taken_0x7f2b60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F2B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2B60u;
        // 0x7f2b64: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f2b60) {
            ctx->pc = 0x7F2BA8u;
            goto label_7f2ba8;
        }
    }
    ctx->pc = 0x7F2B68u;
label_7f2b68:
    // 0x7f2b68: 0xdc430028  ld          $v1, 0x28($v0)
    ctx->pc = 0x7f2b68u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 2), 40)));
label_7f2b6c:
    // 0x7f2b6c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x7f2b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_7f2b70:
    // 0x7f2b70: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x7f2b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_7f2b74:
    // 0x7f2b74: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x7f2b74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_7f2b78:
    // 0x7f2b78: 0xfe020008  sd          $v0, 0x8($s0)
    ctx->pc = 0x7f2b78u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 2));
label_7f2b7c:
    // 0x7f2b7c: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x7f2b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
label_7f2b80:
    // 0x7f2b80: 0xfe030000  sd          $v1, 0x0($s0)
    ctx->pc = 0x7f2b80u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 3));
label_7f2b84:
    // 0x7f2b84: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7f2b84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7f2b88:
    // 0x7f2b88: 0x8f821ff0  lw          $v0, 0x1FF0($gp)
    ctx->pc = 0x7f2b88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8176)));
label_7f2b8c:
    // 0x7f2b8c: 0xdc430030  ld          $v1, 0x30($v0)
    ctx->pc = 0x7f2b8cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 2), 48)));
label_7f2b90:
    // 0x7f2b90: 0xfe040008  sd          $a0, 0x8($s0)
    ctx->pc = 0x7f2b90u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 4));
label_7f2b94:
    // 0x7f2b94: 0xfe030000  sd          $v1, 0x0($s0)
    ctx->pc = 0x7f2b94u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 3));
label_7f2b98:
    // 0x7f2b98: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7f2b98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7f2b9c:
    // 0x7f2b9c: 0xfe050008  sd          $a1, 0x8($s0)
    ctx->pc = 0x7f2b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 5));
label_7f2ba0:
    // 0x7f2ba0: 0xfe000000  sd          $zero, 0x0($s0)
    ctx->pc = 0x7f2ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 0));
label_7f2ba4:
    // 0x7f2ba4: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7f2ba4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7f2ba8:
    // 0x7f2ba8: 0x96630000  lhu         $v1, 0x0($s3)
    ctx->pc = 0x7f2ba8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_7f2bac:
    // 0x7f2bac: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x7f2bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
label_7f2bb0:
    // 0x7f2bb0: 0xfe060000  sd          $a2, 0x0($s0)
    ctx->pc = 0x7f2bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 6));
label_7f2bb4:
    // 0x7f2bb4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x7f2bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_7f2bb8:
    // 0x7f2bb8: 0xfe020008  sd          $v0, 0x8($s0)
    ctx->pc = 0x7f2bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 2));
label_7f2bbc:
    // 0x7f2bbc: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x7f2bbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
label_7f2bc0:
    // 0x7f2bc0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x7f2bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7f2bc4:
    // 0x7f2bc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7f2bc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7f2bc8:
    // 0x7f2bc8: 0x8f821ff4  lw          $v0, 0x1FF4($gp)
    ctx->pc = 0x7f2bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8180)));
label_7f2bcc:
    // 0x7f2bcc: 0x83280b  movn        $a1, $a0, $v1
    ctx->pc = 0x7f2bccu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 4));
label_7f2bd0:
    // 0x7f2bd0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7f2bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_7f2bd4:
    // 0x7f2bd4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7f2bd8:
    if (ctx->pc == 0x7F2BD8u) {
        ctx->pc = 0x7F2BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2BD4u;
        // 0x7f2bd8: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2BDCu;
        goto label_7f2bdc;
    }
    ctx->pc = 0x7F2BD4u;
    {
        const bool branch_taken_0x7f2bd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F2BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2BD4u;
        // 0x7f2bd8: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f2bd4) {
            ctx->pc = 0x7F2BECu;
            goto label_7f2bec;
        }
    }
    ctx->pc = 0x7F2BDCu;
label_7f2bdc:
    // 0x7f2bdc: 0xfe050000  sd          $a1, 0x0($s0)
    ctx->pc = 0x7f2bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 5));
label_7f2be0:
    // 0x7f2be0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7f2be0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7f2be4:
    // 0x7f2be4: 0xfe000008  sd          $zero, 0x8($s0)
    ctx->pc = 0x7f2be4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 0));
label_7f2be8:
    // 0x7f2be8: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7f2be8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_7f2bec:
    // 0x7f2bec: 0x2111023  subu        $v0, $s0, $s1
    ctx->pc = 0x7f2becu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
label_7f2bf0:
    // 0x7f2bf0: 0x626bc  dsll32      $a0, $a2, 26
    ctx->pc = 0x7f2bf0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) << (32 + 26));
label_7f2bf4:
    // 0x7f2bf4: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x7f2bf4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_7f2bf8:
    // 0x7f2bf8: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x7f2bf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_7f2bfc:
    // 0x7f2bfc: 0x31ff8  dsll        $v1, $v1, 31
    ctx->pc = 0x7f2bfcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 31);
label_7f2c00:
    // 0x7f2c00: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7f2c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7f2c04:
    // 0x7f2c04: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x7f2c04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_7f2c08:
    // 0x7f2c08: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x7f2c08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
label_7f2c0c:
    // 0x7f2c0c: 0x51bfc  dsll32      $v1, $a1, 15
    ctx->pc = 0x7f2c0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << (32 + 15));
label_7f2c10:
    // 0x7f2c10: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x7f2c10u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
label_7f2c14:
    // 0x7f2c14: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x7f2c14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_7f2c18:
    // 0x7f2c18: 0x3402c000  ori         $v0, $zero, 0xC000
    ctx->pc = 0x7f2c18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
label_7f2c1c:
    // 0x7f2c1c: 0x213bc  dsll32      $v0, $v0, 14
    ctx->pc = 0x7f2c1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 14));
label_7f2c20:
    // 0x7f2c20: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x7f2c20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7f2c24:
    // 0x7f2c24: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x7f2c24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_7f2c28:
    // 0x7f2c28: 0x24050512  addiu       $a1, $zero, 0x512
    ctx->pc = 0x7f2c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1298));
label_7f2c2c:
    // 0x7f2c2c: 0xfe230000  sd          $v1, 0x0($s1)
    ctx->pc = 0x7f2c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 17), 0), GPR_U64(ctx, 3));
label_7f2c30:
    // 0x7f2c30: 0xfe250008  sd          $a1, 0x8($s1)
    ctx->pc = 0x7f2c30u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 8), GPR_U64(ctx, 5));
label_7f2c34:
    // 0x7f2c34: 0x8f821c58  lw          $v0, 0x1C58($gp)
    ctx->pc = 0x7f2c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7256)));
label_7f2c38:
    // 0x7f2c38: 0x40f809  jalr        $v0
label_7f2c3c:
    if (ctx->pc == 0x7F2C3Cu) {
        ctx->pc = 0x7F2C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2C38u;
        // 0x7f2c3c: 0x26240010  addiu       $a0, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2C40u;
        goto label_7f2c40;
    }
    ctx->pc = 0x7F2C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7F2C40u);
        ctx->pc = 0x7F2C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2C38u;
        // 0x7f2c3c: 0x26240010  addiu       $a0, $s1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F2C38u, 0x7F2C40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7F2C40u;
label_7f2c40:
    // 0x7f2c40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7f2c40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7f2c44:
    // 0x7f2c44: 0x48441000  cfc2.ni     $a0, $vi2
    ctx->pc = 0x7f2c44u;
    SET_GPR_U32(ctx, 4, ctx->vu0_vpu_stat);
label_7f2c48:
    // 0x7f2c48: 0x2121023  subu        $v0, $s0, $s2
    ctx->pc = 0x7f2c48u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_7f2c4c:
    // 0x7f2c4c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x7f2c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_7f2c50:
    // 0x7f2c50: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x7f2c50u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
label_7f2c54:
    // 0x7f2c54: 0x34848000  ori         $a0, $a0, 0x8000
    ctx->pc = 0x7f2c54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)32768);
label_7f2c58:
    // 0x7f2c58: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7f2c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7f2c5c:
    // 0x7f2c5c: 0x3c055000  lui         $a1, 0x5000
    ctx->pc = 0x7f2c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20480 << 16));
label_7f2c60:
    // 0x7f2c60: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x7f2c60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_7f2c64:
    // 0x7f2c64: 0xa6240000  sh          $a0, 0x0($s1)
    ctx->pc = 0x7f2c64u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 4));
label_7f2c68:
    // 0x7f2c68: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x7f2c68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
label_7f2c6c:
    // 0x7f2c6c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x7f2c6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
label_7f2c70:
    // 0x7f2c70: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x7f2c70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
label_7f2c74:
    // 0x7f2c74: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x7f2c74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
label_7f2c78:
    // 0x7f2c78: 0xfe430000  sd          $v1, 0x0($s2)
    ctx->pc = 0x7f2c78u;
    WRITE64(ADD32(GPR_U32(ctx, 18), 0), GPR_U64(ctx, 3));
label_7f2c7c:
    // 0x7f2c7c: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x7f2c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_7f2c80:
    // 0x7f2c80: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x7f2c80u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_7f2c84:
    // 0x7f2c84: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x7f2c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_7f2c88:
    // 0x7f2c88: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
label_7f2c8c:
    if (ctx->pc == 0x7F2C8Cu) {
        ctx->pc = 0x7F2C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2C88u;
        // 0x7f2c8c: 0xaf901c40  sw          $s0, 0x1C40($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2C90u;
        goto label_7f2c90;
    }
    ctx->pc = 0x7F2C88u;
    {
        const bool branch_taken_0x7f2c88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f2c88) {
            ctx->pc = 0x7F2C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F2C88u;
            // 0x7f2c8c: 0xaf901c40  sw          $s0, 0x1C40($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F2CB8u;
            goto label_7f2cb8;
        }
    }
    ctx->pc = 0x7F2C90u;
label_7f2c90:
    // 0x7f2c90: 0x2604fff0  addiu       $a0, $s0, -0x10
    ctx->pc = 0x7f2c90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967280));
label_7f2c94:
    // 0x7f2c94: 0x2605ffc0  addiu       $a1, $s0, -0x40
    ctx->pc = 0x7f2c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967232));
label_7f2c98:
    // 0x7f2c98: 0xc1fcb6c  jal         func_7F2DB0
label_7f2c9c:
    if (ctx->pc == 0x7F2C9Cu) {
        ctx->pc = 0x7F2C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2C98u;
        // 0x7f2c9c: 0x2606ff90  addiu       $a2, $s0, -0x70 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967184));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2CA0u;
        goto label_7f2ca0;
    }
    ctx->pc = 0x7F2C98u;
    SET_GPR_U32(ctx, 31, 0x7F2CA0u);
    ctx->pc = 0x7F2C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F2C98u;
    // 0x7f2c9c: 0x2606ff90  addiu       $a2, $s0, -0x70 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F2DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F2DB0u, 0x7F2C98u, 0x7F2CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F2CA0u;
label_7f2ca0:
    // 0x7f2ca0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x7f2ca0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_7f2ca4:
    // 0x7f2ca4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x7f2ca4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_7f2ca8:
    // 0x7f2ca8: 0x0  nop
    ctx->pc = 0x7f2ca8u;
    // NOP
label_7f2cac:
    // 0x7f2cac: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_7f2cb0:
    if (ctx->pc == 0x7F2CB0u) {
        ctx->pc = 0x7F2CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2CACu;
        // 0x7f2cb0: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2CB4u;
        goto label_7f2cb4;
    }
    ctx->pc = 0x7F2CACu;
    {
        const bool branch_taken_0x7f2cac = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7f2cac) {
            ctx->pc = 0x7F2CB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F2CACu;
            // 0x7f2cb0: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F2CB4u;
            goto label_7f2cb4;
        }
    }
    ctx->pc = 0x7F2CB4u;
label_7f2cb4:
    // 0x7f2cb4: 0xaf901c40  sw          $s0, 0x1C40($gp)
    ctx->pc = 0x7f2cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 16));
label_7f2cb8:
    // 0x7f2cb8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7f2cb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7f2cbc:
    // 0x7f2cbc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7f2cbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7f2cc0:
    // 0x7f2cc0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7f2cc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7f2cc4:
    // 0x7f2cc4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7f2cc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7f2cc8:
    // 0x7f2cc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f2cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7f2ccc:
    // 0x7f2ccc: 0x3e00008  jr          $ra
label_7f2cd0:
    if (ctx->pc == 0x7F2CD0u) {
        ctx->pc = 0x7F2CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2CCCu;
        // 0x7f2cd0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F2CD4u;
        goto label_fallthrough_0x7f2ccc;
    }
    ctx->pc = 0x7F2CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F2CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F2CCCu;
        // 0x7f2cd0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F2CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7f2ccc:
    ctx->pc = 0x7F2CD4u;
}
