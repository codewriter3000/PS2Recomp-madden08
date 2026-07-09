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

// Function: sub_00196A78
// Address: 0x196a78 - 0x196c80
void sub_00196A78_0x196a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00196A78_0x196a78");
#endif

    switch (ctx->pc) {
        case 0x196a78u: goto label_196a78;
        case 0x196a7cu: goto label_196a7c;
        case 0x196a80u: goto label_196a80;
        case 0x196a84u: goto label_196a84;
        case 0x196a88u: goto label_196a88;
        case 0x196a8cu: goto label_196a8c;
        case 0x196a90u: goto label_196a90;
        case 0x196a94u: goto label_196a94;
        case 0x196a98u: goto label_196a98;
        case 0x196a9cu: goto label_196a9c;
        case 0x196aa0u: goto label_196aa0;
        case 0x196aa4u: goto label_196aa4;
        case 0x196aa8u: goto label_196aa8;
        case 0x196aacu: goto label_196aac;
        case 0x196ab0u: goto label_196ab0;
        case 0x196ab4u: goto label_196ab4;
        case 0x196ab8u: goto label_196ab8;
        case 0x196abcu: goto label_196abc;
        case 0x196ac0u: goto label_196ac0;
        case 0x196ac4u: goto label_196ac4;
        case 0x196ac8u: goto label_196ac8;
        case 0x196accu: goto label_196acc;
        case 0x196ad0u: goto label_196ad0;
        case 0x196ad4u: goto label_196ad4;
        case 0x196ad8u: goto label_196ad8;
        case 0x196adcu: goto label_196adc;
        case 0x196ae0u: goto label_196ae0;
        case 0x196ae4u: goto label_196ae4;
        case 0x196ae8u: goto label_196ae8;
        case 0x196aecu: goto label_196aec;
        case 0x196af0u: goto label_196af0;
        case 0x196af4u: goto label_196af4;
        case 0x196af8u: goto label_196af8;
        case 0x196afcu: goto label_196afc;
        case 0x196b00u: goto label_196b00;
        case 0x196b04u: goto label_196b04;
        case 0x196b08u: goto label_196b08;
        case 0x196b0cu: goto label_196b0c;
        case 0x196b10u: goto label_196b10;
        case 0x196b14u: goto label_196b14;
        case 0x196b18u: goto label_196b18;
        case 0x196b1cu: goto label_196b1c;
        case 0x196b20u: goto label_196b20;
        case 0x196b24u: goto label_196b24;
        case 0x196b28u: goto label_196b28;
        case 0x196b2cu: goto label_196b2c;
        case 0x196b30u: goto label_196b30;
        case 0x196b34u: goto label_196b34;
        case 0x196b38u: goto label_196b38;
        case 0x196b3cu: goto label_196b3c;
        case 0x196b40u: goto label_196b40;
        case 0x196b44u: goto label_196b44;
        case 0x196b48u: goto label_196b48;
        case 0x196b4cu: goto label_196b4c;
        case 0x196b50u: goto label_196b50;
        case 0x196b54u: goto label_196b54;
        case 0x196b58u: goto label_196b58;
        case 0x196b5cu: goto label_196b5c;
        case 0x196b60u: goto label_196b60;
        case 0x196b64u: goto label_196b64;
        case 0x196b68u: goto label_196b68;
        case 0x196b6cu: goto label_196b6c;
        case 0x196b70u: goto label_196b70;
        case 0x196b74u: goto label_196b74;
        case 0x196b78u: goto label_196b78;
        case 0x196b7cu: goto label_196b7c;
        case 0x196b80u: goto label_196b80;
        case 0x196b84u: goto label_196b84;
        case 0x196b88u: goto label_196b88;
        case 0x196b8cu: goto label_196b8c;
        case 0x196b90u: goto label_196b90;
        case 0x196b94u: goto label_196b94;
        case 0x196b98u: goto label_196b98;
        case 0x196b9cu: goto label_196b9c;
        case 0x196ba0u: goto label_196ba0;
        case 0x196ba4u: goto label_196ba4;
        case 0x196ba8u: goto label_196ba8;
        case 0x196bacu: goto label_196bac;
        case 0x196bb0u: goto label_196bb0;
        case 0x196bb4u: goto label_196bb4;
        case 0x196bb8u: goto label_196bb8;
        case 0x196bbcu: goto label_196bbc;
        case 0x196bc0u: goto label_196bc0;
        case 0x196bc4u: goto label_196bc4;
        case 0x196bc8u: goto label_196bc8;
        case 0x196bccu: goto label_196bcc;
        case 0x196bd0u: goto label_196bd0;
        case 0x196bd4u: goto label_196bd4;
        case 0x196bd8u: goto label_196bd8;
        case 0x196bdcu: goto label_196bdc;
        case 0x196be0u: goto label_196be0;
        case 0x196be4u: goto label_196be4;
        case 0x196be8u: goto label_196be8;
        case 0x196becu: goto label_196bec;
        case 0x196bf0u: goto label_196bf0;
        case 0x196bf4u: goto label_196bf4;
        case 0x196bf8u: goto label_196bf8;
        case 0x196bfcu: goto label_196bfc;
        case 0x196c00u: goto label_196c00;
        case 0x196c04u: goto label_196c04;
        case 0x196c08u: goto label_196c08;
        case 0x196c0cu: goto label_196c0c;
        case 0x196c10u: goto label_196c10;
        case 0x196c14u: goto label_196c14;
        case 0x196c18u: goto label_196c18;
        case 0x196c1cu: goto label_196c1c;
        case 0x196c20u: goto label_196c20;
        case 0x196c24u: goto label_196c24;
        case 0x196c28u: goto label_196c28;
        case 0x196c2cu: goto label_196c2c;
        case 0x196c30u: goto label_196c30;
        case 0x196c34u: goto label_196c34;
        case 0x196c38u: goto label_196c38;
        case 0x196c3cu: goto label_196c3c;
        case 0x196c40u: goto label_196c40;
        case 0x196c44u: goto label_196c44;
        case 0x196c48u: goto label_196c48;
        case 0x196c4cu: goto label_196c4c;
        case 0x196c50u: goto label_196c50;
        case 0x196c54u: goto label_196c54;
        case 0x196c58u: goto label_196c58;
        case 0x196c5cu: goto label_196c5c;
        case 0x196c60u: goto label_196c60;
        case 0x196c64u: goto label_196c64;
        case 0x196c68u: goto label_196c68;
        case 0x196c6cu: goto label_196c6c;
        case 0x196c70u: goto label_196c70;
        case 0x196c74u: goto label_196c74;
        case 0x196c78u: goto label_196c78;
        case 0x196c7cu: goto label_196c7c;
        default: break;
    }

    ctx->pc = 0x196a78u;

