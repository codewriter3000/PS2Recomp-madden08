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

// Function: sub_0020B790
// Address: 0x20b790 - 0x20b7e8
void sub_0020B790_0x20b790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020B790_0x20b790");
#endif

    switch (ctx->pc) {
        case 0x20b7a0u: goto label_20b7a0;
        case 0x20b7a8u: goto label_20b7a8;
        case 0x20b7b0u: goto label_20b7b0;
        case 0x20b7b8u: goto label_20b7b8;
        case 0x20b7c0u: goto label_20b7c0;
        case 0x20b7c8u: goto label_20b7c8;
        case 0x20b7d0u: goto label_20b7d0;
        case 0x20b7d8u: goto label_20b7d8;
        default: break;
    }

    ctx->pc = 0x20b790u;

    // 0x20b790: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x20b790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x20b794: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20b794u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20b798: 0xc194976  jal         func_6525D8
    ctx->pc = 0x20B798u;
    SET_GPR_U32(ctx, 31, 0x20B7A0u);
    ctx->pc = 0x6525D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6525D8u, 0x20B798u, 0x20B7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B7A0u;
label_20b7a0:
    // 0x20b7a0: 0xc1949f2  jal         func_6527C8
    ctx->pc = 0x20B7A0u;
    SET_GPR_U32(ctx, 31, 0x20B7A8u);
    ctx->pc = 0x6527C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6527C8u, 0x20B7A0u, 0x20B7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B7A8u;
label_20b7a8:
    // 0x20b7a8: 0xc194a7c  jal         func_6529F0
    ctx->pc = 0x20B7A8u;
    SET_GPR_U32(ctx, 31, 0x20B7B0u);
    ctx->pc = 0x6529F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6529F0u, 0x20B7A8u, 0x20B7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B7B0u;
label_20b7b0:
    // 0x20b7b0: 0xc081e08  jal         func_207820
    ctx->pc = 0x20B7B0u;
    SET_GPR_U32(ctx, 31, 0x20B7B8u);
    ctx->pc = 0x207820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207820u, 0x20B7B0u, 0x20B7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B7B8u;
label_20b7b8:
    // 0x20b7b8: 0xc081ec4  jal         func_207B10
    ctx->pc = 0x20B7B8u;
    SET_GPR_U32(ctx, 31, 0x20B7C0u);
    ctx->pc = 0x207B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207B10u, 0x20B7B8u, 0x20B7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B7C0u;
label_20b7c0:
    // 0x20b7c0: 0xc081f70  jal         func_207DC0
    ctx->pc = 0x20B7C0u;
    SET_GPR_U32(ctx, 31, 0x20B7C8u);
    ctx->pc = 0x207DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207DC0u, 0x20B7C0u, 0x20B7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B7C8u;
label_20b7c8:
    // 0x20b7c8: 0xc082066  jal         func_208198
    ctx->pc = 0x20B7C8u;
    SET_GPR_U32(ctx, 31, 0x20B7D0u);
    ctx->pc = 0x208198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208198u, 0x20B7C8u, 0x20B7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B7D0u;
label_20b7d0:
    // 0x20b7d0: 0xc0821fc  jal         func_2087F0
    ctx->pc = 0x20B7D0u;
    SET_GPR_U32(ctx, 31, 0x20B7D8u);
    ctx->pc = 0x2087F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2087F0u, 0x20B7D0u, 0x20B7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B7D8u;
label_20b7d8:
    // 0x20b7d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20b7d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20b7dc: 0x3e00008  jr          $ra
    ctx->pc = 0x20B7DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20B7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B7DCu;
        // 0x20b7e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20B7DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20B7E4u;
    // 0x20b7e4: 0x0  nop
    ctx->pc = 0x20b7e4u;
    // NOP
}
