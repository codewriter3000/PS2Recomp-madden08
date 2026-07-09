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

// Function: sub_00306A50
// Address: 0x306a50 - 0x306be8
void sub_00306A50_0x306a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00306A50_0x306a50");
#endif

    switch (ctx->pc) {
        case 0x306a50u: goto label_306a50;
        case 0x306a54u: goto label_306a54;
        case 0x306a58u: goto label_306a58;
        case 0x306a5cu: goto label_306a5c;
        case 0x306a60u: goto label_306a60;
        case 0x306a64u: goto label_306a64;
        case 0x306a68u: goto label_306a68;
        case 0x306a6cu: goto label_306a6c;
        case 0x306a70u: goto label_306a70;
        case 0x306a74u: goto label_306a74;
        case 0x306a78u: goto label_306a78;
        case 0x306a7cu: goto label_306a7c;
        case 0x306a80u: goto label_306a80;
        case 0x306a84u: goto label_306a84;
        case 0x306a88u: goto label_306a88;
        case 0x306a8cu: goto label_306a8c;
        case 0x306a90u: goto label_306a90;
        case 0x306a94u: goto label_306a94;
        case 0x306a98u: goto label_306a98;
        case 0x306a9cu: goto label_306a9c;
        case 0x306aa0u: goto label_306aa0;
        case 0x306aa4u: goto label_306aa4;
        case 0x306aa8u: goto label_306aa8;
        case 0x306aacu: goto label_306aac;
        case 0x306ab0u: goto label_306ab0;
        case 0x306ab4u: goto label_306ab4;
        case 0x306ab8u: goto label_306ab8;
        case 0x306abcu: goto label_306abc;
        case 0x306ac0u: goto label_306ac0;
        case 0x306ac4u: goto label_306ac4;
        case 0x306ac8u: goto label_306ac8;
        case 0x306accu: goto label_306acc;
        case 0x306ad0u: goto label_306ad0;
        case 0x306ad4u: goto label_306ad4;
        case 0x306ad8u: goto label_306ad8;
        case 0x306adcu: goto label_306adc;
        case 0x306ae0u: goto label_306ae0;
        case 0x306ae4u: goto label_306ae4;
        case 0x306ae8u: goto label_306ae8;
        case 0x306aecu: goto label_306aec;
        case 0x306af0u: goto label_306af0;
        case 0x306af4u: goto label_306af4;
        case 0x306af8u: goto label_306af8;
        case 0x306afcu: goto label_306afc;
        case 0x306b00u: goto label_306b00;
        case 0x306b04u: goto label_306b04;
        case 0x306b08u: goto label_306b08;
        case 0x306b0cu: goto label_306b0c;
        case 0x306b10u: goto label_306b10;
        case 0x306b14u: goto label_306b14;
        case 0x306b18u: goto label_306b18;
        case 0x306b1cu: goto label_306b1c;
        case 0x306b20u: goto label_306b20;
        case 0x306b24u: goto label_306b24;
        case 0x306b28u: goto label_306b28;
        case 0x306b2cu: goto label_306b2c;
        case 0x306b30u: goto label_306b30;
        case 0x306b34u: goto label_306b34;
        case 0x306b38u: goto label_306b38;
        case 0x306b3cu: goto label_306b3c;
        case 0x306b40u: goto label_306b40;
        case 0x306b44u: goto label_306b44;
        case 0x306b48u: goto label_306b48;
        case 0x306b4cu: goto label_306b4c;
        case 0x306b50u: goto label_306b50;
        case 0x306b54u: goto label_306b54;
        case 0x306b58u: goto label_306b58;
        case 0x306b5cu: goto label_306b5c;
        case 0x306b60u: goto label_306b60;
        case 0x306b64u: goto label_306b64;
        case 0x306b68u: goto label_306b68;
        case 0x306b6cu: goto label_306b6c;
        case 0x306b70u: goto label_306b70;
        case 0x306b74u: goto label_306b74;
        case 0x306b78u: goto label_306b78;
        case 0x306b7cu: goto label_306b7c;
        case 0x306b80u: goto label_306b80;
        case 0x306b84u: goto label_306b84;
        case 0x306b88u: goto label_306b88;
        case 0x306b8cu: goto label_306b8c;
        case 0x306b90u: goto label_306b90;
        case 0x306b94u: goto label_306b94;
        case 0x306b98u: goto label_306b98;
        case 0x306b9cu: goto label_306b9c;
        case 0x306ba0u: goto label_306ba0;
        case 0x306ba4u: goto label_306ba4;
        case 0x306ba8u: goto label_306ba8;
        case 0x306bacu: goto label_306bac;
        case 0x306bb0u: goto label_306bb0;
        case 0x306bb4u: goto label_306bb4;
        case 0x306bb8u: goto label_306bb8;
        case 0x306bbcu: goto label_306bbc;
        case 0x306bc0u: goto label_306bc0;
        case 0x306bc4u: goto label_306bc4;
        case 0x306bc8u: goto label_306bc8;
        case 0x306bccu: goto label_306bcc;
        case 0x306bd0u: goto label_306bd0;
        case 0x306bd4u: goto label_306bd4;
        case 0x306bd8u: goto label_306bd8;
        case 0x306bdcu: goto label_306bdc;
        case 0x306be0u: goto label_306be0;
        case 0x306be4u: goto label_306be4;
        default: break;
    }

    ctx->pc = 0x306a50u;

