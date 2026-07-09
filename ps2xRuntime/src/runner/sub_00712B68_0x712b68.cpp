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

// Function: sub_00712B68
// Address: 0x712b68 - 0x712cb0
void sub_00712B68_0x712b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00712B68_0x712b68");
#endif

    switch (ctx->pc) {
        case 0x712b94u: goto label_712b94;
        case 0x712bb8u: goto label_712bb8;
        case 0x712bd4u: goto label_712bd4;
        case 0x712becu: goto label_712bec;
        case 0x712c0cu: goto label_712c0c;
        case 0x712c2cu: goto label_712c2c;
        case 0x712c70u: goto label_712c70;
        case 0x712c8cu: goto label_712c8c;
        case 0x712c98u: goto label_712c98;
        default: break;
    }

    ctx->pc = 0x712b68u;

    // 0x712b68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x712b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x712b6c: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x712b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x712b70: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x712b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x712b74: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x712b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x712b78: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x712b78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712b7c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x712b7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x712b80: 0x96220020  lhu         $v0, 0x20($s1)
    ctx->pc = 0x712b80u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x712b84: 0x5443002a  bnel        $v0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x712B84u;
    {
        const bool branch_taken_0x712b84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x712b84) {
            ctx->pc = 0x712B88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x712B84u;
            // 0x712b88: 0x96230020  lhu         $v1, 0x20($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x712C30u;
            goto label_712c30;
        }
    }
    ctx->pc = 0x712B8Cu;
    // 0x712b8c: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x712B8Cu;
    SET_GPR_U32(ctx, 31, 0x712B94u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x712B8Cu, 0x712B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712B94u;
label_712b94:
    // 0x712b94: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x712b94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712b98: 0x96020034  lhu         $v0, 0x34($s0)
    ctx->pc = 0x712b98u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x712b9c: 0x96030038  lhu         $v1, 0x38($s0)
    ctx->pc = 0x712b9cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x712ba0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x712ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x712ba4: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x712BA4u;
    {
        const bool branch_taken_0x712ba4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x712ba4) {
            ctx->pc = 0x712BA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x712BA4u;
            // 0x712ba8: 0x96020034  lhu         $v0, 0x34($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x712BC0u;
            goto label_712bc0;
        }
    }
    ctx->pc = 0x712BACu;
    // 0x712bac: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x712bacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x712bb0: 0xc1c64ee  jal         func_7193B8
    ctx->pc = 0x712BB0u;
    SET_GPR_U32(ctx, 31, 0x712BB8u);
    ctx->pc = 0x712BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712BB0u;
    // 0x712bb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7193B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7193B8u, 0x712BB0u, 0x712BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712BB8u;
label_712bb8:
    // 0x712bb8: 0x96020034  lhu         $v0, 0x34($s0)
    ctx->pc = 0x712bb8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x712bbc: 0x96030038  lhu         $v1, 0x38($s0)
    ctx->pc = 0x712bbcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
label_712bc0:
    // 0x712bc0: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x712bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x712bc4: 0x5462000a  bnel        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x712BC4u;
    {
        const bool branch_taken_0x712bc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x712bc4) {
            ctx->pc = 0x712BC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x712BC4u;
            // 0x712bc8: 0x96020034  lhu         $v0, 0x34($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x712BF0u;
            goto label_712bf0;
        }
    }
    ctx->pc = 0x712BCCu;
    // 0x712bcc: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x712BCCu;
    SET_GPR_U32(ctx, 31, 0x712BD4u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x712BCCu, 0x712BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712BD4u;
label_712bd4:
    // 0x712bd4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x712bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x712bd8: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x712BD8u;
    {
        const bool branch_taken_0x712bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x712bd8) {
            ctx->pc = 0x712BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x712BD8u;
            // 0x712bdc: 0x96020034  lhu         $v0, 0x34($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x712BF0u;
            goto label_712bf0;
        }
    }
    ctx->pc = 0x712BE0u;
    // 0x712be0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x712be0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x712be4: 0xc1c64ee  jal         func_7193B8
    ctx->pc = 0x712BE4u;
    SET_GPR_U32(ctx, 31, 0x712BECu);
    ctx->pc = 0x712BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712BE4u;
    // 0x712be8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7193B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7193B8u, 0x712BE4u, 0x712BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712BECu;
label_712bec:
    // 0x712bec: 0x96020034  lhu         $v0, 0x34($s0)
    ctx->pc = 0x712becu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
label_712bf0:
    // 0x712bf0: 0x96030038  lhu         $v1, 0x38($s0)
    ctx->pc = 0x712bf0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x712bf4: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x712bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x712bf8: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x712BF8u;
    {
        const bool branch_taken_0x712bf8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x712bf8) {
            ctx->pc = 0x712BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x712BF8u;
            // 0x712bfc: 0x96020034  lhu         $v0, 0x34($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x712C14u;
            goto label_712c14;
        }
    }
    ctx->pc = 0x712C00u;
    // 0x712c00: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x712c00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x712c04: 0xc1c64ee  jal         func_7193B8
    ctx->pc = 0x712C04u;
    SET_GPR_U32(ctx, 31, 0x712C0Cu);
    ctx->pc = 0x712C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712C04u;
    // 0x712c08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7193B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7193B8u, 0x712C04u, 0x712C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712C0Cu;
