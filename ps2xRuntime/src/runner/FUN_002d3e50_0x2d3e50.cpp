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

// Function: FUN_002d3e50
// Address: 0x2d3e50 - 0x2d3e98
void FUN_002d3e50_0x2d3e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d3e50_0x2d3e50");
#endif

    switch (ctx->pc) {
        case 0x2d3e74u: goto label_2d3e74;
        case 0x2d3e84u: goto label_2d3e84;
        default: break;
    }

    ctx->pc = 0x2d3e50u;

    // 0x2d3e50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d3e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d3e54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2d3e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2d3e58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d3e58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d3e5c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2d3e5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3e60: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d3e60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d3e64: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D3E64u;
    {
        const bool branch_taken_0x2d3e64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d3e64) {
            ctx->pc = 0x2D3E68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D3E64u;
            // 0x2d3e68: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D3E88u;
            goto label_2d3e88;
        }
    }
    ctx->pc = 0x2D3E6Cu;
    // 0x2d3e6c: 0xc0c26ee  jal         func_309BB8
    ctx->pc = 0x2D3E6Cu;
    SET_GPR_U32(ctx, 31, 0x2D3E74u);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x2D3E6Cu, 0x2D3E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3E74u;
label_2d3e74:
    // 0x2d3e74: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D3E74u;
    {
        const bool branch_taken_0x2d3e74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d3e74) {
            ctx->pc = 0x2D3E78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D3E74u;
            // 0x2d3e78: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D3E88u;
            goto label_2d3e88;
        }
    }
    ctx->pc = 0x2D3E7Cu;
    // 0x2d3e7c: 0xc0c26f2  jal         func_309BC8
    ctx->pc = 0x2D3E7Cu;
    SET_GPR_U32(ctx, 31, 0x2D3E84u);
    ctx->pc = 0x2D3E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3E7Cu;
    // 0x2d3e80: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x2D3E7Cu, 0x2D3E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3E84u;
label_2d3e84:
    // 0x2d3e84: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2d3e84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2d3e88:
    // 0x2d3e88: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2d3e88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3e8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d3e8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d3e90: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3E90u;
        // 0x2d3e94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3E98u;
}
