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

// Function: FUN_00555510
// Address: 0x555510 - 0x555568
void FUN_00555510_0x555510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00555510_0x555510");
#endif

    switch (ctx->pc) {
        case 0x555544u: goto label_555544;
        case 0x55555cu: goto label_55555c;
        default: break;
    }

    ctx->pc = 0x555510u;

    // 0x555510: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x555510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x555514: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x555514u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x555518: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x555518u;
    {
        const bool branch_taken_0x555518 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x55551Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555518u;
        // 0x55551c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555518) {
            ctx->pc = 0x555534u;
            goto label_555534;
        }
    }
    ctx->pc = 0x555520u;
    // 0x555520: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x555520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x555524: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x555524u;
    {
        const bool branch_taken_0x555524 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x555528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555524u;
        // 0x555528: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555524) {
            ctx->pc = 0x55554Cu;
            goto label_55554c;
        }
    }
    ctx->pc = 0x55552Cu;
    // 0x55552c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x55552Cu;
    {
        const bool branch_taken_0x55552c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x55552c) {
            ctx->pc = 0x555560u;
            goto label_555560;
        }
    }
    ctx->pc = 0x555534u;
label_555534:
    // 0x555534: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x555534u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x555538: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x555538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55553c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x55553Cu;
    SET_GPR_U32(ctx, 31, 0x555544u);
    ctx->pc = 0x555540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55553Cu;
    // 0x555540: 0x24a55178  addiu       $a1, $a1, 0x5178 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x55553Cu, 0x555544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x555544u;
label_555544:
    // 0x555544: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x555544u;
    {
        const bool branch_taken_0x555544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x555548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555544u;
        // 0x555548: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x555544) {
            ctx->pc = 0x555560u;
            goto label_555560;
        }
    }
    ctx->pc = 0x55554Cu;
label_55554c:
    // 0x55554c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x55554cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x555550: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x555550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x555554: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x555554u;
    SET_GPR_U32(ctx, 31, 0x55555Cu);
    ctx->pc = 0x555558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x555554u;
    // 0x555558: 0x24a55198  addiu       $a1, $a1, 0x5198 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20888));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x555554u, 0x55555Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55555Cu;
label_55555c:
    // 0x55555c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55555cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_555560:
    // 0x555560: 0x3e00008  jr          $ra
    ctx->pc = 0x555560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x555564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x555560u;
        // 0x555564: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x555560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x555568u;
}
