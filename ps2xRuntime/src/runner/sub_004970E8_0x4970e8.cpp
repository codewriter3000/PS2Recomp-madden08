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

// Function: sub_004970E8
// Address: 0x4970e8 - 0x497188
void sub_004970E8_0x4970e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004970E8_0x4970e8");
#endif

    switch (ctx->pc) {
        case 0x49710cu: goto label_49710c;
        case 0x497118u: goto label_497118;
        case 0x497128u: goto label_497128;
        case 0x497130u: goto label_497130;
        case 0x497158u: goto label_497158;
        default: break;
    }

    ctx->pc = 0x4970e8u;

    // 0x4970e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4970e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4970ec: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4970ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4970f0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4970f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4970f4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4970f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4970f8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4970f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4970fc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4970fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497100: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x497100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x497104: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x497104u;
    SET_GPR_U32(ctx, 31, 0x49710Cu);
    ctx->pc = 0x497108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497104u;
    // 0x497108: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x497104u, 0x49710Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49710Cu;
label_49710c:
    // 0x49710c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x49710cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497110: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x497110u;
    SET_GPR_U32(ctx, 31, 0x497118u);
    ctx->pc = 0x497114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497110u;
    // 0x497114: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x497110u, 0x497118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497118u;
label_497118:
    // 0x497118: 0x3a100001  xori        $s0, $s0, 0x1
    ctx->pc = 0x497118u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x49711c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x49711cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x497120: 0xc17840e  jal         func_5E1038
    ctx->pc = 0x497120u;
    SET_GPR_U32(ctx, 31, 0x497128u);
    ctx->pc = 0x497124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497120u;
    // 0x497124: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1038u, 0x497120u, 0x497128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497128u;
label_497128:
    // 0x497128: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x497128u;
    SET_GPR_U32(ctx, 31, 0x497130u);
    ctx->pc = 0x49712Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497128u;
    // 0x49712c: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x497128u, 0x497130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497130u;
label_497130:
    // 0x497130: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x497130u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x497134: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x497134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x497138: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x497138u;
    {
        const bool branch_taken_0x497138 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x49713Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497138u;
        // 0x49713c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497138) {
            ctx->pc = 0x497150u;
            goto label_497150;
        }
    }
    ctx->pc = 0x497140u;
    // 0x497140: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x497140u;
    {
        const bool branch_taken_0x497140 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x497144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x497140u;
        // 0x497144: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x497140) {
            ctx->pc = 0x497150u;
            goto label_497150;
        }
    }
    ctx->pc = 0x497148u;
    // 0x497148: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x497148u;
    {
        const bool branch_taken_0x497148 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x497148) {
            ctx->pc = 0x49715Cu;
            goto label_49715c;
        }
    }
    ctx->pc = 0x497150u;
label_497150:
    // 0x497150: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x497150u;
    SET_GPR_U32(ctx, 31, 0x497158u);
    ctx->pc = 0x497154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x497150u;
    // 0x497154: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x497150u, 0x497158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x497158u;
label_497158:
    // 0x497158: 0x2c5200b5  sltiu       $s2, $v0, 0xB5
    ctx->pc = 0x497158u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)181) ? 1 : 0);
label_49715c:
    // 0x49715c: 0x56400001  bnel        $s2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x49715Cu;
    {
        const bool branch_taken_0x49715c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x49715c) {
            ctx->pc = 0x497160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49715Cu;
            // 0x497160: 0x230982b  sltu        $s3, $s1, $s0 (Delay Slot)
            SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x497164u;
            goto label_497164;
        }
    }
    ctx->pc = 0x497164u;
label_497164:
    // 0x497164: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x497164u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x497168: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x497168u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49716c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x49716cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x497170: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x497170u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x497174: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x497174u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x497178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x497178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49717c: 0x3e00008  jr          $ra
    ctx->pc = 0x49717Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x497180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49717Cu;
        // 0x497180: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49717Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x497184u;
    // 0x497184: 0x0  nop
    ctx->pc = 0x497184u;
    // NOP
}
