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

// Function: sub_00416F60
// Address: 0x416f60 - 0x416fa0
void sub_00416F60_0x416f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00416F60_0x416f60");
#endif

    switch (ctx->pc) {
        case 0x416f90u: goto label_416f90;
        default: break;
    }

    ctx->pc = 0x416f60u;

    // 0x416f60: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x416f60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x416f64: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x416f64u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x416f68: 0x8c447d00  lw          $a0, 0x7D00($v0)
    ctx->pc = 0x416f68u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x887D00u));
    // 0x416f6c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x416F6Cu;
    {
        const bool branch_taken_0x416f6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x416F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416F6Cu;
        // 0x416f70: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x416f6c) {
            ctx->pc = 0x416F90u;
            goto label_416f90;
        }
    }
    ctx->pc = 0x416F74u;
    // 0x416f74: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x416f74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x416f78: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x416f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x416f7c: 0x90820f81  lbu         $v0, 0xF81($a0)
    ctx->pc = 0x416f7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3969)));
    // 0x416f80: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x416F80u;
    {
        const bool branch_taken_0x416f80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x416F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416F80u;
        // 0x416f84: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x416f80) {
            ctx->pc = 0x416F94u;
            goto label_416f94;
        }
    }
    ctx->pc = 0x416F88u;
    // 0x416f88: 0xc1dce4e  jal         func_773938
    ctx->pc = 0x416F88u;
    SET_GPR_U32(ctx, 31, 0x416F90u);
    ctx->pc = 0x416F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x416F88u;
    // 0x416f8c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x773938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x773938u, 0x416F88u, 0x416F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x416F90u;
label_416f90:
    // 0x416f90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x416f90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_416f94:
    // 0x416f94: 0x3e00008  jr          $ra
    ctx->pc = 0x416F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x416F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416F94u;
        // 0x416f98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x416F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x416F9Cu;
    // 0x416f9c: 0x0  nop
    ctx->pc = 0x416f9cu;
    // NOP
}
