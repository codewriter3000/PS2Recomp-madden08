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

// Function: FUN_00327960
// Address: 0x327960 - 0x32799c
void FUN_00327960_0x327960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00327960_0x327960");
#endif

    switch (ctx->pc) {
        case 0x327984u: goto label_327984;
        default: break;
    }

    ctx->pc = 0x327960u;

    // 0x327960: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x327960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x327964: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x327964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x327968: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x327968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32796c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32796cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327970: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x327970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x327974: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x327974u;
    {
        const bool branch_taken_0x327974 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x327978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327974u;
        // 0x327978: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327974) {
            ctx->pc = 0x327988u;
            goto label_327988;
        }
    }
    ctx->pc = 0x32797Cu;
    // 0x32797c: 0xc0c44c0  jal         func_311300
    ctx->pc = 0x32797Cu;
    SET_GPR_U32(ctx, 31, 0x327984u);
    ctx->pc = 0x311300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311300u, 0x32797Cu, 0x327984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327984u;
label_327984:
    // 0x327984: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x327984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_327988:
    // 0x327988: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x327988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32798c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x32798cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x327990: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x327990u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x327994: 0x3e00008  jr          $ra
    ctx->pc = 0x327994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327994u;
        // 0x327998: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32799Cu;
}
