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

// Function: sub_00491348
// Address: 0x491348 - 0x4913a8
void sub_00491348_0x491348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00491348_0x491348");
#endif

    ctx->pc = 0x491348u;

    // 0x491348: 0x8f8389f4  lw          $v1, -0x760C($gp)
    ctx->pc = 0x491348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x49134c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x49134cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x491350: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x491350u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x491354: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x491354u;
    {
        const bool branch_taken_0x491354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x491358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491354u;
        // 0x491358: 0x30a500ff  andi        $a1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x491354) {
            ctx->pc = 0x49139Cu;
            goto label_49139c;
        }
    }
    ctx->pc = 0x49135Cu;
    // 0x49135c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x49135cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x491360: 0x823018  mult        $a2, $a0, $v0
    ctx->pc = 0x491360u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x491364: 0xc31021  addu        $v0, $a2, $v1
    ctx->pc = 0x491364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x491368: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x491368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x49136c: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x49136Cu;
    {
        const bool branch_taken_0x49136c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x49136c) {
            ctx->pc = 0x49139Cu;
            goto label_49139c;
        }
    }
    ctx->pc = 0x491374u;
    // 0x491374: 0x50a00005  beql        $a1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x491374u;
    {
        const bool branch_taken_0x491374 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x491374) {
            ctx->pc = 0x491378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x491374u;
            // 0x491378: 0x8c830014  lw          $v1, 0x14($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49138Cu;
            goto label_49138c;
        }
    }
    ctx->pc = 0x49137Cu;
    // 0x49137c: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x49137cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x491380: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x491380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x491384: 0x3e00008  jr          $ra
    ctx->pc = 0x491384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x491388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491384u;
        // 0x491388: 0xac820014  sw          $v0, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x491384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49138Cu;
label_49138c:
    // 0x49138c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x49138cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x491390: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x491390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x491394: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x491394u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x491398: 0xac830014  sw          $v1, 0x14($a0)
    ctx->pc = 0x491398u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 3));
label_49139c:
    // 0x49139c: 0x3e00008  jr          $ra
    ctx->pc = 0x49139Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49139Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4913A4u;
    // 0x4913a4: 0x0  nop
    ctx->pc = 0x4913a4u;
    // NOP
}
