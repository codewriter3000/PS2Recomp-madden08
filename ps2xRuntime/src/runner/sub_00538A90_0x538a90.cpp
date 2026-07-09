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

// Function: sub_00538A90
// Address: 0x538a90 - 0x538bd0
void sub_00538A90_0x538a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00538A90_0x538a90");
#endif

    switch (ctx->pc) {
        case 0x538a90u: goto label_538a90;
        case 0x538a94u: goto label_538a94;
        case 0x538a98u: goto label_538a98;
        case 0x538a9cu: goto label_538a9c;
        case 0x538aa0u: goto label_538aa0;
        case 0x538aa4u: goto label_538aa4;
        case 0x538aa8u: goto label_538aa8;
        case 0x538aacu: goto label_538aac;
        case 0x538ab0u: goto label_538ab0;
        case 0x538ab4u: goto label_538ab4;
        case 0x538ab8u: goto label_538ab8;
        case 0x538abcu: goto label_538abc;
        case 0x538ac0u: goto label_538ac0;
        case 0x538ac4u: goto label_538ac4;
        case 0x538ac8u: goto label_538ac8;
        case 0x538accu: goto label_538acc;
        case 0x538ad0u: goto label_538ad0;
        case 0x538ad4u: goto label_538ad4;
        case 0x538ad8u: goto label_538ad8;
        case 0x538adcu: goto label_538adc;
        case 0x538ae0u: goto label_538ae0;
        case 0x538ae4u: goto label_538ae4;
        case 0x538ae8u: goto label_538ae8;
        case 0x538aecu: goto label_538aec;
        case 0x538af0u: goto label_538af0;
        case 0x538af4u: goto label_538af4;
        case 0x538af8u: goto label_538af8;
        case 0x538afcu: goto label_538afc;
        case 0x538b00u: goto label_538b00;
        case 0x538b04u: goto label_538b04;
        case 0x538b08u: goto label_538b08;
        case 0x538b0cu: goto label_538b0c;
        case 0x538b10u: goto label_538b10;
        case 0x538b14u: goto label_538b14;
        case 0x538b18u: goto label_538b18;
        case 0x538b1cu: goto label_538b1c;
        case 0x538b20u: goto label_538b20;
        case 0x538b24u: goto label_538b24;
        case 0x538b28u: goto label_538b28;
        case 0x538b2cu: goto label_538b2c;
        case 0x538b30u: goto label_538b30;
        case 0x538b34u: goto label_538b34;
        case 0x538b38u: goto label_538b38;
        case 0x538b3cu: goto label_538b3c;
        case 0x538b40u: goto label_538b40;
        case 0x538b44u: goto label_538b44;
        case 0x538b48u: goto label_538b48;
        case 0x538b4cu: goto label_538b4c;
        case 0x538b50u: goto label_538b50;
        case 0x538b54u: goto label_538b54;
        case 0x538b58u: goto label_538b58;
        case 0x538b5cu: goto label_538b5c;
        case 0x538b60u: goto label_538b60;
        case 0x538b64u: goto label_538b64;
        case 0x538b68u: goto label_538b68;
        case 0x538b6cu: goto label_538b6c;
        case 0x538b70u: goto label_538b70;
        case 0x538b74u: goto label_538b74;
        case 0x538b78u: goto label_538b78;
        case 0x538b7cu: goto label_538b7c;
        case 0x538b80u: goto label_538b80;
        case 0x538b84u: goto label_538b84;
        case 0x538b88u: goto label_538b88;
        case 0x538b8cu: goto label_538b8c;
        case 0x538b90u: goto label_538b90;
        case 0x538b94u: goto label_538b94;
        case 0x538b98u: goto label_538b98;
        case 0x538b9cu: goto label_538b9c;
        case 0x538ba0u: goto label_538ba0;
        case 0x538ba4u: goto label_538ba4;
        case 0x538ba8u: goto label_538ba8;
        case 0x538bacu: goto label_538bac;
        case 0x538bb0u: goto label_538bb0;
        case 0x538bb4u: goto label_538bb4;
        case 0x538bb8u: goto label_538bb8;
        case 0x538bbcu: goto label_538bbc;
        case 0x538bc0u: goto label_538bc0;
        case 0x538bc4u: goto label_538bc4;
        case 0x538bc8u: goto label_538bc8;
        case 0x538bccu: goto label_538bcc;
        default: break;
    }

    ctx->pc = 0x538a90u;

