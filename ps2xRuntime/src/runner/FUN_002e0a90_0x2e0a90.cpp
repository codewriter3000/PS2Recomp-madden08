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

// Function: FUN_002e0a90
// Address: 0x2e0a90 - 0x2e0c28
void FUN_002e0a90_0x2e0a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e0a90_0x2e0a90");
#endif

    switch (ctx->pc) {
        case 0x2e0a90u: goto label_2e0a90;
        case 0x2e0a94u: goto label_2e0a94;
        case 0x2e0a98u: goto label_2e0a98;
        case 0x2e0a9cu: goto label_2e0a9c;
        case 0x2e0aa0u: goto label_2e0aa0;
        case 0x2e0aa4u: goto label_2e0aa4;
        case 0x2e0aa8u: goto label_2e0aa8;
        case 0x2e0aacu: goto label_2e0aac;
        case 0x2e0ab0u: goto label_2e0ab0;
        case 0x2e0ab4u: goto label_2e0ab4;
        case 0x2e0ab8u: goto label_2e0ab8;
        case 0x2e0abcu: goto label_2e0abc;
        case 0x2e0ac0u: goto label_2e0ac0;
        case 0x2e0ac4u: goto label_2e0ac4;
        case 0x2e0ac8u: goto label_2e0ac8;
        case 0x2e0accu: goto label_2e0acc;
        case 0x2e0ad0u: goto label_2e0ad0;
        case 0x2e0ad4u: goto label_2e0ad4;
        case 0x2e0ad8u: goto label_2e0ad8;
        case 0x2e0adcu: goto label_2e0adc;
        case 0x2e0ae0u: goto label_2e0ae0;
        case 0x2e0ae4u: goto label_2e0ae4;
        case 0x2e0ae8u: goto label_2e0ae8;
        case 0x2e0aecu: goto label_2e0aec;
        case 0x2e0af0u: goto label_2e0af0;
        case 0x2e0af4u: goto label_2e0af4;
        case 0x2e0af8u: goto label_2e0af8;
        case 0x2e0afcu: goto label_2e0afc;
        case 0x2e0b00u: goto label_2e0b00;
        case 0x2e0b04u: goto label_2e0b04;
        case 0x2e0b08u: goto label_2e0b08;
        case 0x2e0b0cu: goto label_2e0b0c;
        case 0x2e0b10u: goto label_2e0b10;
        case 0x2e0b14u: goto label_2e0b14;
        case 0x2e0b18u: goto label_2e0b18;
        case 0x2e0b1cu: goto label_2e0b1c;
        case 0x2e0b20u: goto label_2e0b20;
        case 0x2e0b24u: goto label_2e0b24;
        case 0x2e0b28u: goto label_2e0b28;
        case 0x2e0b2cu: goto label_2e0b2c;
        case 0x2e0b30u: goto label_2e0b30;
        case 0x2e0b34u: goto label_2e0b34;
        case 0x2e0b38u: goto label_2e0b38;
        case 0x2e0b3cu: goto label_2e0b3c;
        case 0x2e0b40u: goto label_2e0b40;
        case 0x2e0b44u: goto label_2e0b44;
        case 0x2e0b48u: goto label_2e0b48;
        case 0x2e0b4cu: goto label_2e0b4c;
        case 0x2e0b50u: goto label_2e0b50;
        case 0x2e0b54u: goto label_2e0b54;
        case 0x2e0b58u: goto label_2e0b58;
        case 0x2e0b5cu: goto label_2e0b5c;
        case 0x2e0b60u: goto label_2e0b60;
        case 0x2e0b64u: goto label_2e0b64;
        case 0x2e0b68u: goto label_2e0b68;
        case 0x2e0b6cu: goto label_2e0b6c;
        case 0x2e0b70u: goto label_2e0b70;
        case 0x2e0b74u: goto label_2e0b74;
        case 0x2e0b78u: goto label_2e0b78;
        case 0x2e0b7cu: goto label_2e0b7c;
        case 0x2e0b80u: goto label_2e0b80;
        case 0x2e0b84u: goto label_2e0b84;
        case 0x2e0b88u: goto label_2e0b88;
        case 0x2e0b8cu: goto label_2e0b8c;
        case 0x2e0b90u: goto label_2e0b90;
        case 0x2e0b94u: goto label_2e0b94;
        case 0x2e0b98u: goto label_2e0b98;
        case 0x2e0b9cu: goto label_2e0b9c;
        case 0x2e0ba0u: goto label_2e0ba0;
        case 0x2e0ba4u: goto label_2e0ba4;
        case 0x2e0ba8u: goto label_2e0ba8;
        case 0x2e0bacu: goto label_2e0bac;
        case 0x2e0bb0u: goto label_2e0bb0;
        case 0x2e0bb4u: goto label_2e0bb4;
        case 0x2e0bb8u: goto label_2e0bb8;
        case 0x2e0bbcu: goto label_2e0bbc;
        case 0x2e0bc0u: goto label_2e0bc0;
        case 0x2e0bc4u: goto label_2e0bc4;
        case 0x2e0bc8u: goto label_2e0bc8;
        case 0x2e0bccu: goto label_2e0bcc;
        case 0x2e0bd0u: goto label_2e0bd0;
        case 0x2e0bd4u: goto label_2e0bd4;
        case 0x2e0bd8u: goto label_2e0bd8;
        case 0x2e0bdcu: goto label_2e0bdc;
        case 0x2e0be0u: goto label_2e0be0;
        case 0x2e0be4u: goto label_2e0be4;
        case 0x2e0be8u: goto label_2e0be8;
        case 0x2e0becu: goto label_2e0bec;
        case 0x2e0bf0u: goto label_2e0bf0;
        case 0x2e0bf4u: goto label_2e0bf4;
        case 0x2e0bf8u: goto label_2e0bf8;
        case 0x2e0bfcu: goto label_2e0bfc;
        case 0x2e0c00u: goto label_2e0c00;
        case 0x2e0c04u: goto label_2e0c04;
        case 0x2e0c08u: goto label_2e0c08;
        case 0x2e0c0cu: goto label_2e0c0c;
        case 0x2e0c10u: goto label_2e0c10;
        case 0x2e0c14u: goto label_2e0c14;
        case 0x2e0c18u: goto label_2e0c18;
        case 0x2e0c1cu: goto label_2e0c1c;
        case 0x2e0c20u: goto label_2e0c20;
        case 0x2e0c24u: goto label_2e0c24;
        default: break;
    }

    ctx->pc = 0x2e0a90u;

