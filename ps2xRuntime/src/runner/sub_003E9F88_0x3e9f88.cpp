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

// Function: sub_003E9F88
// Address: 0x3e9f88 - 0x3ea008
void sub_003E9F88_0x3e9f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E9F88_0x3e9f88");
#endif

    switch (ctx->pc) {
        case 0x3e9fb4u: goto label_3e9fb4;
        case 0x3e9fc4u: goto label_3e9fc4;
        case 0x3e9fe8u: goto label_3e9fe8;
        default: break;
    }

    ctx->pc = 0x3e9f88u;

    // 0x3e9f88: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3e9f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3e9f8c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3e9f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3e9f90: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3e9f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3e9f94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e9f94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9f98: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3e9f98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9f9c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3e9f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3e9fa0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3e9fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3e9fa4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3e9fa4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9fa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e9fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e9fac: 0xc0fa7a4  jal         func_3E9E90
    ctx->pc = 0x3E9FACu;
    SET_GPR_U32(ctx, 31, 0x3E9FB4u);
    ctx->pc = 0x3E9FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9FACu;
    // 0x3e9fb0: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9E90u, 0x3E9FACu, 0x3E9FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9FB4u;
label_3e9fb4:
    // 0x3e9fb4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E9FB4u;
    {
        const bool branch_taken_0x3e9fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E9FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9FB4u;
        // 0x3e9fb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e9fb4) {
            ctx->pc = 0x3E9FD0u;
            goto label_3e9fd0;
        }
    }
    ctx->pc = 0x3E9FBCu;
    // 0x3e9fbc: 0xc0fa642  jal         func_3E9908
    ctx->pc = 0x3E9FBCu;
    SET_GPR_U32(ctx, 31, 0x3E9FC4u);
    ctx->pc = 0x3E9FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9FBCu;
    // 0x3e9fc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9908u, 0x3E9FBCu, 0x3E9FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9FC4u;
label_3e9fc4:
    // 0x3e9fc4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E9FC4u;
    {
        const bool branch_taken_0x3e9fc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E9FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9FC4u;
        // 0x3e9fc8: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e9fc4) {
            ctx->pc = 0x3E9FE8u;
            goto label_3e9fe8;
        }
    }
    ctx->pc = 0x3E9FCCu;
    // 0x3e9fcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e9fccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3e9fd0:
    // 0x3e9fd0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3e9fd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9fd4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x3e9fd4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9fd8: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x3e9fd8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9fdc: 0x24060200  addiu       $a2, $zero, 0x200
    ctx->pc = 0x3e9fdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x3e9fe0: 0xc0fa150  jal         func_3E8540
    ctx->pc = 0x3E9FE0u;
    SET_GPR_U32(ctx, 31, 0x3E9FE8u);
    ctx->pc = 0x3E9FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9FE0u;
    // 0x3e9fe4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E8540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E8540u, 0x3E9FE0u, 0x3E9FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9FE8u;
label_3e9fe8:
    // 0x3e9fe8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3e9fe8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e9fec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3e9fecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e9ff0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3e9ff0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e9ff4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3e9ff4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e9ff8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e9ff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e9ffc: 0x3e00008  jr          $ra
    ctx->pc = 0x3E9FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EA000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9FFCu;
        // 0x3ea000: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E9FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EA004u;
    // 0x3ea004: 0x0  nop
    ctx->pc = 0x3ea004u;
    // NOP
}
