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

// Function: sub_003E33F0
// Address: 0x3e33f0 - 0x3e3480
void sub_003E33F0_0x3e33f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E33F0_0x3e33f0");
#endif

    switch (ctx->pc) {
        case 0x3e3424u: goto label_3e3424;
        case 0x3e3454u: goto label_3e3454;
        case 0x3e3468u: goto label_3e3468;
        default: break;
    }

    ctx->pc = 0x3e33f0u;

    // 0x3e33f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3e33f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3e33f4: 0x3c05676d  lui         $a1, 0x676D
    ctx->pc = 0x3e33f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26477 << 16));
    // 0x3e33f8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3e33f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3e33fc: 0x3c066465  lui         $a2, 0x6465
    ctx->pc = 0x3e33fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25701 << 16));
    // 0x3e3400: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3e3400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3e3404: 0x3c100098  lui         $s0, 0x98
    ctx->pc = 0x3e3404u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
    // 0x3e3408: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3e3408u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e340c: 0x2610f2c8  addiu       $s0, $s0, -0xD38
    ctx->pc = 0x3e340cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963912));
    // 0x3e3410: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3e3410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3e3414: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e3414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3418: 0x34a56c6b  ori         $a1, $a1, 0x6C6B
    ctx->pc = 0x3e3418u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27755);
    // 0x3e341c: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3E341Cu;
    SET_GPR_U32(ctx, 31, 0x3E3424u);
    ctx->pc = 0x3E3420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E341Cu;
    // 0x3e3420: 0x34c67374  ori         $a2, $a2, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3E341Cu, 0x3E3424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3424u;
label_3e3424:
    // 0x3e3424: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x3e3424u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3e3428: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3e3428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e342c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e342cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3430: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e3430u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3434: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3e3434u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3438: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3e3438u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e343c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3e343cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3440: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x3e3440u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3444: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3e3444u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3e3448: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e3448u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e344c: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3E344Cu;
    SET_GPR_U32(ctx, 31, 0x3E3454u);
    ctx->pc = 0x3E3450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E344Cu;
    // 0x3e3450: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3E344Cu, 0x3E3454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3454u;
label_3e3454:
    // 0x3e3454: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e3454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3458: 0x3c056e67  lui         $a1, 0x6E67
    ctx->pc = 0x3e3458u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28263 << 16));
    // 0x3e345c: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x3e345cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3e3460: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3E3460u;
    SET_GPR_U32(ctx, 31, 0x3E3468u);
    ctx->pc = 0x3E3464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3460u;
    // 0x3e3464: 0x34a56c6b  ori         $a1, $a1, 0x6C6B (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27755);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3E3460u, 0x3E3468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3468u;
label_3e3468:
    // 0x3e3468: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3e3468u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e346c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3e346cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e3470: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3e3470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e3474: 0x3e00008  jr          $ra
    ctx->pc = 0x3E3474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E3478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3474u;
        // 0x3e3478: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E3474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E347Cu;
    // 0x3e347c: 0x0  nop
    ctx->pc = 0x3e347cu;
    // NOP
}
