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

// Function: FUN_0076b318
// Address: 0x76b318 - 0x76b350
void FUN_0076b318_0x76b318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076b318_0x76b318");
#endif

    switch (ctx->pc) {
        case 0x76b320u: goto label_76b320;
        default: break;
    }

    ctx->pc = 0x76b318u;

    // 0x76b318: 0x18a0000b  blez        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x76B318u;
    {
        const bool branch_taken_0x76b318 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x76B31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B318u;
        // 0x76b31c: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b318) {
            ctx->pc = 0x76B348u;
            goto label_76b348;
        }
    }
    ctx->pc = 0x76B320u;
label_76b320:
    // 0x76b320: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x76b320u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x76b324: 0x24a5fffe  addiu       $a1, $a1, -0x2
    ctx->pc = 0x76b324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967294));
    // 0x76b328: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x76b328u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x76b32c: 0x3063000f  andi        $v1, $v1, 0xF
    ctx->pc = 0x76b32cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x76b330: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x76b330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x76b334: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x76b334u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x76b338: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x76b338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x76b33c: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x76b33cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x76b340: 0x1ca0fff7  bgtz        $a1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x76B340u;
    {
        const bool branch_taken_0x76b340 = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x76B344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B340u;
        // 0x76b344: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b340) {
            ctx->pc = 0x76B320u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76b320;
        }
    }
    ctx->pc = 0x76B348u;
label_76b348:
    // 0x76b348: 0x3e00008  jr          $ra
    ctx->pc = 0x76B348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76B348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76B350u;
}