label_196a78:
    // 0x196a78: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x196a78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_196a7c:
    // 0x196a7c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x196a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_196a80:
    // 0x196a80: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x196a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
label_196a84:
    // 0x196a84: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x196a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
label_196a88:
    // 0x196a88: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x196a88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_196a8c:
    // 0x196a8c: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x196a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
label_196a90:
    // 0x196a90: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x196a90u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_196a94:
    // 0x196a94: 0x30d700ff  andi        $s7, $a2, 0xFF
    ctx->pc = 0x196a94u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_196a98:
    // 0x196a98: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x196a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_196a9c:
    // 0x196a9c: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x196a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_196aa0:
    // 0x196aa0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x196aa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_196aa4:
    // 0x196aa4: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x196aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
label_196aa8:
    // 0x196aa8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x196aa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_196aac:
    // 0x196aac: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x196aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
label_196ab0:
    // 0x196ab0: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x196ab0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_196ab4:
    // 0x196ab4: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x196ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
label_196ab8:
    // 0x196ab8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x196ab8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_196abc:
    // 0x196abc: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x196abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_196ac0:
    // 0x196ac0: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x196ac0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_196ac4:
    // 0x196ac4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x196ac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_196ac8:
    // 0x196ac8: 0xc1eb53a  jal         func_7AD4E8
label_196acc:
    if (ctx->pc == 0x196ACCu) {
        ctx->pc = 0x196ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196AC8u;
        // 0x196acc: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196AD0u;
        goto label_196ad0;
    }
    ctx->pc = 0x196AC8u;
    SET_GPR_U32(ctx, 31, 0x196AD0u);
    ctx->pc = 0x196ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196AC8u;
    // 0x196acc: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x196AC8u, 0x196AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196AD0u;
