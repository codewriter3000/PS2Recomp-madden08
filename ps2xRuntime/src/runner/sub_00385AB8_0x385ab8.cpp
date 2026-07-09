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

// Function: sub_00385AB8
// Address: 0x385ab8 - 0x385c38
void sub_00385AB8_0x385ab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00385AB8_0x385ab8");
#endif

    switch (ctx->pc) {
        case 0x385ab8u: goto label_385ab8;
        case 0x385abcu: goto label_385abc;
        case 0x385ac0u: goto label_385ac0;
        case 0x385ac4u: goto label_385ac4;
        case 0x385ac8u: goto label_385ac8;
        case 0x385accu: goto label_385acc;
        case 0x385ad0u: goto label_385ad0;
        case 0x385ad4u: goto label_385ad4;
        case 0x385ad8u: goto label_385ad8;
        case 0x385adcu: goto label_385adc;
        case 0x385ae0u: goto label_385ae0;
        case 0x385ae4u: goto label_385ae4;
        case 0x385ae8u: goto label_385ae8;
        case 0x385aecu: goto label_385aec;
        case 0x385af0u: goto label_385af0;
        case 0x385af4u: goto label_385af4;
        case 0x385af8u: goto label_385af8;
        case 0x385afcu: goto label_385afc;
        case 0x385b00u: goto label_385b00;
        case 0x385b04u: goto label_385b04;
        case 0x385b08u: goto label_385b08;
        case 0x385b0cu: goto label_385b0c;
        case 0x385b10u: goto label_385b10;
        case 0x385b14u: goto label_385b14;
        case 0x385b18u: goto label_385b18;
        case 0x385b1cu: goto label_385b1c;
        case 0x385b20u: goto label_385b20;
        case 0x385b24u: goto label_385b24;
        case 0x385b28u: goto label_385b28;
        case 0x385b2cu: goto label_385b2c;
        case 0x385b30u: goto label_385b30;
        case 0x385b34u: goto label_385b34;
        case 0x385b38u: goto label_385b38;
        case 0x385b3cu: goto label_385b3c;
        case 0x385b40u: goto label_385b40;
        case 0x385b44u: goto label_385b44;
        case 0x385b48u: goto label_385b48;
        case 0x385b4cu: goto label_385b4c;
        case 0x385b50u: goto label_385b50;
        case 0x385b54u: goto label_385b54;
        case 0x385b58u: goto label_385b58;
        case 0x385b5cu: goto label_385b5c;
        case 0x385b60u: goto label_385b60;
        case 0x385b64u: goto label_385b64;
        case 0x385b68u: goto label_385b68;
        case 0x385b6cu: goto label_385b6c;
        case 0x385b70u: goto label_385b70;
        case 0x385b74u: goto label_385b74;
        case 0x385b78u: goto label_385b78;
        case 0x385b7cu: goto label_385b7c;
        case 0x385b80u: goto label_385b80;
        case 0x385b84u: goto label_385b84;
        case 0x385b88u: goto label_385b88;
        case 0x385b8cu: goto label_385b8c;
        case 0x385b90u: goto label_385b90;
        case 0x385b94u: goto label_385b94;
        case 0x385b98u: goto label_385b98;
        case 0x385b9cu: goto label_385b9c;
        case 0x385ba0u: goto label_385ba0;
        case 0x385ba4u: goto label_385ba4;
        case 0x385ba8u: goto label_385ba8;
        case 0x385bacu: goto label_385bac;
        case 0x385bb0u: goto label_385bb0;
        case 0x385bb4u: goto label_385bb4;
        case 0x385bb8u: goto label_385bb8;
        case 0x385bbcu: goto label_385bbc;
        case 0x385bc0u: goto label_385bc0;
        case 0x385bc4u: goto label_385bc4;
        case 0x385bc8u: goto label_385bc8;
        case 0x385bccu: goto label_385bcc;
        case 0x385bd0u: goto label_385bd0;
        case 0x385bd4u: goto label_385bd4;
        case 0x385bd8u: goto label_385bd8;
        case 0x385bdcu: goto label_385bdc;
        case 0x385be0u: goto label_385be0;
        case 0x385be4u: goto label_385be4;
        case 0x385be8u: goto label_385be8;
        case 0x385becu: goto label_385bec;
        case 0x385bf0u: goto label_385bf0;
        case 0x385bf4u: goto label_385bf4;
        case 0x385bf8u: goto label_385bf8;
        case 0x385bfcu: goto label_385bfc;
        case 0x385c00u: goto label_385c00;
        case 0x385c04u: goto label_385c04;
        case 0x385c08u: goto label_385c08;
        case 0x385c0cu: goto label_385c0c;
        case 0x385c10u: goto label_385c10;
        case 0x385c14u: goto label_385c14;
        case 0x385c18u: goto label_385c18;
        case 0x385c1cu: goto label_385c1c;
        case 0x385c20u: goto label_385c20;
        case 0x385c24u: goto label_385c24;
        case 0x385c28u: goto label_385c28;
        case 0x385c2cu: goto label_385c2c;
        case 0x385c30u: goto label_385c30;
        case 0x385c34u: goto label_385c34;
        default: break;
    }

    ctx->pc = 0x385ab8u;

