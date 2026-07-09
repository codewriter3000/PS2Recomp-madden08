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

// Function: sub_00740B40
// Address: 0x740b40 - 0x740e90
void sub_00740B40_0x740b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00740B40_0x740b40");
#endif

    switch (ctx->pc) {
        case 0x740b64u: goto label_740b64;
        case 0x740b78u: goto label_740b78;
        case 0x740b9cu: goto label_740b9c;
        case 0x740ba4u: goto label_740ba4;
        case 0x740bb4u: goto label_740bb4;
        case 0x740bc4u: goto label_740bc4;
        case 0x740c54u: goto label_740c54;
        case 0x740c64u: goto label_740c64;
        case 0x740c74u: goto label_740c74;
        case 0x740c7cu: goto label_740c7c;
        case 0x740c90u: goto label_740c90;
        case 0x740ca4u: goto label_740ca4;
        case 0x740cb4u: goto label_740cb4;
        case 0x740cc4u: goto label_740cc4;
        case 0x740cd4u: goto label_740cd4;
        case 0x740ce4u: goto label_740ce4;
        case 0x740d0cu: goto label_740d0c;
        case 0x740d1cu: goto label_740d1c;
        case 0x740d2cu: goto label_740d2c;
        case 0x740d54u: goto label_740d54;
        case 0x740d68u: goto label_740d68;
        case 0x740d70u: goto label_740d70;
        case 0x740d8cu: goto label_740d8c;
        case 0x740ddcu: goto label_740ddc;
        case 0x740decu: goto label_740dec;
        case 0x740df4u: goto label_740df4;
        case 0x740e00u: goto label_740e00;
        case 0x740e10u: goto label_740e10;
        case 0x740e20u: goto label_740e20;
        case 0x740e28u: goto label_740e28;
        case 0x740e30u: goto label_740e30;
        case 0x740e38u: goto label_740e38;
        case 0x740e64u: goto label_740e64;
        case 0x740e6cu: goto label_740e6c;
        default: break;
    }

    ctx->pc = 0x740b40u;

    // 0x740b40: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x740b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x740b44: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x740b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x740b48: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x740b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x740b4c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x740b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x740b50: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x740b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x740b54: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x740b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x740b58: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x740b58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x740b5c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x740B5Cu;
    SET_GPR_U32(ctx, 31, 0x740B64u);
    ctx->pc = 0x740B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740B5Cu;
    // 0x740b60: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x740B5Cu, 0x740B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740B64u;
label_740b64:
    // 0x740b64: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x740b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x740b68: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x740B68u;
    {
        const bool branch_taken_0x740b68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x740b68) {
            ctx->pc = 0x740B6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x740B68u;
            // 0x740b6c: 0x96230020  lhu         $v1, 0x20($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x740B88u;
            goto label_740b88;
        }
    }
    ctx->pc = 0x740B70u;
    // 0x740b70: 0xc187750  jal         func_61DD40
    ctx->pc = 0x740B70u;
    SET_GPR_U32(ctx, 31, 0x740B78u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x740B70u, 0x740B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740B78u;
label_740b78:
    // 0x740b78: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x740b78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x740b7c: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x740B7Cu;
    {
        const bool branch_taken_0x740b7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x740b7c) {
            ctx->pc = 0x740BACu;
            goto label_740bac;
        }
    }
    ctx->pc = 0x740B84u;
    // 0x740b84: 0x96230020  lhu         $v1, 0x20($s1)
    ctx->pc = 0x740b84u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
label_740b88:
    // 0x740b88: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x740b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x740b8c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x740B8Cu;
    {
        const bool branch_taken_0x740b8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x740b8c) {
            ctx->pc = 0x740BACu;
            goto label_740bac;
        }
    }
    ctx->pc = 0x740B94u;
    // 0x740b94: 0xc1d0242  jal         func_740908
    ctx->pc = 0x740B94u;
    SET_GPR_U32(ctx, 31, 0x740B9Cu);
    ctx->pc = 0x740B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740B94u;
    // 0x740b98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x740908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x740908u, 0x740B94u, 0x740B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740B9Cu;
