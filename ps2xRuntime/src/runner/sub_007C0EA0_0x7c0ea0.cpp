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

// Function: sub_007C0EA0
// Address: 0x7c0ea0 - 0x7c0ee8
void sub_007C0EA0_0x7c0ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C0EA0_0x7c0ea0");
#endif

    switch (ctx->pc) {
        case 0x7c0ebcu: goto label_7c0ebc;
        case 0x7c0ed0u: goto label_7c0ed0;
        default: break;
    }

    ctx->pc = 0x7c0ea0u;

    // 0x7c0ea0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7c0ea0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c0ea4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c0ea4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7c0ea8: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7c0ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7c0eac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c0eacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c0eb0: 0x24848580  addiu       $a0, $a0, -0x7A80
    ctx->pc = 0x7c0eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935936));
    // 0x7c0eb4: 0xc1ecbdc  jal         func_7B2F70
    ctx->pc = 0x7C0EB4u;
    SET_GPR_U32(ctx, 31, 0x7C0EBCu);
    ctx->pc = 0x7C0EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0EB4u;
    // 0x7c0eb8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F70u, 0x7C0EB4u, 0x7C0EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0EBCu;
label_7c0ebc:
    // 0x7c0ebc: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7c0ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7c0ec0: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x7c0ec0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x7c0ec4: 0x24848598  addiu       $a0, $a0, -0x7A68
    ctx->pc = 0x7c0ec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935960));
    // 0x7c0ec8: 0xc1ecbdc  jal         func_7B2F70
    ctx->pc = 0x7C0EC8u;
    SET_GPR_U32(ctx, 31, 0x7C0ED0u);
    ctx->pc = 0x7C0ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C0EC8u;
    // 0x7c0ecc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F70u, 0x7C0EC8u, 0x7C0ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C0ED0u;
label_7c0ed0:
    // 0x7c0ed0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c0ed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c0ed4: 0xa3801c38  sb          $zero, 0x1C38($gp)
    ctx->pc = 0x7c0ed4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7224), (uint8_t)GPR_U32(ctx, 0));
    // 0x7c0ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x7C0ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C0EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C0ED8u;
        // 0x7c0edc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C0ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C0EE0u;
    // 0x7c0ee0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x7c0ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7c0ee4: 0x0  nop
    ctx->pc = 0x7c0ee4u;
    // NOP
}