label_385ab8:
    // 0x385ab8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x385ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_385abc:
    // 0x385abc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x385abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_385ac0:
    // 0x385ac0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x385ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_385ac4:
    // 0x385ac4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x385ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_385ac8:
    // 0x385ac8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x385ac8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_385acc:
    // 0x385acc: 0xc1171ac  jal         func_45C6B0
label_385ad0:
    if (ctx->pc == 0x385AD0u) {
        ctx->pc = 0x385AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385ACCu;
        // 0x385ad0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385AD4u;
        goto label_385ad4;
    }
    ctx->pc = 0x385ACCu;
    SET_GPR_U32(ctx, 31, 0x385AD4u);
    ctx->pc = 0x385AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385ACCu;
    // 0x385ad0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x385ACCu, 0x385AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385AD4u;
label_385ad4:
    // 0x385ad4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x385ad4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_385ad8:
    // 0x385ad8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x385ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_385adc:
    // 0x385adc: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x385adcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_385ae0:
    // 0x385ae0: 0x86020008  lh          $v0, 0x8($s0)
    ctx->pc = 0x385ae0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_385ae4:
    // 0x385ae4: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x385ae4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_385ae8:
    // 0x385ae8: 0xc0e1778  jal         func_385DE0
label_385aec:
    if (ctx->pc == 0x385AECu) {
        ctx->pc = 0x385AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385AE8u;
        // 0x385aec: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385AF0u;
        goto label_385af0;
    }
    ctx->pc = 0x385AE8u;
    SET_GPR_U32(ctx, 31, 0x385AF0u);
    ctx->pc = 0x385AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385AE8u;
    // 0x385aec: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385DE0u, 0x385AE8u, 0x385AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385AF0u;
label_385af0:
    // 0x385af0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x385af0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_385af4:
    // 0x385af4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x385af4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_385af8:
    // 0x385af8: 0x60f809  jalr        $v1
label_385afc:
    if (ctx->pc == 0x385AFCu) {
        ctx->pc = 0x385AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385AF8u;
        // 0x385afc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385B00u;
        goto label_385b00;
    }
    ctx->pc = 0x385AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x385B00u);
        ctx->pc = 0x385AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385AF8u;
        // 0x385afc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385AF8u, 0x385B00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x385B00u;
label_385b00:
    // 0x385b00: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x385b00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_385b04:
    // 0x385b04: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x385b04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_385b08:
    // 0x385b08: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x385b08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_385b0c:
    // 0x385b0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x385b0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_385b10:
    // 0x385b10: 0x3e00008  jr          $ra
label_385b14:
    if (ctx->pc == 0x385B14u) {
        ctx->pc = 0x385B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385B10u;
        // 0x385b14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385B18u;
        goto label_385b18;
    }
    ctx->pc = 0x385B10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x385B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385B10u;
        // 0x385b14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385B10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x385B18u;
