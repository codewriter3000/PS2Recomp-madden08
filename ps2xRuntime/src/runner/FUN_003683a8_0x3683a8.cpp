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

// Function: FUN_003683a8
// Address: 0x3683a8 - 0x3683e8
void FUN_003683a8_0x3683a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003683a8_0x3683a8");
#endif

    switch (ctx->pc) {
        case 0x3683b8u: goto label_3683b8;
        case 0x3683d8u: goto label_3683d8;
        default: break;
    }

    ctx->pc = 0x3683a8u;

    // 0x3683a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3683a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3683ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3683acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3683b0: 0xc0da52c  jal         func_3694B0
    ctx->pc = 0x3683B0u;
    SET_GPR_U32(ctx, 31, 0x3683B8u);
    ctx->pc = 0x3683B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3683B0u;
    // 0x3683b4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3694B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3694B0u, 0x3683B0u, 0x3683B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3683B8u;
label_3683b8:
    // 0x3683b8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3683B8u;
    {
        const bool branch_taken_0x3683b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3683BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3683B8u;
        // 0x3683bc: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3683b8) {
            ctx->pc = 0x3683C8u;
            goto label_3683c8;
        }
    }
    ctx->pc = 0x3683C0u;
    // 0x3683c0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3683C0u;
    {
        const bool branch_taken_0x3683c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3683C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3683C0u;
        // 0x3683c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3683c0) {
            ctx->pc = 0x3683DCu;
            goto label_3683dc;
        }
    }
    ctx->pc = 0x3683C8u;
label_3683c8:
    // 0x3683c8: 0x24440018  addiu       $a0, $v0, 0x18
    ctx->pc = 0x3683c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x3683cc: 0x24a50518  addiu       $a1, $a1, 0x518
    ctx->pc = 0x3683ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1304));
    // 0x3683d0: 0xc20f070  jal         func_83C1C0
    ctx->pc = 0x3683D0u;
    SET_GPR_U32(ctx, 31, 0x3683D8u);
    ctx->pc = 0x3683D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3683D0u;
    // 0x3683d4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83C1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83C1C0u, 0x3683D0u, 0x3683D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3683D8u;
label_3683d8:
    // 0x3683d8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3683d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3683dc:
    // 0x3683dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3683dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3683e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3683E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3683E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3683E0u;
        // 0x3683e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3683E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3683E8u;
}