label_306a50:
    // 0x306a50: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x306a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_306a54:
    // 0x306a54: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x306a54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_306a58:
    // 0x306a58: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x306a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_306a5c:
    // 0x306a5c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x306a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_306a60:
    // 0x306a60: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x306a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_306a64:
    // 0x306a64: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x306a64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_306a68:
    // 0x306a68: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x306a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_306a6c:
    // 0x306a6c: 0x24731ea8  addiu       $s3, $v1, 0x1EA8
    ctx->pc = 0x306a6cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 7848));
label_306a70:
    // 0x306a70: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x306a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_306a74:
    // 0x306a74: 0x24140005  addiu       $s4, $zero, 0x5
    ctx->pc = 0x306a74u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_306a78:
    // 0x306a78: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x306a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_306a7c:
    // 0x306a7c: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x306a7cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_306a80:
    // 0x306a80: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x306a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_306a84:
    // 0x306a84: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x306a84u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_306a88:
    // 0x306a88: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x306a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_306a8c:
    // 0x306a8c: 0x3c170097  lui         $s7, 0x97
    ctx->pc = 0x306a8cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)151 << 16));
label_306a90:
    // 0x306a90: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x306a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_306a94:
    // 0x306a94: 0x245e4408  addiu       $fp, $v0, 0x4408
    ctx->pc = 0x306a94u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 17416));
label_306a98:
    // 0x306a98: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x306a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_306a9c:
    // 0x306a9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x306a9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_306aa0:
    // 0x306aa0: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x306aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_306aa4:
    // 0x306aa4: 0x561024  and         $v0, $v0, $s6
    ctx->pc = 0x306aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 22));
label_306aa8:
    // 0x306aa8: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
label_306aac:
    if (ctx->pc == 0x306AACu) {
        ctx->pc = 0x306AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306AA8u;
        // 0x306aac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306AB0u;
        goto label_306ab0;
    }
    ctx->pc = 0x306AA8u;
    {
        const bool branch_taken_0x306aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x306AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306AA8u;
        // 0x306aac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306aa8) {
            ctx->pc = 0x306BA8u;
            goto label_306ba8;
        }
    }
    ctx->pc = 0x306AB0u;
label_306ab0:
    // 0x306ab0: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x306ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_306ab4:
    // 0x306ab4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x306ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_306ab8:
    // 0x306ab8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x306ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_306abc:
    // 0x306abc: 0xc0c66ce  jal         func_319B38
