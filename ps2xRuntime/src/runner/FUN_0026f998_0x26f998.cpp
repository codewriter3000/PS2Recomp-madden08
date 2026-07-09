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

// Function: FUN_0026f998
// Address: 0x26f998 - 0x26f9e0
void FUN_0026f998_0x26f998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026f998_0x26f998");
#endif

    switch (ctx->pc) {
        case 0x26f9c0u: goto label_26f9c0;
        case 0x26f9d4u: goto label_26f9d4;
        default: break;
    }

    ctx->pc = 0x26f998u;

    // 0x26f998: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x26f998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26f99c: 0x8f83ef08  lw          $v1, -0x10F8($gp)
    ctx->pc = 0x26f99cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962952)));
    // 0x26f9a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26f9a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26f9a4: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x26f9a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26f9a8: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x26f9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x26f9ac: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x26F9ACu;
    {
        const bool branch_taken_0x26f9ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x26F9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F9ACu;
        // 0x26f9b0: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f9ac) {
            ctx->pc = 0x26F9C8u;
            goto label_26f9c8;
        }
    }
    ctx->pc = 0x26F9B4u;
    // 0x26f9b4: 0x8f85ef00  lw          $a1, -0x1100($gp)
    ctx->pc = 0x26f9b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962944)));
    // 0x26f9b8: 0xc09bc8e  jal         func_26F238
    ctx->pc = 0x26F9B8u;
    SET_GPR_U32(ctx, 31, 0x26F9C0u);
    ctx->pc = 0x26F9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F9B8u;
    // 0x26f9bc: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26F238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F238u, 0x26F9B8u, 0x26F9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F9C0u;
label_26f9c0:
    // 0x26f9c0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x26F9C0u;
    {
        const bool branch_taken_0x26f9c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26F9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F9C0u;
        // 0x26f9c4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26f9c0) {
            ctx->pc = 0x26F9D8u;
            goto label_26f9d8;
        }
    }
    ctx->pc = 0x26F9C8u;
label_26f9c8:
    // 0x26f9c8: 0x8f85ef00  lw          $a1, -0x1100($gp)
    ctx->pc = 0x26f9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962944)));
    // 0x26f9cc: 0xc09bd3e  jal         func_26F4F8
    ctx->pc = 0x26F9CCu;
    SET_GPR_U32(ctx, 31, 0x26F9D4u);
    ctx->pc = 0x26F9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26F9CCu;
    // 0x26f9d0: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26F4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26F4F8u, 0x26F9CCu, 0x26F9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26F9D4u;
label_26f9d4:
    // 0x26f9d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26f9d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26f9d8:
    // 0x26f9d8: 0x3e00008  jr          $ra
    ctx->pc = 0x26F9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26F9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26F9D8u;
        // 0x26f9dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F9D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F9E0u;
}
