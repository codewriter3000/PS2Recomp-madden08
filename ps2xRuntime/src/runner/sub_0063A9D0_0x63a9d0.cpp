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

// Function: sub_0063A9D0
// Address: 0x63a9d0 - 0x63aaf8
void sub_0063A9D0_0x63a9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063A9D0_0x63a9d0");
#endif

    switch (ctx->pc) {
        case 0x63aa14u: goto label_63aa14;
        case 0x63aa6cu: goto label_63aa6c;
        case 0x63aab4u: goto label_63aab4;
        case 0x63aaccu: goto label_63aacc;
        default: break;
    }

    ctx->pc = 0x63a9d0u;

    // 0x63a9d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x63a9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x63a9d4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x63a9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x63a9d8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x63a9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x63a9dc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x63a9dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x63a9e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x63a9e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63a9e4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63a9e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63a9e8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x63a9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x63a9ec: 0x24a53d50  addiu       $a1, $a1, 0x3D50
    ctx->pc = 0x63a9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15696));
    // 0x63a9f0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x63a9f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x63a9f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63a9f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63a9f8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x63a9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x63a9fc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x63a9fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63aa00: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x63aa00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x63aa04: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x63aa04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x63aa08: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x63aa08u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x63aa0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63AA0Cu;
    SET_GPR_U32(ctx, 31, 0x63AA14u);
    ctx->pc = 0x63AA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63AA0Cu;
    // 0x63aa10: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63AA0Cu, 0x63AA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63AA14u;
label_63aa14:
    // 0x63aa14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63aa14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63aa18: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x63AA18u;
    {
        const bool branch_taken_0x63aa18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x63AA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AA18u;
        // 0x63aa1c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63aa18) {
            ctx->pc = 0x63AA3Cu;
            goto label_63aa3c;
        }
    }
    ctx->pc = 0x63AA20u;
    // 0x63aa20: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x63aa20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x63aa24: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63AA24u;
    {
        const bool branch_taken_0x63aa24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x63AA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AA24u;
        // 0x63aa28: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63aa24) {
            ctx->pc = 0x63AA3Cu;
            goto label_63aa3c;
        }
    }
    ctx->pc = 0x63AA2Cu;
    // 0x63aa2c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63AA2Cu;
    {
        const bool branch_taken_0x63aa2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x63AA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AA2Cu;
        // 0x63aa30: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63aa2c) {
            ctx->pc = 0x63AA3Cu;
            goto label_63aa3c;
        }
    }
    ctx->pc = 0x63AA34u;
    // 0x63aa34: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63AA34u;
    {
        const bool branch_taken_0x63aa34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x63AA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AA34u;
        // 0x63aa38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63aa34) {
            ctx->pc = 0x63AA44u;
            goto label_63aa44;
        }
    }
    ctx->pc = 0x63AA3Cu;
label_63aa3c:
    // 0x63aa3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x63aa3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63aa40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63aa40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63aa44:
    // 0x63aa44: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x63AA44u;
    {
        const bool branch_taken_0x63aa44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x63aa44) {
            ctx->pc = 0x63AA70u;
            goto label_63aa70;
        }
    }
    ctx->pc = 0x63AA4Cu;
    // 0x63aa4c: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x63AA4Cu;
    {
        const bool branch_taken_0x63aa4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x63AA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AA4Cu;
        // 0x63aa50: 0x24100089  addiu       $s0, $zero, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 137));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63aa4c) {
            ctx->pc = 0x63AA70u;
            goto label_63aa70;
        }
    }
    ctx->pc = 0x63AA54u;
    // 0x63aa54: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63aa54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63aa58: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63aa58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63aa5c: 0x24a53d90  addiu       $a1, $a1, 0x3D90
    ctx->pc = 0x63aa5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15760));
    // 0x63aa60: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x63aa60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63aa64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63AA64u;
    SET_GPR_U32(ctx, 31, 0x63AA6Cu);
    ctx->pc = 0x63AA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63AA64u;
    // 0x63aa68: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63AA64u, 0x63AA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63AA6Cu;