label_306ac0:
    if (ctx->pc == 0x306AC0u) {
        ctx->pc = 0x306AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306ABCu;
        // 0x306ac0: 0xbe2821  addu        $a1, $a1, $fp (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 30)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306AC4u;
        goto label_306ac4;
    }
    ctx->pc = 0x306ABCu;
    SET_GPR_U32(ctx, 31, 0x306AC4u);
    ctx->pc = 0x306AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306ABCu;
    // 0x306ac0: 0xbe2821  addu        $a1, $a1, $fp (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 30)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319B38u, 0x306ABCu, 0x306AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306AC4u;
label_306ac4:
    // 0x306ac4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x306ac4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_306ac8:
    // 0x306ac8: 0x50c00038  beql        $a2, $zero, . + 4 + (0x38 << 2)
label_306acc:
    if (ctx->pc == 0x306ACCu) {
        ctx->pc = 0x306ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306AC8u;
        // 0x306acc: 0x2694ffff  addiu       $s4, $s4, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306AD0u;
        goto label_306ad0;
    }
    ctx->pc = 0x306AC8u;
    {
        const bool branch_taken_0x306ac8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x306ac8) {
            ctx->pc = 0x306ACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x306AC8u;
            // 0x306acc: 0x2694ffff  addiu       $s4, $s4, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x306BACu;
            goto label_306bac;
        }
    }
    ctx->pc = 0x306AD0u;
label_306ad0:
    // 0x306ad0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x306ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_306ad4:
    // 0x306ad4: 0x30648000  andi        $a0, $v1, 0x8000
    ctx->pc = 0x306ad4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_306ad8:
    // 0x306ad8: 0x10800033  beqz        $a0, . + 4 + (0x33 << 2)
label_306adc:
    if (ctx->pc == 0x306ADCu) {
        ctx->pc = 0x306ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306AD8u;
        // 0x306adc: 0x3063003f  andi        $v1, $v1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        ctx->pc = 0x306AE0u;
        goto label_306ae0;
    }
    ctx->pc = 0x306AD8u;
    {
        const bool branch_taken_0x306ad8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x306ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306AD8u;
        // 0x306adc: 0x3063003f  andi        $v1, $v1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x306ad8) {
            ctx->pc = 0x306BA8u;
            goto label_306ba8;
        }
    }
    ctx->pc = 0x306AE0u;
label_306ae0:
    // 0x306ae0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x306ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_306ae4:
    // 0x306ae4: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
label_306ae8:
    if (ctx->pc == 0x306AE8u) {
        ctx->pc = 0x306AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306AE4u;
        // 0x306ae8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306AECu;
        goto label_306aec;
    }
    ctx->pc = 0x306AE4u;
    {
        const bool branch_taken_0x306ae4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x306AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306AE4u;
        // 0x306ae8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306ae4) {
            ctx->pc = 0x306AF0u;
            goto label_306af0;
        }
    }
    ctx->pc = 0x306AECu;
label_306aec:
    // 0x306aec: 0x4282b  sltu        $a1, $zero, $a0
    ctx->pc = 0x306aecu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_306af0:
    // 0x306af0: 0x10a0002d  beqz        $a1, . + 4 + (0x2D << 2)
label_306af4:
    if (ctx->pc == 0x306AF4u) {
        ctx->pc = 0x306AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306AF0u;
        // 0x306af4: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306AF8u;
        goto label_306af8;
    }
    ctx->pc = 0x306AF0u;
    {
        const bool branch_taken_0x306af0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x306AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306AF0u;
        // 0x306af4: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306af0) {
            ctx->pc = 0x306BA8u;
            goto label_306ba8;
        }
    }
    ctx->pc = 0x306AF8u;
