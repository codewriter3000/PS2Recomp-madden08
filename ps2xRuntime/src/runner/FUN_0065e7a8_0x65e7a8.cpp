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

// Function: FUN_0065e7a8
// Address: 0x65e7a8 - 0x65e840
void FUN_0065e7a8_0x65e7a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065e7a8_0x65e7a8");
#endif

    switch (ctx->pc) {
        case 0x65e7d0u: goto label_65e7d0;
        case 0x65e7e0u: goto label_65e7e0;
        case 0x65e7f4u: goto label_65e7f4;
        case 0x65e818u: goto label_65e818;
        default: break;
    }

    ctx->pc = 0x65e7a8u;

    // 0x65e7a8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x65e7a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x65e7ac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x65e7acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x65e7b0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x65e7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x65e7b4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x65e7b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e7b8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x65e7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x65e7bc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x65e7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x65e7c0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x65e7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x65e7c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x65e7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x65e7c8: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x65E7C8u;
    SET_GPR_U32(ctx, 31, 0x65E7D0u);
    ctx->pc = 0x65E7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E7C8u;
    // 0x65e7cc: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x65E7C8u, 0x65E7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E7D0u;
label_65e7d0:
    // 0x65e7d0: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x65E7D0u;
    {
        const bool branch_taken_0x65e7d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x65e7d0) {
            ctx->pc = 0x65E7D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x65E7D0u;
            // 0x65e7d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x65E820u;
            goto label_65e820;
        }
    }
    ctx->pc = 0x65E7D8u;
    // 0x65e7d8: 0xc194b4e  jal         func_652D38
    ctx->pc = 0x65E7D8u;
    SET_GPR_U32(ctx, 31, 0x65E7E0u);
    ctx->pc = 0x65E7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E7D8u;
    // 0x65e7dc: 0x3c100093  lui         $s0, 0x93 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652D38u, 0x65E7D8u, 0x65E7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E7E0u;
label_65e7e0:
    // 0x65e7e0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x65e7e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65e7e4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x65e7e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e7e8: 0x24a58df8  addiu       $a1, $a1, -0x7208
    ctx->pc = 0x65e7e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938104));
    // 0x65e7ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65E7ECu;
    SET_GPR_U32(ctx, 31, 0x65E7F4u);
    ctx->pc = 0x65E7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E7ECu;
    // 0x65e7f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65E7ECu, 0x65E7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E7F4u;
label_65e7f4:
    // 0x65e7f4: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x65e7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x65e7f8: 0x26101fe8  addiu       $s0, $s0, 0x1FE8
    ctx->pc = 0x65e7f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8168));
    // 0x65e7fc: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x65e7fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x65e800: 0x8e110004  lw          $s1, 0x4($s0)
    ctx->pc = 0x65e800u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x65e804: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x65e804u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e808: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x65e808u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x65e80c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x65e80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65e810: 0xc196ed6  jal         func_65BB58
    ctx->pc = 0x65E810u;
    SET_GPR_U32(ctx, 31, 0x65E818u);
    ctx->pc = 0x65E814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65E810u;
    // 0x65e814: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65BB58u, 0x65E810u, 0x65E818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65E818u;
label_65e818:
    // 0x65e818: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x65e818u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x65e81c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x65e81cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_65e820:
    // 0x65e820: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x65e820u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65e824: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x65e824u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65e828: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x65e828u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65e82c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x65e82cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65e830: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x65e830u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65e834: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x65e834u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x65e838: 0x3e00008  jr          $ra
    ctx->pc = 0x65E838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65E83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65E838u;
        // 0x65e83c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65E838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65E840u;
}
