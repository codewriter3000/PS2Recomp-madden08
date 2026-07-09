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

// Function: sub_00580A58
// Address: 0x580a58 - 0x580ad0
void sub_00580A58_0x580a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00580A58_0x580a58");
#endif

    switch (ctx->pc) {
        case 0x580a7cu: goto label_580a7c;
        case 0x580a80u: goto label_580a80;
        case 0x580a8cu: goto label_580a8c;
        case 0x580aa4u: goto label_580aa4;
        case 0x580aacu: goto label_580aac;
        case 0x580ab4u: goto label_580ab4;
        default: break;
    }

    ctx->pc = 0x580a58u;

    // 0x580a58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x580a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x580a5c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x580a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x580a60: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x580a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x580a64: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x580a64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580a68: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x580a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x580a6c: 0x26500014  addiu       $s0, $s2, 0x14
    ctx->pc = 0x580a6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x580a70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x580a70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x580a74: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x580A74u;
    SET_GPR_U32(ctx, 31, 0x580A7Cu);
    ctx->pc = 0x580A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580A74u;
    // 0x580a78: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x580A74u, 0x580A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580A7Cu;
label_580a7c:
    // 0x580a7c: 0x0  nop
    ctx->pc = 0x580a7cu;
    // NOP
label_580a80:
    // 0x580a80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x580a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x580a84: 0xc20541e  jal         func_815078
    ctx->pc = 0x580A84u;
    SET_GPR_U32(ctx, 31, 0x580A8Cu);
    ctx->pc = 0x580A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580A84u;
    // 0x580a88: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815078u, 0x580A84u, 0x580A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580A8Cu;
label_580a8c:
    // 0x580a8c: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x580a8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x580a90: 0x0  nop
    ctx->pc = 0x580a90u;
    // NOP
    // 0x580a94: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x580A94u;
    {
        const bool branch_taken_0x580a94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x580A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580A94u;
        // 0x580a98: 0x261000d4  addiu       $s0, $s0, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x580a94) {
            ctx->pc = 0x580A80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_580a80;
        }
    }
    ctx->pc = 0x580A9Cu;
    // 0x580a9c: 0xc205064  jal         func_814190
    ctx->pc = 0x580A9Cu;
    SET_GPR_U32(ctx, 31, 0x580AA4u);
    ctx->pc = 0x580AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580A9Cu;
    // 0x580aa0: 0x264401d0  addiu       $a0, $s2, 0x1D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814190u, 0x580A9Cu, 0x580AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580AA4u;
label_580aa4:
    // 0x580aa4: 0xc2044aa  jal         func_8112A8
    ctx->pc = 0x580AA4u;
    SET_GPR_U32(ctx, 31, 0x580AACu);
    ctx->pc = 0x580AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580AA4u;
    // 0x580aa8: 0x264401bc  addiu       $a0, $s2, 0x1BC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 444));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8112A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8112A8u, 0x580AA4u, 0x580AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580AACu;
label_580aac:
    // 0x580aac: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x580AACu;
    SET_GPR_U32(ctx, 31, 0x580AB4u);
    ctx->pc = 0x580AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580AACu;
    // 0x580ab0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x580AACu, 0x580AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580AB4u;
label_580ab4:
    // 0x580ab4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x580ab4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x580ab8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x580ab8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x580abc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x580abcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x580ac0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x580ac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x580ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x580AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x580AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580AC4u;
        // 0x580ac8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x580AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x580ACCu;
    // 0x580acc: 0x0  nop
    ctx->pc = 0x580accu;
    // NOP
}