label_740b9c:
    // 0x740b9c: 0xc1d01ae  jal         func_7406B8
    ctx->pc = 0x740B9Cu;
    SET_GPR_U32(ctx, 31, 0x740BA4u);
    ctx->pc = 0x740BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740B9Cu;
    // 0x740ba0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7406B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7406B8u, 0x740B9Cu, 0x740BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740BA4u;
label_740ba4:
    // 0x740ba4: 0x100000b2  b           . + 4 + (0xB2 << 2)
    ctx->pc = 0x740BA4u;
    {
        const bool branch_taken_0x740ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x740BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740BA4u;
        // 0x740ba8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740ba4) {
            ctx->pc = 0x740E70u;
            goto label_740e70;
        }
    }
    ctx->pc = 0x740BACu;
label_740bac:
    // 0x740bac: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x740BACu;
    SET_GPR_U32(ctx, 31, 0x740BB4u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x740BACu, 0x740BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740BB4u;
label_740bb4:
    // 0x740bb4: 0x104000a2  beqz        $v0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x740BB4u;
    {
        const bool branch_taken_0x740bb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x740BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740BB4u;
        // 0x740bb8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740bb4) {
            ctx->pc = 0x740E40u;
            goto label_740e40;
        }
    }
    ctx->pc = 0x740BBCu;
    // 0x740bbc: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x740BBCu;
    SET_GPR_U32(ctx, 31, 0x740BC4u);
    ctx->pc = 0x740BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740BBCu;
    // 0x740bc0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x740BBCu, 0x740BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740BC4u;
label_740bc4:
    // 0x740bc4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x740bc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x740bc8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x740bc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x740bcc: 0x96230020  lhu         $v1, 0x20($s1)
    ctx->pc = 0x740bccu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x740bd0: 0x2402001b  addiu       $v0, $zero, 0x1B
    ctx->pc = 0x740bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x740bd4: 0x106200a5  beq         $v1, $v0, . + 4 + (0xA5 << 2)
    ctx->pc = 0x740BD4u;
    {
        const bool branch_taken_0x740bd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x740BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740BD4u;
        // 0x740bd8: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740bd4) {
            ctx->pc = 0x740E6Cu;
            goto label_740e6c;
        }
    }
    ctx->pc = 0x740BDCu;
    // 0x740bdc: 0x2862001c  slti        $v0, $v1, 0x1C
    ctx->pc = 0x740bdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x740be0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x740BE0u;
    {
        const bool branch_taken_0x740be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x740BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740BE0u;
        // 0x740be4: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740be0) {
            ctx->pc = 0x740C1Cu;
            goto label_740c1c;
        }
    }
    ctx->pc = 0x740BE8u;
    // 0x740be8: 0x10620041  beq         $v1, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x740BE8u;
    {
        const bool branch_taken_0x740be8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x740BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740BE8u;
        // 0x740bec: 0x28620019  slti        $v0, $v1, 0x19 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)25) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x740be8) {
            ctx->pc = 0x740CF0u;
            goto label_740cf0;
        }
    }
    ctx->pc = 0x740BF0u;
    // 0x740bf0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x740BF0u;
    {
        const bool branch_taken_0x740bf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x740BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740BF0u;
        // 0x740bf4: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740bf0) {
            ctx->pc = 0x740C08u;
            goto label_740c08;
        }
    }
    ctx->pc = 0x740BF8u;
    // 0x740bf8: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x740BF8u;
    {
        const bool branch_taken_0x740bf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x740BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740BF8u;
        // 0x740bfc: 0x9382cd4f  lbu         $v0, -0x32B1($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954319)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740bf8) {
            ctx->pc = 0x740C80u;
            goto label_740c80;
        }
    }
    ctx->pc = 0x740C00u;
    // 0x740c00: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x740C00u;
    {
        const bool branch_taken_0x740c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x740c00) {
            ctx->pc = 0x740D90u;
            goto label_740d90;
        }
    }
    ctx->pc = 0x740C08u;
label_740c08:
    // 0x740c08: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x740c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x740c0c: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x740C0Cu;
    {
        const bool branch_taken_0x740c0c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x740c0c) {
            ctx->pc = 0x740C6Cu;
            goto label_740c6c;
        }
    }
    ctx->pc = 0x740C14u;
    // 0x740c14: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x740C14u;
    {
        const bool branch_taken_0x740c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x740c14) {
            ctx->pc = 0x740D90u;
            goto label_740d90;
        }
    }
    ctx->pc = 0x740C1Cu;
