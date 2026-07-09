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

// Function: FUN_003c0800
// Address: 0x3c0800 - 0x3c0870
void FUN_003c0800_0x3c0800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c0800_0x3c0800");
#endif

    switch (ctx->pc) {
        case 0x3c0800u: goto label_3c0800;
        case 0x3c0804u: goto label_3c0804;
        case 0x3c0808u: goto label_3c0808;
        case 0x3c080cu: goto label_3c080c;
        case 0x3c0810u: goto label_3c0810;
        case 0x3c0814u: goto label_3c0814;
        case 0x3c0818u: goto label_3c0818;
        case 0x3c081cu: goto label_3c081c;
        case 0x3c0820u: goto label_3c0820;
        case 0x3c0824u: goto label_3c0824;
        case 0x3c0828u: goto label_3c0828;
        case 0x3c082cu: goto label_3c082c;
        case 0x3c0830u: goto label_3c0830;
        case 0x3c0834u: goto label_3c0834;
        case 0x3c0838u: goto label_3c0838;
        case 0x3c083cu: goto label_3c083c;
        case 0x3c0840u: goto label_3c0840;
        case 0x3c0844u: goto label_3c0844;
        case 0x3c0848u: goto label_3c0848;
        case 0x3c084cu: goto label_3c084c;
        case 0x3c0850u: goto label_3c0850;
        case 0x3c0854u: goto label_3c0854;
        case 0x3c0858u: goto label_3c0858;
        case 0x3c085cu: goto label_3c085c;
        case 0x3c0860u: goto label_3c0860;
        case 0x3c0864u: goto label_3c0864;
        case 0x3c0868u: goto label_3c0868;
        case 0x3c086cu: goto label_3c086c;
        default: break;
    }

    ctx->pc = 0x3c0800u;

label_3c0800:
    // 0x3c0800: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c0800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c0804:
    // 0x3c0804: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3c0804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_3c0808:
    // 0x3c0808: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c0808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c080c:
    // 0x3c080c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x3c080cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_3c0810:
    // 0x3c0810: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c0810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c0814:
    // 0x3c0814: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c0814u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c0818:
    // 0x3c0818: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c0818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c081c:
    // 0x3c081c: 0x246321b0  addiu       $v1, $v1, 0x21B0
    ctx->pc = 0x3c081cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8624));
label_3c0820:
    // 0x3c0820: 0x244221a8  addiu       $v0, $v0, 0x21A8
    ctx->pc = 0x3c0820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8616));
label_3c0824:
    // 0x3c0824: 0xae230030  sw          $v1, 0x30($s1)
    ctx->pc = 0x3c0824u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 3));
label_3c0828:
    // 0x3c0828: 0xc0f02a6  jal         func_3C0A98
label_3c082c:
    if (ctx->pc == 0x3C082Cu) {
        ctx->pc = 0x3C082Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0828u;
        // 0x3c082c: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0830u;
        goto label_3c0830;
    }
    ctx->pc = 0x3C0828u;
    SET_GPR_U32(ctx, 31, 0x3C0830u);
    ctx->pc = 0x3C082Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0828u;
    // 0x3c082c: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0A98u, 0x3C0828u, 0x3C0830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0830u;
label_3c0830:
    // 0x3c0830: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c0830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c0834:
    // 0x3c0834: 0x2625001c  addiu       $a1, $s1, 0x1C
    ctx->pc = 0x3c0834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_3c0838:
    // 0x3c0838: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3c0838u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3c083c:
    // 0x3c083c: 0x8c66006c  lw          $a2, 0x6C($v1)
    ctx->pc = 0x3c083cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3c0840:
    // 0x3c0840: 0xc0f809  jalr        $a2
label_3c0844:
    if (ctx->pc == 0x3C0844u) {
        ctx->pc = 0x3C0844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0840u;
        // 0x3c0844: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0848u;
        goto label_3c0848;
    }
    ctx->pc = 0x3C0840u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3C0848u);
        ctx->pc = 0x3C0844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0840u;
        // 0x3c0844: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0840u, 0x3C0848u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0848u;
label_3c0848:
    // 0x3c0848: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c0848u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c084c:
    // 0x3c084c: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x3c084cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_3c0850:
    // 0x3c0850: 0xc115d5a  jal         func_457568
label_3c0854:
    if (ctx->pc == 0x3C0854u) {
        ctx->pc = 0x3C0854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0850u;
        // 0x3c0854: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0858u;
        goto label_3c0858;
    }
    ctx->pc = 0x3C0850u;
    SET_GPR_U32(ctx, 31, 0x3C0858u);
    ctx->pc = 0x3C0854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0850u;
    // 0x3c0854: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C0850u, 0x3C0858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0858u;
label_3c0858:
    // 0x3c0858: 0xae300024  sw          $s0, 0x24($s1)
    ctx->pc = 0x3c0858u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 16));
label_3c085c:
    // 0x3c085c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c085cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c0860:
    // 0x3c0860: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c0860u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c0864:
    // 0x3c0864: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c0864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c0868:
    // 0x3c0868: 0x3e00008  jr          $ra
label_3c086c:
    if (ctx->pc == 0x3C086Cu) {
        ctx->pc = 0x3C086Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0868u;
        // 0x3c086c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0870u;
        goto label_fallthrough_0x3c0868;
    }
    ctx->pc = 0x3C0868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C086Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0868u;
        // 0x3c086c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c0868:
    ctx->pc = 0x3C0870u;
}