label_306af8:
    // 0x306af8: 0x8e11001c  lw          $s1, 0x1C($s0)
    ctx->pc = 0x306af8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_306afc:
    // 0x306afc: 0x1232001f  beq         $s1, $s2, . + 4 + (0x1F << 2)
label_306b00:
    if (ctx->pc == 0x306B00u) {
        ctx->pc = 0x306B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306AFCu;
        // 0x306b00: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306B04u;
        goto label_306b04;
    }
    ctx->pc = 0x306AFCu;
    {
        const bool branch_taken_0x306afc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        ctx->pc = 0x306B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306AFCu;
        // 0x306b00: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306afc) {
            ctx->pc = 0x306B7Cu;
            goto label_306b7c;
        }
    }
    ctx->pc = 0x306B04u;
label_306b04:
    // 0x306b04: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x306b04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_306b08:
    // 0x306b08: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x306b08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_306b0c:
    // 0x306b0c: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x306b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_306b10:
    // 0x306b10: 0x40f809  jalr        $v0
label_306b14:
    if (ctx->pc == 0x306B14u) {
        ctx->pc = 0x306B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306B10u;
        // 0x306b14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306B18u;
        goto label_306b18;
    }
    ctx->pc = 0x306B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x306B18u);
        ctx->pc = 0x306B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306B10u;
        // 0x306b14: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x306B10u, 0x306B18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x306B18u;
label_306b18:
    // 0x306b18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x306b18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_306b1c:
    // 0x306b1c: 0xc0bf750  jal         func_2FDD40
label_306b20:
    if (ctx->pc == 0x306B20u) {
        ctx->pc = 0x306B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306B1Cu;
        // 0x306b20: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306B24u;
        goto label_306b24;
    }
    ctx->pc = 0x306B1Cu;
    SET_GPR_U32(ctx, 31, 0x306B24u);
    ctx->pc = 0x306B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306B1Cu;
    // 0x306b20: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FDD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FDD40u, 0x306B1Cu, 0x306B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306B24u;
label_306b24:
    // 0x306b24: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x306b24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_306b28:
    // 0x306b28: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x306b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_306b2c:
    // 0x306b2c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x306b2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_306b30:
    // 0x306b30: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x306b30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_306b34:
    // 0x306b34: 0x60f809  jalr        $v1
label_306b38:
    if (ctx->pc == 0x306B38u) {
        ctx->pc = 0x306B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306B34u;
        // 0x306b38: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306B3Cu;
        goto label_306b3c;
    }
    ctx->pc = 0x306B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x306B3Cu);
        ctx->pc = 0x306B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306B34u;
        // 0x306b38: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x306B34u, 0x306B3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x306B3Cu;
label_306b3c:
    // 0x306b3c: 0xae110020  sw          $s1, 0x20($s0)
    ctx->pc = 0x306b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 17));
label_306b40:
    // 0x306b40: 0x96220058  lhu         $v0, 0x58($s1)
    ctx->pc = 0x306b40u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 88)));
label_306b44:
    // 0x306b44: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x306b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_306b48:
    // 0x306b48: 0xa6220058  sh          $v0, 0x58($s1)
    ctx->pc = 0x306b48u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 88), (uint16_t)GPR_U32(ctx, 2));
label_306b4c:
    // 0x306b4c: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x306b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_306b50:
    // 0x306b50: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x306b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_306b54:
    // 0x306b54: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x306b54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_306b58:
    // 0x306b58: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x306b58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_306b5c:
    // 0x306b5c: 0xa0f809  jalr        $a1
label_306b60:
    if (ctx->pc == 0x306B60u) {
        ctx->pc = 0x306B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306B5Cu;
        // 0x306b60: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306B64u;
        goto label_306b64;
    }
    ctx->pc = 0x306B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x306B64u);
        ctx->pc = 0x306B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306B5Cu;
        // 0x306b60: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x306B5Cu, 0x306B64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x306B64u;
