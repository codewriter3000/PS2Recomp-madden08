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

// Function: FUN_002d3eb8
// Address: 0x2d3eb8 - 0x2d3efc
void FUN_002d3eb8_0x2d3eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002d3eb8_0x2d3eb8");
#endif

    switch (ctx->pc) {
        case 0x2d3edcu: goto label_2d3edc;
        case 0x2d3eecu: goto label_2d3eec;
        default: break;
    }

    ctx->pc = 0x2d3eb8u;

    // 0x2d3eb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d3eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d3ebc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2d3ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2d3ec0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d3ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d3ec4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2d3ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d3ec8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2d3ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d3ecc: 0x50800008  beql        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D3ECCu;
    {
        const bool branch_taken_0x2d3ecc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d3ecc) {
            ctx->pc = 0x2D3ED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D3ECCu;
            // 0x2d3ed0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D3EF0u;
            goto label_2d3ef0;
        }
    }
    ctx->pc = 0x2D3ED4u;
    // 0x2d3ed4: 0xc0c26ee  jal         func_309BB8
    ctx->pc = 0x2D3ED4u;
    SET_GPR_U32(ctx, 31, 0x2D3EDCu);
    ctx->pc = 0x309BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BB8u, 0x2D3ED4u, 0x2D3EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3EDCu;
label_2d3edc:
    // 0x2d3edc: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D3EDCu;
    {
        const bool branch_taken_0x2d3edc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d3edc) {
            ctx->pc = 0x2D3EE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D3EDCu;
            // 0x2d3ee0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D3EF0u;
            goto label_2d3ef0;
        }
    }
    ctx->pc = 0x2D3EE4u;
    // 0x2d3ee4: 0xc0c26f2  jal         func_309BC8
    ctx->pc = 0x2D3EE4u;
    SET_GPR_U32(ctx, 31, 0x2D3EECu);
    ctx->pc = 0x2D3EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3EE4u;
    // 0x2d3ee8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309BC8u, 0x2D3EE4u, 0x2D3EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3EECu;
label_2d3eec:
    // 0x2d3eec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2d3eecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2d3ef0:
    // 0x2d3ef0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d3ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d3ef4: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3EF4u;
        // 0x2d3ef8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3EFCu;
}
