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

// Function: FUN_0068c2d0
// Address: 0x68c2d0 - 0x68c318
void FUN_0068c2d0_0x68c2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068c2d0_0x68c2d0");
#endif

    switch (ctx->pc) {
        case 0x68c2ecu: goto label_68c2ec;
        case 0x68c2f4u: goto label_68c2f4;
        case 0x68c2fcu: goto label_68c2fc;
        case 0x68c308u: goto label_68c308;
        default: break;
    }

    ctx->pc = 0x68c2d0u;

    // 0x68c2d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x68c2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x68c2d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x68c2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x68c2d8: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x68c2d8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x68c2dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68c2dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68c2e0: 0x2610b644  addiu       $s0, $s0, -0x49BC
    ctx->pc = 0x68c2e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948420));
    // 0x68c2e4: 0xc1a305c  jal         func_68C170
    ctx->pc = 0x68C2E4u;
    SET_GPR_U32(ctx, 31, 0x68C2ECu);
    ctx->pc = 0x68C2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C2E4u;
    // 0x68c2e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68C170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C170u, 0x68C2E4u, 0x68C2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C2ECu;
label_68c2ec:
    // 0x68c2ec: 0xc1a305c  jal         func_68C170
    ctx->pc = 0x68C2ECu;
    SET_GPR_U32(ctx, 31, 0x68C2F4u);
    ctx->pc = 0x68C2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C2ECu;
    // 0x68c2f0: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68C170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C170u, 0x68C2ECu, 0x68C2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C2F4u;
label_68c2f4:
    // 0x68c2f4: 0xc1a305c  jal         func_68C170
    ctx->pc = 0x68C2F4u;
    SET_GPR_U32(ctx, 31, 0x68C2FCu);
    ctx->pc = 0x68C2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C2F4u;
    // 0x68c2f8: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x68C170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68C170u, 0x68C2F4u, 0x68C2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C2FCu;
label_68c2fc:
    // 0x68c2fc: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x68c2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x68c300: 0xc1b0d3e  jal         func_6C34F8
    ctx->pc = 0x68C300u;
    SET_GPR_U32(ctx, 31, 0x68C308u);
    ctx->pc = 0x68C304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68C300u;
    // 0x68c304: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34F8u, 0x68C300u, 0x68C308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68C308u;
label_68c308:
    // 0x68c308: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x68c308u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68c30c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68c30cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68c310: 0x3e00008  jr          $ra
    ctx->pc = 0x68C310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68C314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C310u;
        // 0x68c314: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68C310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68C318u;
}
