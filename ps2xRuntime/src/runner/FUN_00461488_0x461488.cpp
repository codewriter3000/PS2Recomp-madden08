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

// Function: FUN_00461488
// Address: 0x461488 - 0x4614d0
void FUN_00461488_0x461488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00461488_0x461488");
#endif

    switch (ctx->pc) {
        case 0x46149cu: goto label_46149c;
        case 0x4614acu: goto label_4614ac;
        case 0x4614b8u: goto label_4614b8;
        default: break;
    }

    ctx->pc = 0x461488u;

    // 0x461488: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x461488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46148c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46148cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x461490: 0x8c85003c  lw          $a1, 0x3C($a0)
    ctx->pc = 0x461490u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x461494: 0xc10296e  jal         func_40A5B8
    ctx->pc = 0x461494u;
    SET_GPR_U32(ctx, 31, 0x46149Cu);
    ctx->pc = 0x461498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x461494u;
    // 0x461498: 0x8c840038  lw          $a0, 0x38($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40A5B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40A5B8u, 0x461494u, 0x46149Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46149Cu;
label_46149c:
    // 0x46149c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x46149cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4614a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4614a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4614a4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x4614A4u;
    SET_GPR_U32(ctx, 31, 0x4614ACu);
    ctx->pc = 0x4614A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4614A4u;
    // 0x4614a8: 0x24a5f9f0  addiu       $a1, $a1, -0x610 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4614A4u, 0x4614ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4614ACu;
label_4614ac:
    // 0x4614ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4614acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4614b0: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x4614B0u;
    SET_GPR_U32(ctx, 31, 0x4614B8u);
    ctx->pc = 0x4614B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4614B0u;
    // 0x4614b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x4614B0u, 0x4614B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4614B8u;
label_4614b8:
    // 0x4614b8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x4614b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4614bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4614bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4614c0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4614c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4614c4: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x4614c4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x4614c8: 0x3e00008  jr          $ra
    ctx->pc = 0x4614C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4614CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4614C8u;
        // 0x4614cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4614C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4614D0u;
}
