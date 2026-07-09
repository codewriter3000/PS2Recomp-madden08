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

// Function: sub_007C04A0
// Address: 0x7c04a0 - 0x7c04e0
void sub_007C04A0_0x7c04a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C04A0_0x7c04a0");
#endif

    switch (ctx->pc) {
        case 0x7c04c8u: goto label_7c04c8;
        case 0x7c04d0u: goto label_7c04d0;
        default: break;
    }

    ctx->pc = 0x7c04a0u;

    // 0x7c04a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c04a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c04a4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7c04a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c04a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c04a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c04ac: 0xdc860000  ld          $a2, 0x0($a0)
    ctx->pc = 0x7c04acu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7c04b0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x7c04b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7c04b4: 0x30c67fff  andi        $a2, $a2, 0x7FFF
    ctx->pc = 0x7c04b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32767);
    // 0x7c04b8: 0x6303c  dsll32      $a2, $a2, 0
    ctx->pc = 0x7c04b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 0));
    // 0x7c04bc: 0x6303f  dsra32      $a2, $a2, 0
    ctx->pc = 0x7c04bcu;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 0));
    // 0x7c04c0: 0xc1ecbaa  jal         func_7B2EA8
    ctx->pc = 0x7C04C0u;
    SET_GPR_U32(ctx, 31, 0x7C04C8u);
    ctx->pc = 0x7C04C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C04C0u;
    // 0x7c04c4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2EA8u, 0x7C04C0u, 0x7C04C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C04C8u;
label_7c04c8:
    // 0x7c04c8: 0xc1ecb82  jal         func_7B2E08
    ctx->pc = 0x7C04C8u;
    SET_GPR_U32(ctx, 31, 0x7C04D0u);
    ctx->pc = 0x7C04CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C04C8u;
    // 0x7c04cc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2E08u, 0x7C04C8u, 0x7C04D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C04D0u;
label_7c04d0:
    // 0x7c04d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c04d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c04d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7C04D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C04D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C04D4u;
        // 0x7c04d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C04D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C04DCu;
    // 0x7c04dc: 0x0  nop
    ctx->pc = 0x7c04dcu;
    // NOP
}
