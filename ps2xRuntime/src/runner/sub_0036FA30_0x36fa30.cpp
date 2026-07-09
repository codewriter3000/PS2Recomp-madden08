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

// Function: sub_0036FA30
// Address: 0x36fa30 - 0x36fa88
void sub_0036FA30_0x36fa30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036FA30_0x36fa30");
#endif

    switch (ctx->pc) {
        case 0x36fa5cu: goto label_36fa5c;
        case 0x36fa70u: goto label_36fa70;
        default: break;
    }

    ctx->pc = 0x36fa30u;

    // 0x36fa30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36fa30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x36fa34: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36fa34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x36fa38: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36fa38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x36fa3c: 0x2442ba00  addiu       $v0, $v0, -0x4600
    ctx->pc = 0x36fa3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949376));
    // 0x36fa40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36fa40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x36fa44: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x36fa44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36fa48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36fa48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36fa4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x36fa4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36fa50: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x36fa50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x36fa54: 0xc115cda  jal         func_457368
    ctx->pc = 0x36FA54u;
    SET_GPR_U32(ctx, 31, 0x36FA5Cu);
    ctx->pc = 0x36FA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36FA54u;
    // 0x36fa58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x36FA54u, 0x36FA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FA5Cu;
label_36fa5c:
    // 0x36fa5c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x36fa5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x36fa60: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x36FA60u;
    {
        const bool branch_taken_0x36fa60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x36FA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FA60u;
        // 0x36fa64: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36fa60) {
            ctx->pc = 0x36FA74u;
            goto label_36fa74;
        }
    }
    ctx->pc = 0x36FA68u;
    // 0x36fa68: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x36FA68u;
    SET_GPR_U32(ctx, 31, 0x36FA70u);
    ctx->pc = 0x36FA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36FA68u;
    // 0x36fa6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36FA68u, 0x36FA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36FA70u;
label_36fa70:
    // 0x36fa70: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36fa70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36fa74:
    // 0x36fa74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36fa74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36fa78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36fa78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36fa7c: 0x3e00008  jr          $ra
    ctx->pc = 0x36FA7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36FA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36FA7Cu;
        // 0x36fa80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36FA7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36FA84u;
    // 0x36fa84: 0x0  nop
    ctx->pc = 0x36fa84u;
    // NOP
}