label_385b18:
    // 0x385b18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x385b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_385b1c:
    // 0x385b1c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x385b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_385b20:
    // 0x385b20: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x385b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_385b24:
    // 0x385b24: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x385b24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_385b28:
    // 0x385b28: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x385b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_385b2c:
    // 0x385b2c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x385b2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_385b30:
    // 0x385b30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x385b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_385b34:
    // 0x385b34: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x385b34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_385b38:
    // 0x385b38: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x385b38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_385b3c:
    // 0x385b3c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x385b3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_385b40:
    // 0x385b40: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x385b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_385b44:
    // 0x385b44: 0x40f809  jalr        $v0
label_385b48:
    if (ctx->pc == 0x385B48u) {
        ctx->pc = 0x385B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385B44u;
        // 0x385b48: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385B4Cu;
        goto label_385b4c;
    }
    ctx->pc = 0x385B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x385B4Cu);
        ctx->pc = 0x385B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385B44u;
        // 0x385b48: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385B44u, 0x385B4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x385B4Cu;
label_385b4c:
    // 0x385b4c: 0x3c036761  lui         $v1, 0x6761
    ctx->pc = 0x385b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26465 << 16));
label_385b50:
    // 0x385b50: 0x34636d65  ori         $v1, $v1, 0x6D65
    ctx->pc = 0x385b50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)28005);
label_385b54:
    // 0x385b54: 0x54430033  bnel        $v0, $v1, . + 4 + (0x33 << 2)
label_385b58:
    if (ctx->pc == 0x385B58u) {
        ctx->pc = 0x385B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385B54u;
        // 0x385b58: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385B5Cu;
        goto label_385b5c;
    }
    ctx->pc = 0x385B54u;
    {
        const bool branch_taken_0x385b54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x385b54) {
            ctx->pc = 0x385B58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x385B54u;
            // 0x385b58: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x385C24u;
            goto label_385c24;
        }
    }
    ctx->pc = 0x385B5Cu;
label_385b5c:
    // 0x385b5c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x385b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_385b60:
    // 0x385b60: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x385b60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_385b64:
    // 0x385b64: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x385b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_385b68:
    // 0x385b68: 0x40f809  jalr        $v0
label_385b6c:
    if (ctx->pc == 0x385B6Cu) {
        ctx->pc = 0x385B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385B68u;
        // 0x385b6c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385B70u;
        goto label_385b70;
    }
    ctx->pc = 0x385B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x385B70u);
        ctx->pc = 0x385B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385B68u;
        // 0x385b6c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385B68u, 0x385B70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x385B70u;
label_385b70:
    // 0x385b70: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x385b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_385b74:
    // 0x385b74: 0x8e450044  lw          $a1, 0x44($s2)
    ctx->pc = 0x385b74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_385b78:
    // 0x385b78: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x385b78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_385b7c:
    // 0x385b7c: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x385b7cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_385b80:
    // 0x385b80: 0xc0f809  jalr        $a2
label_385b84:
    if (ctx->pc == 0x385B84u) {
        ctx->pc = 0x385B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385B80u;
        // 0x385b84: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385B88u;
        goto label_385b88;
    }
    ctx->pc = 0x385B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x385B88u);
        ctx->pc = 0x385B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385B80u;
        // 0x385b84: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385B80u, 0x385B88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x385B88u;
label_385b88:
    // 0x385b88: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
label_385b8c:
    if (ctx->pc == 0x385B8Cu) {
        ctx->pc = 0x385B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385B88u;
        // 0x385b8c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385B90u;
        goto label_385b90;
    }
    ctx->pc = 0x385B88u;
    {
        const bool branch_taken_0x385b88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x385B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385B88u;
        // 0x385b8c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385b88) {
            ctx->pc = 0x385C20u;
            goto label_385c20;
        }
    }
    ctx->pc = 0x385B90u;
label_385b90:
    // 0x385b90: 0x12220023  beq         $s1, $v0, . + 4 + (0x23 << 2)
label_385b94:
    if (ctx->pc == 0x385B94u) {
        ctx->pc = 0x385B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385B90u;
        // 0x385b94: 0x2a220007  slti        $v0, $s1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x385B98u;
        goto label_385b98;
    }
    ctx->pc = 0x385B90u;
    {
        const bool branch_taken_0x385b90 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x385B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385B90u;
        // 0x385b94: 0x2a220007  slti        $v0, $s1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x385b90) {
            ctx->pc = 0x385C20u;
            goto label_385c20;
        }
    }
    ctx->pc = 0x385B98u;
