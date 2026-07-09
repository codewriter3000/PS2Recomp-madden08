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

// Function: sub_007DC0E0
// Address: 0x7dc0e0 - 0x7dc138
void sub_007DC0E0_0x7dc0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DC0E0_0x7dc0e0");
#endif

    ctx->pc = 0x7dc0e0u;

    // 0x7dc0e0: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dc0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dc0e4: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x7dc0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x7dc0e8: 0x8c4598b8  lw          $a1, -0x6748($v0)
    ctx->pc = 0x7dc0e8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dc0ec: 0x3463ff00  ori         $v1, $v1, 0xFF00
    ctx->pc = 0x7dc0ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65280);
    // 0x7dc0f0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7dc0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7dc0f4: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x7dc0f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x7dc0f8: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7dc0f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7dc0fc: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DC0FCu;
    {
        const bool branch_taken_0x7dc0fc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DC100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC0FCu;
        // 0x7dc100: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc0fc) {
            ctx->pc = 0x7DC10Cu;
            goto label_7dc10c;
        }
    }
    ctx->pc = 0x7DC104u;
    // 0x7dc104: 0x3e00008  jr          $ra
    ctx->pc = 0x7DC104u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DC108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC104u;
        // 0x7dc108: 0x9082001c  lbu         $v0, 0x1C($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DC104u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DC10Cu;
label_7dc10c:
    // 0x7dc10c: 0x3e00008  jr          $ra
    ctx->pc = 0x7DC10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DC10Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DC114u;
    // 0x7dc114: 0x0  nop
    ctx->pc = 0x7dc114u;
    // NOP
    // 0x7dc118: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7dc118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7dc11c: 0x0  nop
    ctx->pc = 0x7dc11cu;
    // NOP
    // 0x7dc120: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x7dc120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x7dc124: 0x0  nop
    ctx->pc = 0x7dc124u;
    // NOP
    // 0x7dc128: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7dc128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7dc12c: 0x0  nop
    ctx->pc = 0x7dc12cu;
    // NOP
    // 0x7dc130: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x7dc130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x7dc134: 0x0  nop
    ctx->pc = 0x7dc134u;
    // NOP
}
