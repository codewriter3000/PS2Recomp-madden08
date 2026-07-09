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

// Function: FUN_005838c0
// Address: 0x5838c0 - 0x583910
void FUN_005838c0_0x5838c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005838c0_0x5838c0");
#endif

    switch (ctx->pc) {
        case 0x5838dcu: goto label_5838dc;
        case 0x5838f4u: goto label_5838f4;
        case 0x5838fcu: goto label_5838fc;
        default: break;
    }

    ctx->pc = 0x5838c0u;

    // 0x5838c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5838c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5838c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5838c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5838c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5838c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5838cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5838ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5838d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5838d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5838d4: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x5838D4u;
    SET_GPR_U32(ctx, 31, 0x5838DCu);
    ctx->pc = 0x5838D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5838D4u;
    // 0x5838d8: 0x30b100ff  andi        $s1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x5838D4u, 0x5838DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5838DCu;
label_5838dc:
    // 0x5838dc: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5838DCu;
    {
        const bool branch_taken_0x5838dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5838E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5838DCu;
        // 0x5838e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5838dc) {
            ctx->pc = 0x5838F4u;
            goto label_5838f4;
        }
    }
    ctx->pc = 0x5838E4u;
    // 0x5838e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5838e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5838e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5838e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5838ec: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x5838ECu;
    SET_GPR_U32(ctx, 31, 0x5838F4u);
    ctx->pc = 0x5838F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5838ECu;
    // 0x5838f0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x5838ECu, 0x5838F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5838F4u;
label_5838f4:
    // 0x5838f4: 0xc1f34ce  jal         func_7CD338
    ctx->pc = 0x5838F4u;
    SET_GPR_U32(ctx, 31, 0x5838FCu);
    ctx->pc = 0x5838F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5838F4u;
    // 0x5838f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD338u, 0x5838F4u, 0x5838FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5838FCu;
label_5838fc:
    // 0x5838fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5838fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x583900: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x583900u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x583904: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x583904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x583908: 0x3e00008  jr          $ra
    ctx->pc = 0x583908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58390Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583908u;
        // 0x58390c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x583908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x583910u;
}