label_385b98:
    // 0x385b98: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_385b9c:
    if (ctx->pc == 0x385B9Cu) {
        ctx->pc = 0x385B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385B98u;
        // 0x385b9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385BA0u;
        goto label_385ba0;
    }
    ctx->pc = 0x385B98u;
    {
        const bool branch_taken_0x385b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x385B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385B98u;
        // 0x385b9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385b98) {
            ctx->pc = 0x385BB0u;
            goto label_385bb0;
        }
    }
    ctx->pc = 0x385BA0u;
label_385ba0:
    // 0x385ba0: 0x12220008  beq         $s1, $v0, . + 4 + (0x8 << 2)
label_385ba4:
    if (ctx->pc == 0x385BA4u) {
        ctx->pc = 0x385BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385BA0u;
        // 0x385ba4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385BA8u;
        goto label_385ba8;
    }
    ctx->pc = 0x385BA0u;
    {
        const bool branch_taken_0x385ba0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x385BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385BA0u;
        // 0x385ba4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385ba0) {
            ctx->pc = 0x385BC4u;
            goto label_385bc4;
        }
    }
    ctx->pc = 0x385BA8u;
label_385ba8:
    // 0x385ba8: 0x1000001f  b           . + 4 + (0x1F << 2)
label_385bac:
    if (ctx->pc == 0x385BACu) {
        ctx->pc = 0x385BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385BA8u;
        // 0x385bac: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385BB0u;
        goto label_385bb0;
    }
    ctx->pc = 0x385BA8u;
    {
        const bool branch_taken_0x385ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x385BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385BA8u;
        // 0x385bac: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385ba8) {
            ctx->pc = 0x385C28u;
            goto label_385c28;
        }
    }
    ctx->pc = 0x385BB0u;
label_385bb0:
    // 0x385bb0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x385bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_385bb4:
    // 0x385bb4: 0x12220014  beq         $s1, $v0, . + 4 + (0x14 << 2)
label_385bb8:
    if (ctx->pc == 0x385BB8u) {
        ctx->pc = 0x385BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385BB4u;
        // 0x385bb8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385BBCu;
        goto label_385bbc;
    }
    ctx->pc = 0x385BB4u;
    {
        const bool branch_taken_0x385bb4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x385BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385BB4u;
        // 0x385bb8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385bb4) {
            ctx->pc = 0x385C08u;
            goto label_385c08;
        }
    }
    ctx->pc = 0x385BBCu;
label_385bbc:
    // 0x385bbc: 0x1000001a  b           . + 4 + (0x1A << 2)
label_385bc0:
    if (ctx->pc == 0x385BC0u) {
        ctx->pc = 0x385BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385BBCu;
        // 0x385bc0: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385BC4u;
        goto label_385bc4;
    }
    ctx->pc = 0x385BBCu;
    {
        const bool branch_taken_0x385bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x385BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385BBCu;
        // 0x385bc0: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385bbc) {
            ctx->pc = 0x385C28u;
            goto label_385c28;
        }
    }
    ctx->pc = 0x385BC4u;
label_385bc4:
    // 0x385bc4: 0x8e420040  lw          $v0, 0x40($s2)
    ctx->pc = 0x385bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
label_385bc8:
    // 0x385bc8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_385bcc:
    if (ctx->pc == 0x385BCCu) {
        ctx->pc = 0x385BD0u;
        goto label_385bd0;
    }
    ctx->pc = 0x385BC8u;
    {
        const bool branch_taken_0x385bc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x385bc8) {
            ctx->pc = 0x385BDCu;
            goto label_385bdc;
        }
    }
    ctx->pc = 0x385BD0u;
label_385bd0:
    // 0x385bd0: 0x8e420054  lw          $v0, 0x54($s2)
    ctx->pc = 0x385bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
label_385bd4:
    // 0x385bd4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_385bd8:
    if (ctx->pc == 0x385BD8u) {
        ctx->pc = 0x385BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385BD4u;
        // 0x385bd8: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385BDCu;
        goto label_385bdc;
    }
    ctx->pc = 0x385BD4u;
    {
        const bool branch_taken_0x385bd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x385BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385BD4u;
        // 0x385bd8: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385bd4) {
            ctx->pc = 0x385BECu;
            goto label_385bec;
        }
    }
    ctx->pc = 0x385BDCu;