label_306b64:
    // 0x306b64: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x306b64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_306b68:
    // 0x306b68: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x306b68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_306b6c:
    // 0x306b6c: 0x3442c03f  ori         $v0, $v0, 0xC03F
    ctx->pc = 0x306b6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49215);
label_306b70:
    // 0x306b70: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x306b70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_306b74:
    // 0x306b74: 0x34630040  ori         $v1, $v1, 0x40
    ctx->pc = 0x306b74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)64);
label_306b78:
    // 0x306b78: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x306b78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_306b7c:
    // 0x306b7c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x306b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_306b80:
    // 0x306b80: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x306b80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_306b84:
    // 0x306b84: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x306b84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_306b88:
    // 0x306b88: 0x40f809  jalr        $v0
label_306b8c:
    if (ctx->pc == 0x306B8Cu) {
        ctx->pc = 0x306B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306B88u;
        // 0x306b8c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306B90u;
        goto label_306b90;
    }
    ctx->pc = 0x306B88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x306B90u);
        ctx->pc = 0x306B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306B88u;
        // 0x306b8c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x306B88u, 0x306B90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x306B90u;
label_306b90:
    // 0x306b90: 0x8ee43128  lw          $a0, 0x3128($s7)
    ctx->pc = 0x306b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12584)));
label_306b94:
    // 0x306b94: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x306b94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_306b98:
    // 0x306b98: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x306b98u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_306b9c:
    // 0x306b9c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x306b9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_306ba0:
    // 0x306ba0: 0xc0bbf28  jal         func_2EFCA0
label_306ba4:
    if (ctx->pc == 0x306BA4u) {
        ctx->pc = 0x306BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306BA0u;
        // 0x306ba4: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306BA8u;
        goto label_306ba8;
    }
    ctx->pc = 0x306BA0u;
    SET_GPR_U32(ctx, 31, 0x306BA8u);
    ctx->pc = 0x306BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x306BA0u;
    // 0x306ba4: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EFCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EFCA0u, 0x306BA0u, 0x306BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x306BA8u;
label_306ba8:
    // 0x306ba8: 0x2694ffff  addiu       $s4, $s4, -0x1
    ctx->pc = 0x306ba8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
label_306bac:
    // 0x306bac: 0x681ffbc  bgez        $s4, . + 4 + (-0x44 << 2)
label_306bb0:
    if (ctx->pc == 0x306BB0u) {
        ctx->pc = 0x306BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306BACu;
        // 0x306bb0: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306BB4u;
        goto label_306bb4;
    }
    ctx->pc = 0x306BACu;
    {
        const bool branch_taken_0x306bac = (GPR_S32(ctx, 20) >= 0);
        ctx->pc = 0x306BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306BACu;
        // 0x306bb0: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306bac) {
            ctx->pc = 0x306AA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_306aa0;
        }
    }
    ctx->pc = 0x306BB4u;
label_306bb4:
    // 0x306bb4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x306bb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_306bb8:
    // 0x306bb8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x306bb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_306bbc:
    // 0x306bbc: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x306bbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_306bc0:
    // 0x306bc0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x306bc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_306bc4:
    // 0x306bc4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x306bc4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_306bc8:
    // 0x306bc8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x306bc8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_306bcc:
    // 0x306bcc: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x306bccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_306bd0:
    // 0x306bd0: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x306bd0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_306bd4:
    // 0x306bd4: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x306bd4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_306bd8:
    // 0x306bd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x306bd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_306bdc:
    // 0x306bdc: 0x3e00008  jr          $ra
label_306be0:
    if (ctx->pc == 0x306BE0u) {
        ctx->pc = 0x306BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306BDCu;
        // 0x306be0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x306BE4u;
        goto label_306be4;
    }
    ctx->pc = 0x306BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x306BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306BDCu;
        // 0x306be0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x306BDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x306BE4u;
label_306be4:
    // 0x306be4: 0x0  nop
    ctx->pc = 0x306be4u;
    // NOP
}
