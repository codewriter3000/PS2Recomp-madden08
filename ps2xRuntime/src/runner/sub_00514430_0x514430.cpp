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

// Function: sub_00514430
// Address: 0x514430 - 0x514470
void sub_00514430_0x514430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00514430_0x514430");
#endif

    switch (ctx->pc) {
        case 0x514458u: goto label_514458;
        default: break;
    }

    ctx->pc = 0x514430u;

    // 0x514430: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x514430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x514434: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x514434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514438: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x514438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51443c: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x51443cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x514440: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x514440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x514444: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x514444u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x514448: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x514448u;
    {
        const bool branch_taken_0x514448 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x51444Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514448u;
        // 0x51444c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x514448) {
            ctx->pc = 0x51445Cu;
            goto label_51445c;
        }
    }
    ctx->pc = 0x514450u;
    // 0x514450: 0xc1457c8  jal         func_515F20
    ctx->pc = 0x514450u;
    SET_GPR_U32(ctx, 31, 0x514458u);
    ctx->pc = 0x514454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x514450u;
    // 0x514454: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x515F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x515F20u, 0x514450u, 0x514458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514458u;
label_514458:
    // 0x514458: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x514458u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_51445c:
    // 0x51445c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51445cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x514460: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x514460u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514464: 0x3e00008  jr          $ra
    ctx->pc = 0x514464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x514468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514464u;
        // 0x514468: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x514464u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51446Cu;
    // 0x51446c: 0x0  nop
    ctx->pc = 0x51446cu;
    // NOP
}
