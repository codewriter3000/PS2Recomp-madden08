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

// Function: sub_006D04A0
// Address: 0x6d04a0 - 0x6d0558
void sub_006D04A0_0x6d04a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D04A0_0x6d04a0");
#endif

    switch (ctx->pc) {
        case 0x6d04d8u: goto label_6d04d8;
        case 0x6d04f0u: goto label_6d04f0;
        case 0x6d0508u: goto label_6d0508;
        case 0x6d0518u: goto label_6d0518;
        case 0x6d0528u: goto label_6d0528;
        case 0x6d0538u: goto label_6d0538;
        default: break;
    }

    ctx->pc = 0x6d04a0u;

    // 0x6d04a0: 0x27bdfcb0  addiu       $sp, $sp, -0x350
    ctx->pc = 0x6d04a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966448));
    // 0x6d04a4: 0x7fb10330  sq          $s1, 0x330($sp)
    ctx->pc = 0x6d04a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 816), GPR_VEC(ctx, 17));
    // 0x6d04a8: 0x7fb20320  sq          $s2, 0x320($sp)
    ctx->pc = 0x6d04a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 800), GPR_VEC(ctx, 18));
    // 0x6d04ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6d04acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d04b0: 0x7fb30310  sq          $s3, 0x310($sp)
    ctx->pc = 0x6d04b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 784), GPR_VEC(ctx, 19));
    // 0x6d04b4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6d04b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d04b8: 0x7fb00340  sq          $s0, 0x340($sp)
    ctx->pc = 0x6d04b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 832), GPR_VEC(ctx, 16));
    // 0x6d04bc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6d04bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d04c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d04c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d04c4: 0xffbf0300  sd          $ra, 0x300($sp)
    ctx->pc = 0x6d04c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 768), GPR_U64(ctx, 31));
    // 0x6d04c8: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6d04c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d04cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d04ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d04d0: 0xc1b4156  jal         func_6D0558
    ctx->pc = 0x6D04D0u;
    SET_GPR_U32(ctx, 31, 0x6D04D8u);
    ctx->pc = 0x6D04D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D04D0u;
    // 0x6d04d4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D0558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D0558u, 0x6D04D0u, 0x6D04D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D04D8u;
label_6d04d8:
    // 0x6d04d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6d04d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d04dc: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x6d04dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6d04e0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6D04E0u;
    {
        const bool branch_taken_0x6d04e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D04E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D04E0u;
        // 0x6d04e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d04e0) {
            ctx->pc = 0x6D0508u;
            goto label_6d0508;
        }
    }
    ctx->pc = 0x6D04E8u;
    // 0x6d04e8: 0xc1b4156  jal         func_6D0558
    ctx->pc = 0x6D04E8u;
    SET_GPR_U32(ctx, 31, 0x6D04F0u);
    ctx->pc = 0x6D04ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D04E8u;
    // 0x6d04ec: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D0558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D0558u, 0x6D04E8u, 0x6D04F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D04F0u;
label_6d04f0:
    // 0x6d04f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6d04f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d04f4: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x6d04f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6d04f8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6D04F8u;
    {
        const bool branch_taken_0x6d04f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D04FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D04F8u;
        // 0x6d04fc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d04f8) {
            ctx->pc = 0x6D0508u;
            goto label_6d0508;
        }
    }
    ctx->pc = 0x6D0500u;
    // 0x6d0500: 0xc1b421a  jal         func_6D0868
    ctx->pc = 0x6D0500u;
    SET_GPR_U32(ctx, 31, 0x6D0508u);
    ctx->pc = 0x6D0504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0500u;
    // 0x6d0504: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D0868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D0868u, 0x6D0500u, 0x6D0508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0508u;
label_6d0508:
    // 0x6d0508: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6d0508u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d050c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6d050cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0510: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D0510u;
    SET_GPR_U32(ctx, 31, 0x6D0518u);
    ctx->pc = 0x6D0514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0510u;
    // 0x6d0514: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D0510u, 0x6D0518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0518u;
label_6d0518:
    // 0x6d0518: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d0518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d051c: 0x27a50100  addiu       $a1, $sp, 0x100
    ctx->pc = 0x6d051cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x6d0520: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D0520u;
    SET_GPR_U32(ctx, 31, 0x6D0528u);
    ctx->pc = 0x6D0524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0520u;
    // 0x6d0524: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D0520u, 0x6D0528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0528u;
label_6d0528:
    // 0x6d0528: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6d0528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d052c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6d052cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d0530: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D0530u;
    SET_GPR_U32(ctx, 31, 0x6D0538u);
    ctx->pc = 0x6D0534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D0530u;
    // 0x6d0534: 0x27a50200  addiu       $a1, $sp, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D0530u, 0x6D0538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D0538u;
label_6d0538:
    // 0x6d0538: 0x7bb00340  lq          $s0, 0x340($sp)
    ctx->pc = 0x6d0538u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 832)));
    // 0x6d053c: 0x7bb10330  lq          $s1, 0x330($sp)
    ctx->pc = 0x6d053cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 816)));
    // 0x6d0540: 0x7bb20320  lq          $s2, 0x320($sp)
    ctx->pc = 0x6d0540u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 800)));
    // 0x6d0544: 0x7bb30310  lq          $s3, 0x310($sp)
    ctx->pc = 0x6d0544u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x6d0548: 0xdfbf0300  ld          $ra, 0x300($sp)
    ctx->pc = 0x6d0548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 768)));
    // 0x6d054c: 0x3e00008  jr          $ra
    ctx->pc = 0x6D054Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D0550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D054Cu;
        // 0x6d0550: 0x27bd0350  addiu       $sp, $sp, 0x350 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 848));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D054Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D0554u;
    // 0x6d0554: 0x0  nop
    ctx->pc = 0x6d0554u;
    // NOP
}
