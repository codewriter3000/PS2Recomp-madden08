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

// Function: sub_00559288
// Address: 0x559288 - 0x559320
void sub_00559288_0x559288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00559288_0x559288");
#endif

    switch (ctx->pc) {
        case 0x5592a4u: goto label_5592a4;
        case 0x5592acu: goto label_5592ac;
        case 0x5592c8u: goto label_5592c8;
        case 0x5592e8u: goto label_5592e8;
        case 0x5592fcu: goto label_5592fc;
        default: break;
    }

    ctx->pc = 0x559288u;

    // 0x559288: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x559288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x55928c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x55928cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x559290: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x559290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x559294: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x559294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x559298: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x559298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55929c: 0xc156e22  jal         func_55B888
    ctx->pc = 0x55929Cu;
    SET_GPR_U32(ctx, 31, 0x5592A4u);
    ctx->pc = 0x5592A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55929Cu;
    // 0x5592a0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55B888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55B888u, 0x55929Cu, 0x5592A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5592A4u;
label_5592a4:
    // 0x5592a4: 0xc156884  jal         func_55A210
    ctx->pc = 0x5592A4u;
    SET_GPR_U32(ctx, 31, 0x5592ACu);
    ctx->pc = 0x5592A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5592A4u;
    // 0x5592a8: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x55A210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55A210u, 0x5592A4u, 0x5592ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5592ACu;
label_5592ac:
    // 0x5592ac: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5592ACu;
    {
        const bool branch_taken_0x5592ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5592B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5592ACu;
        // 0x5592b0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5592ac) {
            ctx->pc = 0x559304u;
            goto label_559304;
        }
    }
    ctx->pc = 0x5592B4u;
    // 0x5592b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5592b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5592b8: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5592B8u;
    {
        const bool branch_taken_0x5592b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5592BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5592B8u;
        // 0x5592bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5592b8) {
            ctx->pc = 0x559300u;
            goto label_559300;
        }
    }
    ctx->pc = 0x5592C0u;
    // 0x5592c0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5592C0u;
    SET_GPR_U32(ctx, 31, 0x5592C8u);
    ctx->pc = 0x5592C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5592C0u;
    // 0x5592c4: 0x2e110001  sltiu       $s1, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5592C0u, 0x5592C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5592C8u;
label_5592c8:
    // 0x5592c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5592c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5592cc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5592ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5592d0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5592D0u;
    {
        const bool branch_taken_0x5592d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5592d0) {
            ctx->pc = 0x5592E0u;
            goto label_5592e0;
        }
    }
    ctx->pc = 0x5592D8u;
    // 0x5592d8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5592D8u;
    {
        const bool branch_taken_0x5592d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5592DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5592D8u;
        // 0x5592dc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5592d8) {
            ctx->pc = 0x559300u;
            goto label_559300;
        }
    }
    ctx->pc = 0x5592E0u;
label_5592e0:
    // 0x5592e0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5592E0u;
    SET_GPR_U32(ctx, 31, 0x5592E8u);
    ctx->pc = 0x5592E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5592E0u;
    // 0x5592e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5592E0u, 0x5592E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5592E8u;
label_5592e8:
    // 0x5592e8: 0x14500006  bne         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5592E8u;
    {
        const bool branch_taken_0x5592e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x5592ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5592E8u;
        // 0x5592ec: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5592e8) {
            ctx->pc = 0x559304u;
            goto label_559304;
        }
    }
    ctx->pc = 0x5592F0u;
    // 0x5592f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5592f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5592f4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5592F4u;
    SET_GPR_U32(ctx, 31, 0x5592FCu);
    ctx->pc = 0x5592F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5592F4u;
    // 0x5592f8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5592F4u, 0x5592FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5592FCu;
label_5592fc:
    // 0x5592fc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5592fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_559300:
    // 0x559300: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x559300u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_559304:
    // 0x559304: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x559304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x559308: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x559308u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x55930c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x55930cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x559310: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x559310u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x559314: 0x3e00008  jr          $ra
    ctx->pc = 0x559314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x559318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x559314u;
        // 0x559318: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x559314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55931Cu;
    // 0x55931c: 0x0  nop
    ctx->pc = 0x55931cu;
    // NOP
}
