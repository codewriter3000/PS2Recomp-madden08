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

// Function: sub_002A8B58
// Address: 0x2a8b58 - 0x2a8ba8
void sub_002A8B58_0x2a8b58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A8B58_0x2a8b58");
#endif

    switch (ctx->pc) {
        case 0x2a8b84u: goto label_2a8b84;
        case 0x2a8b8cu: goto label_2a8b8c;
        case 0x2a8b98u: goto label_2a8b98;
        default: break;
    }

    ctx->pc = 0x2a8b58u;

    // 0x2a8b58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2a8b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2a8b5c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2a8b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2a8b60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a8b60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a8b64: 0xa385ffdc  sb          $a1, -0x24($gp)
    ctx->pc = 0x2a8b64u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294967260), (uint8_t)GPR_U32(ctx, 5));
    // 0x2a8b68: 0xa386ffdd  sb          $a2, -0x23($gp)
    ctx->pc = 0x2a8b68u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294967261), (uint8_t)GPR_U32(ctx, 6));
    // 0x2a8b6c: 0xaf84ffc8  sw          $a0, -0x38($gp)
    ctx->pc = 0x2a8b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967240), GPR_U32(ctx, 4));
    // 0x2a8b70: 0xaf82ffd8  sw          $v0, -0x28($gp)
    ctx->pc = 0x2a8b70u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967256), GPR_U32(ctx, 2));
    // 0x2a8b74: 0xaf80ffcc  sw          $zero, -0x34($gp)
    ctx->pc = 0x2a8b74u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967244), GPR_U32(ctx, 0));
    // 0x2a8b78: 0xaf80ffd0  sw          $zero, -0x30($gp)
    ctx->pc = 0x2a8b78u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967248), GPR_U32(ctx, 0));
    // 0x2a8b7c: 0xc0aa1c4  jal         func_2A8710
    ctx->pc = 0x2A8B7Cu;
    SET_GPR_U32(ctx, 31, 0x2A8B84u);
    ctx->pc = 0x2A8B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8B7Cu;
    // 0x2a8b80: 0xaf80ffd4  sw          $zero, -0x2C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967252), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8710u, 0x2A8B7Cu, 0x2A8B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8B84u;
label_2a8b84:
    // 0x2a8b84: 0xc0aa25e  jal         func_2A8978
    ctx->pc = 0x2A8B84u;
    SET_GPR_U32(ctx, 31, 0x2A8B8Cu);
    ctx->pc = 0x2A8B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8B84u;
    // 0x2a8b88: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8978u, 0x2A8B84u, 0x2A8B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8B8Cu;
label_2a8b8c:
    // 0x2a8b8c: 0x8f85ffd4  lw          $a1, -0x2C($gp)
    ctx->pc = 0x2a8b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294967252)));
    // 0x2a8b90: 0xc0aa1e4  jal         func_2A8790
    ctx->pc = 0x2A8B90u;
    SET_GPR_U32(ctx, 31, 0x2A8B98u);
    ctx->pc = 0x2A8B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8B90u;
    // 0x2a8b94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8790u, 0x2A8B90u, 0x2A8B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8B98u;
label_2a8b98:
    // 0x2a8b98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a8b98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a8b9c: 0x3e00008  jr          $ra
    ctx->pc = 0x2A8B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A8BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8B9Cu;
        // 0x2a8ba0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A8B9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A8BA4u;
    // 0x2a8ba4: 0x0  nop
    ctx->pc = 0x2a8ba4u;
    // NOP
}
