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

// Function: FUN_003d39b8
// Address: 0x3d39b8 - 0x3d3a00
void FUN_003d39b8_0x3d39b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d39b8_0x3d39b8");
#endif

    switch (ctx->pc) {
        case 0x3d39d4u: goto label_3d39d4;
        case 0x3d39e0u: goto label_3d39e0;
        case 0x3d39f0u: goto label_3d39f0;
        default: break;
    }

    ctx->pc = 0x3d39b8u;

    // 0x3d39b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3d39b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3d39bc: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x3d39bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3d39c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3d39c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3d39c4: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x3d39c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x3d39c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d39c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d39cc: 0xc208058  jal         func_820160
    ctx->pc = 0x3D39CCu;
    SET_GPR_U32(ctx, 31, 0x3D39D4u);
    ctx->pc = 0x3D39D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D39CCu;
    // 0x3d39d0: 0x2610fb80  addiu       $s0, $s0, -0x480 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820160u, 0x3D39CCu, 0x3D39D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D39D4u;
label_3d39d4:
    // 0x3d39d4: 0x8e054dac  lw          $a1, 0x4DAC($s0)
    ctx->pc = 0x3d39d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 19884)));
    // 0x3d39d8: 0xc207d28  jal         func_81F4A0
    ctx->pc = 0x3D39D8u;
    SET_GPR_U32(ctx, 31, 0x3D39E0u);
    ctx->pc = 0x3D39DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D39D8u;
    // 0x3d39dc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F4A0u, 0x3D39D8u, 0x3D39E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D39E0u;
label_3d39e0:
    // 0x3d39e0: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D39E0u;
    {
        const bool branch_taken_0x3d39e0 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3D39E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D39E0u;
        // 0x3d39e4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d39e0) {
            ctx->pc = 0x3D39F4u;
            goto label_3d39f4;
        }
    }
    ctx->pc = 0x3D39E8u;
    // 0x3d39e8: 0xc208072  jal         func_8201C8
    ctx->pc = 0x3D39E8u;
    SET_GPR_U32(ctx, 31, 0x3D39F0u);
    ctx->pc = 0x3D39ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D39E8u;
    // 0x3d39ec: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8201C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8201C8u, 0x3D39E8u, 0x3D39F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D39F0u;
label_3d39f0:
    // 0x3d39f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3d39f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3d39f4:
    // 0x3d39f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d39f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d39f8: 0x3e00008  jr          $ra
    ctx->pc = 0x3D39F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D39FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D39F8u;
        // 0x3d39fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D39F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D3A00u;
}
