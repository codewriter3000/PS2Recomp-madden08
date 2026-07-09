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

// Function: FUN_00711ad0
// Address: 0x711ad0 - 0x711c50
void FUN_00711ad0_0x711ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00711ad0_0x711ad0");
#endif

    switch (ctx->pc) {
        case 0x711b10u: goto label_711b10;
        case 0x711b20u: goto label_711b20;
        case 0x711b60u: goto label_711b60;
        case 0x711b6cu: goto label_711b6c;
        case 0x711b84u: goto label_711b84;
        case 0x711b9cu: goto label_711b9c;
        case 0x711bb0u: goto label_711bb0;
        case 0x711be4u: goto label_711be4;
        case 0x711c20u: goto label_711c20;
        default: break;
    }

    ctx->pc = 0x711ad0u;

    // 0x711ad0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x711ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x711ad4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x711ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x711ad8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x711ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x711adc: 0x3c137fff  lui         $s3, 0x7FFF
    ctx->pc = 0x711adcu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)32767 << 16));
    // 0x711ae0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x711ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x711ae4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x711ae4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711ae8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x711ae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x711aec: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x711aecu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711af0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x711af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x711af4: 0x30d700ff  andi        $s7, $a2, 0xFF
    ctx->pc = 0x711af4u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x711af8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x711af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x711afc: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x711afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x711b00: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x711b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x711b04: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x711b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x711b08: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x711B08u;
    SET_GPR_U32(ctx, 31, 0x711B10u);
    ctx->pc = 0x711B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711B08u;
    // 0x711b0c: 0x3673ffff  ori         $s3, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x711B08u, 0x711B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711B10u;
label_711b10:
    // 0x711b10: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x711B10u;
    {
        const bool branch_taken_0x711b10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x711B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711B10u;
        // 0x711b14: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711b10) {
            ctx->pc = 0x711B34u;
            goto label_711b34;
        }
    }
    ctx->pc = 0x711B18u;
    // 0x711b18: 0xc1c0a22  jal         func_702888
    ctx->pc = 0x711B18u;
    SET_GPR_U32(ctx, 31, 0x711B20u);
    ctx->pc = 0x702888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702888u, 0x711B18u, 0x711B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711B20u;
label_711b20:
    // 0x711b20: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x711B20u;
    {
        const bool branch_taken_0x711b20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x711b20) {
            ctx->pc = 0x711B24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x711B20u;
            // 0x711b24: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x711B34u;
            goto label_711b34;
        }
    }
    ctx->pc = 0x711B28u;
    // 0x711b28: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x711b28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x711b2c: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x711B2Cu;
    {
        const bool branch_taken_0x711b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x711B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711B2Cu;
        // 0x711b30: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x711b2c) {
            ctx->pc = 0x711C24u;
            goto label_711c24;
        }
    }
    ctx->pc = 0x711B34u;
label_711b34:
    // 0x711b34: 0x24548748  addiu       $s4, $v0, -0x78B8
    ctx->pc = 0x711b34u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936392));
    // 0x711b38: 0x92830024  lbu         $v1, 0x24($s4)
    ctx->pc = 0x711b38u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 36)));
    // 0x711b3c: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x711B3Cu;
    {
        const bool branch_taken_0x711b3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x711b3c) {
            ctx->pc = 0x711B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x711B3Cu;
            // 0x711b40: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x711B50u;
            goto label_711b50;
        }
    }
    ctx->pc = 0x711B44u;
    // 0x711b44: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x711b44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x711b48: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x711B48u;
    {
        const bool branch_taken_0x711b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x711B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711B48u;
        // 0x711b4c: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x711b48) {
            ctx->pc = 0x711C24u;
            goto label_711c24;
        }
    }
    ctx->pc = 0x711B50u;
label_711b50:
    // 0x711b50: 0x8e830010  lw          $v1, 0x10($s4)
    ctx->pc = 0x711b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x711b54: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x711b54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x711b58: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x711B58u;
    SET_GPR_U32(ctx, 31, 0x711B60u);
    ctx->pc = 0x711B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711B58u;
    // 0x711b5c: 0x628821  addu        $s1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x711B58u, 0x711B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711B60u;
label_711b60:
    // 0x711b60: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x711b60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x711b64: 0xc1f70cc  jal         func_7DC330
    ctx->pc = 0x711B64u;
    SET_GPR_U32(ctx, 31, 0x711B6Cu);
    ctx->pc = 0x711B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711B64u;
    // 0x711b68: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC330u, 0x711B64u, 0x711B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711B6Cu;
label_711b6c:
    // 0x711b6c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x711B6Cu;
    {
        const bool branch_taken_0x711b6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x711B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711B6Cu;
        // 0x711b70: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711b6c) {
            ctx->pc = 0x711B94u;
            goto label_711b94;
        }
    }
    ctx->pc = 0x711B74u;
    // 0x711b74: 0x8e300010  lw          $s0, 0x10($s1)
    ctx->pc = 0x711b74u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x711b78: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x711b78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x711b7c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x711B7Cu;
    SET_GPR_U32(ctx, 31, 0x711B84u);
    ctx->pc = 0x711B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711B7Cu;
    // 0x711b80: 0x2b08023  subu        $s0, $s5, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x711B7Cu, 0x711B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711B84u;
