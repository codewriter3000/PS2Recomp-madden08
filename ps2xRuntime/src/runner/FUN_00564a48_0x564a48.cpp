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

// Function: FUN_00564a48
// Address: 0x564a48 - 0x564c44
void FUN_00564a48_0x564a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00564a48_0x564a48");
#endif

    switch (ctx->pc) {
        case 0x564a48u: goto label_564a48;
        case 0x564a4cu: goto label_564a4c;
        case 0x564a50u: goto label_564a50;
        case 0x564a54u: goto label_564a54;
        case 0x564a58u: goto label_564a58;
        case 0x564a5cu: goto label_564a5c;
        case 0x564a60u: goto label_564a60;
        case 0x564a64u: goto label_564a64;
        case 0x564a68u: goto label_564a68;
        case 0x564a6cu: goto label_564a6c;
        case 0x564a70u: goto label_564a70;
        case 0x564a74u: goto label_564a74;
        case 0x564a78u: goto label_564a78;
        case 0x564a7cu: goto label_564a7c;
        case 0x564a80u: goto label_564a80;
        case 0x564a84u: goto label_564a84;
        case 0x564a88u: goto label_564a88;
        case 0x564a8cu: goto label_564a8c;
        case 0x564a90u: goto label_564a90;
        case 0x564a94u: goto label_564a94;
        case 0x564a98u: goto label_564a98;
        case 0x564a9cu: goto label_564a9c;
        case 0x564aa0u: goto label_564aa0;
        case 0x564aa4u: goto label_564aa4;
        case 0x564aa8u: goto label_564aa8;
        case 0x564aacu: goto label_564aac;
        case 0x564ab0u: goto label_564ab0;
        case 0x564ab4u: goto label_564ab4;
        case 0x564ab8u: goto label_564ab8;
        case 0x564abcu: goto label_564abc;
        case 0x564ac0u: goto label_564ac0;
        case 0x564ac4u: goto label_564ac4;
        case 0x564ac8u: goto label_564ac8;
        case 0x564accu: goto label_564acc;
        case 0x564ad0u: goto label_564ad0;
        case 0x564ad4u: goto label_564ad4;
        case 0x564ad8u: goto label_564ad8;
        case 0x564adcu: goto label_564adc;
        case 0x564ae0u: goto label_564ae0;
        case 0x564ae4u: goto label_564ae4;
        case 0x564ae8u: goto label_564ae8;
        case 0x564aecu: goto label_564aec;
        case 0x564af0u: goto label_564af0;
        case 0x564af4u: goto label_564af4;
        case 0x564af8u: goto label_564af8;
        case 0x564afcu: goto label_564afc;
        case 0x564b00u: goto label_564b00;
        case 0x564b04u: goto label_564b04;
        case 0x564b08u: goto label_564b08;
        case 0x564b0cu: goto label_564b0c;
        case 0x564b10u: goto label_564b10;
        case 0x564b14u: goto label_564b14;
        case 0x564b18u: goto label_564b18;
        case 0x564b1cu: goto label_564b1c;
        case 0x564b20u: goto label_564b20;
        case 0x564b24u: goto label_564b24;
        case 0x564b28u: goto label_564b28;
        case 0x564b2cu: goto label_564b2c;
        case 0x564b30u: goto label_564b30;
        case 0x564b34u: goto label_564b34;
        case 0x564b38u: goto label_564b38;
        case 0x564b3cu: goto label_564b3c;
        case 0x564b40u: goto label_564b40;
        case 0x564b44u: goto label_564b44;
        case 0x564b48u: goto label_564b48;
        case 0x564b4cu: goto label_564b4c;
        case 0x564b50u: goto label_564b50;
        case 0x564b54u: goto label_564b54;
        case 0x564b58u: goto label_564b58;
        case 0x564b5cu: goto label_564b5c;
        case 0x564b60u: goto label_564b60;
        case 0x564b64u: goto label_564b64;
        case 0x564b68u: goto label_564b68;
        case 0x564b6cu: goto label_564b6c;
        case 0x564b70u: goto label_564b70;
        case 0x564b74u: goto label_564b74;
        case 0x564b78u: goto label_564b78;
        case 0x564b7cu: goto label_564b7c;
        case 0x564b80u: goto label_564b80;
        case 0x564b84u: goto label_564b84;
        case 0x564b88u: goto label_564b88;
        case 0x564b8cu: goto label_564b8c;
        case 0x564b90u: goto label_564b90;
        case 0x564b94u: goto label_564b94;
        case 0x564b98u: goto label_564b98;
        case 0x564b9cu: goto label_564b9c;
        case 0x564ba0u: goto label_564ba0;
        case 0x564ba4u: goto label_564ba4;
        case 0x564ba8u: goto label_564ba8;
        case 0x564bacu: goto label_564bac;
        case 0x564bb0u: goto label_564bb0;
        case 0x564bb4u: goto label_564bb4;
        case 0x564bb8u: goto label_564bb8;
        case 0x564bbcu: goto label_564bbc;
        case 0x564bc0u: goto label_564bc0;
        case 0x564bc4u: goto label_564bc4;
        case 0x564bc8u: goto label_564bc8;
        case 0x564bccu: goto label_564bcc;
        case 0x564bd0u: goto label_564bd0;
        case 0x564bd4u: goto label_564bd4;
        case 0x564bd8u: goto label_564bd8;
        case 0x564bdcu: goto label_564bdc;
        case 0x564be0u: goto label_564be0;
        case 0x564be4u: goto label_564be4;
        case 0x564be8u: goto label_564be8;
        case 0x564becu: goto label_564bec;
        case 0x564bf0u: goto label_564bf0;
        case 0x564bf4u: goto label_564bf4;
        case 0x564bf8u: goto label_564bf8;
        case 0x564bfcu: goto label_564bfc;
        case 0x564c00u: goto label_564c00;
        case 0x564c04u: goto label_564c04;
        case 0x564c08u: goto label_564c08;
        case 0x564c0cu: goto label_564c0c;
        case 0x564c10u: goto label_564c10;
        case 0x564c14u: goto label_564c14;
        case 0x564c18u: goto label_564c18;
        case 0x564c1cu: goto label_564c1c;
        case 0x564c20u: goto label_564c20;
        case 0x564c24u: goto label_564c24;
        case 0x564c28u: goto label_564c28;
        case 0x564c2cu: goto label_564c2c;
        case 0x564c30u: goto label_564c30;
        case 0x564c34u: goto label_564c34;
        case 0x564c38u: goto label_564c38;
        case 0x564c3cu: goto label_564c3c;
        case 0x564c40u: goto label_564c40;
        default: break;
    }

    ctx->pc = 0x564a48u;

