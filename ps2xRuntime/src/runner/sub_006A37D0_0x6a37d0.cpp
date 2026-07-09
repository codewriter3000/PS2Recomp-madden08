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

// Function: sub_006A37D0
// Address: 0x6a37d0 - 0x6a3840
void sub_006A37D0_0x6a37d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A37D0_0x6a37d0");
#endif

    switch (ctx->pc) {
        case 0x6a37f4u: goto label_6a37f4;
        case 0x6a3808u: goto label_6a3808;
        case 0x6a3818u: goto label_6a3818;
        default: break;
    }

    ctx->pc = 0x6a37d0u;

    // 0x6a37d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6a37d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6a37d4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6a37d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6a37d8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6a37d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6a37dc: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x6a37dcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x6a37e0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6a37e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6a37e4: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x6a37e4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x6a37e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a37e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a37ec: 0xc1b9a32  jal         func_6E68C8
    ctx->pc = 0x6A37ECu;
    SET_GPR_U32(ctx, 31, 0x6A37F4u);
    ctx->pc = 0x6A37F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A37ECu;
    // 0x6a37f0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E68C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E68C8u, 0x6A37ECu, 0x6A37F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A37F4u;
label_6a37f4:
    // 0x6a37f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6a37f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a37f8: 0x1230000a  beq         $s1, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x6A37F8u;
    {
        const bool branch_taken_0x6a37f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x6A37FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A37F8u;
        // 0x6a37fc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a37f8) {
            ctx->pc = 0x6A3824u;
            goto label_6a3824;
        }
    }
    ctx->pc = 0x6A3800u;
    // 0x6a3800: 0xc1a8e12  jal         func_6A3848
    ctx->pc = 0x6A3800u;
    SET_GPR_U32(ctx, 31, 0x6A3808u);
    ctx->pc = 0x6A3848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A3848u, 0x6A3800u, 0x6A3808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3808u;
label_6a3808:
    // 0x6a3808: 0x10500006  beq         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6A3808u;
    {
        const bool branch_taken_0x6a3808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x6A380Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3808u;
        // 0x6a380c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a3808) {
            ctx->pc = 0x6A3824u;
            goto label_6a3824;
        }
    }
    ctx->pc = 0x6A3810u;
    // 0x6a3810: 0xc151478  jal         func_5451E0
    ctx->pc = 0x6A3810u;
    SET_GPR_U32(ctx, 31, 0x6A3818u);
    ctx->pc = 0x6A3814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3810u;
    // 0x6a3814: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x6A3810u, 0x6A3818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3818u;
label_6a3818:
    // 0x6a3818: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x6a3818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x6a381c: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x6a381cu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6a3820: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6a3820u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6a3824:
    // 0x6a3824: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6a3824u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a3828: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6a3828u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a382c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6a382cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a3830: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a3830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a3834: 0x3e00008  jr          $ra
    ctx->pc = 0x6A3834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A3838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A3834u;
        // 0x6a3838: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A3834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A383Cu;
    // 0x6a383c: 0x0  nop
    ctx->pc = 0x6a383cu;
    // NOP
}
