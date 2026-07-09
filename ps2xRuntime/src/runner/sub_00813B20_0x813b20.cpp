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

// Function: sub_00813B20
// Address: 0x813b20 - 0x813cd8
void sub_00813B20_0x813b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00813B20_0x813b20");
#endif

    switch (ctx->pc) {
        case 0x813b58u: goto label_813b58;
        case 0x813b78u: goto label_813b78;
        case 0x813b90u: goto label_813b90;
        case 0x813bb8u: goto label_813bb8;
        case 0x813bccu: goto label_813bcc;
        case 0x813bfcu: goto label_813bfc;
        case 0x813c08u: goto label_813c08;
        case 0x813c38u: goto label_813c38;
        case 0x813c50u: goto label_813c50;
        case 0x813c5cu: goto label_813c5c;
        case 0x813c6cu: goto label_813c6c;
        default: break;
    }

    ctx->pc = 0x813b20u;

    // 0x813b20: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x813b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x813b24: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x813b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x813b28: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x813b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x813b2c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x813b2cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813b30: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x813b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x813b34: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x813b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x813b38: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x813b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x813b3c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x813b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x813b40: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x813b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x813b44: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x813b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x813b48: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x813b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x813b4c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x813b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x813b50: 0xc1f88cc  jal         func_7E2330
    ctx->pc = 0x813B50u;
    SET_GPR_U32(ctx, 31, 0x813B58u);
    ctx->pc = 0x813B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813B50u;
    // 0x813b54: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2330u, 0x813B50u, 0x813B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813B58u;
label_813b58:
    // 0x813b58: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x813b58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x813b5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x813b5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813b60: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x813b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x813b64: 0x1060004d  beqz        $v1, . + 4 + (0x4D << 2)
    ctx->pc = 0x813B64u;
    {
        const bool branch_taken_0x813b64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x813B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813B64u;
        // 0x813b68: 0x8f951c40  lw          $s5, 0x1C40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813b64) {
            ctx->pc = 0x813C9Cu;
            goto label_813c9c;
        }
    }
    ctx->pc = 0x813B6Cu;
    // 0x813b6c: 0x5040004d  beql        $v0, $zero, . + 4 + (0x4D << 2)
    ctx->pc = 0x813B6Cu;
    {
        const bool branch_taken_0x813b6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x813b6c) {
            ctx->pc = 0x813B70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x813B6Cu;
            // 0x813b70: 0xaf951c40  sw          $s5, 0x1C40($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x813CA4u;
            goto label_813ca4;
        }
    }
    ctx->pc = 0x813B74u;
    // 0x813b74: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x813b74u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_813b78:
    // 0x813b78: 0x267e0080  addiu       $fp, $s3, 0x80
    ctx->pc = 0x813b78u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
    // 0x813b7c: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x813B7Cu;
    {
        const bool branch_taken_0x813b7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x813B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813B7Cu;
        // 0x813b80: 0x24b70001  addiu       $s7, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813b7c) {
            ctx->pc = 0x813C7Cu;
            goto label_813c7c;
        }
    }
    ctx->pc = 0x813B84u;
    // 0x813b84: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x813b84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x813b88: 0xc1f88d2  jal         func_7E2348
    ctx->pc = 0x813B88u;
    SET_GPR_U32(ctx, 31, 0x813B90u);
    ctx->pc = 0x813B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813B88u;
    // 0x813b8c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2348u, 0x813B88u, 0x813B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813B90u;
label_813b90:
    // 0x813b90: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x813b90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813b94: 0x96420002  lhu         $v0, 0x2($s2)
    ctx->pc = 0x813b94u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x813b98: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x813B98u;
    {
        const bool branch_taken_0x813b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x813B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813B98u;
        // 0x813b9c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813b98) {
            ctx->pc = 0x813C20u;
            goto label_813c20;
        }
    }
    ctx->pc = 0x813BA0u;
    // 0x813ba0: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x813ba0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x813ba4: 0x96430002  lhu         $v1, 0x2($s2)
    ctx->pc = 0x813ba4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x813ba8: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x813BA8u;
    {
        const bool branch_taken_0x813ba8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x813BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813BA8u;
        // 0x813bac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813ba8) {
            ctx->pc = 0x813C20u;
            goto label_813c20;
        }
    }
    ctx->pc = 0x813BB0u;
    // 0x813bb0: 0x26740070  addiu       $s4, $s3, 0x70
    ctx->pc = 0x813bb0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 112));
    // 0x813bb4: 0x0  nop
    ctx->pc = 0x813bb4u;
    // NOP
