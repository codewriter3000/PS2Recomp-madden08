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

// Function: FUN_00193440
// Address: 0x193440 - 0x193520
void FUN_00193440_0x193440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00193440_0x193440");
#endif

    switch (ctx->pc) {
        case 0x193484u: goto label_193484;
        case 0x1934a0u: goto label_1934a0;
        case 0x1934bcu: goto label_1934bc;
        case 0x1934d8u: goto label_1934d8;
        case 0x1934f4u: goto label_1934f4;
        default: break;
    }

    ctx->pc = 0x193440u;

    // 0x193440: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x193440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x193444: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x193444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x193448: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x193448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x19344c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x19344cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x193450: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x193450u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193454: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x193454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x193458: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193458u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x19345c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x19345cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x193460: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x193460u;
    {
        const bool branch_taken_0x193460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x193464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193460u;
        // 0x193464: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193460) {
            ctx->pc = 0x193500u;
            goto label_193500;
        }
    }
    ctx->pc = 0x193468u;
    // 0x193468: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x193468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x19346c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x19346cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x193470: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x193470u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x193474: 0x50400023  beql        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x193474u;
    {
        const bool branch_taken_0x193474 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x193474) {
            ctx->pc = 0x193478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193474u;
            // 0x193478: 0xa2320000  sb          $s2, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193504u;
            goto label_193504;
        }
    }
    ctx->pc = 0x19347Cu;
    // 0x19347c: 0xc06498e  jal         func_192638
    ctx->pc = 0x19347Cu;
    SET_GPR_U32(ctx, 31, 0x193484u);
    ctx->pc = 0x193480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19347Cu;
    // 0x193480: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x19347Cu, 0x193484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193484u;
label_193484:
    // 0x193484: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x193484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x193488: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x193488u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x19348c: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x19348Cu;
    {
        const bool branch_taken_0x19348c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19348c) {
            ctx->pc = 0x193490u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19348Cu;
            // 0x193490: 0xa2320000  sb          $s2, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193504u;
            goto label_193504;
        }
    }
    ctx->pc = 0x193494u;
    // 0x193494: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x193494u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x193498: 0xc06498e  jal         func_192638
    ctx->pc = 0x193498u;
    SET_GPR_U32(ctx, 31, 0x1934A0u);
    ctx->pc = 0x19349Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193498u;
    // 0x19349c: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193498u, 0x1934A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1934A0u;
label_1934a0:
    // 0x1934a0: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x1934a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x1934a4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1934a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1934a8: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x1934A8u;
    {
        const bool branch_taken_0x1934a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1934a8) {
            ctx->pc = 0x1934ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1934A8u;
            // 0x1934ac: 0xa2320000  sb          $s2, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193504u;
            goto label_193504;
        }
    }
    ctx->pc = 0x1934B0u;
    // 0x1934b0: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x1934b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x1934b4: 0xc06498e  jal         func_192638
    ctx->pc = 0x1934B4u;
    SET_GPR_U32(ctx, 31, 0x1934BCu);
    ctx->pc = 0x1934B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1934B4u;
    // 0x1934b8: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x1934B4u, 0x1934BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1934BCu;
label_1934bc:
    // 0x1934bc: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x1934bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1934c0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x1934c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1934c4: 0x5460000f  bnel        $v1, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x1934C4u;
    {
        const bool branch_taken_0x1934c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1934c4) {
            ctx->pc = 0x1934C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1934C4u;
            // 0x1934c8: 0xa2320000  sb          $s2, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193504u;
            goto label_193504;
        }
    }
    ctx->pc = 0x1934CCu;
    // 0x1934cc: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x1934ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x1934d0: 0xc06498e  jal         func_192638
    ctx->pc = 0x1934D0u;
    SET_GPR_U32(ctx, 31, 0x1934D8u);
    ctx->pc = 0x1934D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1934D0u;
    // 0x1934d4: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x1934D0u, 0x1934D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1934D8u;
label_1934d8:
    // 0x1934d8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1934d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1934dc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x1934dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1934e0: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1934E0u;
    {
        const bool branch_taken_0x1934e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1934e0) {
            ctx->pc = 0x1934E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1934E0u;
            // 0x1934e4: 0xa2320000  sb          $s2, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193504u;
            goto label_193504;
        }
    }
    ctx->pc = 0x1934E8u;
    // 0x1934e8: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x1934e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x1934ec: 0xc06498e  jal         func_192638
    ctx->pc = 0x1934ECu;
    SET_GPR_U32(ctx, 31, 0x1934F4u);
    ctx->pc = 0x1934F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1934ECu;
    // 0x1934f0: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x1934ECu, 0x1934F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1934F4u;
label_1934f4:
    // 0x1934f4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1934f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1934f8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1934f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1934fc: 0x38520001  xori        $s2, $v0, 0x1
    ctx->pc = 0x1934fcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_193500:
    // 0x193500: 0xa2320000  sb          $s2, 0x0($s1)
    ctx->pc = 0x193500u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 18));
label_193504:
    // 0x193504: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x193504u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193508: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x193508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19350c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x19350cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x193510: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x193510u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x193514: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x193514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193518: 0x3e00008  jr          $ra
    ctx->pc = 0x193518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19351Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193518u;
        // 0x19351c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193520u;
}
