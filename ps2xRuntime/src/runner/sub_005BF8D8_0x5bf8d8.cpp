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

// Function: sub_005BF8D8
// Address: 0x5bf8d8 - 0x5bf928
void sub_005BF8D8_0x5bf8d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BF8D8_0x5bf8d8");
#endif

    switch (ctx->pc) {
        case 0x5bf8f4u: goto label_5bf8f4;
        case 0x5bf910u: goto label_5bf910;
        default: break;
    }

    ctx->pc = 0x5bf8d8u;

    // 0x5bf8d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5bf8d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5bf8dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5bf8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5bf8e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5bf8e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5bf8e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5bf8e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf8e8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5bf8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5bf8ec: 0xc12688e  jal         func_49A238
    ctx->pc = 0x5BF8ECu;
    SET_GPR_U32(ctx, 31, 0x5BF8F4u);
    ctx->pc = 0x5BF8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF8ECu;
    // 0x5bf8f0: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x5BF8ECu, 0x5BF8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF8F4u;
label_5bf8f4:
    // 0x5bf8f4: 0x92070b30  lbu         $a3, 0xB30($s0)
    ctx->pc = 0x5bf8f4u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5bf8f8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5bf8f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5bf8fc: 0x24a5bed0  addiu       $a1, $a1, -0x4130
    ctx->pc = 0x5bf8fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950608));
    // 0x5bf900: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x5bf900u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf904: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5bf904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf908: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5BF908u;
    SET_GPR_U32(ctx, 31, 0x5BF910u);
    ctx->pc = 0x5BF90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF908u;
    // 0x5bf90c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5BF908u, 0x5BF910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF910u;
label_5bf910:
    // 0x5bf910: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x5bf910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bf914: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5bf914u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5bf918: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5bf918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5bf91c: 0x3e00008  jr          $ra
    ctx->pc = 0x5BF91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BF920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF91Cu;
        // 0x5bf920: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BF91Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BF924u;
    // 0x5bf924: 0x0  nop
    ctx->pc = 0x5bf924u;
    // NOP
}
