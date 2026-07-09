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

// Function: FUN_0045b438
// Address: 0x45b438 - 0x45b49c
void FUN_0045b438_0x45b438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045b438_0x45b438");
#endif

    switch (ctx->pc) {
        case 0x45b47cu: goto label_45b47c;
        case 0x45b488u: goto label_45b488;
        default: break;
    }

    ctx->pc = 0x45b438u;

    // 0x45b438: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45b438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x45b43c: 0x28c60006  slti        $a2, $a2, 0x6
    ctx->pc = 0x45b43cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x45b440: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45b440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x45b444: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x45b444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x45b448: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45b448u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45b44c: 0x14c0000f  bnez        $a2, . + 4 + (0xF << 2)
    ctx->pc = 0x45B44Cu;
    {
        const bool branch_taken_0x45b44c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x45B450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B44Cu;
        // 0x45b450: 0x8f8320f0  lw          $v1, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b44c) {
            ctx->pc = 0x45B48Cu;
            goto label_45b48c;
        }
    }
    ctx->pc = 0x45B454u;
    // 0x45b454: 0x28a20006  slti        $v0, $a1, 0x6
    ctx->pc = 0x45b454u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x45b458: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x45B458u;
    {
        const bool branch_taken_0x45b458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45B45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B458u;
        // 0x45b45c: 0x2606001c  addiu       $a2, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b458) {
            ctx->pc = 0x45B48Cu;
            goto label_45b48c;
        }
    }
    ctx->pc = 0x45B460u;
    // 0x45b460: 0x8c630018  lw          $v1, 0x18($v1)
    ctx->pc = 0x45b460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x45b464: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x45b464u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45b468: 0x8c620038  lw          $v0, 0x38($v1)
    ctx->pc = 0x45b468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
    // 0x45b46c: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x45b46cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x45b470: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x45b470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x45b474: 0xc117028  jal         func_45C0A0
    ctx->pc = 0x45B474u;
    SET_GPR_U32(ctx, 31, 0x45B47Cu);
    ctx->pc = 0x45B478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B474u;
    // 0x45b478: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x45B474u, 0x45B47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B47Cu;
label_45b47c:
    // 0x45b47c: 0x8e040094  lw          $a0, 0x94($s0)
    ctx->pc = 0x45b47cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
    // 0x45b480: 0xc115d5a  jal         func_457568
    ctx->pc = 0x45B480u;
    SET_GPR_U32(ctx, 31, 0x45B488u);
    ctx->pc = 0x45B484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B480u;
    // 0x45b484: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45B480u, 0x45B488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B488u;
label_45b488:
    // 0x45b488: 0xae000094  sw          $zero, 0x94($s0)
    ctx->pc = 0x45b488u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 0));
label_45b48c:
    // 0x45b48c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45b48cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x45b490: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x45b490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45b494: 0x3e00008  jr          $ra
    ctx->pc = 0x45B494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45B498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B494u;
        // 0x45b498: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45B49Cu;
}
