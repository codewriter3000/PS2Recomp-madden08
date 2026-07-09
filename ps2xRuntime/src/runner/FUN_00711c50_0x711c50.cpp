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

// Function: FUN_00711c50
// Address: 0x711c50 - 0x711dc8
void FUN_00711c50_0x711c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00711c50_0x711c50");
#endif

    switch (ctx->pc) {
        case 0x711c90u: goto label_711c90;
        case 0x711ca0u: goto label_711ca0;
        case 0x711ce0u: goto label_711ce0;
        case 0x711cecu: goto label_711cec;
        case 0x711d04u: goto label_711d04;
        case 0x711d1cu: goto label_711d1c;
        case 0x711d48u: goto label_711d48;
        case 0x711d7cu: goto label_711d7c;
        case 0x711d98u: goto label_711d98;
        default: break;
    }

    ctx->pc = 0x711c50u;

    // 0x711c50: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x711c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x711c54: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x711c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x711c58: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x711c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x711c5c: 0x3c127fff  lui         $s2, 0x7FFF
    ctx->pc = 0x711c5cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)32767 << 16));
    // 0x711c60: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x711c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x711c64: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x711c64u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711c68: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x711c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x711c6c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x711c6cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711c70: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x711c70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x711c74: 0x30d700ff  andi        $s7, $a2, 0xFF
    ctx->pc = 0x711c74u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x711c78: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x711c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x711c7c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x711c7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x711c80: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x711c80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x711c84: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x711c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x711c88: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x711C88u;
    SET_GPR_U32(ctx, 31, 0x711C90u);
    ctx->pc = 0x711C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711C88u;
    // 0x711c8c: 0x3652ffff  ori         $s2, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x711C88u, 0x711C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711C90u;
label_711c90:
    // 0x711c90: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x711C90u;
    {
        const bool branch_taken_0x711c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x711C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711C90u;
        // 0x711c94: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711c90) {
            ctx->pc = 0x711CB4u;
            goto label_711cb4;
        }
    }
    ctx->pc = 0x711C98u;
    // 0x711c98: 0xc1c0a22  jal         func_702888
    ctx->pc = 0x711C98u;
    SET_GPR_U32(ctx, 31, 0x711CA0u);
    ctx->pc = 0x702888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702888u, 0x711C98u, 0x711CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711CA0u;
label_711ca0:
    // 0x711ca0: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x711CA0u;
    {
        const bool branch_taken_0x711ca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x711ca0) {
            ctx->pc = 0x711CA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x711CA0u;
            // 0x711ca4: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x711CB4u;
            goto label_711cb4;
        }
    }
    ctx->pc = 0x711CA8u;
    // 0x711ca8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x711ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x711cac: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x711CACu;
    {
        const bool branch_taken_0x711cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x711CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711CACu;
        // 0x711cb0: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x711cac) {
            ctx->pc = 0x711D9Cu;
            goto label_711d9c;
        }
    }
    ctx->pc = 0x711CB4u;
label_711cb4:
    // 0x711cb4: 0x24538748  addiu       $s3, $v0, -0x78B8
    ctx->pc = 0x711cb4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936392));
    // 0x711cb8: 0x92630024  lbu         $v1, 0x24($s3)
    ctx->pc = 0x711cb8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 36)));
    // 0x711cbc: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x711CBCu;
    {
        const bool branch_taken_0x711cbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x711cbc) {
            ctx->pc = 0x711CC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x711CBCu;
            // 0x711cc0: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x711CD0u;
            goto label_711cd0;
        }
    }
    ctx->pc = 0x711CC4u;
    // 0x711cc4: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x711cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x711cc8: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x711CC8u;
    {
        const bool branch_taken_0x711cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x711CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711CC8u;
        // 0x711ccc: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x711cc8) {
            ctx->pc = 0x711D9Cu;
            goto label_711d9c;
        }
    }
    ctx->pc = 0x711CD0u;
label_711cd0:
    // 0x711cd0: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x711cd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x711cd4: 0x2a21018  mult        $v0, $s5, $v0
    ctx->pc = 0x711cd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x711cd8: 0xc1f8016  jal         func_7E0058
    ctx->pc = 0x711CD8u;
    SET_GPR_U32(ctx, 31, 0x711CE0u);
    ctx->pc = 0x711CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711CD8u;
    // 0x711cdc: 0x628821  addu        $s1, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0058u, 0x711CD8u, 0x711CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711CE0u;
label_711ce0:
    // 0x711ce0: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x711ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x711ce4: 0xc1f70cc  jal         func_7DC330
    ctx->pc = 0x711CE4u;
    SET_GPR_U32(ctx, 31, 0x711CECu);
    ctx->pc = 0x711CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711CE4u;
    // 0x711ce8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC330u, 0x711CE4u, 0x711CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711CECu;
