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

// Function: FUN_004ab988
// Address: 0x4ab988 - 0x4ab9d0
void FUN_004ab988_0x4ab988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ab988_0x4ab988");
#endif

    switch (ctx->pc) {
        case 0x4ab9a4u: goto label_4ab9a4;
        default: break;
    }

    ctx->pc = 0x4ab988u;

    // 0x4ab988: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4ab988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4ab98c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4ab98cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4ab990: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4ab990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4ab994: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ab994u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ab998: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ab998u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ab99c: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4AB99Cu;
    SET_GPR_U32(ctx, 31, 0x4AB9A4u);
    ctx->pc = 0x4AB9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AB99Cu;
    // 0x4ab9a0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4AB99Cu, 0x4AB9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB9A4u;
label_4ab9a4:
    // 0x4ab9a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AB9A4u;
    {
        const bool branch_taken_0x4ab9a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AB9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB9A4u;
        // 0x4ab9a8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab9a4) {
            ctx->pc = 0x4AB9BCu;
            goto label_4ab9bc;
        }
    }
    ctx->pc = 0x4AB9ACu;
    // 0x4ab9ac: 0x92020318  lbu         $v0, 0x318($s0)
    ctx->pc = 0x4ab9acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 792)));
    // 0x4ab9b0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4ab9b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4ab9b4: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x4ab9b4u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4ab9b8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4ab9b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4ab9bc:
    // 0x4ab9bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4ab9bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ab9c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4ab9c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ab9c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ab9c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ab9c8: 0x3e00008  jr          $ra
    ctx->pc = 0x4AB9C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AB9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB9C8u;
        // 0x4ab9cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AB9C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AB9D0u;
}
