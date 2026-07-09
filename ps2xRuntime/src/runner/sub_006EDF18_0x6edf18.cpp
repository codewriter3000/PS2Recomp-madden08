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

// Function: sub_006EDF18
// Address: 0x6edf18 - 0x6edfa8
void sub_006EDF18_0x6edf18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EDF18_0x6edf18");
#endif

    switch (ctx->pc) {
        case 0x6edf3cu: goto label_6edf3c;
        case 0x6edf48u: goto label_6edf48;
        case 0x6edf60u: goto label_6edf60;
        case 0x6edf74u: goto label_6edf74;
        case 0x6edf84u: goto label_6edf84;
        default: break;
    }

    ctx->pc = 0x6edf18u;

    // 0x6edf18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6edf18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6edf1c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6edf1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6edf20: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6edf20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edf24: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6edf24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6edf28: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6edf28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6edf2c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6edf2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6edf30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6edf30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6edf34: 0xc1bb46e  jal         func_6ED1B8
    ctx->pc = 0x6EDF34u;
    SET_GPR_U32(ctx, 31, 0x6EDF3Cu);
    ctx->pc = 0x6EDF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDF34u;
    // 0x6edf38: 0x26051594  addiu       $a1, $s0, 0x1594 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 5524));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ED1B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ED1B8u, 0x6EDF34u, 0x6EDF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDF3Cu;
label_6edf3c:
    // 0x6edf3c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6edf3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edf40: 0xc1bb48e  jal         func_6ED238
    ctx->pc = 0x6EDF40u;
    SET_GPR_U32(ctx, 31, 0x6EDF48u);
    ctx->pc = 0x6EDF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDF40u;
    // 0x6edf44: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ED238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ED238u, 0x6EDF40u, 0x6EDF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDF48u;
label_6edf48:
    // 0x6edf48: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6edf48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edf4c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6edf4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edf50: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6edf50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edf54: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6edf54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edf58: 0xc1bb4d4  jal         func_6ED350
    ctx->pc = 0x6EDF58u;
    SET_GPR_U32(ctx, 31, 0x6EDF60u);
    ctx->pc = 0x6EDF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDF58u;
    // 0x6edf5c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ED350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ED350u, 0x6EDF58u, 0x6EDF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDF60u;
label_6edf60:
    // 0x6edf60: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6edf60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edf64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6edf64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edf68: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6edf68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edf6c: 0xc1bb582  jal         func_6ED608
    ctx->pc = 0x6EDF6Cu;
    SET_GPR_U32(ctx, 31, 0x6EDF74u);
    ctx->pc = 0x6EDF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDF6Cu;
    // 0x6edf70: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ED608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ED608u, 0x6EDF6Cu, 0x6EDF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDF74u;
label_6edf74:
    // 0x6edf74: 0xae121554  sw          $s2, 0x1554($s0)
    ctx->pc = 0x6edf74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5460), GPR_U32(ctx, 18));
    // 0x6edf78: 0xae111558  sw          $s1, 0x1558($s0)
    ctx->pc = 0x6edf78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 5464), GPR_U32(ctx, 17));
    // 0x6edf7c: 0xc1bb704  jal         func_6EDC10
    ctx->pc = 0x6EDF7Cu;
    SET_GPR_U32(ctx, 31, 0x6EDF84u);
    ctx->pc = 0x6EDF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EDF7Cu;
    // 0x6edf80: 0xae13158c  sw          $s3, 0x158C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 5516), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDC10u, 0x6EDF7Cu, 0x6EDF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EDF84u;
label_6edf84:
    // 0x6edf84: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6edf84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6edf88: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6edf88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6edf8c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6edf8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6edf90: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6edf90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6edf94: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6edf94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6edf98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6edf98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6edf9c: 0x3e00008  jr          $ra
    ctx->pc = 0x6EDF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EDFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EDF9Cu;
        // 0x6edfa0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EDF9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EDFA4u;
    // 0x6edfa4: 0x0  nop
    ctx->pc = 0x6edfa4u;
    // NOP
}
