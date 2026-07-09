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

// Function: FUN_003ce560
// Address: 0x3ce560 - 0x3ce59c
void FUN_003ce560_0x3ce560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ce560_0x3ce560");
#endif

    switch (ctx->pc) {
        case 0x3ce584u: goto label_3ce584;
        case 0x3ce58cu: goto label_3ce58c;
        default: break;
    }

    ctx->pc = 0x3ce560u;

    // 0x3ce560: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ce560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ce564: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ce564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ce568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ce568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ce56c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ce56cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ce570: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3ce570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3ce574: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3CE574u;
    {
        const bool branch_taken_0x3ce574 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ce574) {
            ctx->pc = 0x3CE584u;
            goto label_3ce584;
        }
    }
    ctx->pc = 0x3CE57Cu;
    // 0x3ce57c: 0xc0f9a56  jal         func_3E6958
    ctx->pc = 0x3CE57Cu;
    SET_GPR_U32(ctx, 31, 0x3CE584u);
    ctx->pc = 0x3E6958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6958u, 0x3CE57Cu, 0x3CE584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE584u;
label_3ce584:
    // 0x3ce584: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3CE584u;
    SET_GPR_U32(ctx, 31, 0x3CE58Cu);
    ctx->pc = 0x3CE588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE584u;
    // 0x3ce588: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CE584u, 0x3CE58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE58Cu;
label_3ce58c:
    // 0x3ce58c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ce58cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ce590: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ce594: 0x3e00008  jr          $ra
    ctx->pc = 0x3CE594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE594u;
        // 0x3ce598: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CE59Cu;
}
