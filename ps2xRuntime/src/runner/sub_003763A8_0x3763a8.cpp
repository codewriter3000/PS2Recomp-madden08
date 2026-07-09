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

// Function: sub_003763A8
// Address: 0x3763a8 - 0x3763e0
void sub_003763A8_0x3763a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003763A8_0x3763a8");
#endif

    switch (ctx->pc) {
        case 0x3763bcu: goto label_3763bc;
        default: break;
    }

    ctx->pc = 0x3763a8u;

    // 0x3763a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3763a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3763ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3763acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3763b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3763b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3763b4: 0xc115cd0  jal         func_457340
    ctx->pc = 0x3763B4u;
    SET_GPR_U32(ctx, 31, 0x3763BCu);
    ctx->pc = 0x3763B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3763B4u;
    // 0x3763b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3763B4u, 0x3763BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3763BCu;
label_3763bc:
    // 0x3763bc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3763bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3763c0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3763c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3763c4: 0x2463cac0  addiu       $v1, $v1, -0x3540
    ctx->pc = 0x3763c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953664));
    // 0x3763c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3763c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3763cc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3763ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x3763d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3763d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3763d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3763D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3763D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3763D4u;
        // 0x3763d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3763D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3763DCu;
    // 0x3763dc: 0x0  nop
    ctx->pc = 0x3763dcu;
    // NOP
}
