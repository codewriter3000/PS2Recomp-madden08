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

// Function: sub_0059C4C0
// Address: 0x59c4c0 - 0x59c518
void sub_0059C4C0_0x59c4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059C4C0_0x59c4c0");
#endif

    switch (ctx->pc) {
        case 0x59c4f0u: goto label_59c4f0;
        default: break;
    }

    ctx->pc = 0x59c4c0u;

    // 0x59c4c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x59c4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x59c4c4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x59c4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x59c4c8: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x59c4c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c4cc: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x59c4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x59c4d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x59c4d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x59c4d4: 0x24a593f8  addiu       $a1, $a1, -0x6C08
    ctx->pc = 0x59c4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939640));
    // 0x59c4d8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x59c4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x59c4dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x59c4dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c4e0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x59c4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x59c4e4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x59c4e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59c4e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x59C4E8u;
    SET_GPR_U32(ctx, 31, 0x59C4F0u);
    ctx->pc = 0x59C4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59C4E8u;
    // 0x59c4ec: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x59C4E8u, 0x59C4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59C4F0u;
label_59c4f0:
    // 0x59c4f0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x59c4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x59c4f4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x59c4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x59c4f8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x59c4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59c4fc: 0x24420409  addiu       $v0, $v0, 0x409
    ctx->pc = 0x59c4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1033));
    // 0x59c500: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x59c500u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x59c504: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x59c504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59c508: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x59c508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59c50c: 0x3e00008  jr          $ra
    ctx->pc = 0x59C50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59C510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59C50Cu;
        // 0x59c510: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59C50Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59C514u;
    // 0x59c514: 0x0  nop
    ctx->pc = 0x59c514u;
    // NOP
}