label_2e0a90:
    // 0x2e0a90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e0a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2e0a94:
    // 0x2e0a94: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2e0a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2e0a98:
    // 0x2e0a98: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e0a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2e0a9c:
    // 0x2e0a9c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e0a9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e0aa0:
    // 0x2e0aa0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2e0aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2e0aa4:
    // 0x2e0aa4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2e0aa4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e0aa8:
    // 0x2e0aa8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2e0aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2e0aac:
    // 0x2e0aac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e0aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e0ab0:
    // 0x2e0ab0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e0ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e0ab4:
    // 0x2e0ab4: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e0ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e0ab8:
    // 0x2e0ab8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e0ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e0abc:
    // 0x2e0abc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e0abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e0ac0:
    // 0x2e0ac0: 0xc0b609c  jal         func_2D8270
label_2e0ac4:
    if (ctx->pc == 0x2E0AC4u) {
        ctx->pc = 0x2E0AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0AC0u;
        // 0x2e0ac4: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0AC8u;
        goto label_2e0ac8;
    }
    ctx->pc = 0x2E0AC0u;
    SET_GPR_U32(ctx, 31, 0x2E0AC8u);
    ctx->pc = 0x2E0AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0AC0u;
    // 0x2e0ac4: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2E0AC0u, 0x2E0AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0AC8u;