label_564a48:
    // 0x564a48: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x564a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_564a4c:
    // 0x564a4c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x564a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_564a50:
    // 0x564a50: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x564a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_564a54:
    // 0x564a54: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x564a54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_564a58:
    // 0x564a58: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x564a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_564a5c:
    // 0x564a5c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x564a5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_564a60:
    // 0x564a60: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x564a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_564a64:
    // 0x564a64: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x564a64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_564a68:
    // 0x564a68: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x564a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_564a6c:
    // 0x564a6c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x564a6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_564a70:
    // 0x564a70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x564a70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_564a74:
    // 0x564a74: 0xc1782b0  jal         func_5E0AC0
label_564a78:
    if (ctx->pc == 0x564A78u) {
        ctx->pc = 0x564A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564A74u;
        // 0x564a78: 0x309400ff  andi        $s4, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x564A7Cu;
        goto label_564a7c;
    }
    ctx->pc = 0x564A74u;
    SET_GPR_U32(ctx, 31, 0x564A7Cu);
    ctx->pc = 0x564A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564A74u;
    // 0x564a78: 0x309400ff  andi        $s4, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x564A74u, 0x564A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564A7Cu;
label_564a7c:
    // 0x564a7c: 0x14540032  bne         $v0, $s4, . + 4 + (0x32 << 2)
label_564a80:
    if (ctx->pc == 0x564A80u) {
        ctx->pc = 0x564A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564A7Cu;
        // 0x564a80: 0x2e020006  sltiu       $v0, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x564A84u;
        goto label_564a84;
    }
    ctx->pc = 0x564A7Cu;
    {
        const bool branch_taken_0x564a7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x564A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564A7Cu;
        // 0x564a80: 0x2e020006  sltiu       $v0, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x564a7c) {
            ctx->pc = 0x564B48u;
            goto label_564b48;
        }
    }
    ctx->pc = 0x564A84u;