label_711b84:
    // 0x711b84: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x711b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x711b88: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x711b88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x711b8c: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x711B8Cu;
    {
        const bool branch_taken_0x711b8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x711B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711B8Cu;
        // 0x711b90: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711b8c) {
            ctx->pc = 0x711C24u;
            goto label_711c24;
        }
    }
    ctx->pc = 0x711B94u;
label_711b94:
    // 0x711b94: 0xc1f707c  jal         func_7DC1F0
    ctx->pc = 0x711B94u;
    SET_GPR_U32(ctx, 31, 0x711B9Cu);
    ctx->pc = 0x711B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711B94u;
    // 0x711b98: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC1F0u, 0x711B94u, 0x711B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711B9Cu;
label_711b9c:
    // 0x711b9c: 0xa3b70000  sb          $s7, 0x0($sp)
    ctx->pc = 0x711b9cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 23));
    // 0x711ba0: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x711ba0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711ba4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x711ba4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711ba8: 0xc1c574e  jal         func_715D38
    ctx->pc = 0x711BA8u;
    SET_GPR_U32(ctx, 31, 0x711BB0u);
    ctx->pc = 0x711BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711BA8u;
    // 0x711bac: 0x9224000d  lbu         $a0, 0xD($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715D38u, 0x711BA8u, 0x711BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711BB0u;
label_711bb0:
    // 0x711bb0: 0x83a20000  lb          $v0, 0x0($sp)
    ctx->pc = 0x711bb0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x711bb4: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x711BB4u;
    {
        const bool branch_taken_0x711bb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x711BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711BB4u;
        // 0x711bb8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711bb4) {
            ctx->pc = 0x711C24u;
            goto label_711c24;
        }
    }
    ctx->pc = 0x711BBCu;
    // 0x711bbc: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x711bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x711bc0: 0x8e830028  lw          $v1, 0x28($s4)
    ctx->pc = 0x711bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
    // 0x711bc4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x711bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x711bc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x711bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x711bcc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x711bccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x711bd0: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x711BD0u;
    {
        const bool branch_taken_0x711bd0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x711BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711BD0u;
        // 0x711bd4: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711bd0) {
            ctx->pc = 0x711C24u;
            goto label_711c24;
        }
    }
    ctx->pc = 0x711BD8u;
    // 0x711bd8: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x711bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x711bdc: 0xc1f704e  jal         func_7DC138
    ctx->pc = 0x711BDCu;
    SET_GPR_U32(ctx, 31, 0x711BE4u);
    ctx->pc = 0x711BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711BDCu;
    // 0x711be0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC138u, 0x711BDCu, 0x711BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711BE4u;
label_711be4:
    // 0x711be4: 0x2645ffe5  addiu       $a1, $s2, -0x1B
    ctx->pc = 0x711be4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967269));
    // 0x711be8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x711be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x711bec: 0x65182b  sltu        $v1, $v1, $a1
    ctx->pc = 0x711becu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x711bf0: 0x2644fff8  addiu       $a0, $s2, -0x8
    ctx->pc = 0x711bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
    // 0x711bf4: 0x83900a  movz        $s2, $a0, $v1
    ctx->pc = 0x711bf4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 4));
    // 0x711bf8: 0xae350010  sw          $s5, 0x10($s1)
    ctx->pc = 0x711bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 21));
    // 0x711bfc: 0x2643ffdd  addiu       $v1, $s2, -0x23
    ctx->pc = 0x711bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967261));
    // 0x711c00: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x711c00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711c04: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x711c04u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x711c08: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x711C08u;
    {
        const bool branch_taken_0x711c08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x711C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711C08u;
        // 0x711c0c: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711c08) {
            ctx->pc = 0x711C20u;
            goto label_711c20;
        }
    }
    ctx->pc = 0x711C10u;
    // 0x711c10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x711c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711c14: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x711c14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711c18: 0xc1c5d1e  jal         func_717478
    ctx->pc = 0x711C18u;
    SET_GPR_U32(ctx, 31, 0x711C20u);
    ctx->pc = 0x711C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711C18u;
    // 0x711c1c: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717478u, 0x711C18u, 0x711C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711C20u;
label_711c20:
    // 0x711c20: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x711c20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_711c24:
    // 0x711c24: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x711c24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x711c28: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x711c28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x711c2c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x711c2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x711c30: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x711c30u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x711c34: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x711c34u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x711c38: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x711c38u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x711c3c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x711c3cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x711c40: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x711c40u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x711c44: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x711c44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x711c48: 0x3e00008  jr          $ra
    ctx->pc = 0x711C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x711C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711C48u;
        // 0x711c4c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x711C48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x711C50u;
}
