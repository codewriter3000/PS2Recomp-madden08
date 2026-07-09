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

// Function: FUN_0063a078
// Address: 0x63a078 - 0x63a0f8
void FUN_0063a078_0x63a078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0063a078_0x63a078");
#endif

    ctx->pc = 0x63a078u;

    // 0x63a078: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63a078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63a07c: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x63A07Cu;
    {
        const bool branch_taken_0x63a07c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x63A080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A07Cu;
        // 0x63a080: 0x24030007  addiu       $v1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a07c) {
            ctx->pc = 0x63A0C0u;
            goto label_63a0c0;
        }
    }
    ctx->pc = 0x63A084u;
    // 0x63a084: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x63a084u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x63a088: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x63A088u;
    {
        const bool branch_taken_0x63a088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x63a088) {
            ctx->pc = 0x63A08Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63A088u;
            // 0x63a08c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63A0A0u;
            goto label_63a0a0;
        }
    }
    ctx->pc = 0x63A090u;
    // 0x63a090: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x63A090u;
    {
        const bool branch_taken_0x63a090 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x63a090) {
            ctx->pc = 0x63A094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63A090u;
            // 0x63a094: 0x24030028  addiu       $v1, $zero, 0x28 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63A0B0u;
            goto label_63a0b0;
        }
    }
    ctx->pc = 0x63A098u;
    // 0x63a098: 0x3e00008  jr          $ra
    ctx->pc = 0x63A098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63A09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A098u;
        // 0x63a09c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A0A0u;
label_63a0a0:
    // 0x63a0a0: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x63A0A0u;
    {
        const bool branch_taken_0x63a0a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x63A0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A0A0u;
        // 0x63a0a4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a0a0) {
            ctx->pc = 0x63A0D4u;
            goto label_63a0d4;
        }
    }
    ctx->pc = 0x63A0A8u;
    // 0x63a0a8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x63A0A8u;
    {
        const bool branch_taken_0x63a0a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x63a0a8) {
            ctx->pc = 0x63A0F0u;
            goto label_63a0f0;
        }
    }
    ctx->pc = 0x63A0B0u;
label_63a0b0:
    // 0x63a0b0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x63a0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63a0b4: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x63a0b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x63a0b8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x63A0B8u;
    {
        const bool branch_taken_0x63a0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63A0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A0B8u;
        // 0x63a0bc: 0x24429308  addiu       $v0, $v0, -0x6CF8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a0b8) {
            ctx->pc = 0x63A0E4u;
            goto label_63a0e4;
        }
    }
    ctx->pc = 0x63A0C0u;
label_63a0c0:
    // 0x63a0c0: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x63a0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x63a0c4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x63a0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63a0c8: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x63a0c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x63a0cc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x63A0CCu;
    {
        const bool branch_taken_0x63a0cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63A0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A0CCu;
        // 0x63a0d0: 0x24429650  addiu       $v0, $v0, -0x69B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a0cc) {
            ctx->pc = 0x63A0E4u;
            goto label_63a0e4;
        }
    }
    ctx->pc = 0x63A0D4u;
label_63a0d4:
    // 0x63a0d4: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x63a0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x63a0d8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x63a0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63a0dc: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x63a0dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x63a0e0: 0x244298f8  addiu       $v0, $v0, -0x6708
    ctx->pc = 0x63a0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940920));
label_63a0e4:
    // 0x63a0e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x63a0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x63a0e8: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x63a0e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x63a0ec: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x63a0ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_63a0f0:
    // 0x63a0f0: 0x3e00008  jr          $ra
    ctx->pc = 0x63A0F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A0F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A0F8u;
}
