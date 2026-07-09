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

// Function: sub_006A2540
// Address: 0x6a2540 - 0x6a2588
void sub_006A2540_0x6a2540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A2540_0x6a2540");
#endif

    switch (ctx->pc) {
        case 0x6a2554u: goto label_6a2554;
        default: break;
    }

    ctx->pc = 0x6a2540u;

    // 0x6a2540: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a2540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a2544: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a2544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a2548: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a2548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a254c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x6A254Cu;
    SET_GPR_U32(ctx, 31, 0x6A2554u);
    ctx->pc = 0x6A2550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A254Cu;
    // 0x6a2550: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x6A254Cu, 0x6A2554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2554u;
label_6a2554:
    // 0x6a2554: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6a2554u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a2558: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6a2558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6a255c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A255Cu;
    {
        const bool branch_taken_0x6a255c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A2560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A255Cu;
        // 0x6a2560: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a255c) {
            ctx->pc = 0x6A256Cu;
            goto label_6a256c;
        }
    }
    ctx->pc = 0x6A2564u;
    // 0x6a2564: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A2564u;
    {
        const bool branch_taken_0x6a2564 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6A2568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2564u;
        // 0x6a2568: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2564) {
            ctx->pc = 0x6A2574u;
            goto label_6a2574;
        }
    }
    ctx->pc = 0x6A256Cu;
label_6a256c:
    // 0x6a256c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6a256cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a2570: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6a2570u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6a2574:
    // 0x6a2574: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a2574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a2578: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a2578u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a257c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A257Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A2580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A257Cu;
        // 0x6a2580: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A257Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A2584u;
    // 0x6a2584: 0x0  nop
    ctx->pc = 0x6a2584u;
    // NOP
}
