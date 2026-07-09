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

// Function: sub_00253A18
// Address: 0x253a18 - 0x253a60
void sub_00253A18_0x253a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00253A18_0x253a18");
#endif

    switch (ctx->pc) {
        case 0x253a30u: goto label_253a30;
        case 0x253a48u: goto label_253a48;
        case 0x253a50u: goto label_253a50;
        default: break;
    }

    ctx->pc = 0x253a18u;

    // 0x253a18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x253a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x253a1c: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x253a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x253a20: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x253a20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x253a24: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x253a24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x253a28: 0xc063156  jal         func_18C558
    ctx->pc = 0x253A28u;
    SET_GPR_U32(ctx, 31, 0x253A30u);
    ctx->pc = 0x253A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253A28u;
    // 0x253a2c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x253A28u, 0x253A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253A30u;
label_253a30:
    // 0x253a30: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x253a30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x253a34: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x253a34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253a38: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x253a38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253a3c: 0x24a53bc0  addiu       $a1, $a1, 0x3BC0
    ctx->pc = 0x253a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15296));
    // 0x253a40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x253A40u;
    SET_GPR_U32(ctx, 31, 0x253A48u);
    ctx->pc = 0x253A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253A40u;
    // 0x253a44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x253A40u, 0x253A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253A48u;
label_253a48:
    // 0x253a48: 0xc0999f8  jal         func_2667E0
    ctx->pc = 0x253A48u;
    SET_GPR_U32(ctx, 31, 0x253A50u);
    ctx->pc = 0x253A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253A48u;
    // 0x253a4c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2667E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2667E0u, 0x253A48u, 0x253A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253A50u;
label_253a50:
    // 0x253a50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x253a50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x253a54: 0x3e00008  jr          $ra
    ctx->pc = 0x253A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253A54u;
        // 0x253a58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253A5Cu;
    // 0x253a5c: 0x0  nop
    ctx->pc = 0x253a5cu;
    // NOP
}