label_63aa6c:
    // 0x63aa6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63aa6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_63aa70:
    // 0x63aa70: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x63AA70u;
    {
        const bool branch_taken_0x63aa70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x63AA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AA70u;
        // 0x63aa74: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63aa70) {
            ctx->pc = 0x63AA94u;
            goto label_63aa94;
        }
    }
    ctx->pc = 0x63AA78u;
    // 0x63aa78: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x63aa78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x63aa7c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63AA7Cu;
    {
        const bool branch_taken_0x63aa7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x63AA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AA7Cu;
        // 0x63aa80: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63aa7c) {
            ctx->pc = 0x63AA94u;
            goto label_63aa94;
        }
    }
    ctx->pc = 0x63AA84u;
    // 0x63aa84: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63AA84u;
    {
        const bool branch_taken_0x63aa84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x63AA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AA84u;
        // 0x63aa88: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63aa84) {
            ctx->pc = 0x63AA94u;
            goto label_63aa94;
        }
    }
    ctx->pc = 0x63AA8Cu;
    // 0x63aa8c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63AA8Cu;
    {
        const bool branch_taken_0x63aa8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x63AA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AA8Cu;
        // 0x63aa90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63aa8c) {
            ctx->pc = 0x63AA9Cu;
            goto label_63aa9c;
        }
    }
    ctx->pc = 0x63AA94u;
label_63aa94:
    // 0x63aa94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x63aa94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63aa98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63aa98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63aa9c:
    // 0x63aa9c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63AA9Cu;
    {
        const bool branch_taken_0x63aa9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x63AAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AA9Cu;
        // 0x63aaa0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63aa9c) {
            ctx->pc = 0x63AABCu;
            goto label_63aabc;
        }
    }
    ctx->pc = 0x63AAA4u;
    // 0x63aaa4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x63AAA4u;
    {
        const bool branch_taken_0x63aaa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63AAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AAA4u;
        // 0x63aaa8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63aaa4) {
            ctx->pc = 0x63AACCu;
            goto label_63aacc;
        }
    }
    ctx->pc = 0x63AAACu;
    // 0x63aaac: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x63AAACu;
    SET_GPR_U32(ctx, 31, 0x63AAB4u);
    ctx->pc = 0x63AAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63AAACu;
    // 0x63aab0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x63AAACu, 0x63AAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63AAB4u;
label_63aab4:
    // 0x63aab4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x63AAB4u;
    {
        const bool branch_taken_0x63aab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63AAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AAB4u;
        // 0x63aab8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63aab4) {
            ctx->pc = 0x63AACCu;
            goto label_63aacc;
        }
    }
    ctx->pc = 0x63AABCu;
label_63aabc:
    // 0x63aabc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63AABCu;
    {
        const bool branch_taken_0x63aabc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x63aabc) {
            ctx->pc = 0x63AACCu;
            goto label_63aacc;
        }
    }
    ctx->pc = 0x63AAC4u;
    // 0x63aac4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x63AAC4u;
    SET_GPR_U32(ctx, 31, 0x63AACCu);
    ctx->pc = 0x63AAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63AAC4u;
    // 0x63aac8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x63AAC4u, 0x63AACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63AACCu;
label_63aacc:
    // 0x63aacc: 0x16000002  bnez        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x63AACCu;
    {
        const bool branch_taken_0x63aacc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x63AAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AACCu;
        // 0x63aad0: 0x2402003f  addiu       $v0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63aacc) {
            ctx->pc = 0x63AAD8u;
            goto label_63aad8;
        }
    }
    ctx->pc = 0x63AAD4u;
    // 0x63aad4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x63aad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_63aad8:
    // 0x63aad8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x63aad8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x63aadc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x63aadcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63aae0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x63aae0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x63aae4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x63aae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x63aae8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x63aae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x63aaec: 0x3e00008  jr          $ra
    ctx->pc = 0x63AAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63AAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63AAECu;
        // 0x63aaf0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63AAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63AAF4u;
    // 0x63aaf4: 0x0  nop
    ctx->pc = 0x63aaf4u;
    // NOP
}