label_564a84:
    // 0x564a84: 0x1040005e  beqz        $v0, . + 4 + (0x5E << 2)
label_564a88:
    if (ctx->pc == 0x564A88u) {
        ctx->pc = 0x564A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564A84u;
        // 0x564a88: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564A8Cu;
        goto label_564a8c;
    }
    ctx->pc = 0x564A84u;
    {
        const bool branch_taken_0x564a84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x564A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564A84u;
        // 0x564a88: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564a84) {
            ctx->pc = 0x564C00u;
            goto label_564c00;
        }
    }
    ctx->pc = 0x564A8Cu;
label_564a8c:
    // 0x564a8c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x564a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_564a90:
    // 0x564a90: 0x24426110  addiu       $v0, $v0, 0x6110
    ctx->pc = 0x564a90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24848));
label_564a94:
    // 0x564a94: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x564a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_564a98:
    // 0x564a98: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x564a98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_564a9c:
    // 0x564a9c: 0x800008  jr          $a0
label_564aa0:
    if (ctx->pc == 0x564AA0u) {
        ctx->pc = 0x564AA4u;
        goto label_564aa4;
    }
    ctx->pc = 0x564A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x564AA4u: goto label_564aa4;
            case 0x564AB8u: goto label_564ab8;
            case 0x564ACCu: goto label_564acc;
            case 0x564AE0u: goto label_564ae0;
            case 0x564AF4u: goto label_564af4;
            case 0x564B0Cu: goto label_564b0c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x564A9Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x564AA4u;
label_564aa4:
    // 0x564aa4: 0x8f849070  lw          $a0, -0x6F90($gp)
    ctx->pc = 0x564aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938736)));
label_564aa8:
    // 0x564aa8: 0xc1eb99e  jal         func_7AE678
label_564aac:
    if (ctx->pc == 0x564AACu) {
        ctx->pc = 0x564AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564AA8u;
        // 0x564aac: 0x24120059  addiu       $s2, $zero, 0x59 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564AB0u;
        goto label_564ab0;
    }
    ctx->pc = 0x564AA8u;
    SET_GPR_U32(ctx, 31, 0x564AB0u);
    ctx->pc = 0x564AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564AA8u;
    // 0x564aac: 0x24120059  addiu       $s2, $zero, 0x59 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564AA8u, 0x564AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564AB0u;
label_564ab0:
    // 0x564ab0: 0x10000046  b           . + 4 + (0x46 << 2)
label_564ab4:
    if (ctx->pc == 0x564AB4u) {
        ctx->pc = 0x564AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564AB0u;
        // 0x564ab4: 0x8f859070  lw          $a1, -0x6F90($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938736)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564AB8u;
        goto label_564ab8;
    }
    ctx->pc = 0x564AB0u;
    {
        const bool branch_taken_0x564ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564AB0u;
        // 0x564ab4: 0x8f859070  lw          $a1, -0x6F90($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938736)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564ab0) {
            ctx->pc = 0x564BCCu;
            goto label_564bcc;
        }
    }
    ctx->pc = 0x564AB8u;
label_564ab8:
    // 0x564ab8: 0x8f849074  lw          $a0, -0x6F8C($gp)
    ctx->pc = 0x564ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938740)));
label_564abc:
    // 0x564abc: 0xc1eb99e  jal         func_7AE678
label_564ac0:
    if (ctx->pc == 0x564AC0u) {
        ctx->pc = 0x564AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564ABCu;
        // 0x564ac0: 0x2412005c  addiu       $s2, $zero, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564AC4u;
        goto label_564ac4;
    }
    ctx->pc = 0x564ABCu;
    SET_GPR_U32(ctx, 31, 0x564AC4u);
    ctx->pc = 0x564AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564ABCu;
    // 0x564ac0: 0x2412005c  addiu       $s2, $zero, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564ABCu, 0x564AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564AC4u;
label_564ac4:
    // 0x564ac4: 0x10000041  b           . + 4 + (0x41 << 2)
label_564ac8:
    if (ctx->pc == 0x564AC8u) {
        ctx->pc = 0x564AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564AC4u;
        // 0x564ac8: 0x8f859074  lw          $a1, -0x6F8C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938740)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564ACCu;
        goto label_564acc;
    }
    ctx->pc = 0x564AC4u;
    {
        const bool branch_taken_0x564ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564AC4u;
        // 0x564ac8: 0x8f859074  lw          $a1, -0x6F8C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938740)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564ac4) {
            ctx->pc = 0x564BCCu;
            goto label_564bcc;
        }
    }
    ctx->pc = 0x564ACCu;
