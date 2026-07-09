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

// Function: FUN_004893a8
// Address: 0x4893a8 - 0x4893e8
void FUN_004893a8_0x4893a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004893a8_0x4893a8");
#endif

    switch (ctx->pc) {
        case 0x4893b8u: goto label_4893b8;
        case 0x4893ccu: goto label_4893cc;
        case 0x4893d8u: goto label_4893d8;
        default: break;
    }

    ctx->pc = 0x4893a8u;

    // 0x4893a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4893a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4893ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4893acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4893b0: 0xc1622b6  jal         func_588AD8
    ctx->pc = 0x4893B0u;
    SET_GPR_U32(ctx, 31, 0x4893B8u);
    ctx->pc = 0x588AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588AD8u, 0x4893B0u, 0x4893B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4893B8u;
label_4893b8:
    // 0x4893b8: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x4893b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x4893bc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4893bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4893c0: 0x24a5b808  addiu       $a1, $a1, -0x47F8
    ctx->pc = 0x4893c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948872));
    // 0x4893c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4893C4u;
    SET_GPR_U32(ctx, 31, 0x4893CCu);
    ctx->pc = 0x4893C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4893C4u;
    // 0x4893c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4893C4u, 0x4893CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4893CCu;
label_4893cc:
    // 0x4893cc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x4893ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4893d0: 0xc162308  jal         func_588C20
    ctx->pc = 0x4893D0u;
    SET_GPR_U32(ctx, 31, 0x4893D8u);
    ctx->pc = 0x4893D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4893D0u;
    // 0x4893d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x588C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588C20u, 0x4893D0u, 0x4893D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4893D8u;
label_4893d8:
    // 0x4893d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4893d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4893dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4893dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4893e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4893E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4893E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4893E0u;
        // 0x4893e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4893E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4893E8u;
}
