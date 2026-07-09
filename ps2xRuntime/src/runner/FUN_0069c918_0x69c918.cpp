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

// Function: FUN_0069c918
// Address: 0x69c918 - 0x69c960
void FUN_0069c918_0x69c918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069c918_0x69c918");
#endif

    switch (ctx->pc) {
        case 0x69c92cu: goto label_69c92c;
        case 0x69c940u: goto label_69c940;
        case 0x69c950u: goto label_69c950;
        default: break;
    }

    ctx->pc = 0x69c918u;

    // 0x69c918: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69c918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69c91c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x69c91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x69c920: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69c920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69c924: 0xc1a76a8  jal         func_69DAA0
    ctx->pc = 0x69C924u;
    SET_GPR_U32(ctx, 31, 0x69C92Cu);
    ctx->pc = 0x69C928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C924u;
    // 0x69c928: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69DAA0u, 0x69C924u, 0x69C92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C92Cu;
label_69c92c:
    // 0x69c92c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x69c92cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x69c930: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x69C930u;
    {
        const bool branch_taken_0x69c930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x69c930) {
            ctx->pc = 0x69C948u;
            goto label_69c948;
        }
    }
    ctx->pc = 0x69C938u;
    // 0x69c938: 0xc1a96ec  jal         func_6A5BB0
    ctx->pc = 0x69C938u;
    SET_GPR_U32(ctx, 31, 0x69C940u);
    ctx->pc = 0x69C93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C938u;
    // 0x69c93c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5BB0u, 0x69C938u, 0x69C940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C940u;
label_69c940:
    // 0x69c940: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x69C940u;
    {
        const bool branch_taken_0x69c940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C940u;
        // 0x69c944: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c940) {
            ctx->pc = 0x69C954u;
            goto label_69c954;
        }
    }
    ctx->pc = 0x69C948u;
label_69c948:
    // 0x69c948: 0xc08d352  jal         func_234D48
    ctx->pc = 0x69C948u;
    SET_GPR_U32(ctx, 31, 0x69C950u);
    ctx->pc = 0x69C94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C948u;
    // 0x69c94c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234D48u, 0x69C948u, 0x69C950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C950u;
label_69c950:
    // 0x69c950: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x69c950u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_69c954:
    // 0x69c954: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69c954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69c958: 0x3e00008  jr          $ra
    ctx->pc = 0x69C958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69C95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C958u;
        // 0x69c95c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69C958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69C960u;
}