label_196ad0:
    // 0x196ad0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x196ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_196ad4:
    // 0x196ad4: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x196ad4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_196ad8:
    // 0x196ad8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x196ad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_196adc:
    // 0x196adc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x196adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_196ae0:
    // 0x196ae0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x196ae0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_196ae4:
    // 0x196ae4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x196ae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_196ae8:
    // 0x196ae8: 0xc1eb53a  jal         func_7AD4E8
label_196aec:
    if (ctx->pc == 0x196AECu) {
        ctx->pc = 0x196AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196AE8u;
        // 0x196aec: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196AF0u;
        goto label_196af0;
    }
    ctx->pc = 0x196AE8u;
    SET_GPR_U32(ctx, 31, 0x196AF0u);
    ctx->pc = 0x196AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196AE8u;
    // 0x196aec: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x196AE8u, 0x196AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196AF0u;
label_196af0:
    // 0x196af0: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x196af0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_196af4:
    // 0x196af4: 0x3c054d54  lui         $a1, 0x4D54
    ctx->pc = 0x196af4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
label_196af8:
    // 0x196af8: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x196af8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
label_196afc:
    // 0x196afc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x196afcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_196b00:
    // 0x196b00: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x196b00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
label_196b04:
    // 0x196b04: 0xc1fe7b6  jal         func_7F9ED8
label_196b08:
    if (ctx->pc == 0x196B08u) {
        ctx->pc = 0x196B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B04u;
        // 0x196b08: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
        ctx->in_delay_slot = false;
        ctx->pc = 0x196B0Cu;
        goto label_196b0c;
    }
    ctx->pc = 0x196B04u;
    SET_GPR_U32(ctx, 31, 0x196B0Cu);
    ctx->pc = 0x196B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196B04u;
    // 0x196b08: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x196B04u, 0x196B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196B0Cu;
label_196b0c:
    // 0x196b0c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_196b10:
    if (ctx->pc == 0x196B10u) {
        ctx->pc = 0x196B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B0Cu;
        // 0x196b10: 0x3c054d54  lui         $a1, 0x4D54 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196B14u;
        goto label_196b14;
    }
    ctx->pc = 0x196B0Cu;
    {
        const bool branch_taken_0x196b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x196B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B0Cu;
        // 0x196b10: 0x3c054d54  lui         $a1, 0x4D54 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196b0c) {
            ctx->pc = 0x196B28u;
            goto label_196b28;
        }
    }
    ctx->pc = 0x196B14u;
label_196b14:
    // 0x196b14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x196b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_196b18:
    // 0x196b18: 0x34a54c52  ori         $a1, $a1, 0x4C52
    ctx->pc = 0x196b18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
label_196b1c:
    // 0x196b1c: 0xc19bb3a  jal         func_66ECE8
label_196b20:
    if (ctx->pc == 0x196B20u) {
        ctx->pc = 0x196B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B1Cu;
        // 0x196b20: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196B24u;
        goto label_196b24;
    }
    ctx->pc = 0x196B1Cu;
    SET_GPR_U32(ctx, 31, 0x196B24u);
    ctx->pc = 0x196B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196B1Cu;
    // 0x196b20: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x196B1Cu, 0x196B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196B24u;
label_196b24:
    // 0x196b24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x196b24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_196b28:
    // 0x196b28: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
label_196b2c:
    if (ctx->pc == 0x196B2Cu) {
        ctx->pc = 0x196B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B28u;
        // 0x196b2c: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196B30u;
        goto label_196b30;
    }
    ctx->pc = 0x196B28u;
    {
        const bool branch_taken_0x196b28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x196B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B28u;
        // 0x196b2c: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196b28) {
            ctx->pc = 0x196B78u;
            goto label_196b78;
        }
    }
    ctx->pc = 0x196B30u;
label_196b30:
    // 0x196b30: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x196b30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_196b34:
    // 0x196b34: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x196b34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_196b38:
    // 0x196b38: 0x24a563f8  addiu       $a1, $a1, 0x63F8
    ctx->pc = 0x196b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25592));
label_196b3c:
    // 0x196b3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x196b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_196b40:
    // 0x196b40: 0xc1ff91c  jal         func_7FE470
label_196b44:
    if (ctx->pc == 0x196B44u) {
        ctx->pc = 0x196B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B40u;
        // 0x196b44: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196B48u;
        goto label_196b48;
    }
    ctx->pc = 0x196B40u;
    SET_GPR_U32(ctx, 31, 0x196B48u);
    ctx->pc = 0x196B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196B40u;
    // 0x196b44: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x196B40u, 0x196B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196B48u;
