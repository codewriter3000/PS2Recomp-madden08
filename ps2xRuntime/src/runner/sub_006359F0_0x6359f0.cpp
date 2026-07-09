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

// Function: sub_006359F0
// Address: 0x6359f0 - 0x635a20
void sub_006359F0_0x6359f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006359F0_0x6359f0");
#endif

    switch (ctx->pc) {
        case 0x6359f8u: goto label_6359f8;
        default: break;
    }

    ctx->pc = 0x6359f0u;

    // 0x6359f0: 0x8f839ec4  lw          $v1, -0x613C($gp)
    ctx->pc = 0x6359f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942404)));
    // 0x6359f4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6359f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_6359f8:
    // 0x6359f8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6359F8u;
    {
        const bool branch_taken_0x6359f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6359f8) {
            ctx->pc = 0x635A14u;
            goto label_635a14;
        }
    }
    ctx->pc = 0x635A00u;
    // 0x635a00: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x635a00u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x635a04: 0x0  nop
    ctx->pc = 0x635a04u;
    // NOP
    // 0x635a08: 0x0  nop
    ctx->pc = 0x635a08u;
    // NOP
    // 0x635a0c: 0x5444fffa  bnel        $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x635A0Cu;
    {
        const bool branch_taken_0x635a0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x635a0c) {
            ctx->pc = 0x635A10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x635A0Cu;
            // 0x635a10: 0x8c6300b4  lw          $v1, 0xB4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6359F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6359f8;
        }
    }
    ctx->pc = 0x635A14u;
label_635a14:
    // 0x635a14: 0x3e00008  jr          $ra
    ctx->pc = 0x635A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x635A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x635A14u;
        // 0x635a18: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x635A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x635A1Cu;
    // 0x635a1c: 0x0  nop
    ctx->pc = 0x635a1cu;
    // NOP
}