label_538a90:
    // 0x538a90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x538a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_538a94:
    // 0x538a94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x538a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_538a98:
    // 0x538a98: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x538a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_538a9c:
    // 0x538a9c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x538a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_538aa0:
    // 0x538aa0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x538aa0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_538aa4:
    // 0x538aa4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x538aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_538aa8:
    // 0x538aa8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x538aa8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_538aac:
    // 0x538aac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x538aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_538ab0:
    // 0x538ab0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x538ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_538ab4:
    // 0x538ab4: 0x8e320000  lw          $s2, 0x0($s1)
    ctx->pc = 0x538ab4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_538ab8:
    // 0x538ab8: 0x1242000e  beq         $s2, $v0, . + 4 + (0xE << 2)
label_538abc:
    if (ctx->pc == 0x538ABCu) {
        ctx->pc = 0x538ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538AB8u;
        // 0x538abc: 0x96230004  lhu         $v1, 0x4($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x538AC0u;
        goto label_538ac0;
    }
    ctx->pc = 0x538AB8u;
    {
        const bool branch_taken_0x538ab8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x538ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538AB8u;
        // 0x538abc: 0x96230004  lhu         $v1, 0x4($s1) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x538ab8) {
            ctx->pc = 0x538AF4u;
            goto label_538af4;
        }
    }
    ctx->pc = 0x538AC0u;
label_538ac0:
    // 0x538ac0: 0x2a420002  slti        $v0, $s2, 0x2
    ctx->pc = 0x538ac0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)2) ? 1 : 0);
label_538ac4:
    // 0x538ac4: 0x54400027  bnel        $v0, $zero, . + 4 + (0x27 << 2)
label_538ac8:
    if (ctx->pc == 0x538AC8u) {
        ctx->pc = 0x538AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538AC4u;
        // 0x538ac8: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x538ACCu;
        goto label_538acc;
    }
    ctx->pc = 0x538AC4u;
    {
        const bool branch_taken_0x538ac4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x538ac4) {
            ctx->pc = 0x538AC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x538AC4u;
            // 0x538ac8: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x538B64u;
            goto label_538b64;
        }
    }
    ctx->pc = 0x538ACCu;
label_538acc:
    // 0x538acc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x538accu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_538ad0:
    // 0x538ad0: 0x56420024  bnel        $s2, $v0, . + 4 + (0x24 << 2)
label_538ad4:
    if (ctx->pc == 0x538AD4u) {
        ctx->pc = 0x538AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538AD0u;
        // 0x538ad4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x538AD8u;
        goto label_538ad8;
    }
    ctx->pc = 0x538AD0u;
    {
        const bool branch_taken_0x538ad0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x538ad0) {
            ctx->pc = 0x538AD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x538AD0u;
            // 0x538ad4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x538B64u;
            goto label_538b64;
        }
    }
    ctx->pc = 0x538AD8u;
label_538ad8:
    // 0x538ad8: 0x96250006  lhu         $a1, 0x6($s1)
    ctx->pc = 0x538ad8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
label_538adc:
    // 0x538adc: 0xc123c64  jal         func_48F190
label_538ae0:
    if (ctx->pc == 0x538AE0u) {
        ctx->pc = 0x538AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538ADCu;
        // 0x538ae0: 0x2664033c  addiu       $a0, $s3, 0x33C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 828));
        ctx->in_delay_slot = false;
        ctx->pc = 0x538AE4u;
        goto label_538ae4;
    }
    ctx->pc = 0x538ADCu;
    SET_GPR_U32(ctx, 31, 0x538AE4u);
    ctx->pc = 0x538AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538ADCu;
    // 0x538ae0: 0x2664033c  addiu       $a0, $s3, 0x33C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 828));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F190u, 0x538ADCu, 0x538AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538AE4u;
label_538ae4:
    // 0x538ae4: 0x5040001e  beql        $v0, $zero, . + 4 + (0x1E << 2)
label_538ae8:
    if (ctx->pc == 0x538AE8u) {
        ctx->pc = 0x538AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538AE4u;
        // 0x538ae8: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x538AECu;
        goto label_538aec;
    }
    ctx->pc = 0x538AE4u;
    {
        const bool branch_taken_0x538ae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x538ae4) {
            ctx->pc = 0x538AE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x538AE4u;
            // 0x538ae8: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x538B60u;
            goto label_538b60;
        }
    }
    ctx->pc = 0x538AECu;
