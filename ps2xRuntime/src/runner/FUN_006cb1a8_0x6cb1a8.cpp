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

// Function: FUN_006cb1a8
// Address: 0x6cb1a8 - 0x6cb218
void FUN_006cb1a8_0x6cb1a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cb1a8_0x6cb1a8");
#endif

    switch (ctx->pc) {
        case 0x6cb1d8u: goto label_6cb1d8;
        case 0x6cb1f0u: goto label_6cb1f0;
        case 0x6cb200u: goto label_6cb200;
        default: break;
    }

    ctx->pc = 0x6cb1a8u;

    // 0x6cb1a8: 0x27bdfd00  addiu       $sp, $sp, -0x300
    ctx->pc = 0x6cb1a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966528));
    // 0x6cb1ac: 0x7fb002f0  sq          $s0, 0x2F0($sp)
    ctx->pc = 0x6cb1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 752), GPR_VEC(ctx, 16));
    // 0x6cb1b0: 0x7fb102e0  sq          $s1, 0x2E0($sp)
    ctx->pc = 0x6cb1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 736), GPR_VEC(ctx, 17));
    // 0x6cb1b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6cb1b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb1b8: 0x7fb202d0  sq          $s2, 0x2D0($sp)
    ctx->pc = 0x6cb1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 720), GPR_VEC(ctx, 18));
    // 0x6cb1bc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6cb1bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb1c0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6cb1c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb1c4: 0xffbf02c0  sd          $ra, 0x2C0($sp)
    ctx->pc = 0x6cb1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 704), GPR_U64(ctx, 31));
    // 0x6cb1c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6cb1c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb1cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6cb1ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb1d0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6CB1D0u;
    SET_GPR_U32(ctx, 31, 0x6CB1D8u);
    ctx->pc = 0x6CB1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB1D0u;
    // 0x6cb1d4: 0x240602bd  addiu       $a2, $zero, 0x2BD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 701));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6CB1D0u, 0x6CB1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB1D8u;
label_6cb1d8:
    // 0x6cb1d8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6cb1d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6cb1dc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6cb1dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb1e0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6cb1e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb1e4: 0x24a57e20  addiu       $a1, $a1, 0x7E20
    ctx->pc = 0x6cb1e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32288));
    // 0x6cb1e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CB1E8u;
    SET_GPR_U32(ctx, 31, 0x6CB1F0u);
    ctx->pc = 0x6CB1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB1E8u;
    // 0x6cb1ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CB1E8u, 0x6CB1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB1F0u;
label_6cb1f0:
    // 0x6cb1f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6cb1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb1f4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6cb1f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cb1f8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6CB1F8u;
    SET_GPR_U32(ctx, 31, 0x6CB200u);
    ctx->pc = 0x6CB1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CB1F8u;
    // 0x6cb1fc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6CB1F8u, 0x6CB200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CB200u;
label_6cb200:
    // 0x6cb200: 0x7bb002f0  lq          $s0, 0x2F0($sp)
    ctx->pc = 0x6cb200u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 752)));
    // 0x6cb204: 0x7bb102e0  lq          $s1, 0x2E0($sp)
    ctx->pc = 0x6cb204u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 736)));
    // 0x6cb208: 0x7bb202d0  lq          $s2, 0x2D0($sp)
    ctx->pc = 0x6cb208u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 720)));
    // 0x6cb20c: 0xdfbf02c0  ld          $ra, 0x2C0($sp)
    ctx->pc = 0x6cb20cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x6cb210: 0x3e00008  jr          $ra
    ctx->pc = 0x6CB210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CB214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CB210u;
        // 0x6cb214: 0x27bd0300  addiu       $sp, $sp, 0x300 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 768));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CB210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CB218u;
}