label_740c1c:
    // 0x740c1c: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x740c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x740c20: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x740C20u;
    {
        const bool branch_taken_0x740c20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x740C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740C20u;
        // 0x740c24: 0x2862002a  slti        $v0, $v1, 0x2A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)42) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x740c20) {
            ctx->pc = 0x740C5Cu;
            goto label_740c5c;
        }
    }
    ctx->pc = 0x740C28u;
    // 0x740c28: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x740C28u;
    {
        const bool branch_taken_0x740c28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x740C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740C28u;
        // 0x740c2c: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740c28) {
            ctx->pc = 0x740C40u;
            goto label_740c40;
        }
    }
    ctx->pc = 0x740C30u;
    // 0x740c30: 0x10620046  beq         $v1, $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x740C30u;
    {
        const bool branch_taken_0x740c30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x740c30) {
            ctx->pc = 0x740D4Cu;
            goto label_740d4c;
        }
    }
    ctx->pc = 0x740C38u;
    // 0x740c38: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x740C38u;
    {
        const bool branch_taken_0x740c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x740c38) {
            ctx->pc = 0x740D90u;
            goto label_740d90;
        }
    }
    ctx->pc = 0x740C40u;
label_740c40:
    // 0x740c40: 0x2402005e  addiu       $v0, $zero, 0x5E
    ctx->pc = 0x740c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    // 0x740c44: 0x14620052  bne         $v1, $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x740C44u;
    {
        const bool branch_taken_0x740c44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x740c44) {
            ctx->pc = 0x740D90u;
            goto label_740d90;
        }
    }
    ctx->pc = 0x740C4Cu;
    // 0x740c4c: 0xc1cffe2  jal         func_73FF88
    ctx->pc = 0x740C4Cu;
    SET_GPR_U32(ctx, 31, 0x740C54u);
    ctx->pc = 0x740C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740C4Cu;
    // 0x740c50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73FF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73FF88u, 0x740C4Cu, 0x740C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740C54u;
label_740c54:
    // 0x740c54: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x740C54u;
    {
        const bool branch_taken_0x740c54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x740C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740C54u;
        // 0x740c58: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740c54) {
            ctx->pc = 0x740E70u;
            goto label_740e70;
        }
    }
    ctx->pc = 0x740C5Cu;
label_740c5c:
    // 0x740c5c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x740C5Cu;
    SET_GPR_U32(ctx, 31, 0x740C64u);
    ctx->pc = 0x740C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740C5Cu;
    // 0x740c60: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x740C5Cu, 0x740C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740C64u;
label_740c64:
    // 0x740c64: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x740C64u;
    {
        const bool branch_taken_0x740c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x740C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740C64u;
        // 0x740c68: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740c64) {
            ctx->pc = 0x740D90u;
            goto label_740d90;
        }
    }
    ctx->pc = 0x740C6Cu;
label_740c6c:
    // 0x740c6c: 0xc1d0242  jal         func_740908
    ctx->pc = 0x740C6Cu;
    SET_GPR_U32(ctx, 31, 0x740C74u);
    ctx->pc = 0x740C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740C6Cu;
    // 0x740c70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x740908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x740908u, 0x740C6Cu, 0x740C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740C74u;
label_740c74:
    // 0x740c74: 0xc1d01ae  jal         func_7406B8
    ctx->pc = 0x740C74u;
    SET_GPR_U32(ctx, 31, 0x740C7Cu);
    ctx->pc = 0x740C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740C74u;
    // 0x740c78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7406B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7406B8u, 0x740C74u, 0x740C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740C7Cu;
label_740c7c:
    // 0x740c7c: 0x9382cd4f  lbu         $v0, -0x32B1($gp)
    ctx->pc = 0x740c7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954319)));