label_538aec:
    // 0x538aec: 0x1000001d  b           . + 4 + (0x1D << 2)
label_538af0:
    if (ctx->pc == 0x538AF0u) {
        ctx->pc = 0x538AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538AECu;
        // 0x538af0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x538AF4u;
        goto label_538af4;
    }
    ctx->pc = 0x538AECu;
    {
        const bool branch_taken_0x538aec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x538AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538AECu;
        // 0x538af0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x538aec) {
            ctx->pc = 0x538B64u;
            goto label_538b64;
        }
    }
    ctx->pc = 0x538AF4u;
label_538af4:
    // 0x538af4: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x538af4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_538af8:
    // 0x538af8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x538af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_538afc:
    // 0x538afc: 0x663018  mult        $a2, $v1, $a2
    ctx->pc = 0x538afcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_538b00:
    // 0x538b00: 0x24c6002c  addiu       $a2, $a2, 0x2C
    ctx->pc = 0x538b00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 44));
label_538b04:
    // 0x538b04: 0x2263021  addu        $a2, $s1, $a2
    ctx->pc = 0x538b04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
label_538b08:
    // 0x538b08: 0x24d00004  addiu       $s0, $a2, 0x4
    ctx->pc = 0x538b08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
label_538b0c:
    // 0x538b0c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x538b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_538b10:
    // 0x538b10: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x538b10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
label_538b14:
    // 0x538b14: 0x40f809  jalr        $v0
label_538b18:
    if (ctx->pc == 0x538B18u) {
        ctx->pc = 0x538B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538B14u;
        // 0x538b18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x538B1Cu;
        goto label_538b1c;
    }
    ctx->pc = 0x538B14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x538B1Cu);
        ctx->pc = 0x538B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538B14u;
        // 0x538b18: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x538B14u, 0x538B1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x538B1Cu;
label_538b1c:
    // 0x538b1c: 0xc1f106c  jal         func_7C41B0
