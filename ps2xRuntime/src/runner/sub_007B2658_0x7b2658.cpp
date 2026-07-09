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

// Function: sub_007B2658
// Address: 0x7b2658 - 0x7b26b8
void sub_007B2658_0x7b2658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B2658_0x7b2658");
#endif

    switch (ctx->pc) {
        case 0x7b2674u: goto label_7b2674;
        default: break;
    }

    ctx->pc = 0x7b2658u;

    // 0x7b2658: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7b2658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b265c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b265cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7b2660: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x7b2660u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x7b2664: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b2664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b2668: 0x2484c804  addiu       $a0, $a0, -0x37FC
    ctx->pc = 0x7b2668u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952964));
    // 0x7b266c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x7B266Cu;
    SET_GPR_U32(ctx, 31, 0x7B2674u);
    ctx->pc = 0x7B2670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B266Cu;
    // 0x7b2670: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x7B266Cu, 0x7B2674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2674u;
label_7b2674:
    // 0x7b2674: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b2674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b2678: 0x3e00008  jr          $ra
    ctx->pc = 0x7B2678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B267Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2678u;
        // 0x7b267c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B2678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B2680u;
    // 0x7b2680: 0xa4440016  sh          $a0, 0x16($v0)
    ctx->pc = 0x7b2680u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 22), (uint16_t)GPR_U32(ctx, 4));
    // 0x7b2684: 0x0  nop
    ctx->pc = 0x7b2684u;
    // NOP
    // 0x7b2688: 0xa4440018  sh          $a0, 0x18($v0)
    ctx->pc = 0x7b2688u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 24), (uint16_t)GPR_U32(ctx, 4));
    // 0x7b268c: 0x0  nop
    ctx->pc = 0x7b268cu;
    // NOP
    // 0x7b2690: 0xa444001a  sh          $a0, 0x1A($v0)
    ctx->pc = 0x7b2690u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 26), (uint16_t)GPR_U32(ctx, 4));
    // 0x7b2694: 0x0  nop
    ctx->pc = 0x7b2694u;
    // NOP
    // 0x7b2698: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x7b2698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x7b269c: 0x0  nop
    ctx->pc = 0x7b269cu;
    // NOP
    // 0x7b26a0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x7b26a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x7b26a4: 0x0  nop
    ctx->pc = 0x7b26a4u;
    // NOP
    // 0x7b26a8: 0x90620023  lbu         $v0, 0x23($v1)
    ctx->pc = 0x7b26a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 35)));
    // 0x7b26ac: 0x0  nop
    ctx->pc = 0x7b26acu;
    // NOP
    // 0x7b26b0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x7b26b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x7b26b4: 0x0  nop
    ctx->pc = 0x7b26b4u;
    // NOP
}