label_2e0ac8:
    // 0x2e0ac8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e0ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e0acc:
    // 0x2e0acc: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
label_2e0ad0:
    if (ctx->pc == 0x2E0AD0u) {
        ctx->pc = 0x2E0AD4u;
        goto label_2e0ad4;
    }
    ctx->pc = 0x2E0ACCu;
    {
        const bool branch_taken_0x2e0acc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e0acc) {
            ctx->pc = 0x2E0AE8u;
            goto label_2e0ae8;
        }
    }
    ctx->pc = 0x2E0AD4u;
label_2e0ad4:
    // 0x2e0ad4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e0ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e0ad8:
    // 0x2e0ad8: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2e0ad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2e0adc:
    // 0x2e0adc: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_2e0ae0:
    if (ctx->pc == 0x2E0AE0u) {
        ctx->pc = 0x2E0AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0ADCu;
        // 0x2e0ae0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0AE4u;
        goto label_2e0ae4;
    }
    ctx->pc = 0x2E0ADCu;
    {
        const bool branch_taken_0x2e0adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E0AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0ADCu;
        // 0x2e0ae0: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0adc) {
            ctx->pc = 0x2E0AE8u;
            goto label_2e0ae8;
        }
    }
    ctx->pc = 0x2E0AE4u;
label_2e0ae4:
    // 0x2e0ae4: 0x8c5243dc  lw          $s2, 0x43DC($v0)
    ctx->pc = 0x2e0ae4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2e0ae8:
    // 0x2e0ae8: 0x5640002f  bnel        $s2, $zero, . + 4 + (0x2F << 2)
label_2e0aec:
    if (ctx->pc == 0x2E0AECu) {
        ctx->pc = 0x2E0AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0AE8u;
        // 0x2e0aec: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0AF0u;
        goto label_2e0af0;
    }
    ctx->pc = 0x2E0AE8u;
    {
        const bool branch_taken_0x2e0ae8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e0ae8) {
            ctx->pc = 0x2E0AECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E0AE8u;
            // 0x2e0aec: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E0BA8u;
            goto label_2e0ba8;
        }
    }
    ctx->pc = 0x2E0AF0u;
label_2e0af0:
    // 0x2e0af0: 0xc0c5b7a  jal         func_316DE8
label_2e0af4:
    if (ctx->pc == 0x2E0AF4u) {
        ctx->pc = 0x2E0AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0AF0u;
        // 0x2e0af4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0AF8u;
        goto label_2e0af8;
    }
    ctx->pc = 0x2E0AF0u;
    SET_GPR_U32(ctx, 31, 0x2E0AF8u);
    ctx->pc = 0x2E0AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0AF0u;
    // 0x2e0af4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E0AF0u, 0x2E0AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0AF8u;
label_2e0af8:
    // 0x2e0af8: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e0af8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e0afc:
    // 0x2e0afc: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2e0afcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2e0b00:
    // 0x2e0b00: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2e0b04:
    if (ctx->pc == 0x2E0B04u) {
        ctx->pc = 0x2E0B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0B00u;
        // 0x2e0b04: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0B08u;
        goto label_2e0b08;
    }
    ctx->pc = 0x2E0B00u;
    {
        const bool branch_taken_0x2e0b00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0B00u;
        // 0x2e0b04: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0b00) {
            ctx->pc = 0x2E0B70u;
            goto label_2e0b70;
        }
    }
    ctx->pc = 0x2E0B08u;