label_196b48:
    // 0x196b48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x196b48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_196b4c:
    // 0x196b4c: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
label_196b50:
    if (ctx->pc == 0x196B50u) {
        ctx->pc = 0x196B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B4Cu;
        // 0x196b50: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196B54u;
        goto label_196b54;
    }
    ctx->pc = 0x196B4Cu;
    {
        const bool branch_taken_0x196b4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x196B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B4Cu;
        // 0x196b50: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196b4c) {
            ctx->pc = 0x196B78u;
            goto label_196b78;
        }
    }
    ctx->pc = 0x196B54u;
label_196b54:
    // 0x196b54: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x196b54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_196b58:
    // 0x196b58: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x196b58u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_196b5c:
    // 0x196b5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x196b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_196b60:
    // 0x196b60: 0x24a56430  addiu       $a1, $a1, 0x6430
    ctx->pc = 0x196b60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25648));
label_196b64:
    // 0x196b64: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x196b64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_196b68:
    // 0x196b68: 0xc1ff91c  jal         func_7FE470
label_196b6c:
    if (ctx->pc == 0x196B6Cu) {
        ctx->pc = 0x196B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B68u;
        // 0x196b6c: 0x27a70024  addiu       $a3, $sp, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196B70u;
        goto label_196b70;
    }
    ctx->pc = 0x196B68u;
    SET_GPR_U32(ctx, 31, 0x196B70u);
    ctx->pc = 0x196B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196B68u;
    // 0x196b6c: 0x27a70024  addiu       $a3, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x196B68u, 0x196B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196B70u;
label_196b70:
    // 0x196b70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x196b70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_196b74:
    // 0x196b74: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x196b74u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
label_196b78:
    // 0x196b78: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
label_196b7c:
    if (ctx->pc == 0x196B7Cu) {
        ctx->pc = 0x196B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B78u;
        // 0x196b7c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196B80u;
        goto label_196b80;
    }
    ctx->pc = 0x196B78u;
    {
        const bool branch_taken_0x196b78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x196B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B78u;
        // 0x196b7c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196b78) {
            ctx->pc = 0x196C1Cu;
            goto label_196c1c;
        }
    }
    ctx->pc = 0x196B80u;
label_196b80:
    // 0x196b80: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x196b80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
label_196b84:
    // 0x196b84: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x196b84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_196b88:
    // 0x196b88: 0x2442a250  addiu       $v0, $v0, -0x5DB0
    ctx->pc = 0x196b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943312));
label_196b8c:
    // 0x196b8c: 0x3c160011  lui         $s6, 0x11
    ctx->pc = 0x196b8cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)17 << 16));
label_196b90:
    // 0x196b90: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x196b90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_196b94:
    // 0x196b94: 0x3c150011  lui         $s5, 0x11
    ctx->pc = 0x196b94u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)17 << 16));
label_196b98:
    // 0x196b98: 0x24140017  addiu       $s4, $zero, 0x17
    ctx->pc = 0x196b98u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_196b9c:
    // 0x196b9c: 0x2413001f  addiu       $s3, $zero, 0x1F
    ctx->pc = 0x196b9cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_196ba0:
    // 0x196ba0: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
label_196ba4:
    if (ctx->pc == 0x196BA4u) {
        ctx->pc = 0x196BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196BA0u;
        // 0x196ba4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196BA8u;
        goto label_196ba8;
    }
    ctx->pc = 0x196BA0u;
    {
        const bool branch_taken_0x196ba0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x196BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196BA0u;
        // 0x196ba4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196ba0) {
            ctx->pc = 0x196BD4u;
            goto label_196bd4;
        }
    }
    ctx->pc = 0x196BA8u;
label_196ba8:
    // 0x196ba8: 0x26c55d50  addiu       $a1, $s6, 0x5D50
    ctx->pc = 0x196ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 23888));
label_196bac:
    // 0x196bac: 0xc1ff91c  jal         func_7FE470
label_196bb0:
    if (ctx->pc == 0x196BB0u) {
        ctx->pc = 0x196BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196BACu;
        // 0x196bb0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196BB4u;
        goto label_196bb4;
    }
    ctx->pc = 0x196BACu;
    SET_GPR_U32(ctx, 31, 0x196BB4u);
    ctx->pc = 0x196BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196BACu;
    // 0x196bb0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x196BACu, 0x196BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196BB4u;
