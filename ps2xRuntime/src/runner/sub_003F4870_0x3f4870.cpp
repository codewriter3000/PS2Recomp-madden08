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

// Function: sub_003F4870
// Address: 0x3f4870 - 0x3f48f0
void sub_003F4870_0x3f4870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F4870_0x3f4870");
#endif

    switch (ctx->pc) {
        case 0x3f4894u: goto label_3f4894;
        case 0x3f48a8u: goto label_3f48a8;
        case 0x3f48bcu: goto label_3f48bc;
        case 0x3f48ccu: goto label_3f48cc;
        case 0x3f48d4u: goto label_3f48d4;
        default: break;
    }

    ctx->pc = 0x3f4870u;

    // 0x3f4870: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3f4870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3f4874: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3f4874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3f4878: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3f4878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3f487c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3f487cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4880: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3f4880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3f4884: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f4884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f4888: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3f4888u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3f488c: 0xc0fd90c  jal         func_3F6430
    ctx->pc = 0x3F488Cu;
    SET_GPR_U32(ctx, 31, 0x3F4894u);
    ctx->pc = 0x3F4890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F488Cu;
    // 0x3f4890: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6430u, 0x3F488Cu, 0x3F4894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F4894u;
label_3f4894:
    // 0x3f4894: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x3f4894u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f4898: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3f4898u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f489c: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x3f489cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x3f48a0: 0xc0fd940  jal         func_3F6500
    ctx->pc = 0x3F48A0u;
    SET_GPR_U32(ctx, 31, 0x3F48A8u);
    ctx->pc = 0x3F48A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F48A0u;
    // 0x3f48a4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6500u, 0x3F48A0u, 0x3F48A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F48A8u;
label_3f48a8:
    // 0x3f48a8: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x3f48a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3f48ac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3f48acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f48b0: 0x26440178  addiu       $a0, $s2, 0x178
    ctx->pc = 0x3f48b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 376));
    // 0x3f48b4: 0xc0fd940  jal         func_3F6500
    ctx->pc = 0x3F48B4u;
    SET_GPR_U32(ctx, 31, 0x3F48BCu);
    ctx->pc = 0x3F48B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F48B4u;
    // 0x3f48b8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6500u, 0x3F48B4u, 0x3F48BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F48BCu;
label_3f48bc:
    // 0x3f48bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f48bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f48c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3f48c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f48c4: 0xc0fd940  jal         func_3F6500
    ctx->pc = 0x3F48C4u;
    SET_GPR_U32(ctx, 31, 0x3F48CCu);
    ctx->pc = 0x3F48C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F48C4u;
    // 0x3f48c8: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6500u, 0x3F48C4u, 0x3F48CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F48CCu;
label_3f48cc:
    // 0x3f48cc: 0xc0fd92e  jal         func_3F64B8
    ctx->pc = 0x3F48CCu;
    SET_GPR_U32(ctx, 31, 0x3F48D4u);
    ctx->pc = 0x3F48D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F48CCu;
    // 0x3f48d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F64B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F64B8u, 0x3F48CCu, 0x3F48D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F48D4u;
label_3f48d4:
    // 0x3f48d4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3f48d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3f48d8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3f48d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f48dc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3f48dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f48e0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3f48e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f48e4: 0x3e00008  jr          $ra
    ctx->pc = 0x3F48E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F48E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F48E4u;
        // 0x3f48e8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F48E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F48ECu;
    // 0x3f48ec: 0x0  nop
    ctx->pc = 0x3f48ecu;
    // NOP
}