label_2e0b08:
    // 0x2e0b08: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e0b08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e0b0c:
    // 0x2e0b0c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e0b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e0b10:
    // 0x2e0b10: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e0b10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e0b14:
    // 0x2e0b14: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e0b14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e0b18:
    // 0x2e0b18: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e0b18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e0b1c:
    // 0x2e0b1c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e0b1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e0b20:
    // 0x2e0b20: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2e0b20u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2e0b24:
    // 0x2e0b24: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e0b24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e0b28:
    // 0x2e0b28: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e0b28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e0b2c:
    // 0x2e0b2c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e0b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e0b30:
    // 0x2e0b30: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e0b30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e0b34:
    // 0x2e0b34: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e0b38:
    if (ctx->pc == 0x2E0B38u) {
        ctx->pc = 0x2E0B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0B34u;
        // 0x2e0b38: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0B3Cu;
        goto label_2e0b3c;
    }
    ctx->pc = 0x2E0B34u;
    {
        const bool branch_taken_0x2e0b34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e0b34) {
            ctx->pc = 0x2E0B38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E0B34u;
            // 0x2e0b38: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E0B50u;
            goto label_2e0b50;
        }
    }
    ctx->pc = 0x2E0B3Cu;
label_2e0b3c:
    // 0x2e0b3c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e0b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e0b40:
    // 0x2e0b40: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e0b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e0b44:
    // 0x2e0b44: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e0b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e0b48:
    // 0x2e0b48: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e0b4c:
    if (ctx->pc == 0x2E0B4Cu) {
        ctx->pc = 0x2E0B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0B48u;
        // 0x2e0b4c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0B50u;
        goto label_2e0b50;
    }
    ctx->pc = 0x2E0B48u;
    {
        const bool branch_taken_0x2e0b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0B48u;
        // 0x2e0b4c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0b48) {
            ctx->pc = 0x2E0B64u;
            goto label_2e0b64;
        }
    }
    ctx->pc = 0x2E0B50u;
label_2e0b50:
    // 0x2e0b50: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e0b50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e0b54:
    // 0x2e0b54: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e0b54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e0b58:
    // 0x2e0b58: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e0b58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e0b5c:
    // 0x2e0b5c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e0b5cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e0b60:
    // 0x2e0b60: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e0b60u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e0b64:
    // 0x2e0b64: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e0b64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e0b68:
    // 0x2e0b68: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e0b6c:
    if (ctx->pc == 0x2E0B6Cu) {
        ctx->pc = 0x2E0B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0B68u;
        // 0x2e0b6c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0B70u;
        goto label_2e0b70;
    }
    ctx->pc = 0x2E0B68u;
    {
        const bool branch_taken_0x2e0b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E0B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0B68u;
        // 0x2e0b6c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0b68) {
            ctx->pc = 0x2E0BA4u;
            goto label_2e0ba4;
        }
    }
    ctx->pc = 0x2E0B70u;
label_2e0b70:
    // 0x2e0b70: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e0b70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e0b74:
    // 0x2e0b74: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e0b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e0b78:
    // 0x2e0b78: 0x40f809  jalr        $v0
label_2e0b7c:
    if (ctx->pc == 0x2E0B7Cu) {
        ctx->pc = 0x2E0B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0B78u;
        // 0x2e0b7c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0B80u;
        goto label_2e0b80;
    }
    ctx->pc = 0x2E0B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E0B80u);
        ctx->pc = 0x2E0B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0B78u;
        // 0x2e0b7c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0B78u, 0x2E0B80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0B80u;
label_2e0b80:
    // 0x2e0b80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e0b80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e0b84:
    // 0x2e0b84: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2e0b84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e0b88:
    // 0x2e0b88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e0b88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e0b8c:
    // 0x2e0b8c: 0xc0ca318  jal         func_328C60
label_2e0b90:
    if (ctx->pc == 0x2E0B90u) {
        ctx->pc = 0x2E0B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0B8Cu;
        // 0x2e0b90: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0B94u;
        goto label_2e0b94;
    }
    ctx->pc = 0x2E0B8Cu;
    SET_GPR_U32(ctx, 31, 0x2E0B94u);
    ctx->pc = 0x2E0B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E0B8Cu;
    // 0x2e0b90: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E0B8Cu, 0x2E0B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E0B94u;