label_385bdc:
    // 0x385bdc: 0xc0e16a0  jal         func_385A80
label_385be0:
    if (ctx->pc == 0x385BE0u) {
        ctx->pc = 0x385BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385BDCu;
        // 0x385be0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385BE4u;
        goto label_385be4;
    }
    ctx->pc = 0x385BDCu;
    SET_GPR_U32(ctx, 31, 0x385BE4u);
    ctx->pc = 0x385BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385BDCu;
    // 0x385be0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x385A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x385A80u, 0x385BDCu, 0x385BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385BE4u;
label_385be4:
    // 0x385be4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_385be8:
    if (ctx->pc == 0x385BE8u) {
        ctx->pc = 0x385BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385BE4u;
        // 0x385be8: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385BECu;
        goto label_385bec;
    }
    ctx->pc = 0x385BE4u;
    {
        const bool branch_taken_0x385be4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x385BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385BE4u;
        // 0x385be8: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385be4) {
            ctx->pc = 0x385C20u;
            goto label_385c20;
        }
    }
    ctx->pc = 0x385BECu;
label_385bec:
    // 0x385bec: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x385becu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_385bf0:
    // 0x385bf0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x385bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_385bf4:
    // 0x385bf4: 0x24a50610  addiu       $a1, $a1, 0x610
    ctx->pc = 0x385bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1552));
label_385bf8:
    // 0x385bf8: 0xc0e3cea  jal         func_38F3A8
label_385bfc:
    if (ctx->pc == 0x385BFCu) {
        ctx->pc = 0x385BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385BF8u;
        // 0x385bfc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385C00u;
        goto label_385c00;
    }
    ctx->pc = 0x385BF8u;
    SET_GPR_U32(ctx, 31, 0x385C00u);
    ctx->pc = 0x385BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385BF8u;
    // 0x385bfc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x385BF8u, 0x385C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385C00u;
label_385c00:
    // 0x385c00: 0x10000008  b           . + 4 + (0x8 << 2)
label_385c04:
    if (ctx->pc == 0x385C04u) {
        ctx->pc = 0x385C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385C00u;
        // 0x385c04: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385C08u;
        goto label_385c08;
    }
    ctx->pc = 0x385C00u;
    {
        const bool branch_taken_0x385c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x385C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385C00u;
        // 0x385c04: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385c00) {
            ctx->pc = 0x385C24u;
            goto label_385c24;
        }
    }
    ctx->pc = 0x385C08u;
label_385c08:
    // 0x385c08: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x385c08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_385c0c:
    // 0x385c0c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x385c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_385c10:
    // 0x385c10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x385c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_385c14:
    // 0x385c14: 0x24a50640  addiu       $a1, $a1, 0x640
    ctx->pc = 0x385c14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1600));
label_385c18:
    // 0x385c18: 0xc0e3cea  jal         func_38F3A8
label_385c1c:
    if (ctx->pc == 0x385C1Cu) {
        ctx->pc = 0x385C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385C18u;
        // 0x385c1c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385C20u;
        goto label_385c20;
    }
    ctx->pc = 0x385C18u;
    SET_GPR_U32(ctx, 31, 0x385C20u);
    ctx->pc = 0x385C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385C18u;
    // 0x385c1c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x385C18u, 0x385C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385C20u;
label_385c20:
    // 0x385c20: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x385c20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_385c24:
    // 0x385c24: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x385c24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_385c28:
    // 0x385c28: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x385c28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_385c2c:
    // 0x385c2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x385c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_385c30:
    // 0x385c30: 0x3e00008  jr          $ra
label_385c34:
    if (ctx->pc == 0x385C34u) {
        ctx->pc = 0x385C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385C30u;
        // 0x385c34: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385C38u;
        goto label_fallthrough_0x385c30;
    }
    ctx->pc = 0x385C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x385C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385C30u;
        // 0x385c34: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x385c30:
    ctx->pc = 0x385C38u;
}
