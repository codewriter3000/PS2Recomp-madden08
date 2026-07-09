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

// Function: FUN_003960d8
// Address: 0x3960d8 - 0x396158
void FUN_003960d8_0x3960d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003960d8_0x3960d8");
#endif

    switch (ctx->pc) {
        case 0x3960d8u: goto label_3960d8;
        case 0x3960dcu: goto label_3960dc;
        case 0x3960e0u: goto label_3960e0;
        case 0x3960e4u: goto label_3960e4;
        case 0x3960e8u: goto label_3960e8;
        case 0x3960ecu: goto label_3960ec;
        case 0x3960f0u: goto label_3960f0;
        case 0x3960f4u: goto label_3960f4;
        case 0x3960f8u: goto label_3960f8;
        case 0x3960fcu: goto label_3960fc;
        case 0x396100u: goto label_396100;
        case 0x396104u: goto label_396104;
        case 0x396108u: goto label_396108;
        case 0x39610cu: goto label_39610c;
        case 0x396110u: goto label_396110;
        case 0x396114u: goto label_396114;
        case 0x396118u: goto label_396118;
        case 0x39611cu: goto label_39611c;
        case 0x396120u: goto label_396120;
        case 0x396124u: goto label_396124;
        case 0x396128u: goto label_396128;
        case 0x39612cu: goto label_39612c;
        case 0x396130u: goto label_396130;
        case 0x396134u: goto label_396134;
        case 0x396138u: goto label_396138;
        case 0x39613cu: goto label_39613c;
        case 0x396140u: goto label_396140;
        case 0x396144u: goto label_396144;
        case 0x396148u: goto label_396148;
        case 0x39614cu: goto label_39614c;
        case 0x396150u: goto label_396150;
        case 0x396154u: goto label_396154;
        default: break;
    }

    ctx->pc = 0x3960d8u;

label_3960d8:
    // 0x3960d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3960d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3960dc:
    // 0x3960dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3960dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3960e0:
    // 0x3960e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3960e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3960e4:
    // 0x3960e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3960e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3960e8:
    // 0x3960e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3960e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3960ec:
    // 0x3960ec: 0xc0df54c  jal         func_37D530
label_3960f0:
    if (ctx->pc == 0x3960F0u) {
        ctx->pc = 0x3960F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3960ECu;
        // 0x3960f0: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3960F4u;
        goto label_3960f4;
    }
    ctx->pc = 0x3960ECu;
    SET_GPR_U32(ctx, 31, 0x3960F4u);
    ctx->pc = 0x3960F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3960ECu;
    // 0x3960f0: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3960ECu, 0x3960F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3960F4u;
label_3960f4:
    // 0x3960f4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3960f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3960f8:
    // 0x3960f8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3960f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3960fc:
    // 0x3960fc: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x3960fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_396100:
    // 0x396100: 0xa0f809  jalr        $a1
label_396104:
    if (ctx->pc == 0x396104u) {
        ctx->pc = 0x396104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396100u;
        // 0x396104: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396108u;
        goto label_396108;
    }
    ctx->pc = 0x396100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x396108u);
        ctx->pc = 0x396104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396100u;
        // 0x396104: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396100u, 0x396108u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396108u;
label_396108:
    // 0x396108: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x396108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39610c:
    // 0x39610c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39610cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_396110:
    // 0x396110: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x396110u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_396114:
    // 0x396114: 0x8c66004c  lw          $a2, 0x4C($v1)
    ctx->pc = 0x396114u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_396118:
    // 0x396118: 0xc0f809  jalr        $a2
label_39611c:
    if (ctx->pc == 0x39611Cu) {
        ctx->pc = 0x39611Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396118u;
        // 0x39611c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396120u;
        goto label_396120;
    }
    ctx->pc = 0x396118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x396120u);
        ctx->pc = 0x39611Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396118u;
        // 0x39611c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396118u, 0x396120u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396120u;
label_396120:
    // 0x396120: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_396124:
    if (ctx->pc == 0x396124u) {
        ctx->pc = 0x396124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396120u;
        // 0x396124: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396128u;
        goto label_396128;
    }
    ctx->pc = 0x396120u;
    {
        const bool branch_taken_0x396120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x396124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396120u;
        // 0x396124: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396120) {
            ctx->pc = 0x396140u;
            goto label_396140;
        }
    }
    ctx->pc = 0x396128u;
label_396128:
    // 0x396128: 0xc0e087e  jal         func_3821F8
label_39612c:
    if (ctx->pc == 0x39612Cu) {
        ctx->pc = 0x39612Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396128u;
        // 0x39612c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396130u;
        goto label_396130;
    }
    ctx->pc = 0x396128u;
    SET_GPR_U32(ctx, 31, 0x396130u);
    ctx->pc = 0x39612Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396128u;
    // 0x39612c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x396128u, 0x396130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396130u;
label_396130:
    // 0x396130: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_396134:
    if (ctx->pc == 0x396134u) {
        ctx->pc = 0x396134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396130u;
        // 0x396134: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396138u;
        goto label_396138;
    }
    ctx->pc = 0x396130u;
    {
        const bool branch_taken_0x396130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x396130) {
            ctx->pc = 0x396134u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x396130u;
            // 0x396134: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x396144u;
            goto label_396144;
        }
    }
    ctx->pc = 0x396138u;
label_396138:
    // 0x396138: 0x10000002  b           . + 4 + (0x2 << 2)
label_39613c:
    if (ctx->pc == 0x39613Cu) {
        ctx->pc = 0x39613Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396138u;
        // 0x39613c: 0x8c420034  lw          $v0, 0x34($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396140u;
        goto label_396140;
    }
    ctx->pc = 0x396138u;
    {
        const bool branch_taken_0x396138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39613Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396138u;
        // 0x39613c: 0x8c420034  lw          $v0, 0x34($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396138) {
            ctx->pc = 0x396144u;
            goto label_396144;
        }
    }
    ctx->pc = 0x396140u;
label_396140:
    // 0x396140: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x396140u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_396144:
    // 0x396144: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x396144u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_396148:
    // 0x396148: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x396148u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39614c:
    // 0x39614c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39614cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_396150:
    // 0x396150: 0x3e00008  jr          $ra
label_396154:
    if (ctx->pc == 0x396154u) {
        ctx->pc = 0x396154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396150u;
        // 0x396154: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396158u;
        goto label_fallthrough_0x396150;
    }
    ctx->pc = 0x396150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x396154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396150u;
        // 0x396154: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x396150:
    ctx->pc = 0x396158u;
}