label_813bb8:
    // 0x813bb8: 0x96450004  lhu         $a1, 0x4($s2)
    ctx->pc = 0x813bb8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x813bbc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x813bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813bc0: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x813bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x813bc4: 0xc1f88f4  jal         func_7E23D0
    ctx->pc = 0x813BC4u;
    SET_GPR_U32(ctx, 31, 0x813BCCu);
    ctx->pc = 0x813BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813BC4u;
    // 0x813bc8: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E23D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E23D0u, 0x813BC4u, 0x813BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813BCCu;
label_813bcc:
    // 0x813bcc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x813bccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813bd0: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x813bd0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x813bd4: 0x2c420011  sltiu       $v0, $v0, 0x11
    ctx->pc = 0x813bd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x813bd8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x813BD8u;
    {
        const bool branch_taken_0x813bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x813bd8) {
            ctx->pc = 0x813BE8u;
            goto label_813be8;
        }
    }
    ctx->pc = 0x813BE0u;
    // 0x813be0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x813BE0u;
    {
        const bool branch_taken_0x813be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x813BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813BE0u;
        // 0x813be4: 0xae600008  sw          $zero, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813be0) {
            ctx->pc = 0x813C0Cu;
            goto label_813c0c;
        }
    }
    ctx->pc = 0x813BE8u;
label_813be8:
    // 0x813be8: 0x56200002  bnel        $s1, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x813BE8u;
    {
        const bool branch_taken_0x813be8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x813be8) {
            ctx->pc = 0x813BECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x813BE8u;
            // 0x813bec: 0x8e900000  lw          $s0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x813BF4u;
            goto label_813bf4;
        }
    }
    ctx->pc = 0x813BF0u;
    // 0x813bf0: 0x8e700010  lw          $s0, 0x10($s3)
    ctx->pc = 0x813bf0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_813bf4:
    // 0x813bf4: 0xc1fd640  jal         func_7F5900
    ctx->pc = 0x813BF4u;
    SET_GPR_U32(ctx, 31, 0x813BFCu);
    ctx->pc = 0x813BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813BF4u;
    // 0x813bf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5900u, 0x813BF4u, 0x813BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813BFCu;
label_813bfc:
    // 0x813bfc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x813bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813c00: 0xc1fd670  jal         func_7F59C0
    ctx->pc = 0x813C00u;
    SET_GPR_U32(ctx, 31, 0x813C08u);
    ctx->pc = 0x813C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813C00u;
    // 0x813c04: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F59C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F59C0u, 0x813C00u, 0x813C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813C08u;
label_813c08:
    // 0x813c08: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x813c08u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_813c0c:
    // 0x813c0c: 0x96420002  lhu         $v0, 0x2($s2)
    ctx->pc = 0x813c0cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x813c10: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x813c10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x813c14: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x813c14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x813c18: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x813C18u;
    {
        const bool branch_taken_0x813c18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x813C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813C18u;
        // 0x813c1c: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813c18) {
            ctx->pc = 0x813BB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_813bb8;
        }
    }
    ctx->pc = 0x813C20u;
label_813c20:
    // 0x813c20: 0x96430000  lhu         $v1, 0x0($s2)
    ctx->pc = 0x813c20u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x813c24: 0xae63000c  sw          $v1, 0xC($s3)
    ctx->pc = 0x813c24u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 3));
    // 0x813c28: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x813c28u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x813c2c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x813C2Cu;
    {
        const bool branch_taken_0x813c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x813C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813C2Cu;
        // 0x813c30: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813c2c) {
            ctx->pc = 0x813C7Cu;
            goto label_813c7c;
        }
    }
    ctx->pc = 0x813C34u;
    // 0x813c34: 0x26700014  addiu       $s0, $s3, 0x14
    ctx->pc = 0x813c34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
