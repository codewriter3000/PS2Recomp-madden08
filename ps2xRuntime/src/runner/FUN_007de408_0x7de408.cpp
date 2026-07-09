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

// Function: FUN_007de408
// Address: 0x7de408 - 0x7de450
void FUN_007de408_0x7de408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007de408_0x7de408");
#endif

    switch (ctx->pc) {
        case 0x7de420u: goto label_7de420;
        default: break;
    }

    ctx->pc = 0x7de408u;

    // 0x7de408: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x7de408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x7de40c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7de40cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7de410: 0x1860000d  blez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x7DE410u;
    {
        const bool branch_taken_0x7de410 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x7DE414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE410u;
        // 0x7de414: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de410) {
            ctx->pc = 0x7DE448u;
            goto label_7de448;
        }
    }
    ctx->pc = 0x7DE418u;
    // 0x7de418: 0x8c840010  lw          $a0, 0x10($a0)
    ctx->pc = 0x7de418u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x7de41c: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x7de41cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7de420:
    // 0x7de420: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7de420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7de424: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x7de424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7de428: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x7de428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x7de42c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DE42Cu;
    {
        const bool branch_taken_0x7de42c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7DE430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE42Cu;
        // 0x7de430: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de42c) {
            ctx->pc = 0x7DE43Cu;
            goto label_7de43c;
        }
    }
    ctx->pc = 0x7DE434u;
    // 0x7de434: 0x3e00008  jr          $ra
    ctx->pc = 0x7DE434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DE438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE434u;
        // 0x7de438: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DE434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DE43Cu;
label_7de43c:
    // 0x7de43c: 0xc7102a  slt         $v0, $a2, $a3
    ctx->pc = 0x7de43cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x7de440: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7DE440u;
    {
        const bool branch_taken_0x7de440 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DE444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE440u;
        // 0x7de444: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de440) {
            ctx->pc = 0x7DE420u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7de420;
        }
    }
    ctx->pc = 0x7DE448u;
label_7de448:
    // 0x7de448: 0x3e00008  jr          $ra
    ctx->pc = 0x7DE448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DE44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE448u;
        // 0x7de44c: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DE448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DE450u;
}