label_564acc:
    // 0x564acc: 0x8f849078  lw          $a0, -0x6F88($gp)
    ctx->pc = 0x564accu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938744)));
label_564ad0:
    // 0x564ad0: 0xc1eb99e  jal         func_7AE678
label_564ad4:
    if (ctx->pc == 0x564AD4u) {
        ctx->pc = 0x564AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564AD0u;
        // 0x564ad4: 0x24120060  addiu       $s2, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564AD8u;
        goto label_564ad8;
    }
    ctx->pc = 0x564AD0u;
    SET_GPR_U32(ctx, 31, 0x564AD8u);
    ctx->pc = 0x564AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564AD0u;
    // 0x564ad4: 0x24120060  addiu       $s2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564AD0u, 0x564AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564AD8u;
label_564ad8:
    // 0x564ad8: 0x1000003c  b           . + 4 + (0x3C << 2)
label_564adc:
    if (ctx->pc == 0x564ADCu) {
        ctx->pc = 0x564ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564AD8u;
        // 0x564adc: 0x8f859078  lw          $a1, -0x6F88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938744)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564AE0u;
        goto label_564ae0;
    }
    ctx->pc = 0x564AD8u;
    {
        const bool branch_taken_0x564ad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564AD8u;
        // 0x564adc: 0x8f859078  lw          $a1, -0x6F88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938744)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564ad8) {
            ctx->pc = 0x564BCCu;
            goto label_564bcc;
        }
    }
    ctx->pc = 0x564AE0u;
label_564ae0:
    // 0x564ae0: 0x8f84907c  lw          $a0, -0x6F84($gp)
    ctx->pc = 0x564ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938748)));
label_564ae4:
    // 0x564ae4: 0xc1eb99e  jal         func_7AE678
label_564ae8:
    if (ctx->pc == 0x564AE8u) {
        ctx->pc = 0x564AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564AE4u;
        // 0x564ae8: 0x2412005b  addiu       $s2, $zero, 0x5B (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564AECu;
        goto label_564aec;
    }
    ctx->pc = 0x564AE4u;
    SET_GPR_U32(ctx, 31, 0x564AECu);
    ctx->pc = 0x564AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564AE4u;
    // 0x564ae8: 0x2412005b  addiu       $s2, $zero, 0x5B (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564AE4u, 0x564AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564AECu;
label_564aec:
    // 0x564aec: 0x10000037  b           . + 4 + (0x37 << 2)
label_564af0:
    if (ctx->pc == 0x564AF0u) {
        ctx->pc = 0x564AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564AECu;
        // 0x564af0: 0x8f85907c  lw          $a1, -0x6F84($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938748)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564AF4u;
        goto label_564af4;
    }
    ctx->pc = 0x564AECu;
    {
        const bool branch_taken_0x564aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564AECu;
        // 0x564af0: 0x8f85907c  lw          $a1, -0x6F84($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938748)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564aec) {
            ctx->pc = 0x564BCCu;
            goto label_564bcc;
        }
    }
    ctx->pc = 0x564AF4u;
label_564af4:
    // 0x564af4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x564af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_564af8:
    // 0x564af8: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x564af8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_564afc:
    // 0x564afc: 0xc1eb99e  jal         func_7AE678
label_564b00:
    if (ctx->pc == 0x564B00u) {
        ctx->pc = 0x564B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564AFCu;
        // 0x564b00: 0x8f849064  lw          $a0, -0x6F9C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938724)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564B04u;
        goto label_564b04;
    }
    ctx->pc = 0x564AFCu;
    SET_GPR_U32(ctx, 31, 0x564B04u);
    ctx->pc = 0x564B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564AFCu;
    // 0x564b00: 0x8f849064  lw          $a0, -0x6F9C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938724)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564AFCu, 0x564B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564B04u;
label_564b04:
    // 0x564b04: 0x10000031  b           . + 4 + (0x31 << 2)
