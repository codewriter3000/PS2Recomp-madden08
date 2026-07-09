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

// Function: FUN_0022a5a8
// Address: 0x22a5a8 - 0x22a5f0
void FUN_0022a5a8_0x22a5a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022a5a8_0x22a5a8");
#endif

    switch (ctx->pc) {
        case 0x22a5c4u: goto label_22a5c4;
        case 0x22a5ccu: goto label_22a5cc;
        case 0x22a5dcu: goto label_22a5dc;
        case 0x22a5e4u: goto label_22a5e4;
        default: break;
    }

    ctx->pc = 0x22a5a8u;

    // 0x22a5a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22a5a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22a5ac: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22a5acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22a5b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22a5b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22a5b4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22a5b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22a5b8: 0x24a56368  addiu       $a1, $a1, 0x6368
    ctx->pc = 0x22a5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25448));
    // 0x22a5bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22A5BCu;
    SET_GPR_U32(ctx, 31, 0x22A5C4u);
    ctx->pc = 0x22A5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A5BCu;
    // 0x22a5c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22A5BCu, 0x22A5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A5C4u;
label_22a5c4:
    // 0x22a5c4: 0xc08ac54  jal         func_22B150
    ctx->pc = 0x22A5C4u;
    SET_GPR_U32(ctx, 31, 0x22A5CCu);
    ctx->pc = 0x22A5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A5C4u;
    // 0x22a5c8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22B150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22B150u, 0x22A5C4u, 0x22A5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A5CCu;
label_22a5cc:
    // 0x22a5cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22a5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a5d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x22a5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22a5d4: 0xc1c0712  jal         func_701C48
    ctx->pc = 0x22A5D4u;
    SET_GPR_U32(ctx, 31, 0x22A5DCu);
    ctx->pc = 0x22A5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22A5D4u;
    // 0x22a5d8: 0xa382da29  sb          $v0, -0x25D7($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957609), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C48u, 0x22A5D4u, 0x22A5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A5DCu;
label_22a5dc:
    // 0x22a5dc: 0xc1b8e72  jal         func_6E39C8
    ctx->pc = 0x22A5DCu;
    SET_GPR_U32(ctx, 31, 0x22A5E4u);
    ctx->pc = 0x6E39C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E39C8u, 0x22A5DCu, 0x22A5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22A5E4u;
label_22a5e4:
    // 0x22a5e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22a5e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22a5e8: 0x3e00008  jr          $ra
    ctx->pc = 0x22A5E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22A5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22A5E8u;
        // 0x22a5ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22A5E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22A5F0u;
}
