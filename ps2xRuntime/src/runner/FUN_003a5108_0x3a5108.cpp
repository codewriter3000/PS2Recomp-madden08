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

// Function: FUN_003a5108
// Address: 0x3a5108 - 0x3a5184
void FUN_003a5108_0x3a5108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a5108_0x3a5108");
#endif

    switch (ctx->pc) {
        case 0x3a5128u: goto label_3a5128;
        case 0x3a5134u: goto label_3a5134;
        case 0x3a5140u: goto label_3a5140;
        case 0x3a5158u: goto label_3a5158;
        case 0x3a5160u: goto label_3a5160;
        case 0x3a5170u: goto label_3a5170;
        default: break;
    }

    ctx->pc = 0x3a5108u;

    // 0x3a5108: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a5108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a510c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a510cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a5110: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a5110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a5114: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a5114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a5118: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x3A5118u;
    {
        const bool branch_taken_0x3a5118 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A511Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5118u;
        // 0x3a511c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5118) {
            ctx->pc = 0x3A5168u;
            goto label_3a5168;
        }
    }
    ctx->pc = 0x3A5120u;
    // 0x3a5120: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A5120u;
    SET_GPR_U32(ctx, 31, 0x3A5128u);
    ctx->pc = 0x3A5124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5120u;
    // 0x3a5124: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A5120u, 0x3A5128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5128u;
label_3a5128:
    // 0x3a5128: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a5128u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a512c: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A512Cu;
    SET_GPR_U32(ctx, 31, 0x3A5134u);
    ctx->pc = 0x3A5130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A512Cu;
    // 0x3a5130: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A512Cu, 0x3A5134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5134u;
label_3a5134:
    // 0x3a5134: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a5134u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5138: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A5138u;
    SET_GPR_U32(ctx, 31, 0x3A5140u);
    ctx->pc = 0x3A513Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5138u;
    // 0x3a513c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A5138u, 0x3A5140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5140u;
label_3a5140:
    // 0x3a5140: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a5140u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5144: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a5144u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5148: 0x8f8241e8  lw          $v0, 0x41E8($gp)
    ctx->pc = 0x3a5148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16872)));
    // 0x3a514c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3a514cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5150: 0xc0e5488  jal         func_395220
    ctx->pc = 0x3A5150u;
    SET_GPR_U32(ctx, 31, 0x3A5158u);
    ctx->pc = 0x3A5154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5150u;
    // 0x3a5154: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x395220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x395220u, 0x3A5150u, 0x3A5158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5158u;
label_3a5158:
    // 0x3a5158: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3A5158u;
    SET_GPR_U32(ctx, 31, 0x3A5160u);
    ctx->pc = 0x3A515Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5158u;
    // 0x3a515c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3A5158u, 0x3A5160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5160u;
label_3a5160:
    // 0x3a5160: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A5160u;
    {
        const bool branch_taken_0x3a5160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5160u;
        // 0x3a5164: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5160) {
            ctx->pc = 0x3A5174u;
            goto label_3a5174;
        }
    }
    ctx->pc = 0x3A5168u;
label_3a5168:
    // 0x3a5168: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A5168u;
    SET_GPR_U32(ctx, 31, 0x3A5170u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A5168u, 0x3A5170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5170u;
label_3a5170:
    // 0x3a5170: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a5170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a5174:
    // 0x3a5174: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a5174u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a5178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a5178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a517c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A517Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A517Cu;
        // 0x3a5180: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A517Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5184u;
}
