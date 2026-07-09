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

// Function: sub_0023E8D0
// Address: 0x23e8d0 - 0x23e918
void sub_0023E8D0_0x23e8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023E8D0_0x23e8d0");
#endif

    switch (ctx->pc) {
        case 0x23e8ecu: goto label_23e8ec;
        case 0x23e8f4u: goto label_23e8f4;
        case 0x23e900u: goto label_23e900;
        default: break;
    }

    ctx->pc = 0x23e8d0u;

    // 0x23e8d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23e8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23e8d4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x23e8d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x23e8d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23e8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23e8dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23e8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23e8e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23e8e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23e8e4: 0xc08fa46  jal         func_23E918
    ctx->pc = 0x23E8E4u;
    SET_GPR_U32(ctx, 31, 0x23E8ECu);
    ctx->pc = 0x23E8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E8E4u;
    // 0x23e8e8: 0x30b1ffff  andi        $s1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x23E918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E918u, 0x23E8E4u, 0x23E8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E8ECu;
label_23e8ec:
    // 0x23e8ec: 0xc08f92c  jal         func_23E4B0
    ctx->pc = 0x23E8ECu;
    SET_GPR_U32(ctx, 31, 0x23E8F4u);
    ctx->pc = 0x23E8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E8ECu;
    // 0x23e8f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23E4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E4B0u, 0x23E8ECu, 0x23E8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E8F4u;
label_23e8f4:
    // 0x23e8f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23e8f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23e8f8: 0xc08f826  jal         func_23E098
    ctx->pc = 0x23E8F8u;
    SET_GPR_U32(ctx, 31, 0x23E900u);
    ctx->pc = 0x23E8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23E8F8u;
    // 0x23e8fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23E098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23E098u, 0x23E8F8u, 0x23E900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E900u;
label_23e900:
    // 0x23e900: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23e900u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23e904: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23e904u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23e908: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23e908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23e90c: 0x3e00008  jr          $ra
    ctx->pc = 0x23E90Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E90Cu;
        // 0x23e910: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E90Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E914u;
    // 0x23e914: 0x0  nop
    ctx->pc = 0x23e914u;
    // NOP
}
