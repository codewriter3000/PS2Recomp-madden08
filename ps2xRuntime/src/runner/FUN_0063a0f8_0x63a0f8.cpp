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

// Function: FUN_0063a0f8
// Address: 0x63a0f8 - 0x63a178
void FUN_0063a0f8_0x63a0f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0063a0f8_0x63a0f8");
#endif

    ctx->pc = 0x63a0f8u;

    // 0x63a0f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63a0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63a0fc: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x63A0FCu;
    {
        const bool branch_taken_0x63a0fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x63A100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A0FCu;
        // 0x63a100: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a0fc) {
            ctx->pc = 0x63A140u;
            goto label_63a140;
        }
    }
    ctx->pc = 0x63A104u;
    // 0x63a104: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x63a104u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x63a108: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x63A108u;
    {
        const bool branch_taken_0x63a108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x63a108) {
            ctx->pc = 0x63A10Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63A108u;
            // 0x63a10c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63A120u;
            goto label_63a120;
        }
    }
    ctx->pc = 0x63A110u;
    // 0x63a110: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x63A110u;
    {
        const bool branch_taken_0x63a110 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x63a110) {
            ctx->pc = 0x63A114u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63A110u;
            // 0x63a114: 0x24030028  addiu       $v1, $zero, 0x28 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63A130u;
            goto label_63a130;
        }
    }
    ctx->pc = 0x63A118u;
    // 0x63a118: 0x3e00008  jr          $ra
    ctx->pc = 0x63A118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63A11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A118u;
        // 0x63a11c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A120u;
label_63a120:
    // 0x63a120: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x63A120u;
    {
        const bool branch_taken_0x63a120 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x63A124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A120u;
        // 0x63a124: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a120) {
            ctx->pc = 0x63A154u;
            goto label_63a154;
        }
    }
    ctx->pc = 0x63A128u;
    // 0x63a128: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x63A128u;
    {
        const bool branch_taken_0x63a128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x63a128) {
            ctx->pc = 0x63A170u;
            goto label_63a170;
        }
    }
    ctx->pc = 0x63A130u;
label_63a130:
    // 0x63a130: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x63a130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63a134: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x63a134u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x63a138: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x63A138u;
    {
        const bool branch_taken_0x63a138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63A13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A138u;
        // 0x63a13c: 0x24429308  addiu       $v0, $v0, -0x6CF8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a138) {
            ctx->pc = 0x63A164u;
            goto label_63a164;
        }
    }
    ctx->pc = 0x63A140u;
label_63a140:
    // 0x63a140: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x63a140u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x63a144: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x63a144u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63a148: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x63a148u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x63a14c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x63A14Cu;
    {
        const bool branch_taken_0x63a14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63A150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A14Cu;
        // 0x63a150: 0x24429650  addiu       $v0, $v0, -0x69B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a14c) {
            ctx->pc = 0x63A164u;
            goto label_63a164;
        }
    }
    ctx->pc = 0x63A154u;
label_63a154:
    // 0x63a154: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x63a154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x63a158: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x63a158u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63a15c: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x63a15cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x63a160: 0x244298f8  addiu       $v0, $v0, -0x6708
    ctx->pc = 0x63a160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940920));
label_63a164:
    // 0x63a164: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x63a164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x63a168: 0x9063000c  lbu         $v1, 0xC($v1)
    ctx->pc = 0x63a168u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x63a16c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x63a16cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_63a170:
    // 0x63a170: 0x3e00008  jr          $ra
    ctx->pc = 0x63A170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A178u;
}