label_538b20:
    if (ctx->pc == 0x538B20u) {
        ctx->pc = 0x538B24u;
        goto label_538b24;
    }
    ctx->pc = 0x538B1Cu;
    SET_GPR_U32(ctx, 31, 0x538B24u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x538B1Cu, 0x538B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538B24u;
label_538b24:
    // 0x538b24: 0xc1f1134  jal         func_7C44D0
label_538b28:
    if (ctx->pc == 0x538B28u) {
        ctx->pc = 0x538B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538B24u;
        // 0x538b28: 0x266402d0  addiu       $a0, $s3, 0x2D0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 720));
        ctx->in_delay_slot = false;
        ctx->pc = 0x538B2Cu;
        goto label_538b2c;
    }
    ctx->pc = 0x538B24u;
    SET_GPR_U32(ctx, 31, 0x538B2Cu);
    ctx->pc = 0x538B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538B24u;
    // 0x538b28: 0x266402d0  addiu       $a0, $s3, 0x2D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x538B24u, 0x538B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538B2Cu;
label_538b2c:
    // 0x538b2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x538b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_538b30:
    // 0x538b30: 0xc1fd03a  jal         func_7F40E8
label_538b34:
    if (ctx->pc == 0x538B34u) {
        ctx->pc = 0x538B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538B30u;
        // 0x538b34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x538B38u;
        goto label_538b38;
    }
    ctx->pc = 0x538B30u;
    SET_GPR_U32(ctx, 31, 0x538B38u);
    ctx->pc = 0x538B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538B30u;
    // 0x538b34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F40E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F40E8u, 0x538B30u, 0x538B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538B38u;
label_538b38:
    // 0x538b38: 0xc1f1084  jal         func_7C4210
label_538b3c:
    if (ctx->pc == 0x538B3Cu) {
        ctx->pc = 0x538B40u;
        goto label_538b40;
    }
    ctx->pc = 0x538B38u;
    SET_GPR_U32(ctx, 31, 0x538B40u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x538B38u, 0x538B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538B40u;
label_538b40:
    // 0x538b40: 0xc14e290  jal         func_538A40
label_538b44:
    if (ctx->pc == 0x538B44u) {
        ctx->pc = 0x538B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538B40u;
        // 0x538b44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x538B48u;
        goto label_538b48;
    }
    ctx->pc = 0x538B40u;
    SET_GPR_U32(ctx, 31, 0x538B48u);
    ctx->pc = 0x538B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538B40u;
    // 0x538b44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538A40u, 0x538B40u, 0x538B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538B48u;
label_538b48:
    // 0x538b48: 0x54520006  bnel        $v0, $s2, . + 4 + (0x6 << 2)
label_538b4c:
    if (ctx->pc == 0x538B4Cu) {
        ctx->pc = 0x538B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538B48u;
        // 0x538b4c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x538B50u;
        goto label_538b50;
    }
    ctx->pc = 0x538B48u;
    {
        const bool branch_taken_0x538b48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x538b48) {
            ctx->pc = 0x538B4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x538B48u;
            // 0x538b4c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x538B64u;
            goto label_538b64;
        }
    }
    ctx->pc = 0x538B50u;
label_538b50:
    // 0x538b50: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x538b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_538b54:
    // 0x538b54: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x538b54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_538b58:
    // 0x538b58: 0xc14e492  jal         func_539248
label_538b5c:
    if (ctx->pc == 0x538B5Cu) {
        ctx->pc = 0x538B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538B58u;
        // 0x538b5c: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x538B60u;
        goto label_538b60;
    }
    ctx->pc = 0x538B58u;
    SET_GPR_U32(ctx, 31, 0x538B60u);
    ctx->pc = 0x538B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538B58u;
    // 0x538b5c: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539248u, 0x538B58u, 0x538B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538B60u;
label_538b60:
    // 0x538b60: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x538b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_538b64:
    // 0x538b64: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x538b64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_538b68:
    // 0x538b68: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x538b68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_538b6c:
    // 0x538b6c: 0x2102a  slt         $v0, $zero, $v0
    ctx->pc = 0x538b6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_538b70:
    // 0x538b70: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x538b70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_538b74:
    // 0x538b74: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x538b74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_538b78:
    // 0x538b78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x538b78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_538b7c:
    // 0x538b7c: 0x3e00008  jr          $ra
label_538b80:
    if (ctx->pc == 0x538B80u) {
        ctx->pc = 0x538B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538B7Cu;
        // 0x538b80: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x538B84u;
        goto label_538b84;
    }
    ctx->pc = 0x538B7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x538B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538B7Cu;
        // 0x538b80: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x538B7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x538B84u;
label_538b84:
    // 0x538b84: 0x0  nop
    ctx->pc = 0x538b84u;
    // NOP
label_538b88:
    // 0x538b88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x538b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_538b8c:
    // 0x538b8c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x538b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_538b90:
    // 0x538b90: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x538b90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_538b94:
    // 0x538b94: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x538b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_538b98:
    // 0x538b98: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x538b98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_538b9c:
    // 0x538b9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x538b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_538ba0:
    // 0x538ba0: 0xc14df20  jal         func_537C80
label_538ba4:
    if (ctx->pc == 0x538BA4u) {
        ctx->pc = 0x538BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538BA0u;
        // 0x538ba4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x538BA8u;
        goto label_538ba8;
    }
    ctx->pc = 0x538BA0u;
    SET_GPR_U32(ctx, 31, 0x538BA8u);
    ctx->pc = 0x538BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538BA0u;
    // 0x538ba4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x538BA0u, 0x538BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538BA8u;
label_538ba8:
    // 0x538ba8: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x538ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_538bac:
    // 0x538bac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x538bacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_538bb0:
    // 0x538bb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x538bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_538bb4:
    // 0x538bb4: 0xc14dff4  jal         func_537FD0
label_538bb8:
    if (ctx->pc == 0x538BB8u) {
        ctx->pc = 0x538BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538BB4u;
        // 0x538bb8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x538BBCu;
        goto label_538bbc;
    }
    ctx->pc = 0x538BB4u;
    SET_GPR_U32(ctx, 31, 0x538BBCu);
    ctx->pc = 0x538BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538BB4u;
    // 0x538bb8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x538BB4u, 0x538BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538BBCu;
label_538bbc:
    // 0x538bbc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x538bbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_538bc0:
    // 0x538bc0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x538bc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_538bc4:
    // 0x538bc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x538bc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_538bc8:
    // 0x538bc8: 0x3e00008  jr          $ra
label_538bcc:
    if (ctx->pc == 0x538BCCu) {
        ctx->pc = 0x538BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538BC8u;
        // 0x538bcc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x538BD0u;
        goto label_fallthrough_0x538bc8;
    }
    ctx->pc = 0x538BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x538BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538BC8u;
        // 0x538bcc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x538BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x538bc8:
    ctx->pc = 0x538BD0u;
}
