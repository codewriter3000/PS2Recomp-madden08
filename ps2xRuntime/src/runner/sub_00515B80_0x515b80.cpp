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

// Function: sub_00515B80
// Address: 0x515b80 - 0x515ba8
void sub_00515B80_0x515b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00515B80_0x515b80");
#endif

    ctx->pc = 0x515b80u;

    // 0x515b80: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x515b80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x515b84: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x515b84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x515b88: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x515b88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x515b8c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x515b8cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x515b90: 0x14640002  bne         $v1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x515B90u;
    {
        const bool branch_taken_0x515b90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x515B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515B90u;
        // 0x515b94: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x515b90) {
            ctx->pc = 0x515B9Cu;
            goto label_515b9c;
        }
    }
    ctx->pc = 0x515B98u;
    // 0x515b98: 0x8ca60168  lw          $a2, 0x168($a1)
    ctx->pc = 0x515b98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 360)));
label_515b9c:
    // 0x515b9c: 0x3e00008  jr          $ra
    ctx->pc = 0x515B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x515BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x515B9Cu;
        // 0x515ba0: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x515B9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x515BA4u;
    // 0x515ba4: 0x0  nop
    ctx->pc = 0x515ba4u;
    // NOP
}