label_564b08:
    if (ctx->pc == 0x564B08u) {
        ctx->pc = 0x564B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B04u;
        // 0x564b08: 0x8f859064  lw          $a1, -0x6F9C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938724)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564B0Cu;
        goto label_564b0c;
    }
    ctx->pc = 0x564B04u;
    {
        const bool branch_taken_0x564b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B04u;
        // 0x564b08: 0x8f859064  lw          $a1, -0x6F9C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938724)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564b04) {
            ctx->pc = 0x564BCCu;
            goto label_564bcc;
        }
    }
    ctx->pc = 0x564B0Cu;
label_564b0c:
    // 0x564b0c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x564b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_564b10:
    // 0x564b10: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x564b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959200)));
label_564b14:
    // 0x564b14: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_564b18:
    if (ctx->pc == 0x564B18u) {
        ctx->pc = 0x564B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B14u;
        // 0x564b18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564B1Cu;
        goto label_564b1c;
    }
    ctx->pc = 0x564B14u;
    {
        const bool branch_taken_0x564b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x564B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B14u;
        // 0x564b18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564b14) {
            ctx->pc = 0x564B2Cu;
            goto label_564b2c;
        }
    }
    ctx->pc = 0x564B1Cu;
label_564b1c:
    // 0x564b1c: 0xc1037c6  jal         func_40DF18
label_564b20:
    if (ctx->pc == 0x564B20u) {
        ctx->pc = 0x564B24u;
        goto label_564b24;
    }
    ctx->pc = 0x564B1Cu;
    SET_GPR_U32(ctx, 31, 0x564B24u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x564B1Cu, 0x564B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564B24u;
label_564b24:
    // 0x564b24: 0x10000002  b           . + 4 + (0x2 << 2)
label_564b28:
    if (ctx->pc == 0x564B28u) {
        ctx->pc = 0x564B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B24u;
        // 0x564b28: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x564B2Cu;
        goto label_564b2c;
    }
    ctx->pc = 0x564B24u;
    {
        const bool branch_taken_0x564b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B24u;
        // 0x564b28: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x564b24) {
            ctx->pc = 0x564B30u;
            goto label_564b30;
        }
    }
    ctx->pc = 0x564B2Cu;
label_564b2c:
    // 0x564b2c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x564b2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_564b30:
    // 0x564b30: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
label_564b34:
    if (ctx->pc == 0x564B34u) {
        ctx->pc = 0x564B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B30u;
        // 0x564b34: 0x8f849080  lw          $a0, -0x6F80($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938752)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564B38u;
        goto label_564b38;
    }
    ctx->pc = 0x564B30u;
    {
        const bool branch_taken_0x564b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x564B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B30u;
        // 0x564b34: 0x8f849080  lw          $a0, -0x6F80($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938752)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564b30) {
            ctx->pc = 0x564C00u;
            goto label_564c00;
        }
    }
    ctx->pc = 0x564B38u;
label_564b38:
    // 0x564b38: 0xc1eb99e  jal         func_7AE678
label_564b3c:
    if (ctx->pc == 0x564B3Cu) {
        ctx->pc = 0x564B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B38u;
        // 0x564b3c: 0x24120061  addiu       $s2, $zero, 0x61 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564B40u;
        goto label_564b40;
    }
    ctx->pc = 0x564B38u;
    SET_GPR_U32(ctx, 31, 0x564B40u);
    ctx->pc = 0x564B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564B38u;
    // 0x564b3c: 0x24120061  addiu       $s2, $zero, 0x61 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564B38u, 0x564B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564B40u;
label_564b40:
    // 0x564b40: 0x10000022  b           . + 4 + (0x22 << 2)
label_564b44:
    if (ctx->pc == 0x564B44u) {
        ctx->pc = 0x564B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B40u;
        // 0x564b44: 0x8f859080  lw          $a1, -0x6F80($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938752)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564B48u;
        goto label_564b48;
    }
    ctx->pc = 0x564B40u;
    {
        const bool branch_taken_0x564b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B40u;
        // 0x564b44: 0x8f859080  lw          $a1, -0x6F80($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938752)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564b40) {
            ctx->pc = 0x564BCCu;
            goto label_564bcc;
        }
    }
    ctx->pc = 0x564B48u;
label_564b48:
    // 0x564b48: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
label_564b4c:
    if (ctx->pc == 0x564B4Cu) {
        ctx->pc = 0x564B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B48u;
        // 0x564b4c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564B50u;
        goto label_564b50;
    }
    ctx->pc = 0x564B48u;
    {
        const bool branch_taken_0x564b48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x564B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B48u;
        // 0x564b4c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564b48) {
            ctx->pc = 0x564C00u;
            goto label_564c00;
        }
    }
    ctx->pc = 0x564B50u;