label_740c80:
    // 0x740c80: 0x1440007b  bnez        $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x740C80u;
    {
        const bool branch_taken_0x740c80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x740C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740C80u;
        // 0x740c84: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740c80) {
            ctx->pc = 0x740E70u;
            goto label_740e70;
        }
    }
    ctx->pc = 0x740C88u;
    // 0x740c88: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x740C88u;
    SET_GPR_U32(ctx, 31, 0x740C90u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x740C88u, 0x740C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740C90u;
label_740c90:
    // 0x740c90: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x740c90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x740c94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x740c94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x740c98: 0x325000ff  andi        $s0, $s2, 0xFF
    ctx->pc = 0x740c98u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x740c9c: 0xc1cfdc8  jal         func_73F720
    ctx->pc = 0x740C9Cu;
    SET_GPR_U32(ctx, 31, 0x740CA4u);
    ctx->pc = 0x740CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740C9Cu;
    // 0x740ca0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73F720u, 0x740C9Cu, 0x740CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740CA4u;
label_740ca4:
    // 0x740ca4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x740ca4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x740ca8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x740ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x740cac: 0xc1cf922  jal         func_73E488
    ctx->pc = 0x740CACu;
    SET_GPR_U32(ctx, 31, 0x740CB4u);
    ctx->pc = 0x740CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740CACu;
    // 0x740cb0: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73E488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73E488u, 0x740CACu, 0x740CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740CB4u;
label_740cb4:
    // 0x740cb4: 0x14400036  bnez        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x740CB4u;
    {
        const bool branch_taken_0x740cb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x740CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740CB4u;
        // 0x740cb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740cb4) {
            ctx->pc = 0x740D90u;
            goto label_740d90;
        }
    }
    ctx->pc = 0x740CBCu;
    // 0x740cbc: 0xc1cf922  jal         func_73E488
    ctx->pc = 0x740CBCu;
    SET_GPR_U32(ctx, 31, 0x740CC4u);
    ctx->pc = 0x740CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740CBCu;
    // 0x740cc0: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73E488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73E488u, 0x740CBCu, 0x740CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740CC4u;
label_740cc4:
    // 0x740cc4: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x740CC4u;
    {
        const bool branch_taken_0x740cc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x740cc4) {
            ctx->pc = 0x740D90u;
            goto label_740d90;
        }
    }
    ctx->pc = 0x740CCCu;
    // 0x740ccc: 0xc16da52  jal         func_5B6948
    ctx->pc = 0x740CCCu;
    SET_GPR_U32(ctx, 31, 0x740CD4u);
    ctx->pc = 0x5B6948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6948u, 0x740CCCu, 0x740CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740CD4u;
label_740cd4:
    // 0x740cd4: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x740CD4u;
    {
        const bool branch_taken_0x740cd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x740CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740CD4u;
        // 0x740cd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740cd4) {
            ctx->pc = 0x740D90u;
            goto label_740d90;
        }
    }
    ctx->pc = 0x740CDCu;
    // 0x740cdc: 0xc1cf922  jal         func_73E488
    ctx->pc = 0x740CDCu;
    SET_GPR_U32(ctx, 31, 0x740CE4u);
    ctx->pc = 0x740CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740CDCu;
    // 0x740ce0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73E488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73E488u, 0x740CDCu, 0x740CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740CE4u;
label_740ce4:
    // 0x740ce4: 0x36630002  ori         $v1, $s3, 0x2
    ctx->pc = 0x740ce4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)2);
    // 0x740ce8: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x740CE8u;
    {
        const bool branch_taken_0x740ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x740CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740CE8u;
        // 0x740cec: 0x62980b  movn        $s3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740ce8) {
            ctx->pc = 0x740D90u;
            goto label_740d90;
        }
    }
    ctx->pc = 0x740CF0u;
label_740cf0:
    // 0x740cf0: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x740cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x740cf4: 0x1440005d  bnez        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x740CF4u;
    {
        const bool branch_taken_0x740cf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x740CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740CF4u;
        // 0x740cf8: 0x92320001  lbu         $s2, 0x1($s1) (Delay Slot)
        SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740cf4) {
            ctx->pc = 0x740E6Cu;
            goto label_740e6c;
        }
    }
    ctx->pc = 0x740CFCu;
    // 0x740cfc: 0x325000ff  andi        $s0, $s2, 0xFF
    ctx->pc = 0x740cfcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x740d00: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x740d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x740d04: 0xc1cf922  jal         func_73E488
    ctx->pc = 0x740D04u;
    SET_GPR_U32(ctx, 31, 0x740D0Cu);
    ctx->pc = 0x740D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740D04u;
    // 0x740d08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73E488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73E488u, 0x740D04u, 0x740D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740D0Cu;
