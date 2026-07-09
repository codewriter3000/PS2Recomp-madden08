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

// Function: FUN_00329240
// Address: 0x329240 - 0x329298
void FUN_00329240_0x329240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00329240_0x329240");
#endif

    switch (ctx->pc) {
        case 0x329268u: goto label_329268;
        case 0x329280u: goto label_329280;
        default: break;
    }

    ctx->pc = 0x329240u;

    // 0x329240: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x329240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x329244: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x329244u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x329248: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x329248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32924c: 0x24a5bb78  addiu       $a1, $a1, -0x4488
    ctx->pc = 0x32924cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949752));
    // 0x329250: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x329250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x329254: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x329254u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329258: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x329258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32925c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x32925cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329260: 0xc0ca504  jal         func_329410
    ctx->pc = 0x329260u;
    SET_GPR_U32(ctx, 31, 0x329268u);
    ctx->pc = 0x329264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329260u;
    // 0x329264: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x329410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329410u, 0x329260u, 0x329268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329268u;
label_329268:
    // 0x329268: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x329268u;
    {
        const bool branch_taken_0x329268 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32926Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329268u;
        // 0x32926c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329268) {
            ctx->pc = 0x329278u;
            goto label_329278;
        }
    }
    ctx->pc = 0x329270u;
    // 0x329270: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x329270u;
    {
        const bool branch_taken_0x329270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x329274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329270u;
        // 0x329274: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329270) {
            ctx->pc = 0x329284u;
            goto label_329284;
        }
    }
    ctx->pc = 0x329278u;
label_329278:
    // 0x329278: 0xc0ca4a8  jal         func_3292A0
    ctx->pc = 0x329278u;
    SET_GPR_U32(ctx, 31, 0x329280u);
    ctx->pc = 0x32927Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329278u;
    // 0x32927c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3292A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3292A0u, 0x329278u, 0x329280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329280u;
label_329280:
    // 0x329280: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x329280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_329284:
    // 0x329284: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x329284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x329288: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x329288u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32928c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32928cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x329290: 0x3e00008  jr          $ra
    ctx->pc = 0x329290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329290u;
        // 0x329294: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329298u;
}
