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

// Function: sub_00675528
// Address: 0x675528 - 0x675570
void sub_00675528_0x675528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00675528_0x675528");
#endif

    switch (ctx->pc) {
        case 0x67553cu: goto label_67553c;
        case 0x675550u: goto label_675550;
        case 0x675560u: goto label_675560;
        default: break;
    }

    ctx->pc = 0x675528u;

    // 0x675528: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x675528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67552c: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x67552cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x675530: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675534: 0xc19b658  jal         func_66D960
    ctx->pc = 0x675534u;
    SET_GPR_U32(ctx, 31, 0x67553Cu);
    ctx->pc = 0x675538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675534u;
    // 0x675538: 0x2484a898  addiu       $a0, $a0, -0x5768 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x675534u, 0x67553Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67553Cu;
label_67553c:
    // 0x67553c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x67553cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x675540: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x675540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x675544: 0x24a56980  addiu       $a1, $a1, 0x6980
    ctx->pc = 0x675544u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27008));
    // 0x675548: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x675548u;
    SET_GPR_U32(ctx, 31, 0x675550u);
    ctx->pc = 0x67554Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x675548u;
    // 0x67554c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x675548u, 0x675550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675550u;
label_675550:
    // 0x675550: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675550u;
    {
        const bool branch_taken_0x675550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675550u;
        // 0x675554: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675550) {
            ctx->pc = 0x675564u;
            goto label_675564;
        }
    }
    ctx->pc = 0x675558u;
    // 0x675558: 0xc073062  jal         func_1CC188
    ctx->pc = 0x675558u;
    SET_GPR_U32(ctx, 31, 0x675560u);
    ctx->pc = 0x1CC188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC188u, 0x675558u, 0x675560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675560u;
label_675560:
    // 0x675560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_675564:
    // 0x675564: 0x3e00008  jr          $ra
    ctx->pc = 0x675564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675564u;
        // 0x675568: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67556Cu;
    // 0x67556c: 0x0  nop
    ctx->pc = 0x67556cu;
    // NOP
}
