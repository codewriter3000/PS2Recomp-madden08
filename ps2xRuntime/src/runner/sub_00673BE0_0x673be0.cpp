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

// Function: sub_00673BE0
// Address: 0x673be0 - 0x673c18
void sub_00673BE0_0x673be0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00673BE0_0x673be0");
#endif

    switch (ctx->pc) {
        case 0x673bf4u: goto label_673bf4;
        case 0x673c08u: goto label_673c08;
        default: break;
    }

    ctx->pc = 0x673be0u;

    // 0x673be0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x673be0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x673be4: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x673be4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x673be8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x673be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x673bec: 0xc19b658  jal         func_66D960
    ctx->pc = 0x673BECu;
    SET_GPR_U32(ctx, 31, 0x673BF4u);
    ctx->pc = 0x673BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673BECu;
    // 0x673bf0: 0x2484a690  addiu       $a0, $a0, -0x5970 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x673BECu, 0x673BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673BF4u;
label_673bf4:
    // 0x673bf4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x673bf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x673bf8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x673bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673bfc: 0x24a56980  addiu       $a1, $a1, 0x6980
    ctx->pc = 0x673bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27008));
    // 0x673c00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x673C00u;
    SET_GPR_U32(ctx, 31, 0x673C08u);
    ctx->pc = 0x673C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673C00u;
    // 0x673c04: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x673C00u, 0x673C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673C08u;
label_673c08:
    // 0x673c08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x673c08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x673c0c: 0x3e00008  jr          $ra
    ctx->pc = 0x673C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673C0Cu;
        // 0x673c10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x673C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x673C14u;
    // 0x673c14: 0x0  nop
    ctx->pc = 0x673c14u;
    // NOP
}
