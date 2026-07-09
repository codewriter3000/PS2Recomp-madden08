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

// Function: FUN_001938a8
// Address: 0x1938a8 - 0x193918
void FUN_001938a8_0x1938a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001938a8_0x1938a8");
#endif

    switch (ctx->pc) {
        case 0x1938d0u: goto label_1938d0;
        case 0x1938ecu: goto label_1938ec;
        default: break;
    }

    ctx->pc = 0x1938a8u;

    // 0x1938a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1938a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1938ac: 0x24040022  addiu       $a0, $zero, 0x22
    ctx->pc = 0x1938acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x1938b0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1938b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1938b4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1938b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x1938b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1938b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1938bc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1938bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1938c0: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x1938c0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x1938c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1938c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1938c8: 0xc06498e  jal         func_192638
    ctx->pc = 0x1938C8u;
    SET_GPR_U32(ctx, 31, 0x1938D0u);
    ctx->pc = 0x1938CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1938C8u;
    // 0x1938cc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x1938C8u, 0x1938D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1938D0u;
label_1938d0:
    // 0x1938d0: 0x8e030050  lw          $v1, 0x50($s0)
    ctx->pc = 0x1938d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x1938d4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1938d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1938d8: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1938D8u;
    {
        const bool branch_taken_0x1938d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1938d8) {
            ctx->pc = 0x1938DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1938D8u;
            // 0x1938dc: 0xa2510000  sb          $s1, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1938FCu;
            goto label_1938fc;
        }
    }
    ctx->pc = 0x1938E0u;
    // 0x1938e0: 0x8f90d6d8  lw          $s0, -0x2928($gp)
    ctx->pc = 0x1938e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x1938e4: 0xc06498e  jal         func_192638
    ctx->pc = 0x1938E4u;
    SET_GPR_U32(ctx, 31, 0x1938ECu);
    ctx->pc = 0x1938E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1938E4u;
    // 0x1938e8: 0x24040023  addiu       $a0, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x1938E4u, 0x1938ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1938ECu;
label_1938ec:
    // 0x1938ec: 0x8e030054  lw          $v1, 0x54($s0)
    ctx->pc = 0x1938ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1938f0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1938f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1938f4: 0x38510001  xori        $s1, $v0, 0x1
    ctx->pc = 0x1938f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1938f8: 0xa2510000  sb          $s1, 0x0($s2)
    ctx->pc = 0x1938f8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
label_1938fc:
    // 0x1938fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1938fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x193900: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x193900u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x193904: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x193904u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x193908: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x193908u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19390c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19390cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x193910: 0x3e00008  jr          $ra
    ctx->pc = 0x193910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x193914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193910u;
        // 0x193914: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193918u;
}
