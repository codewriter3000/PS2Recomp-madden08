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

// Function: FUN_0067e398
// Address: 0x67e398 - 0x67e400
void FUN_0067e398_0x67e398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067e398_0x67e398");
#endif

    switch (ctx->pc) {
        case 0x67e3d0u: goto label_67e3d0;
        default: break;
    }

    ctx->pc = 0x67e398u;

    // 0x67e398: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x67e398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x67e39c: 0x8f82a5fc  lw          $v0, -0x5A04($gp)
    ctx->pc = 0x67e39cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944252)));
    // 0x67e3a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x67e3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x67e3a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67e3a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67e3a8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x67E3A8u;
    {
        const bool branch_taken_0x67e3a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67E3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E3A8u;
        // 0x67e3ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e3a8) {
            ctx->pc = 0x67E3ECu;
            goto label_67e3ec;
        }
    }
    ctx->pc = 0x67E3B0u;
    // 0x67e3b0: 0x9382a60a  lbu         $v0, -0x59F6($gp)
    ctx->pc = 0x67e3b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944266)));
    // 0x67e3b4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x67E3B4u;
    {
        const bool branch_taken_0x67e3b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67E3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E3B4u;
        // 0x67e3b8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e3b4) {
            ctx->pc = 0x67E3F0u;
            goto label_67e3f0;
        }
    }
    ctx->pc = 0x67E3BCu;
    // 0x67e3bc: 0x9382a60b  lbu         $v0, -0x59F5($gp)
    ctx->pc = 0x67e3bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944267)));
    // 0x67e3c0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x67E3C0u;
    {
        const bool branch_taken_0x67e3c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67E3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E3C0u;
        // 0x67e3c4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e3c0) {
            ctx->pc = 0x67E3F0u;
            goto label_67e3f0;
        }
    }
    ctx->pc = 0x67E3C8u;
    // 0x67e3c8: 0xc1a0038  jal         func_6800E0
    ctx->pc = 0x67E3C8u;
    SET_GPR_U32(ctx, 31, 0x67E3D0u);
    ctx->pc = 0x6800E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6800E0u, 0x67E3C8u, 0x67E3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E3D0u;
label_67e3d0:
    // 0x67e3d0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x67E3D0u;
    {
        const bool branch_taken_0x67e3d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x67e3d0) {
            ctx->pc = 0x67E3D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67E3D0u;
            // 0x67e3d4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67E3ECu;
            goto label_67e3ec;
        }
    }
    ctx->pc = 0x67E3D8u;
    // 0x67e3d8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x67e3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x67e3dc: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x67e3dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x67e3e0: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x67E3E0u;
    {
        const bool branch_taken_0x67e3e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x67E3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E3E0u;
        // 0x67e3e4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e3e0) {
            ctx->pc = 0x67E3F0u;
            goto label_67e3f0;
        }
    }
    ctx->pc = 0x67E3E8u;
    // 0x67e3e8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x67e3e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_67e3ec:
    // 0x67e3ec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x67e3ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_67e3f0:
    // 0x67e3f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67e3f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67e3f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x67e3f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67e3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x67E3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67E3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E3F8u;
        // 0x67e3fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67E3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67E400u;
}
