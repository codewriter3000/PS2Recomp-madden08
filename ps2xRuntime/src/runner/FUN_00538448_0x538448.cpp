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

// Function: FUN_00538448
// Address: 0x538448 - 0x538498
void FUN_00538448_0x538448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00538448_0x538448");
#endif

    switch (ctx->pc) {
        case 0x53846cu: goto label_53846c;
        case 0x53847cu: goto label_53847c;
        default: break;
    }

    ctx->pc = 0x538448u;

    // 0x538448: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x538448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x53844c: 0x2406031c  addiu       $a2, $zero, 0x31C
    ctx->pc = 0x53844cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 796));
    // 0x538450: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x538450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x538454: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x538454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x538458: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x538458u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53845c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x53845cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x538460: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x538460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x538464: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x538464u;
    SET_GPR_U32(ctx, 31, 0x53846Cu);
    ctx->pc = 0x538468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538464u;
    // 0x538468: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x538464u, 0x53846Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53846Cu;
label_53846c:
    // 0x53846c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x53846cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538470: 0x2604033c  addiu       $a0, $s0, 0x33C
    ctx->pc = 0x538470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 828));
    // 0x538474: 0xc14e0c2  jal         func_538308
    ctx->pc = 0x538474u;
    SET_GPR_U32(ctx, 31, 0x53847Cu);
    ctx->pc = 0x538478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538474u;
    // 0x538478: 0x2645033c  addiu       $a1, $s2, 0x33C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 828));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538308u, 0x538474u, 0x53847Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53847Cu;
label_53847c:
    // 0x53847c: 0x2221025  or          $v0, $s1, $v0
    ctx->pc = 0x53847cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) | GPR_U64(ctx, 2));
    // 0x538480: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x538480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x538484: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x538484u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x538488: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x538488u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53848c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53848cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x538490: 0x3e00008  jr          $ra
    ctx->pc = 0x538490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x538494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538490u;
        // 0x538494: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x538490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x538498u;
}
