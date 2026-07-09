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

// Function: sub_007A0A80
// Address: 0x7a0a80 - 0x7a0ad0
void sub_007A0A80_0x7a0a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A0A80_0x7a0a80");
#endif

    switch (ctx->pc) {
        case 0x7a0aa0u: goto label_7a0aa0;
        default: break;
    }

    ctx->pc = 0x7a0a80u;

    // 0x7a0a80: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7a0a80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7a0a84: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7a0a84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x7a0a88: 0xac44c568  sw          $a0, -0x3A98($v0)
    ctx->pc = 0x7a0a88u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88C568u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88C568u, _value); } while (0);
    // 0x7a0a8c: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x7A0A8Cu;
    {
        const bool branch_taken_0x7a0a8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A0A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0A8Cu;
        // 0x7a0a90: 0xac65c560  sw          $a1, -0x3AA0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294952288), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0a8c) {
            ctx->pc = 0x7A0ABCu;
            goto label_7a0abc;
        }
    }
    ctx->pc = 0x7A0A94u;
    // 0x7a0a94: 0x18800009  blez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7A0A94u;
    {
        const bool branch_taken_0x7a0a94 = (GPR_S32(ctx, 4) <= 0);
        if (branch_taken_0x7a0a94) {
            ctx->pc = 0x7A0ABCu;
            goto label_7a0abc;
        }
    }
    ctx->pc = 0x7A0A9Cu;
    // 0x7a0a9c: 0x0  nop
    ctx->pc = 0x7a0a9cu;
    // NOP
label_7a0aa0:
    // 0x7a0aa0: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x7a0aa0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x7a0aa4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x7a0aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x7a0aa8: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x7a0aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x7a0aac: 0x0  nop
    ctx->pc = 0x7a0aacu;
    // NOP
    // 0x7a0ab0: 0x0  nop
    ctx->pc = 0x7a0ab0u;
    // NOP
    // 0x7a0ab4: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7A0AB4u;
    {
        const bool branch_taken_0x7a0ab4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A0AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0AB4u;
        // 0x7a0ab8: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0ab4) {
            ctx->pc = 0x7A0AA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a0aa0;
        }
    }
    ctx->pc = 0x7A0ABCu;
label_7a0abc:
    // 0x7a0abc: 0x3e00008  jr          $ra
    ctx->pc = 0x7A0ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A0ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A0AC4u;
    // 0x7a0ac4: 0x0  nop
    ctx->pc = 0x7a0ac4u;
    // NOP
    // 0x7a0ac8: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x7a0ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x7a0acc: 0x0  nop
    ctx->pc = 0x7a0accu;
    // NOP
}
