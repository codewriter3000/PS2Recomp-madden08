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

// Function: FUN_001933d0
// Address: 0x1933d0 - 0x193440
void FUN_001933d0_0x1933d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001933d0_0x1933d0");
#endif

    switch (ctx->pc) {
        case 0x1933f8u: goto label_1933f8;
        case 0x193418u: goto label_193418;
        default: break;
    }

    ctx->pc = 0x1933d0u;

    // 0x1933d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1933d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1933d4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1933d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1933d8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1933d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1933dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1933dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1933e0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1933e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1933e4: 0x3c056263  lui         $a1, 0x6263
    ctx->pc = 0x1933e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25187 << 16));
    // 0x1933e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1933e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1933ec: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1933ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1933f0: 0xc190206  jal         func_640818
    ctx->pc = 0x1933F0u;
    SET_GPR_U32(ctx, 31, 0x1933F8u);
    ctx->pc = 0x1933F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1933F0u;
    // 0x1933f4: 0x34a56173  ori         $a1, $a1, 0x6173 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)24947);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640818u, 0x1933F0u, 0x1933F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1933F8u;
label_1933f8:
    // 0x1933f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1933f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1933fc: 0x24020084  addiu       $v0, $zero, 0x84
    ctx->pc = 0x1933fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x193400: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x193400u;
    {
        const bool branch_taken_0x193400 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x193400) {
            ctx->pc = 0x193410u;
            goto label_193410;
        }
    }
    ctx->pc = 0x193408u;
    // 0x193408: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x193408u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x19340c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x19340cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_193410:
    // 0x193410: 0xc06498e  jal         func_192638
    ctx->pc = 0x193410u;
    SET_GPR_U32(ctx, 31, 0x193418u);
    ctx->pc = 0x193414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193410u;
    // 0x193414: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192638u, 0x193410u, 0x193418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193418u;
label_193418:
    // 0x193418: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x193418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19341c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19341cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x193420: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x193420u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x193424: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x193424u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x193428: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x193428u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19342c: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x19342cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x193430: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x193430u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x193434: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x193434u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x193438: 0x3e00008  jr          $ra
    ctx->pc = 0x193438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19343Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193438u;
        // 0x19343c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x193438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x193440u;
}
