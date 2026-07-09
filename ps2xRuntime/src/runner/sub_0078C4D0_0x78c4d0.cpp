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

// Function: sub_0078C4D0
// Address: 0x78c4d0 - 0x78c510
void sub_0078C4D0_0x78c4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078C4D0_0x78c4d0");
#endif

    switch (ctx->pc) {
        case 0x78c4e8u: goto label_78c4e8;
        default: break;
    }

    ctx->pc = 0x78c4d0u;

    // 0x78c4d0: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x78c4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x78c4d4: 0x90450236  lbu         $a1, 0x236($v0)
    ctx->pc = 0x78c4d4u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x950236u));
    // 0x78c4d8: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x78C4D8u;
    {
        const bool branch_taken_0x78c4d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x78C4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C4D8u;
        // 0x78c4dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c4d8) {
            ctx->pc = 0x78C504u;
            goto label_78c504;
        }
    }
    ctx->pc = 0x78C4E0u;
    // 0x78c4e0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78c4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x78c4e4: 0x24465478  addiu       $a2, $v0, 0x5478
    ctx->pc = 0x78c4e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 21624));
label_78c4e8:
    // 0x78c4e8: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x78c4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x78c4ec: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x78c4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x78c4f0: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x78c4f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x78c4f4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x78c4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x78c4f8: 0x0  nop
    ctx->pc = 0x78c4f8u;
    // NOP
    // 0x78c4fc: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x78C4FCu;
    {
        const bool branch_taken_0x78c4fc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x78C500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C4FCu;
        // 0x78c500: 0x43200b  movn        $a0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78c4fc) {
            ctx->pc = 0x78C4E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78c4e8;
        }
    }
    ctx->pc = 0x78C504u;
label_78c504:
    // 0x78c504: 0x3e00008  jr          $ra
    ctx->pc = 0x78C504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78C508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78C504u;
        // 0x78c508: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78C504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78C50Cu;
    // 0x78c50c: 0x0  nop
    ctx->pc = 0x78c50cu;
    // NOP
}
