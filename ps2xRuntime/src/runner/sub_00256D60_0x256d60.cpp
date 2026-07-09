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

// Function: sub_00256D60
// Address: 0x256d60 - 0x256da8
void sub_00256D60_0x256d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00256D60_0x256d60");
#endif

    switch (ctx->pc) {
        case 0x256d78u: goto label_256d78;
        case 0x256d90u: goto label_256d90;
        case 0x256d98u: goto label_256d98;
        default: break;
    }

    ctx->pc = 0x256d60u;

    // 0x256d60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x256d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x256d64: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x256d64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x256d68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x256d68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x256d6c: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x256d6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x256d70: 0xc063156  jal         func_18C558
    ctx->pc = 0x256D70u;
    SET_GPR_U32(ctx, 31, 0x256D78u);
    ctx->pc = 0x256D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256D70u;
    // 0x256d74: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x256D70u, 0x256D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256D78u;
label_256d78:
    // 0x256d78: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x256d78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x256d7c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x256d7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256d80: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x256d80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256d84: 0x24a54960  addiu       $a1, $a1, 0x4960
    ctx->pc = 0x256d84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18784));
    // 0x256d88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x256D88u;
    SET_GPR_U32(ctx, 31, 0x256D90u);
    ctx->pc = 0x256D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256D88u;
    // 0x256d8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x256D88u, 0x256D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256D90u;
label_256d90:
    // 0x256d90: 0xc095a78  jal         func_2569E0
    ctx->pc = 0x256D90u;
    SET_GPR_U32(ctx, 31, 0x256D98u);
    ctx->pc = 0x256D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256D90u;
    // 0x256d94: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2569E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2569E0u, 0x256D90u, 0x256D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256D98u;
label_256d98:
    // 0x256d98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x256d98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x256d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x256D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256D9Cu;
        // 0x256da0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256DA4u;
    // 0x256da4: 0x0  nop
    ctx->pc = 0x256da4u;
    // NOP
}
