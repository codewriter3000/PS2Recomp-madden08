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

// Function: sub_006990B8
// Address: 0x6990b8 - 0x6990e8
void sub_006990B8_0x6990b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006990B8_0x6990b8");
#endif

    ctx->pc = 0x6990b8u;

    // 0x6990b8: 0x9383b1cc  lbu         $v1, -0x4E34($gp)
    ctx->pc = 0x6990b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947276)));
    // 0x6990bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6990bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6990c0: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6990C0u;
    {
        const bool branch_taken_0x6990c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6990c0) {
            ctx->pc = 0x6990C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6990C0u;
            // 0x6990c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6990D4u;
            goto label_6990d4;
        }
    }
    ctx->pc = 0x6990C8u;
    // 0x6990c8: 0x9383b1cd  lbu         $v1, -0x4E33($gp)
    ctx->pc = 0x6990c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294947277)));
    // 0x6990cc: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6990CCu;
    {
        const bool branch_taken_0x6990cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6990cc) {
            ctx->pc = 0x6990D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6990CCu;
            // 0x6990d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6990D4u;
            goto label_6990d4;
        }
    }
    ctx->pc = 0x6990D4u;
label_6990d4:
    // 0x6990d4: 0x3e00008  jr          $ra
    ctx->pc = 0x6990D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6990D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6990DCu;
    // 0x6990dc: 0x0  nop
    ctx->pc = 0x6990dcu;
    // NOP
    // 0x6990e0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x6990e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6990e4: 0x0  nop
    ctx->pc = 0x6990e4u;
    // NOP
}
