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

// Function: sub_003764D0
// Address: 0x3764d0 - 0x376520
void sub_003764D0_0x3764d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003764D0_0x3764d0");
#endif

    switch (ctx->pc) {
        case 0x3764ecu: goto label_3764ec;
        case 0x376504u: goto label_376504;
        default: break;
    }

    ctx->pc = 0x3764d0u;

    // 0x3764d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3764d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3764d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3764d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3764d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3764d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3764dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3764dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3764e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3764e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3764e4: 0xc0dded0  jal         func_377B40
    ctx->pc = 0x3764E4u;
    SET_GPR_U32(ctx, 31, 0x3764ECu);
    ctx->pc = 0x3764E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3764E4u;
    // 0x3764e8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x377B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x377B40u, 0x3764E4u, 0x3764ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3764ECu;
label_3764ec:
    // 0x3764ec: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3764ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3764f0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3764f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3764f4: 0x2463cb30  addiu       $v1, $v1, -0x34D0
    ctx->pc = 0x3764f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953776));
    // 0x3764f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3764f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3764fc: 0xc0dd9a8  jal         func_3766A0
    ctx->pc = 0x3764FCu;
    SET_GPR_U32(ctx, 31, 0x376504u);
    ctx->pc = 0x376500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3764FCu;
    // 0x376500: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3766A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3766A0u, 0x3764FCu, 0x376504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376504u;
label_376504:
    // 0x376504: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x376504u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376508: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x376508u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37650c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37650cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x376510: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x376510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x376514: 0x3e00008  jr          $ra
    ctx->pc = 0x376514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x376518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376514u;
        // 0x376518: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x376514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37651Cu;
    // 0x37651c: 0x0  nop
    ctx->pc = 0x37651cu;
    // NOP
}
