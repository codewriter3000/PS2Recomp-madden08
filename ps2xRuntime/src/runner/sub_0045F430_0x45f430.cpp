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

// Function: sub_0045F430
// Address: 0x45f430 - 0x45f468
void sub_0045F430_0x45f430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045F430_0x45f430");
#endif

    switch (ctx->pc) {
        case 0x45f444u: goto label_45f444;
        default: break;
    }

    ctx->pc = 0x45f430u;

    // 0x45f430: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x45f430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x45f434: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45f434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x45f438: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45f438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45f43c: 0xc115d6c  jal         func_4575B0
    ctx->pc = 0x45F43Cu;
    SET_GPR_U32(ctx, 31, 0x45F444u);
    ctx->pc = 0x45F440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F43Cu;
    // 0x45f440: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575B0u, 0x45F43Cu, 0x45F444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F444u;
label_45f444:
    // 0x45f444: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45f444u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x45f448: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x45f448u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45f44c: 0x24636020  addiu       $v1, $v1, 0x6020
    ctx->pc = 0x45f44cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24608));
    // 0x45f450: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45f450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45f454: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x45f454u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x45f458: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x45f458u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45f45c: 0x3e00008  jr          $ra
    ctx->pc = 0x45F45Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45F460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F45Cu;
        // 0x45f460: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F45Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45F464u;
    // 0x45f464: 0x0  nop
    ctx->pc = 0x45f464u;
    // NOP
}
