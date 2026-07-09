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

// Function: FUN_001953d0
// Address: 0x1953d0 - 0x195458
void FUN_001953d0_0x1953d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001953d0_0x1953d0");
#endif

    switch (ctx->pc) {
        case 0x195410u: goto label_195410;
        case 0x195430u: goto label_195430;
        default: break;
    }

    ctx->pc = 0x1953d0u;

    // 0x1953d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1953d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1953d4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1953d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1953d8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1953d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1953dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1953dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1953e0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1953e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1953e4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1953e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1953e8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1953e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1953ec: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1953ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1953f0: 0x24a56030  addiu       $a1, $a1, 0x6030
    ctx->pc = 0x1953f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24624));
    // 0x1953f4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1953f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1953f8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1953f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1953fc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1953fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195400: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x195400u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195404: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x195404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x195408: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x195408u;
    SET_GPR_U32(ctx, 31, 0x195410u);
    ctx->pc = 0x19540Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195408u;
    // 0x19540c: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x195408u, 0x195410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195410u;
label_195410:
    // 0x195410: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x195410u;
    {
        const bool branch_taken_0x195410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x195414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195410u;
        // 0x195414: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x195410) {
            ctx->pc = 0x195434u;
            goto label_195434;
        }
    }
    ctx->pc = 0x195418u;
    // 0x195418: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x195418u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19541c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x19541cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195420: 0x24a56088  addiu       $a1, $a1, 0x6088
    ctx->pc = 0x195420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24712));
    // 0x195424: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x195424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x195428: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x195428u;
    SET_GPR_U32(ctx, 31, 0x195430u);
    ctx->pc = 0x19542Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x195428u;
    // 0x19542c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x195428u, 0x195430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x195430u;
label_195430:
    // 0x195430: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x195430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_195434:
    // 0x195434: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x195434u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x195438: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x195438u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19543c: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x19543cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x195440: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x195440u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x195444: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x195444u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x195448: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x195448u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x19544c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x19544cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x195450: 0x3e00008  jr          $ra
    ctx->pc = 0x195450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x195454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x195450u;
        // 0x195454: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x195450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x195458u;
}
