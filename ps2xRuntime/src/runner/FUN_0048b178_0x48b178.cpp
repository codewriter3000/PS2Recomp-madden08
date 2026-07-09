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

// Function: FUN_0048b178
// Address: 0x48b178 - 0x48b1bc
void FUN_0048b178_0x48b178(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048b178_0x48b178");
#endif

    switch (ctx->pc) {
        case 0x48b188u: goto label_48b188;
        case 0x48b194u: goto label_48b194;
        case 0x48b1a0u: goto label_48b1a0;
        case 0x48b1acu: goto label_48b1ac;
        default: break;
    }

    ctx->pc = 0x48b178u;

    // 0x48b178: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48b178u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48b17c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48b17cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48b180: 0xc1f0f86  jal         func_7C3E18
    ctx->pc = 0x48B180u;
    SET_GPR_U32(ctx, 31, 0x48B188u);
    ctx->pc = 0x48B184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B180u;
    // 0x48b184: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3E18u, 0x48B180u, 0x48B188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B188u;
label_48b188:
    // 0x48b188: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x48b188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x48b18c: 0xc1f0fe2  jal         func_7C3F88
    ctx->pc = 0x48B18Cu;
    SET_GPR_U32(ctx, 31, 0x48B194u);
    ctx->pc = 0x48B190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B18Cu;
    // 0x48b190: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3F88u, 0x48B18Cu, 0x48B194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B194u;
label_48b194:
    // 0x48b194: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x48b194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b198: 0xc1f0fe2  jal         func_7C3F88
    ctx->pc = 0x48B198u;
    SET_GPR_U32(ctx, 31, 0x48B1A0u);
    ctx->pc = 0x48B19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B198u;
    // 0x48b19c: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3F88u, 0x48B198u, 0x48B1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B1A0u;
label_48b1a0:
    // 0x48b1a0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x48b1a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48b1a4: 0xc1f0fe2  jal         func_7C3F88
    ctx->pc = 0x48B1A4u;
    SET_GPR_U32(ctx, 31, 0x48B1ACu);
    ctx->pc = 0x48B1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48B1A4u;
    // 0x48b1a8: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3F88u, 0x48B1A4u, 0x48B1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48B1ACu;
label_48b1ac:
    // 0x48b1ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48b1acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48b1b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48b1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48b1b4: 0x3e00008  jr          $ra
    ctx->pc = 0x48B1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48B1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48B1B4u;
        // 0x48b1b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48B1B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48B1BCu;
}
