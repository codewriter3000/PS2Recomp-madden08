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

// Function: sub_00642480
// Address: 0x642480 - 0x6424b8
void sub_00642480_0x642480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00642480_0x642480");
#endif

    switch (ctx->pc) {
        case 0x642490u: goto label_642490;
        default: break;
    }

    ctx->pc = 0x642480u;

    // 0x642480: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x642480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x642484: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x642484u;
    {
        const bool branch_taken_0x642484 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x642488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642484u;
        // 0x642488: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x642484) {
            ctx->pc = 0x6424ACu;
            goto label_6424ac;
        }
    }
    ctx->pc = 0x64248Cu;
    // 0x64248c: 0x94820008  lhu         $v0, 0x8($a0)
    ctx->pc = 0x64248cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
label_642490:
    // 0x642490: 0x54450003  bnel        $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x642490u;
    {
        const bool branch_taken_0x642490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x642490) {
            ctx->pc = 0x642494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x642490u;
            // 0x642494: 0x8c840010  lw          $a0, 0x10($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6424A0u;
            goto label_6424a0;
        }
    }
    ctx->pc = 0x642498u;
    // 0x642498: 0x3e00008  jr          $ra
    ctx->pc = 0x642498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64249Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642498u;
        // 0x64249c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x642498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6424A0u;
label_6424a0:
    // 0x6424a0: 0x0  nop
    ctx->pc = 0x6424a0u;
    // NOP
    // 0x6424a4: 0x5480fffa  bnel        $a0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6424A4u;
    {
        const bool branch_taken_0x6424a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x6424a4) {
            ctx->pc = 0x6424A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6424A4u;
            // 0x6424a8: 0x94820008  lhu         $v0, 0x8($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x642490u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_642490;
        }
    }
    ctx->pc = 0x6424ACu;
label_6424ac:
    // 0x6424ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6424ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6424B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6424ACu;
        // 0x6424b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6424ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6424B4u;
    // 0x6424b4: 0x0  nop
    ctx->pc = 0x6424b4u;
    // NOP
}
