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

// Function: FUN_00842fc8
// Address: 0x842fc8 - 0x843018
void FUN_00842fc8_0x842fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00842fc8_0x842fc8");
#endif

    switch (ctx->pc) {
        case 0x842fe0u: goto label_842fe0;
        case 0x842ff4u: goto label_842ff4;
        case 0x843000u: goto label_843000;
        default: break;
    }

    ctx->pc = 0x842fc8u;

    // 0x842fc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x842fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x842fcc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x842fccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x842fd0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x842fd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842fd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x842fd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x842fd8: 0xc20808c  jal         func_820230
    ctx->pc = 0x842FD8u;
    SET_GPR_U32(ctx, 31, 0x842FE0u);
    ctx->pc = 0x842FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x842FD8u;
    // 0x842fdc: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820230u, 0x842FD8u, 0x842FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x842FE0u;
label_842fe0:
    // 0x842fe0: 0x3c050084  lui         $a1, 0x84
    ctx->pc = 0x842fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)132 << 16));
    // 0x842fe4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x842fe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842fe8: 0x24a52850  addiu       $a1, $a1, 0x2850
    ctx->pc = 0x842fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10320));
    // 0x842fec: 0xc207d2c  jal         func_81F4B0
    ctx->pc = 0x842FECu;
    SET_GPR_U32(ctx, 31, 0x842FF4u);
    ctx->pc = 0x842FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x842FECu;
    // 0x842ff0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F4B0u, 0x842FECu, 0x842FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x842FF4u;
label_842ff4:
    // 0x842ff4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x842ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x842ff8: 0xc2080a6  jal         func_820298
    ctx->pc = 0x842FF8u;
    SET_GPR_U32(ctx, 31, 0x843000u);
    ctx->pc = 0x842FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x842FF8u;
    // 0x842ffc: 0xaf824de0  sw          $v0, 0x4DE0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 19936), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820298u, 0x842FF8u, 0x843000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843000u;
label_843000:
    // 0x843000: 0xaf905ae0  sw          $s0, 0x5AE0($gp)
    ctx->pc = 0x843000u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23264), GPR_U32(ctx, 16));
    // 0x843004: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x843004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x843008: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x843008u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x84300c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x84300cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x843010: 0x3e00008  jr          $ra
    ctx->pc = 0x843010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x843014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843010u;
        // 0x843014: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x843010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x843018u;
}
