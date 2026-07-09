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

// Function: FUN_00289408
// Address: 0x289408 - 0x289460
void FUN_00289408_0x289408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00289408_0x289408");
#endif

    switch (ctx->pc) {
        case 0x289430u: goto label_289430;
        default: break;
    }

    ctx->pc = 0x289408u;

    // 0x289408: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x289408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28940c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x28940cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x289410: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x289410u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x289414: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x289414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x289418: 0x8e0258b8  lw          $v0, 0x58B8($s0)
    ctx->pc = 0x289418u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8858B8u));
    // 0x28941c: 0x261158b8  addiu       $s1, $s0, 0x58B8
    ctx->pc = 0x28941cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 22712));
    // 0x289420: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x289420u;
    {
        const bool branch_taken_0x289420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x289424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289420u;
        // 0x289424: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x289420) {
            ctx->pc = 0x28944Cu;
            goto label_28944c;
        }
    }
    ctx->pc = 0x289428u;
    // 0x289428: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x289428u;
    SET_GPR_U32(ctx, 31, 0x289430u);
    ctx->pc = 0x28942Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x289428u;
    // 0x28942c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x289428u, 0x289430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x289430u;
label_289430:
    // 0x289430: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x289430u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x289434: 0xae0058b8  sw          $zero, 0x58B8($s0)
    ctx->pc = 0x289434u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 22712), GPR_U32(ctx, 0));
    // 0x289438: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x289438u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x28943c: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x28943cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x289440: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x289440u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x289444: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x289444u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x289448: 0xa780f7c4  sh          $zero, -0x83C($gp)
    ctx->pc = 0x289448u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965188), (uint16_t)GPR_U32(ctx, 0));
label_28944c:
    // 0x28944c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x28944cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x289450: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x289450u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x289454: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x289454u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x289458: 0x3e00008  jr          $ra
    ctx->pc = 0x289458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28945Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x289458u;
        // 0x28945c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x289458u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x289460u;
}
