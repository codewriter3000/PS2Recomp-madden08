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

// Function: sub_00822BF0
// Address: 0x822bf0 - 0x822c20
void sub_00822BF0_0x822bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00822BF0_0x822bf0");
#endif

    switch (ctx->pc) {
        case 0x822c00u: goto label_822c00;
        case 0x822c0cu: goto label_822c0c;
        default: break;
    }

    ctx->pc = 0x822bf0u;

    // 0x822bf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x822bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x822bf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x822bf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x822bf8: 0xc208ae6  jal         func_822B98
    ctx->pc = 0x822BF8u;
    SET_GPR_U32(ctx, 31, 0x822C00u);
    ctx->pc = 0x822B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x822B98u, 0x822BF8u, 0x822C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x822C00u;
label_822c00:
    // 0x822c00: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x822c00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x822c04: 0xc207df8  jal         func_81F7E0
    ctx->pc = 0x822C04u;
    SET_GPR_U32(ctx, 31, 0x822C0Cu);
    ctx->pc = 0x822C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x822C04u;
    // 0x822c08: 0x8c44fd04  lw          $a0, -0x2FC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294966532)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x822C04u, 0x822C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x822C0Cu;
label_822c0c:
    // 0x822c0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x822c0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x822c10: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x822c10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x822c14: 0x3e00008  jr          $ra
    ctx->pc = 0x822C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x822C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x822C14u;
        // 0x822c18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x822C14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x822C1Cu;
    // 0x822c1c: 0x0  nop
    ctx->pc = 0x822c1cu;
    // NOP
}
