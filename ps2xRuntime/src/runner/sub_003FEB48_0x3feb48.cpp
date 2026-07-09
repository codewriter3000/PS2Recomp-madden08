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

// Function: sub_003FEB48
// Address: 0x3feb48 - 0x3feba8
void sub_003FEB48_0x3feb48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FEB48_0x3feb48");
#endif

    switch (ctx->pc) {
        case 0x3feb84u: goto label_3feb84;
        default: break;
    }

    ctx->pc = 0x3feb48u;

    // 0x3feb48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3feb48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3feb4c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3feb4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3feb50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3feb50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3feb54: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3feb54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3feb58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3feb58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3feb5c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3feb5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3feb60: 0x9602001e  lhu         $v0, 0x1E($s0)
    ctx->pc = 0x3feb60u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x3feb64: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x3feb64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x3feb68: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3FEB68u;
    {
        const bool branch_taken_0x3feb68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FEB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FEB68u;
        // 0x3feb6c: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3feb68) {
            ctx->pc = 0x3FEB90u;
            goto label_3feb90;
        }
    }
    ctx->pc = 0x3FEB70u;
    // 0x3feb70: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x3feb70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x3feb74: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3feb74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3feb78: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x3feb78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x3feb7c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x3FEB7Cu;
    SET_GPR_U32(ctx, 31, 0x3FEB84u);
    ctx->pc = 0x3FEB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FEB7Cu;
    // 0x3feb80: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3FEB7Cu, 0x3FEB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FEB84u;
label_3feb84:
    // 0x3feb84: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x3feb84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x3feb88: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x3feb88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x3feb8c: 0xae030024  sw          $v1, 0x24($s0)
    ctx->pc = 0x3feb8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
label_3feb90:
    // 0x3feb90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3feb90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3feb94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3feb94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3feb98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3feb98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3feb9c: 0x3e00008  jr          $ra
    ctx->pc = 0x3FEB9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FEBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FEB9Cu;
        // 0x3feba0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FEB9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FEBA4u;
    // 0x3feba4: 0x0  nop
    ctx->pc = 0x3feba4u;
    // NOP
}