label_564b50:
    // 0x564b50: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x564b50u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_564b54:
    // 0x564b54: 0x24426130  addiu       $v0, $v0, 0x6130
    ctx->pc = 0x564b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24880));
label_564b58:
    // 0x564b58: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x564b58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_564b5c:
    // 0x564b5c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x564b5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_564b60:
    // 0x564b60: 0x800008  jr          $a0
label_564b64:
    if (ctx->pc == 0x564B64u) {
        ctx->pc = 0x564B68u;
        goto label_564b68;
    }
    ctx->pc = 0x564B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x564B60u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x564B68u;
label_564b68:
    // 0x564b68: 0x8f849084  lw          $a0, -0x6F7C($gp)
    ctx->pc = 0x564b68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938756)));
label_564b6c:
    // 0x564b6c: 0xc1eb99e  jal         func_7AE678
label_564b70:
    if (ctx->pc == 0x564B70u) {
        ctx->pc = 0x564B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B6Cu;
        // 0x564b70: 0x24120059  addiu       $s2, $zero, 0x59 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564B74u;
        goto label_564b74;
    }
    ctx->pc = 0x564B6Cu;
    SET_GPR_U32(ctx, 31, 0x564B74u);
    ctx->pc = 0x564B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564B6Cu;
    // 0x564b70: 0x24120059  addiu       $s2, $zero, 0x59 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564B6Cu, 0x564B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564B74u;
label_564b74:
    // 0x564b74: 0x10000015  b           . + 4 + (0x15 << 2)
label_564b78:
    if (ctx->pc == 0x564B78u) {
        ctx->pc = 0x564B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B74u;
        // 0x564b78: 0x8f859084  lw          $a1, -0x6F7C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938756)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564B7Cu;
        goto label_564b7c;
    }
    ctx->pc = 0x564B74u;
    {
        const bool branch_taken_0x564b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B74u;
        // 0x564b78: 0x8f859084  lw          $a1, -0x6F7C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938756)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564b74) {
            ctx->pc = 0x564BCCu;
            goto label_564bcc;
        }
    }
    ctx->pc = 0x564B7Cu;
label_564b7c:
    // 0x564b7c: 0x8f849088  lw          $a0, -0x6F78($gp)
    ctx->pc = 0x564b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938760)));
label_564b80:
    // 0x564b80: 0xc1eb99e  jal         func_7AE678
label_564b84:
    if (ctx->pc == 0x564B84u) {
        ctx->pc = 0x564B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B80u;
        // 0x564b84: 0x2412005a  addiu       $s2, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564B88u;
        goto label_564b88;
    }
    ctx->pc = 0x564B80u;
    SET_GPR_U32(ctx, 31, 0x564B88u);
    ctx->pc = 0x564B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564B80u;
    // 0x564b84: 0x2412005a  addiu       $s2, $zero, 0x5A (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564B80u, 0x564B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564B88u;
label_564b88:
    // 0x564b88: 0x10000010  b           . + 4 + (0x10 << 2)
label_564b8c:
    if (ctx->pc == 0x564B8Cu) {
        ctx->pc = 0x564B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B88u;
        // 0x564b8c: 0x8f859088  lw          $a1, -0x6F78($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938760)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564B90u;
        goto label_564b90;
    }
    ctx->pc = 0x564B88u;
    {
        const bool branch_taken_0x564b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B88u;
        // 0x564b8c: 0x8f859088  lw          $a1, -0x6F78($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938760)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564b88) {
            ctx->pc = 0x564BCCu;
            goto label_564bcc;
        }
    }
    ctx->pc = 0x564B90u;
label_564b90:
    // 0x564b90: 0x8f84908c  lw          $a0, -0x6F74($gp)
    ctx->pc = 0x564b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938764)));
label_564b94:
    // 0x564b94: 0xc1eb99e  jal         func_7AE678
label_564b98:
    if (ctx->pc == 0x564B98u) {
        ctx->pc = 0x564B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B94u;
        // 0x564b98: 0x2412005e  addiu       $s2, $zero, 0x5E (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564B9Cu;
        goto label_564b9c;
    }
    ctx->pc = 0x564B94u;
    SET_GPR_U32(ctx, 31, 0x564B9Cu);
    ctx->pc = 0x564B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564B94u;
    // 0x564b98: 0x2412005e  addiu       $s2, $zero, 0x5E (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564B94u, 0x564B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564B9Cu;
