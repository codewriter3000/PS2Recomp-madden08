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

// Function: FUN_0070b398
// Address: 0x70b398 - 0x70b3e8
void FUN_0070b398_0x70b398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070b398_0x70b398");
#endif

    ctx->pc = 0x70b398u;

    // 0x70b398: 0x8f83cad0  lw          $v1, -0x3530($gp)
    ctx->pc = 0x70b398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953680)));
    // 0x70b39c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x70b39cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b3a0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x70b3a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70b3a4: 0x1067000e  beq         $v1, $a3, . + 4 + (0xE << 2)
    ctx->pc = 0x70B3A4u;
    {
        const bool branch_taken_0x70b3a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x70B3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B3A4u;
        // 0x70b3a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b3a4) {
            ctx->pc = 0x70B3E0u;
            goto label_70b3e0;
        }
    }
    ctx->pc = 0x70B3ACu;
    // 0x70b3ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x70b3acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x70b3b0: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x70B3B0u;
    {
        const bool branch_taken_0x70b3b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x70B3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B3B0u;
        // 0x70b3b4: 0x8f84cadc  lw          $a0, -0x3524($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b3b0) {
            ctx->pc = 0x70B3E0u;
            goto label_70b3e0;
        }
    }
    ctx->pc = 0x70B3B8u;
    // 0x70b3b8: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x70b3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x70b3bc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x70b3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x70b3c0: 0x9043000c  lbu         $v1, 0xC($v0)
    ctx->pc = 0x70b3c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x70b3c4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x70B3C4u;
    {
        const bool branch_taken_0x70b3c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x70B3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B3C4u;
        // 0x70b3c8: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b3c4) {
            ctx->pc = 0x70B3E0u;
            goto label_70b3e0;
        }
    }
    ctx->pc = 0x70B3CCu;
    // 0x70b3cc: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x70b3ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b3d0: 0xc21818  mult        $v1, $a2, $v0
    ctx->pc = 0x70b3d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x70b3d4: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x70b3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x70b3d8: 0x90430050  lbu         $v1, 0x50($v0)
    ctx->pc = 0x70b3d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x70b3dc: 0x3280a  movz        $a1, $zero, $v1
    ctx->pc = 0x70b3dcu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
label_70b3e0:
    // 0x70b3e0: 0x3e00008  jr          $ra
    ctx->pc = 0x70B3E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70B3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B3E0u;
        // 0x70b3e4: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70B3E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70B3E8u;
}
