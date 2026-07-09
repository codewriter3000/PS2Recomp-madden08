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

// Function: FUN_0063a420
// Address: 0x63a420 - 0x63a4a0
void FUN_0063a420_0x63a420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0063a420_0x63a420");
#endif

    ctx->pc = 0x63a420u;

    // 0x63a420: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63a420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63a424: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x63A424u;
    {
        const bool branch_taken_0x63a424 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x63A428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A424u;
        // 0x63a428: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a424) {
            ctx->pc = 0x63A468u;
            goto label_63a468;
        }
    }
    ctx->pc = 0x63A42Cu;
    // 0x63a42c: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x63a42cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x63a430: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x63A430u;
    {
        const bool branch_taken_0x63a430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x63a430) {
            ctx->pc = 0x63A434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63A430u;
            // 0x63a434: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63A448u;
            goto label_63a448;
        }
    }
    ctx->pc = 0x63A438u;
    // 0x63a438: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x63A438u;
    {
        const bool branch_taken_0x63a438 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x63a438) {
            ctx->pc = 0x63A43Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63A438u;
            // 0x63a43c: 0x24030028  addiu       $v1, $zero, 0x28 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63A458u;
            goto label_63a458;
        }
    }
    ctx->pc = 0x63A440u;
    // 0x63a440: 0x3e00008  jr          $ra
    ctx->pc = 0x63A440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63A444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A440u;
        // 0x63a444: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A448u;
label_63a448:
    // 0x63a448: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x63A448u;
    {
        const bool branch_taken_0x63a448 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x63A44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A448u;
        // 0x63a44c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a448) {
            ctx->pc = 0x63A47Cu;
            goto label_63a47c;
        }
    }
    ctx->pc = 0x63A450u;
    // 0x63a450: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x63A450u;
    {
        const bool branch_taken_0x63a450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x63a450) {
            ctx->pc = 0x63A498u;
            goto label_63a498;
        }
    }
    ctx->pc = 0x63A458u;
label_63a458:
    // 0x63a458: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x63a458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63a45c: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x63a45cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x63a460: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x63A460u;
    {
        const bool branch_taken_0x63a460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63A464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A460u;
        // 0x63a464: 0x24429308  addiu       $v0, $v0, -0x6CF8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939400));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a460) {
            ctx->pc = 0x63A48Cu;
            goto label_63a48c;
        }
    }
    ctx->pc = 0x63A468u;
label_63a468:
    // 0x63a468: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x63a468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x63a46c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x63a46cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63a470: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x63a470u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x63a474: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x63A474u;
    {
        const bool branch_taken_0x63a474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63A478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A474u;
        // 0x63a478: 0x24429650  addiu       $v0, $v0, -0x69B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a474) {
            ctx->pc = 0x63A48Cu;
            goto label_63a48c;
        }
    }
    ctx->pc = 0x63A47Cu;
label_63a47c:
    // 0x63a47c: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x63a47cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x63a480: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x63a480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63a484: 0xa31818  mult        $v1, $a1, $v1
    ctx->pc = 0x63a484u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x63a488: 0x244298f8  addiu       $v0, $v0, -0x6708
    ctx->pc = 0x63a488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940920));
label_63a48c:
    // 0x63a48c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x63a48cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x63a490: 0x84630010  lh          $v1, 0x10($v1)
    ctx->pc = 0x63a490u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x63a494: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x63a494u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_63a498:
    // 0x63a498: 0x3e00008  jr          $ra
    ctx->pc = 0x63A498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A4A0u;
}