label_564b9c:
    // 0x564b9c: 0x1000000b  b           . + 4 + (0xB << 2)
label_564ba0:
    if (ctx->pc == 0x564BA0u) {
        ctx->pc = 0x564BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B9Cu;
        // 0x564ba0: 0x8f85908c  lw          $a1, -0x6F74($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938764)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564BA4u;
        goto label_564ba4;
    }
    ctx->pc = 0x564B9Cu;
    {
        const bool branch_taken_0x564b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564B9Cu;
        // 0x564ba0: 0x8f85908c  lw          $a1, -0x6F74($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938764)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564b9c) {
            ctx->pc = 0x564BCCu;
            goto label_564bcc;
        }
    }
    ctx->pc = 0x564BA4u;
label_564ba4:
    // 0x564ba4: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x564ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_564ba8:
    // 0x564ba8: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x564ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_564bac:
    // 0x564bac: 0xc1eb99e  jal         func_7AE678
label_564bb0:
    if (ctx->pc == 0x564BB0u) {
        ctx->pc = 0x564BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564BACu;
        // 0x564bb0: 0x8f849094  lw          $a0, -0x6F6C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938772)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564BB4u;
        goto label_564bb4;
    }
    ctx->pc = 0x564BACu;
    SET_GPR_U32(ctx, 31, 0x564BB4u);
    ctx->pc = 0x564BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564BACu;
    // 0x564bb0: 0x8f849094  lw          $a0, -0x6F6C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938772)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564BACu, 0x564BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564BB4u;
label_564bb4:
    // 0x564bb4: 0x10000005  b           . + 4 + (0x5 << 2)
label_564bb8:
    if (ctx->pc == 0x564BB8u) {
        ctx->pc = 0x564BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564BB4u;
        // 0x564bb8: 0x8f859094  lw          $a1, -0x6F6C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938772)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564BBCu;
        goto label_564bbc;
    }
    ctx->pc = 0x564BB4u;
    {
        const bool branch_taken_0x564bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x564BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564BB4u;
        // 0x564bb8: 0x8f859094  lw          $a1, -0x6F6C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938772)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564bb4) {
            ctx->pc = 0x564BCCu;
            goto label_564bcc;
        }
    }
    ctx->pc = 0x564BBCu;
label_564bbc:
    // 0x564bbc: 0x8f849090  lw          $a0, -0x6F70($gp)
    ctx->pc = 0x564bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938768)));
label_564bc0:
    // 0x564bc0: 0xc1eb99e  jal         func_7AE678
label_564bc4:
    if (ctx->pc == 0x564BC4u) {
        ctx->pc = 0x564BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564BC0u;
        // 0x564bc4: 0x2412005d  addiu       $s2, $zero, 0x5D (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564BC8u;
        goto label_564bc8;
    }
    ctx->pc = 0x564BC0u;
    SET_GPR_U32(ctx, 31, 0x564BC8u);
    ctx->pc = 0x564BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564BC0u;
    // 0x564bc4: 0x2412005d  addiu       $s2, $zero, 0x5D (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564BC0u, 0x564BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564BC8u;
label_564bc8:
    // 0x564bc8: 0x8f859090  lw          $a1, -0x6F70($gp)
    ctx->pc = 0x564bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938768)));
label_564bcc:
    // 0x564bcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x564bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_564bd0:
    // 0x564bd0: 0xc1eba28  jal         func_7AE8A0
label_564bd4:
    if (ctx->pc == 0x564BD4u) {
        ctx->pc = 0x564BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564BD0u;
        // 0x564bd4: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564BD8u;
        goto label_564bd8;
    }
    ctx->pc = 0x564BD0u;
    SET_GPR_U32(ctx, 31, 0x564BD8u);
    ctx->pc = 0x564BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564BD0u;
    // 0x564bd4: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x564BD0u, 0x564BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564BD8u;
label_564bd8:
    // 0x564bd8: 0x10000009  b           . + 4 + (0x9 << 2)
