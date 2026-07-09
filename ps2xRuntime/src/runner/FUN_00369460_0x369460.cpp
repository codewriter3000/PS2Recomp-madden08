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

// Function: FUN_00369460
// Address: 0x369460 - 0x3694ac
void FUN_00369460_0x369460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00369460_0x369460");
#endif

    switch (ctx->pc) {
        case 0x369478u: goto label_369478;
        default: break;
    }

    ctx->pc = 0x369460u;

    // 0x369460: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x369460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x369464: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x369464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x369468: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x369468u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36946c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36946cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x369470: 0xc0da52c  jal         func_3694B0
    ctx->pc = 0x369470u;
    SET_GPR_U32(ctx, 31, 0x369478u);
    ctx->pc = 0x369474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369470u;
    // 0x369474: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3694B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3694B0u, 0x369470u, 0x369478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369478u;
label_369478:
    // 0x369478: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x369478u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36947c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x36947Cu;
    {
        const bool branch_taken_0x36947c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x369480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36947Cu;
        // 0x369480: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36947c) {
            ctx->pc = 0x36949Cu;
            goto label_36949c;
        }
    }
    ctx->pc = 0x369484u;
    // 0x369484: 0x8c6201b4  lw          $v0, 0x1B4($v1)
    ctx->pc = 0x369484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 436)));
    // 0x369488: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x369488u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x36948c: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x36948cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x369490: 0x906301b4  lbu         $v1, 0x1B4($v1)
    ctx->pc = 0x369490u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 436)));
    // 0x369494: 0xa2000002  sb          $zero, 0x2($s0)
    ctx->pc = 0x369494u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x369498: 0xa2030001  sb          $v1, 0x1($s0)
    ctx->pc = 0x369498u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 3));
label_36949c:
    // 0x36949c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36949cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3694a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3694a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3694a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3694A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3694A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3694A4u;
        // 0x3694a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3694A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3694ACu;
}