label_740d0c:
    // 0x740d0c: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x740D0Cu;
    {
        const bool branch_taken_0x740d0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x740D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740D0Cu;
        // 0x740d10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740d0c) {
            ctx->pc = 0x740D90u;
            goto label_740d90;
        }
    }
    ctx->pc = 0x740D14u;
    // 0x740d14: 0xc1cf922  jal         func_73E488
    ctx->pc = 0x740D14u;
    SET_GPR_U32(ctx, 31, 0x740D1Cu);
    ctx->pc = 0x740D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740D14u;
    // 0x740d18: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73E488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73E488u, 0x740D14u, 0x740D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740D1Cu;
label_740d1c:
    // 0x740d1c: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x740D1Cu;
    {
        const bool branch_taken_0x740d1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x740D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740D1Cu;
        // 0x740d20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740d1c) {
            ctx->pc = 0x740D90u;
            goto label_740d90;
        }
    }
    ctx->pc = 0x740D24u;
    // 0x740d24: 0xc1cf922  jal         func_73E488
    ctx->pc = 0x740D24u;
    SET_GPR_U32(ctx, 31, 0x740D2Cu);
    ctx->pc = 0x740D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740D24u;
    // 0x740d28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73E488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73E488u, 0x740D24u, 0x740D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740D2Cu;
label_740d2c:
    // 0x740d2c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x740D2Cu;
    {
        const bool branch_taken_0x740d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x740D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740D2Cu;
        // 0x740d30: 0x9382cd4e  lbu         $v0, -0x32B2($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954318)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740d2c) {
            ctx->pc = 0x740D90u;
            goto label_740d90;
        }
    }
    ctx->pc = 0x740D34u;
    // 0x740d34: 0x1440004e  bnez        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x740D34u;
    {
        const bool branch_taken_0x740d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x740D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740D34u;
        // 0x740d38: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740d34) {
            ctx->pc = 0x740E70u;
            goto label_740e70;
        }
    }
    ctx->pc = 0x740D3Cu;
    // 0x740d3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x740d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x740d40: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x740d40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x740d44: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x740D44u;
    {
        const bool branch_taken_0x740d44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x740D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740D44u;
        // 0x740d48: 0xa382cd4e  sb          $v0, -0x32B2($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294954318), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740d44) {
            ctx->pc = 0x740D90u;
            goto label_740d90;
        }
    }
    ctx->pc = 0x740D4Cu;
label_740d4c:
    // 0x740d4c: 0xc1c597e  jal         func_7165F8
    ctx->pc = 0x740D4Cu;
    SET_GPR_U32(ctx, 31, 0x740D54u);
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x740D4Cu, 0x740D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740D54u;
label_740d54:
    // 0x740d54: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x740d54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x740d58: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x740D58u;
    {
        const bool branch_taken_0x740d58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x740D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740D58u;
        // 0x740d5c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740d58) {
            ctx->pc = 0x740D90u;
            goto label_740d90;
        }
    }
    ctx->pc = 0x740D60u;
    // 0x740d60: 0xc1c598a  jal         func_716628
    ctx->pc = 0x740D60u;
    SET_GPR_U32(ctx, 31, 0x740D68u);
    ctx->pc = 0x740D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740D60u;
    // 0x740d64: 0x24130008  addiu       $s3, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716628u, 0x740D60u, 0x740D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740D68u;
label_740d68:
    // 0x740d68: 0xc172dea  jal         func_5CB7A8
    ctx->pc = 0x740D68u;
    SET_GPR_U32(ctx, 31, 0x740D70u);
    ctx->pc = 0x5CB7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CB7A8u, 0x740D68u, 0x740D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740D70u;
label_740d70:
    // 0x740d70: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x740d70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x740d74: 0x1060003d  beqz        $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x740D74u;
    {
        const bool branch_taken_0x740d74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x740D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740D74u;
        // 0x740d78: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740d74) {
            ctx->pc = 0x740E6Cu;
            goto label_740e6c;
        }
    }
    ctx->pc = 0x740D7Cu;
    // 0x740d7c: 0x31202  srl         $v0, $v1, 8
    ctx->pc = 0x740d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x740d80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x740d80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x740d84: 0xc14df20  jal         func_537C80
    ctx->pc = 0x740D84u;
    SET_GPR_U32(ctx, 31, 0x740D8Cu);
    ctx->pc = 0x740D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740D84u;
    // 0x740d88: 0x305200ff  andi        $s2, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x740D84u, 0x740D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740D8Cu;