label_712c0c:
    // 0x712c0c: 0x96020034  lhu         $v0, 0x34($s0)
    ctx->pc = 0x712c0cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x712c10: 0x96030038  lhu         $v1, 0x38($s0)
    ctx->pc = 0x712c10u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
label_712c14:
    // 0x712c14: 0x2442fffa  addiu       $v0, $v0, -0x6
    ctx->pc = 0x712c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967290));
    // 0x712c18: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x712C18u;
    {
        const bool branch_taken_0x712c18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x712c18) {
            ctx->pc = 0x712C1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x712C18u;
            // 0x712c1c: 0x96230020  lhu         $v1, 0x20($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x712C30u;
            goto label_712c30;
        }
    }
    ctx->pc = 0x712C20u;
    // 0x712c20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x712c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712c24: 0xc1c64ee  jal         func_7193B8
    ctx->pc = 0x712C24u;
    SET_GPR_U32(ctx, 31, 0x712C2Cu);
    ctx->pc = 0x712C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712C24u;
    // 0x712c28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7193B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7193B8u, 0x712C24u, 0x712C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712C2Cu;
label_712c2c:
    // 0x712c2c: 0x96230020  lhu         $v1, 0x20($s1)
    ctx->pc = 0x712c2cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
label_712c30:
    // 0x712c30: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x712c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x712c34: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x712C34u;
    {
        const bool branch_taken_0x712c34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x712C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712C34u;
        // 0x712c38: 0x28620015  slti        $v0, $v1, 0x15 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)21) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x712c34) {
            ctx->pc = 0x712C60u;
            goto label_712c60;
        }
    }
    ctx->pc = 0x712C3Cu;
    // 0x712c3c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x712C3Cu;
    {
        const bool branch_taken_0x712c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x712C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712C3Cu;
        // 0x712c40: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712c3c) {
            ctx->pc = 0x712C54u;
            goto label_712c54;
        }
    }
    ctx->pc = 0x712C44u;
    // 0x712c44: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x712C44u;
    {
        const bool branch_taken_0x712c44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x712C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712C44u;
        // 0x712c48: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712c44) {
            ctx->pc = 0x712C60u;
            goto label_712c60;
        }
    }
    ctx->pc = 0x712C4Cu;
    // 0x712c4c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x712C4Cu;
    {
        const bool branch_taken_0x712c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x712C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712C4Cu;
        // 0x712c50: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712c4c) {
            ctx->pc = 0x712CA0u;
            goto label_712ca0;
        }
    }
    ctx->pc = 0x712C54u;
label_712c54:
    // 0x712c54: 0x2402008b  addiu       $v0, $zero, 0x8B
    ctx->pc = 0x712c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 139));
    // 0x712c58: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x712C58u;
    {
        const bool branch_taken_0x712c58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x712C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712C58u;
        // 0x712c5c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x712c58) {
            ctx->pc = 0x712C9Cu;
            goto label_712c9c;
        }
    }
    ctx->pc = 0x712C60u;
label_712c60:
    // 0x712c60: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x712c60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712c64: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x712c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712c68: 0xc1c4a62  jal         func_712988
    ctx->pc = 0x712C68u;
    SET_GPR_U32(ctx, 31, 0x712C70u);
    ctx->pc = 0x712C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712C68u;
    // 0x712c6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712988u, 0x712C68u, 0x712C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712C70u;
label_712c70:
    // 0x712c70: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x712c70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x712c74: 0x8c842be8  lw          $a0, 0x2BE8($a0)
    ctx->pc = 0x712c74u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912BE8u));
    // 0x712c78: 0x3c060071  lui         $a2, 0x71
    ctx->pc = 0x712c78u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)113 << 16));
    // 0x712c7c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x712c7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712c80: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x712c80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712c84: 0xc1c3f18  jal         func_70FC60
    ctx->pc = 0x712C84u;
    SET_GPR_U32(ctx, 31, 0x712C8Cu);
    ctx->pc = 0x712C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712C84u;
    // 0x712c88: 0x24c62770  addiu       $a2, $a2, 0x2770 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70FC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70FC60u, 0x712C84u, 0x712C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712C8Cu;
label_712c8c:
    // 0x712c8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x712c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x712c90: 0xc1c4aaa  jal         func_712AA8
    ctx->pc = 0x712C90u;
    SET_GPR_U32(ctx, 31, 0x712C98u);
    ctx->pc = 0x712C94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x712C90u;
    // 0x712c94: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712AA8u, 0x712C90u, 0x712C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712C98u;
label_712c98:
    // 0x712c98: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x712c98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_712c9c:
    // 0x712c9c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x712c9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_712ca0:
    // 0x712ca0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x712ca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x712ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x712CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x712CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x712CA4u;
        // 0x712ca8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x712CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x712CACu;
    // 0x712cac: 0x0  nop
    ctx->pc = 0x712cacu;
    // NOP
}