label_196bb4:
    // 0x196bb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x196bb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_196bb8:
    // 0x196bb8: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
label_196bbc:
    if (ctx->pc == 0x196BBCu) {
        ctx->pc = 0x196BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196BB8u;
        // 0x196bbc: 0x8fa70024  lw          $a3, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196BC0u;
        goto label_196bc0;
    }
    ctx->pc = 0x196BB8u;
    {
        const bool branch_taken_0x196bb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x196BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196BB8u;
        // 0x196bbc: 0x8fa70024  lw          $a3, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196bb8) {
            ctx->pc = 0x196BD4u;
            goto label_196bd4;
        }
    }
    ctx->pc = 0x196BC0u;
label_196bc0:
    // 0x196bc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x196bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_196bc4:
    // 0x196bc4: 0x26a56480  addiu       $a1, $s5, 0x6480
    ctx->pc = 0x196bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 25728));
label_196bc8:
    // 0x196bc8: 0xc1ff91c  jal         func_7FE470
label_196bcc:
    if (ctx->pc == 0x196BCCu) {
        ctx->pc = 0x196BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196BC8u;
        // 0x196bcc: 0x27a60028  addiu       $a2, $sp, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196BD0u;
        goto label_196bd0;
    }
    ctx->pc = 0x196BC8u;
    SET_GPR_U32(ctx, 31, 0x196BD0u);
    ctx->pc = 0x196BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196BC8u;
    // 0x196bcc: 0x27a60028  addiu       $a2, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x196BC8u, 0x196BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196BD0u;
label_196bd0:
    // 0x196bd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x196bd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_196bd4:
    // 0x196bd4: 0x16140003  bne         $s0, $s4, . + 4 + (0x3 << 2)
label_196bd8:
    if (ctx->pc == 0x196BD8u) {
        ctx->pc = 0x196BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196BD4u;
        // 0x196bd8: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196BDCu;
        goto label_196bdc;
    }
    ctx->pc = 0x196BD4u;
    {
        const bool branch_taken_0x196bd4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 20));
        ctx->pc = 0x196BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196BD4u;
        // 0x196bd8: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196bd4) {
            ctx->pc = 0x196BE4u;
            goto label_196be4;
        }
    }
    ctx->pc = 0x196BDCu;
label_196bdc:
    // 0x196bdc: 0xafb30028  sw          $s3, 0x28($sp)
    ctx->pc = 0x196bdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 19));
label_196be0:
    // 0x196be0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x196be0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_196be4:
    // 0x196be4: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_196be8:
    if (ctx->pc == 0x196BE8u) {
        ctx->pc = 0x196BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196BE4u;
        // 0x196be8: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196BECu;
        goto label_196bec;
    }
    ctx->pc = 0x196BE4u;
    {
        const bool branch_taken_0x196be4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x196be4) {
            ctx->pc = 0x196BE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x196BE4u;
            // 0x196be8: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x196C0Cu;
            goto label_196c0c;
        }
    }
    ctx->pc = 0x196BECu;
label_196bec:
    // 0x196bec: 0x56000007  bnel        $s0, $zero, . + 4 + (0x7 << 2)
label_196bf0:
    if (ctx->pc == 0x196BF0u) {
        ctx->pc = 0x196BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196BECu;
        // 0x196bf0: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196BF4u;
        goto label_196bf4;
    }
    ctx->pc = 0x196BECu;
    {
        const bool branch_taken_0x196bec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x196bec) {
            ctx->pc = 0x196BF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x196BECu;
            // 0x196bf0: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x196C0Cu;
            goto label_196c0c;
        }
    }
    ctx->pc = 0x196BF4u;
label_196bf4:
    // 0x196bf4: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x196bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_196bf8:
    // 0x196bf8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x196bf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_196bfc:
    // 0x196bfc: 0x40f809  jalr        $v0
label_196c00:
    if (ctx->pc == 0x196C00u) {
        ctx->pc = 0x196C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196BFCu;
        // 0x196c00: 0x8fa50028  lw          $a1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196C04u;
        goto label_196c04;
    }
    ctx->pc = 0x196BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x196C04u);
        ctx->pc = 0x196C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196BFCu;
        // 0x196c00: 0x8fa50028  lw          $a1, 0x28($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196BFCu, 0x196C04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x196C04u;
