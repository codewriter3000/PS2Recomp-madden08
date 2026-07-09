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

// Function: sub_0041CD78
// Address: 0x41cd78 - 0x41cda8
void sub_0041CD78_0x41cd78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0041CD78_0x41cd78");
#endif

    switch (ctx->pc) {
        case 0x41cd88u: goto label_41cd88;
        case 0x41cd98u: goto label_41cd98;
        default: break;
    }

    ctx->pc = 0x41cd78u;

    // 0x41cd78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41cd78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41cd7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41cd7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41cd80: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x41CD80u;
    SET_GPR_U32(ctx, 31, 0x41CD88u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x41CD80u, 0x41CD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CD88u;
label_41cd88:
    // 0x41cd88: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x41cd88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x41cd8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41cd8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41cd90: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x41CD90u;
    SET_GPR_U32(ctx, 31, 0x41CD98u);
    ctx->pc = 0x41CD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CD90u;
    // 0x41cd94: 0x906538f8  lbu         $a1, 0x38F8($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 14584)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x41CD90u, 0x41CD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CD98u;
label_41cd98:
    // 0x41cd98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41cd98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41cd9c: 0x3e00008  jr          $ra
    ctx->pc = 0x41CD9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41CDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41CD9Cu;
        // 0x41cda0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41CD9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41CDA4u;
    // 0x41cda4: 0x0  nop
    ctx->pc = 0x41cda4u;
    // NOP
}