label_740d8c:
    // 0x740d8c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x740d8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_740d90:
    // 0x740d90: 0x12600037  beqz        $s3, . + 4 + (0x37 << 2)
    ctx->pc = 0x740D90u;
    {
        const bool branch_taken_0x740d90 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x740D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740D90u;
        // 0x740d94: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740d90) {
            ctx->pc = 0x740E70u;
            goto label_740e70;
        }
    }
    ctx->pc = 0x740D98u;
    // 0x740d98: 0x96220020  lhu         $v0, 0x20($s1)
    ctx->pc = 0x740d98u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x740d9c: 0x2444ffea  addiu       $a0, $v0, -0x16
    ctx->pc = 0x740d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967274));
    // 0x740da0: 0x2c830014  sltiu       $v1, $a0, 0x14
    ctx->pc = 0x740da0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x740da4: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x740DA4u;
    {
        const bool branch_taken_0x740da4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x740DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740DA4u;
        // 0x740da8: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740da4) {
            ctx->pc = 0x740DDCu;
            goto label_740ddc;
        }
    }
    ctx->pc = 0x740DACu;
    // 0x740dac: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x740dacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x740db0: 0x2442ac20  addiu       $v0, $v0, -0x53E0
    ctx->pc = 0x740db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945824));
    // 0x740db4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x740db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x740db8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x740db8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x740dbc: 0x800008  jr          $a0
    ctx->pc = 0x740DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x740DC4u: goto label_740dc4;
            case 0x740DD0u: goto label_740dd0;
            case 0x740DDCu: goto label_740ddc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x740DBCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x740DC4u;
label_740dc4:
    // 0x740dc4: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x740dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x740dc8: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x740DC8u;
    {
        const bool branch_taken_0x740dc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x740DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740DC8u;
        // 0x740dcc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740dc8) {
            ctx->pc = 0x740E70u;
            goto label_740e70;
        }
    }
    ctx->pc = 0x740DD0u;
label_740dd0:
    // 0x740dd0: 0x324400ff  andi        $a0, $s2, 0xFF
    ctx->pc = 0x740dd0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x740dd4: 0xc1cfdc8  jal         func_73F720
    ctx->pc = 0x740DD4u;
    SET_GPR_U32(ctx, 31, 0x740DDCu);
    ctx->pc = 0x740DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740DD4u;
    // 0x740dd8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73F720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73F720u, 0x740DD4u, 0x740DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740DDCu;
label_740ddc:
    // 0x740ddc: 0x325000ff  andi        $s0, $s2, 0xFF
    ctx->pc = 0x740ddcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x740de0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x740de0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x740de4: 0xc1cf922  jal         func_73E488
    ctx->pc = 0x740DE4u;
    SET_GPR_U32(ctx, 31, 0x740DECu);
    ctx->pc = 0x740DE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740DE4u;
    // 0x740de8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73E488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73E488u, 0x740DE4u, 0x740DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740DECu;
label_740dec:
    // 0x740dec: 0xc1caf56  jal         func_72BD58
    ctx->pc = 0x740DECu;
    SET_GPR_U32(ctx, 31, 0x740DF4u);
    ctx->pc = 0x740DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740DECu;
    // 0x740df0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x740DECu, 0x740DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740DF4u;
label_740df4:
    // 0x740df4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x740df4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x740df8: 0xc1cf922  jal         func_73E488
    ctx->pc = 0x740DF8u;
    SET_GPR_U32(ctx, 31, 0x740E00u);
    ctx->pc = 0x740DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740DF8u;
    // 0x740dfc: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73E488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73E488u, 0x740DF8u, 0x740E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740E00u;
label_740e00:
    // 0x740e00: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x740E00u;
    {
        const bool branch_taken_0x740e00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x740E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740E00u;
        // 0x740e04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740e00) {
            ctx->pc = 0x740E20u;
            goto label_740e20;
        }
    }
    ctx->pc = 0x740E08u;
    // 0x740e08: 0xc1cf922  jal         func_73E488
    ctx->pc = 0x740E08u;
    SET_GPR_U32(ctx, 31, 0x740E10u);
    ctx->pc = 0x740E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740E08u;
    // 0x740e0c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73E488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73E488u, 0x740E08u, 0x740E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740E10u;