label_564bdc:
    if (ctx->pc == 0x564BDCu) {
        ctx->pc = 0x564BE0u;
        goto label_564be0;
    }
    ctx->pc = 0x564BD8u;
    {
        const bool branch_taken_0x564bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x564bd8) {
            ctx->pc = 0x564C00u;
            goto label_564c00;
        }
    }
    ctx->pc = 0x564BE0u;
label_564be0:
    // 0x564be0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x564be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_564be4:
    // 0x564be4: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x564be4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_564be8:
    // 0x564be8: 0xc1eb99e  jal         func_7AE678
label_564bec:
    if (ctx->pc == 0x564BECu) {
        ctx->pc = 0x564BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564BE8u;
        // 0x564bec: 0x8f849098  lw          $a0, -0x6F68($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938776)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564BF0u;
        goto label_564bf0;
    }
    ctx->pc = 0x564BE8u;
    SET_GPR_U32(ctx, 31, 0x564BF0u);
    ctx->pc = 0x564BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564BE8u;
    // 0x564bec: 0x8f849098  lw          $a0, -0x6F68($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938776)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x564BE8u, 0x564BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564BF0u;
label_564bf0:
    // 0x564bf0: 0x8f859098  lw          $a1, -0x6F68($gp)
    ctx->pc = 0x564bf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938776)));
label_564bf4:
    // 0x564bf4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x564bf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_564bf8:
    // 0x564bf8: 0xc1eba28  jal         func_7AE8A0
label_564bfc:
    if (ctx->pc == 0x564BFCu) {
        ctx->pc = 0x564BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564BF8u;
        // 0x564bfc: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564C00u;
        goto label_564c00;
    }
    ctx->pc = 0x564BF8u;
    SET_GPR_U32(ctx, 31, 0x564C00u);
    ctx->pc = 0x564BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564BF8u;
    // 0x564bfc: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x564BF8u, 0x564C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564C00u;
label_564c00:
    // 0x564c00: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
label_564c04:
    if (ctx->pc == 0x564C04u) {
        ctx->pc = 0x564C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564C00u;
        // 0x564c04: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564C08u;
        goto label_564c08;
    }
    ctx->pc = 0x564C00u;
    {
        const bool branch_taken_0x564c00 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x564C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564C00u;
        // 0x564c04: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x564c00) {
            ctx->pc = 0x564C28u;
            goto label_564c28;
        }
    }
    ctx->pc = 0x564C08u;
label_564c08:
    // 0x564c08: 0xc15912c  jal         func_5644B0
label_564c0c:
    if (ctx->pc == 0x564C0Cu) {
        ctx->pc = 0x564C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564C08u;
        // 0x564c0c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564C10u;
        goto label_564c10;
    }
    ctx->pc = 0x564C08u;
    SET_GPR_U32(ctx, 31, 0x564C10u);
    ctx->pc = 0x564C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564C08u;
    // 0x564c0c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5644B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5644B0u, 0x564C08u, 0x564C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564C10u;
label_564c10:
    // 0x564c10: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x564c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_564c14:
    // 0x564c14: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x564c14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_564c18:
    // 0x564c18: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x564c18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_564c1c:
    // 0x564c1c: 0xc159172  jal         func_5645C8
label_564c20:
    if (ctx->pc == 0x564C20u) {
        ctx->pc = 0x564C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564C1Cu;
        // 0x564c20: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564C24u;
        goto label_564c24;
    }
    ctx->pc = 0x564C1Cu;
    SET_GPR_U32(ctx, 31, 0x564C24u);
    ctx->pc = 0x564C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x564C1Cu;
    // 0x564c20: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5645C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5645C8u, 0x564C1Cu, 0x564C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x564C24u;
label_564c24:
    // 0x564c24: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x564c24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_564c28:
    // 0x564c28: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x564c28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_564c2c:
    // 0x564c2c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x564c2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_564c30:
    // 0x564c30: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x564c30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_564c34:
    // 0x564c34: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x564c34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_564c38:
    // 0x564c38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x564c38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_564c3c:
    // 0x564c3c: 0x3e00008  jr          $ra
label_564c40:
    if (ctx->pc == 0x564C40u) {
        ctx->pc = 0x564C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564C3Cu;
        // 0x564c40: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x564C44u;
        goto label_fallthrough_0x564c3c;
    }
    ctx->pc = 0x564C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x564C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x564C3Cu;
        // 0x564c40: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x564C3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x564c3c:
    ctx->pc = 0x564C44u;
}