label_711cec:
    // 0x711cec: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x711CECu;
    {
        const bool branch_taken_0x711cec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x711CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711CECu;
        // 0x711cf0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711cec) {
            ctx->pc = 0x711D14u;
            goto label_711d14;
        }
    }
    ctx->pc = 0x711CF4u;
    // 0x711cf4: 0x8e300010  lw          $s0, 0x10($s1)
    ctx->pc = 0x711cf4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x711cf8: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x711cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x711cfc: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x711CFCu;
    SET_GPR_U32(ctx, 31, 0x711D04u);
    ctx->pc = 0x711D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711CFCu;
    // 0x711d00: 0x2908023  subu        $s0, $s4, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x711CFCu, 0x711D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711D04u;
label_711d04:
    // 0x711d04: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x711d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x711d08: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x711d08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x711d0c: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x711D0Cu;
    {
        const bool branch_taken_0x711d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x711D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711D0Cu;
        // 0x711d10: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711d0c) {
            ctx->pc = 0x711D9Cu;
            goto label_711d9c;
        }
    }
    ctx->pc = 0x711D14u;
label_711d14:
    // 0x711d14: 0xc1f707c  jal         func_7DC1F0
    ctx->pc = 0x711D14u;
    SET_GPR_U32(ctx, 31, 0x711D1Cu);
    ctx->pc = 0x711D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711D14u;
    // 0x711d18: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC1F0u, 0x711D14u, 0x711D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711D1Cu;
label_711d1c:
    // 0x711d1c: 0x9222000c  lbu         $v0, 0xC($s1)
    ctx->pc = 0x711d1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x711d20: 0x2e21018  mult        $v0, $s7, $v0
    ctx->pc = 0x711d20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x711d24: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x711d24u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x711d28: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x711d28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x711d2c: 0x4610002  bgez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x711D2Cu;
    {
        const bool branch_taken_0x711d2c = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x711D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711D2Cu;
        // 0x711d30: 0xa3a20000  sb          $v0, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711d2c) {
            ctx->pc = 0x711D38u;
            goto label_711d38;
        }
    }
    ctx->pc = 0x711D34u;
    // 0x711d34: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x711d34u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
label_711d38:
    // 0x711d38: 0x9224000d  lbu         $a0, 0xD($s1)
    ctx->pc = 0x711d38u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x711d3c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x711d3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711d40: 0xc1c574e  jal         func_715D38
    ctx->pc = 0x711D40u;
    SET_GPR_U32(ctx, 31, 0x711D48u);
    ctx->pc = 0x711D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711D40u;
    // 0x711d44: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715D38u, 0x711D40u, 0x711D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711D48u;
label_711d48:
    // 0x711d48: 0x83a20000  lb          $v0, 0x0($sp)
    ctx->pc = 0x711d48u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x711d4c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x711D4Cu;
    {
        const bool branch_taken_0x711d4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x711D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711D4Cu;
        // 0x711d50: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711d4c) {
            ctx->pc = 0x711D9Cu;
            goto label_711d9c;
        }
    }
    ctx->pc = 0x711D54u;
    // 0x711d54: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x711d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x711d58: 0x8e630028  lw          $v1, 0x28($s3)
    ctx->pc = 0x711d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
    // 0x711d5c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x711d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x711d60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x711d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x711d64: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x711d64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x711d68: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x711D68u;
    {
        const bool branch_taken_0x711d68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x711D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711D68u;
        // 0x711d6c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x711d68) {
            ctx->pc = 0x711D9Cu;
            goto label_711d9c;
        }
    }
    ctx->pc = 0x711D70u;
    // 0x711d70: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x711d70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x711d74: 0xc1f704e  jal         func_7DC138
    ctx->pc = 0x711D74u;
    SET_GPR_U32(ctx, 31, 0x711D7Cu);
    ctx->pc = 0x711D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711D74u;
    // 0x711d78: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC138u, 0x711D74u, 0x711D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711D7Cu;
label_711d7c:
    // 0x711d7c: 0xae340010  sw          $s4, 0x10($s1)
    ctx->pc = 0x711d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 20));
    // 0x711d80: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x711d80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711d84: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x711d84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711d88: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x711d88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711d8c: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x711d8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x711d90: 0xc1c5d1e  jal         func_717478
    ctx->pc = 0x711D90u;
    SET_GPR_U32(ctx, 31, 0x711D98u);
    ctx->pc = 0x711D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x711D90u;
    // 0x711d94: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717478u, 0x711D90u, 0x711D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x711D98u;
label_711d98:
    // 0x711d98: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x711d98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_711d9c:
    // 0x711d9c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x711d9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x711da0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x711da0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x711da4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x711da4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x711da8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x711da8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x711dac: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x711dacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x711db0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x711db0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x711db4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x711db4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x711db8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x711db8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x711dbc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x711dbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x711dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x711DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x711DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x711DC0u;
        // 0x711dc4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x711DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x711DC8u;
}