label_813c38:
    // 0x813c38: 0x96450008  lhu         $a1, 0x8($s2)
    ctx->pc = 0x813c38u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x813c3c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x813c3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813c40: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x813c40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x813c44: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x813c44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x813c48: 0xc1f891c  jal         func_7E2470
    ctx->pc = 0x813C48u;
    SET_GPR_U32(ctx, 31, 0x813C50u);
    ctx->pc = 0x813C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813C48u;
    // 0x813c4c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2470u, 0x813C48u, 0x813C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813C50u;
label_813c50:
    // 0x813c50: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x813c50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x813c54: 0xc1fdbe6  jal         func_7F6F98
    ctx->pc = 0x813C54u;
    SET_GPR_U32(ctx, 31, 0x813C5Cu);
    ctx->pc = 0x813C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813C54u;
    // 0x813c58: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6F98u, 0x813C54u, 0x813C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813C5Cu;
label_813c5c:
    // 0x813c5c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x813c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x813c60: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x813c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813c64: 0xc1fd670  jal         func_7F59C0
    ctx->pc = 0x813C64u;
    SET_GPR_U32(ctx, 31, 0x813C6Cu);
    ctx->pc = 0x813C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x813C64u;
    // 0x813c68: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F59C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F59C0u, 0x813C64u, 0x813C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x813C6Cu;
label_813c6c:
    // 0x813c6c: 0x96430000  lhu         $v1, 0x0($s2)
    ctx->pc = 0x813c6cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x813c70: 0x223182b  sltu        $v1, $s1, $v1
    ctx->pc = 0x813c70u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x813c74: 0x1460fff0  bnez        $v1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x813C74u;
    {
        const bool branch_taken_0x813c74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x813C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813C74u;
        // 0x813c78: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813c74) {
            ctx->pc = 0x813C38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_813c38;
        }
    }
    ctx->pc = 0x813C7Cu;
label_813c7c:
    // 0x813c7c: 0x3c0982d  daddu       $s3, $fp, $zero
    ctx->pc = 0x813c7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x813c80: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x813c80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x813c84: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x813C84u;
    {
        const bool branch_taken_0x813c84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x813C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813C84u;
        // 0x813c88: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x813c84) {
            ctx->pc = 0x813C9Cu;
            goto label_813c9c;
        }
    }
    ctx->pc = 0x813C8Cu;
    // 0x813c8c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x813c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x813c90: 0x2e4102b  sltu        $v0, $s7, $a0
    ctx->pc = 0x813c90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x813c94: 0x5440ffb8  bnel        $v0, $zero, . + 4 + (-0x48 << 2)
    ctx->pc = 0x813C94u;
    {
        const bool branch_taken_0x813c94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x813c94) {
            ctx->pc = 0x813C98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x813C94u;
            // 0x813c98: 0x80620000  lb          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x813B78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_813b78;
        }
    }
    ctx->pc = 0x813C9Cu;
label_813c9c:
    // 0x813c9c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x813c9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x813ca0: 0xac35f3b0  sw          $s5, -0xC50($at)
    ctx->pc = 0x813ca0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 21)); ps2TraceGuestWrite(rdram, 0x90F3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F3B0u, _value); } while (0);
label_813ca4:
    // 0x813ca4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x813ca4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x813ca8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x813ca8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x813cac: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x813cacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x813cb0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x813cb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x813cb4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x813cb4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x813cb8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x813cb8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x813cbc: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x813cbcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x813cc0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x813cc0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x813cc4: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x813cc4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x813cc8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x813cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x813ccc: 0x3e00008  jr          $ra
    ctx->pc = 0x813CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x813CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x813CCCu;
        // 0x813cd0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x813CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x813CD4u;
    // 0x813cd4: 0x0  nop
    ctx->pc = 0x813cd4u;
    // NOP
}
