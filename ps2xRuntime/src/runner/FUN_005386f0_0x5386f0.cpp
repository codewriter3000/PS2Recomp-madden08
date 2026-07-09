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

// Function: FUN_005386f0
// Address: 0x5386f0 - 0x538728
void FUN_005386f0_0x5386f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005386f0_0x5386f0");
#endif

    switch (ctx->pc) {
        case 0x538718u: goto label_538718;
        default: break;
    }

    ctx->pc = 0x5386f0u;

    // 0x5386f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5386f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5386f4: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x5386f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5386f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5386f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5386fc: 0x2d290002  sltiu       $t1, $t1, 0x2
    ctx->pc = 0x5386fcu;
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x538700: 0x11200005  beqz        $t1, . + 4 + (0x5 << 2)
    ctx->pc = 0x538700u;
    {
        const bool branch_taken_0x538700 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x538704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538700u;
        // 0x538704: 0x30a8ffff  andi        $t0, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x538700) {
            ctx->pc = 0x538718u;
            goto label_538718;
        }
    }
    ctx->pc = 0x538708u;
    // 0x538708: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x538708u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53870c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x53870cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538710: 0xc14e198  jal         func_538660
    ctx->pc = 0x538710u;
    SET_GPR_U32(ctx, 31, 0x538718u);
    ctx->pc = 0x538714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538710u;
    // 0x538714: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538660u, 0x538710u, 0x538718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538718u;
label_538718:
    // 0x538718: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x538718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53871c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x53871cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538720: 0x3e00008  jr          $ra
    ctx->pc = 0x538720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x538724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538720u;
        // 0x538724: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x538720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x538728u;
}
