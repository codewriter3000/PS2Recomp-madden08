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

// Function: FUN_003692c0
// Address: 0x3692c0 - 0x3692fc
void FUN_003692c0_0x3692c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003692c0_0x3692c0");
#endif

    switch (ctx->pc) {
        case 0x3692d0u: goto label_3692d0;
        case 0x3692e8u: goto label_3692e8;
        default: break;
    }

    ctx->pc = 0x3692c0u;

    // 0x3692c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3692c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3692c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3692c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3692c8: 0xc0da570  jal         func_3695C0
    ctx->pc = 0x3692C8u;
    SET_GPR_U32(ctx, 31, 0x3692D0u);
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x3692C8u, 0x3692D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3692D0u;
label_3692d0:
    // 0x3692d0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3692D0u;
    {
        const bool branch_taken_0x3692d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3692d0) {
            ctx->pc = 0x3692E0u;
            goto label_3692e0;
        }
    }
    ctx->pc = 0x3692D8u;
    // 0x3692d8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3692D8u;
    {
        const bool branch_taken_0x3692d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3692DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3692D8u;
        // 0x3692dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3692d8) {
            ctx->pc = 0x3692F0u;
            goto label_3692f0;
        }
    }
    ctx->pc = 0x3692E0u;
label_3692e0:
    // 0x3692e0: 0xc0fab4c  jal         func_3EAD30
    ctx->pc = 0x3692E0u;
    SET_GPR_U32(ctx, 31, 0x3692E8u);
    ctx->pc = 0x3692E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3692E0u;
    // 0x3692e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EAD30u, 0x3692E0u, 0x3692E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3692E8u;
label_3692e8:
    // 0x3692e8: 0x21443  sra         $v0, $v0, 17
    ctx->pc = 0x3692e8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 17));
    // 0x3692ec: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3692ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_3692f0:
    // 0x3692f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3692f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3692f4: 0x3e00008  jr          $ra
    ctx->pc = 0x3692F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3692F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3692F4u;
        // 0x3692f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3692F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3692FCu;
}