label_2e0b94:
    // 0x2e0b94: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e0b94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e0b98:
    // 0x2e0b98: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e0b98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e0b9c:
    // 0x2e0b9c: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2e0b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2e0ba0:
    // 0x2e0ba0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e0ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e0ba4:
    // 0x2e0ba4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e0ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e0ba8:
    // 0x2e0ba8: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2e0bac:
    if (ctx->pc == 0x2E0BACu) {
        ctx->pc = 0x2E0BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0BA8u;
        // 0x2e0bac: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0BB0u;
        goto label_2e0bb0;
    }
    ctx->pc = 0x2E0BA8u;
    {
        const bool branch_taken_0x2e0ba8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2E0BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0BA8u;
        // 0x2e0bac: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e0ba8) {
            ctx->pc = 0x2E0BDCu;
            goto label_2e0bdc;
        }
    }
    ctx->pc = 0x2E0BB0u;
label_2e0bb0:
    // 0x2e0bb0: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e0bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e0bb4:
    // 0x2e0bb4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e0bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e0bb8:
    // 0x2e0bb8: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2e0bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e0bbc:
    // 0x2e0bbc: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e0bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e0bc0:
    // 0x2e0bc0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e0bc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e0bc4:
    // 0x2e0bc4: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e0bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e0bc8:
    // 0x2e0bc8: 0xa0f809  jalr        $a1
label_2e0bcc:
    if (ctx->pc == 0x2E0BCCu) {
        ctx->pc = 0x2E0BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0BC8u;
        // 0x2e0bcc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0BD0u;
        goto label_2e0bd0;
    }
    ctx->pc = 0x2E0BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E0BD0u);
        ctx->pc = 0x2E0BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0BC8u;
        // 0x2e0bcc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0BC8u, 0x2E0BD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0BD0u;
label_2e0bd0:
    // 0x2e0bd0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e0bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e0bd4:
    // 0x2e0bd4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e0bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e0bd8:
    // 0x2e0bd8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2e0bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2e0bdc:
    // 0x2e0bdc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e0bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e0be0:
    // 0x2e0be0: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e0be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e0be4:
    // 0x2e0be4: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e0be4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e0be8:
    // 0x2e0be8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e0be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e0bec:
    // 0x2e0bec: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e0becu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e0bf0:
    // 0x2e0bf0: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x2e0bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_2e0bf4:
    // 0x2e0bf4: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e0bf4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e0bf8:
    // 0x2e0bf8: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2e0bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e0bfc:
    // 0x2e0bfc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e0bfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e0c00:
    // 0x2e0c00: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e0c00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e0c04:
    // 0x2e0c04: 0x60f809  jalr        $v1
label_2e0c08:
    if (ctx->pc == 0x2E0C08u) {
        ctx->pc = 0x2E0C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0C04u;
        // 0x2e0c08: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0C0Cu;
        goto label_2e0c0c;
    }
    ctx->pc = 0x2E0C04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E0C0Cu);
        ctx->pc = 0x2E0C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0C04u;
        // 0x2e0c08: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0C04u, 0x2E0C0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E0C0Cu;
label_2e0c0c:
    // 0x2e0c0c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2e0c0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e0c10:
    // 0x2e0c10: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2e0c10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e0c14:
    // 0x2e0c14: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e0c14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e0c18:
    // 0x2e0c18: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2e0c18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e0c1c:
    // 0x2e0c1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e0c1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e0c20:
    // 0x2e0c20: 0x3e00008  jr          $ra
label_2e0c24:
    if (ctx->pc == 0x2E0C24u) {
        ctx->pc = 0x2E0C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0C20u;
        // 0x2e0c24: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E0C28u;
        goto label_fallthrough_0x2e0c20;
    }
    ctx->pc = 0x2E0C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E0C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E0C20u;
        // 0x2e0c24: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e0c20:
    ctx->pc = 0x2E0C28u;
}
