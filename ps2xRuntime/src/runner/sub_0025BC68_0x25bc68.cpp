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

// Function: sub_0025BC68
// Address: 0x25bc68 - 0x25bcb0
void sub_0025BC68_0x25bc68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025BC68_0x25bc68");
#endif

    switch (ctx->pc) {
        case 0x25bc7cu: goto label_25bc7c;
        case 0x25bc9cu: goto label_25bc9c;
        default: break;
    }

    ctx->pc = 0x25bc68u;

    // 0x25bc68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25bc68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25bc6c: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x25bc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x25bc70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25bc70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25bc74: 0xc063156  jal         func_18C558
    ctx->pc = 0x25BC74u;
    SET_GPR_U32(ctx, 31, 0x25BC7Cu);
    ctx->pc = 0x25BC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BC74u;
    // 0x25bc78: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x25BC74u, 0x25BC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BC7Cu;
label_25bc7c:
    // 0x25bc7c: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x25bc7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x25bc80: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25bc80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25bc84: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x25bc84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x25bc88: 0x24a53ba0  addiu       $a1, $a1, 0x3BA0
    ctx->pc = 0x25bc88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15264));
    // 0x25bc8c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x25bc8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bc90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25bc90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bc94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25BC94u;
    SET_GPR_U32(ctx, 31, 0x25BC9Cu);
    ctx->pc = 0x25BC98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BC94u;
    // 0x25bc98: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25BC94u, 0x25BC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BC9Cu;
label_25bc9c:
    // 0x25bc9c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x25bc9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25bca0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25bca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25bca4: 0x3e00008  jr          $ra
    ctx->pc = 0x25BCA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25BCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BCA4u;
        // 0x25bca8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BCA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25BCACu;
    // 0x25bcac: 0x0  nop
    ctx->pc = 0x25bcacu;
    // NOP
}
