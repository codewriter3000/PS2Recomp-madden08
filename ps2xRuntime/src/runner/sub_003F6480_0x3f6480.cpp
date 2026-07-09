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

// Function: sub_003F6480
// Address: 0x3f6480 - 0x3f64b8
void sub_003F6480_0x3f6480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F6480_0x3f6480");
#endif

    ctx->pc = 0x3f6480u;

    // 0x3f6480: 0x2ca20020  sltiu       $v0, $a1, 0x20
    ctx->pc = 0x3f6480u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x3f6484: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3F6484u;
    {
        const bool branch_taken_0x3f6484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f6484) {
            ctx->pc = 0x3F6488u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F6484u;
            // 0x3f6488: 0x8c830004  lw          $v1, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F64A0u;
            goto label_3f64a0;
        }
    }
    ctx->pc = 0x3F648Cu;
    // 0x3f648c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x3f648cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3f6490: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3f6490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f6494: 0xa21004  sllv        $v0, $v0, $a1
    ctx->pc = 0x3f6494u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x3f6498: 0x3e00008  jr          $ra
    ctx->pc = 0x3F6498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F6498u;
        // 0x3f649c: 0x621024  and         $v0, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F6498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F64A0u;
label_3f64a0:
    // 0x3f64a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3f64a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f64a4: 0xa21004  sllv        $v0, $v0, $a1
    ctx->pc = 0x3f64a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x3f64a8: 0x3e00008  jr          $ra
    ctx->pc = 0x3F64A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F64ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F64A8u;
        // 0x3f64ac: 0x621024  and         $v0, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F64A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F64B0u;
    // 0x3f64b0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x3f64b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x3f64b4: 0x0  nop
    ctx->pc = 0x3f64b4u;
    // NOP
}