label_740e10:
    // 0x740e10: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x740E10u;
    {
        const bool branch_taken_0x740e10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x740E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740E10u;
        // 0x740e14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740e10) {
            ctx->pc = 0x740E20u;
            goto label_740e20;
        }
    }
    ctx->pc = 0x740E18u;
    // 0x740e18: 0xc1cf922  jal         func_73E488
    ctx->pc = 0x740E18u;
    SET_GPR_U32(ctx, 31, 0x740E20u);
    ctx->pc = 0x740E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740E18u;
    // 0x740e1c: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73E488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73E488u, 0x740E18u, 0x740E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740E20u;
label_740e20:
    // 0x740e20: 0xc1cfe3a  jal         func_73F8E8
    ctx->pc = 0x740E20u;
    SET_GPR_U32(ctx, 31, 0x740E28u);
    ctx->pc = 0x740E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740E20u;
    // 0x740e24: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x73F8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73F8E8u, 0x740E20u, 0x740E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740E28u;
label_740e28:
    // 0x740e28: 0xc1caf56  jal         func_72BD58
    ctx->pc = 0x740E28u;
    SET_GPR_U32(ctx, 31, 0x740E30u);
    ctx->pc = 0x740E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740E28u;
    // 0x740e2c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72BD58u, 0x740E28u, 0x740E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740E30u;
label_740e30:
    // 0x740e30: 0xc1c8b24  jal         func_722C90
    ctx->pc = 0x740E30u;
    SET_GPR_U32(ctx, 31, 0x740E38u);
    ctx->pc = 0x740E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740E30u;
    // 0x740e34: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x740E30u, 0x740E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740E38u;
label_740e38:
    // 0x740e38: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x740E38u;
    {
        const bool branch_taken_0x740e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x740E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740E38u;
        // 0x740e3c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740e38) {
            ctx->pc = 0x740E70u;
            goto label_740e70;
        }
    }
    ctx->pc = 0x740E40u;
label_740e40:
    // 0x740e40: 0x9382cd4f  lbu         $v0, -0x32B1($gp)
    ctx->pc = 0x740e40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294954319)));
    // 0x740e44: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x740E44u;
    {
        const bool branch_taken_0x740e44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x740E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740E44u;
        // 0x740e48: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x740e44) {
            ctx->pc = 0x740E70u;
            goto label_740e70;
        }
    }
    ctx->pc = 0x740E4Cu;
    // 0x740e4c: 0x96230020  lhu         $v1, 0x20($s1)
    ctx->pc = 0x740e4cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x740e50: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x740e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x740e54: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x740E54u;
    {
        const bool branch_taken_0x740e54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x740e54) {
            ctx->pc = 0x740E58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x740E54u;
            // 0x740e58: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x740E74u;
            goto label_740e74;
        }
    }
    ctx->pc = 0x740E5Cu;
    // 0x740e5c: 0xc1d0242  jal         func_740908
    ctx->pc = 0x740E5Cu;
    SET_GPR_U32(ctx, 31, 0x740E64u);
    ctx->pc = 0x740E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740E5Cu;
    // 0x740e60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x740908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x740908u, 0x740E5Cu, 0x740E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740E64u;
label_740e64:
    // 0x740e64: 0xc1d01ae  jal         func_7406B8
    ctx->pc = 0x740E64u;
    SET_GPR_U32(ctx, 31, 0x740E6Cu);
    ctx->pc = 0x740E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x740E64u;
    // 0x740e68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7406B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7406B8u, 0x740E64u, 0x740E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x740E6Cu;
label_740e6c:
    // 0x740e6c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x740e6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_740e70:
    // 0x740e70: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x740e70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_740e74:
    // 0x740e74: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x740e74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x740e78: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x740e78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x740e7c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x740e7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x740e80: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x740e80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x740e84: 0x3e00008  jr          $ra
    ctx->pc = 0x740E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x740E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x740E84u;
        // 0x740e88: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x740E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x740E8Cu;
    // 0x740e8c: 0x0  nop
    ctx->pc = 0x740e8cu;
    // NOP
}