label_196c04:
    // 0x196c04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x196c04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_196c08:
    // 0x196c08: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x196c08u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
label_196c0c:
    // 0x196c0c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x196c0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_196c10:
    // 0x196c10: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x196c10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_196c14:
    // 0x196c14: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
label_196c18:
    if (ctx->pc == 0x196C18u) {
        ctx->pc = 0x196C1Cu;
        goto label_196c1c;
    }
    ctx->pc = 0x196C14u;
    {
        const bool branch_taken_0x196c14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x196c14) {
            ctx->pc = 0x196BA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_196ba0;
        }
    }
    ctx->pc = 0x196C1Cu;
label_196c1c:
    // 0x196c1c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x196c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_196c20:
    // 0x196c20: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_196c24:
    if (ctx->pc == 0x196C24u) {
        ctx->pc = 0x196C28u;
        goto label_196c28;
    }
    ctx->pc = 0x196C20u;
    {
        const bool branch_taken_0x196c20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x196c20) {
            ctx->pc = 0x196C30u;
            goto label_196c30;
        }
    }
    ctx->pc = 0x196C28u;
label_196c28:
    // 0x196c28: 0xc1ff972  jal         func_7FE5C8
label_196c2c:
    if (ctx->pc == 0x196C2Cu) {
        ctx->pc = 0x196C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196C28u;
        // 0x196c2c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196C30u;
        goto label_196c30;
    }
    ctx->pc = 0x196C28u;
    SET_GPR_U32(ctx, 31, 0x196C30u);
    ctx->pc = 0x196C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196C28u;
    // 0x196c2c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x196C28u, 0x196C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196C30u;
label_196c30:
    // 0x196c30: 0x13c00005  beqz        $fp, . + 4 + (0x5 << 2)
label_196c34:
    if (ctx->pc == 0x196C34u) {
        ctx->pc = 0x196C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196C30u;
        // 0x196c34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196C38u;
        goto label_196c38;
    }
    ctx->pc = 0x196C30u;
    {
        const bool branch_taken_0x196c30 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x196C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196C30u;
        // 0x196c34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196c30) {
            ctx->pc = 0x196C48u;
            goto label_196c48;
        }
    }
    ctx->pc = 0x196C38u;
label_196c38:
    // 0x196c38: 0x3c054d54  lui         $a1, 0x4D54
    ctx->pc = 0x196c38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
label_196c3c:
    // 0x196c3c: 0xc19bb72  jal         func_66EDC8
label_196c40:
    if (ctx->pc == 0x196C40u) {
        ctx->pc = 0x196C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196C3Cu;
        // 0x196c40: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
        ctx->in_delay_slot = false;
        ctx->pc = 0x196C44u;
        goto label_196c44;
    }
    ctx->pc = 0x196C3Cu;
    SET_GPR_U32(ctx, 31, 0x196C44u);
    ctx->pc = 0x196C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x196C3Cu;
    // 0x196c40: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x196C3Cu, 0x196C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196C44u;
label_196c44:
    // 0x196c44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x196c44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_196c48:
    // 0x196c48: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x196c48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_196c4c:
    // 0x196c4c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x196c4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_196c50:
    // 0x196c50: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x196c50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_196c54:
    // 0x196c54: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x196c54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_196c58:
    // 0x196c58: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x196c58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_196c5c:
    // 0x196c5c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x196c5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_196c60:
    // 0x196c60: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x196c60u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_196c64:
    // 0x196c64: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x196c64u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_196c68:
    // 0x196c68: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x196c68u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_196c6c:
    // 0x196c6c: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x196c6cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_196c70:
    // 0x196c70: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x196c70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_196c74:
    // 0x196c74: 0x3e00008  jr          $ra
label_196c78:
    if (ctx->pc == 0x196C78u) {
        ctx->pc = 0x196C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196C74u;
        // 0x196c78: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x196C7Cu;
        goto label_196c7c;
    }
    ctx->pc = 0x196C74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196C74u;
        // 0x196c78: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196C74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196C7Cu;
label_196c7c:
    // 0x196c7c: 0x0  nop
    ctx->pc = 0x196c7cu;
    // NOP
}
