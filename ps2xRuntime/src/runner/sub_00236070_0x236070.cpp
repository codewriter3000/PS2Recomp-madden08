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

// Function: sub_00236070
// Address: 0x236070 - 0x2360e8
void sub_00236070_0x236070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00236070_0x236070");
#endif

    switch (ctx->pc) {
        case 0x2360a4u: goto label_2360a4;
        case 0x2360b0u: goto label_2360b0;
        case 0x2360b8u: goto label_2360b8;
        case 0x2360c0u: goto label_2360c0;
        default: break;
    }

    ctx->pc = 0x236070u;

    // 0x236070: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x236070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x236074: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x236074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x236078: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x236078u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23607c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23607cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x236080: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x236080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x236084: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x236084u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x236088: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x236088u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23608c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x23608cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236090: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x236090u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x236094: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x236094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x236098: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x236098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23609c: 0xc08d934  jal         func_2364D0
    ctx->pc = 0x23609Cu;
    SET_GPR_U32(ctx, 31, 0x2360A4u);
    ctx->pc = 0x2360A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23609Cu;
    // 0x2360a0: 0x532021  addu        $a0, $v0, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2364D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2364D0u, 0x23609Cu, 0x2360A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2360A4u;
label_2360a4:
    // 0x2360a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2360a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2360a8: 0xc08d92e  jal         func_2364B8
    ctx->pc = 0x2360A8u;
    SET_GPR_U32(ctx, 31, 0x2360B0u);
    ctx->pc = 0x2360ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2360A8u;
    // 0x2360ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2364B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2364B8u, 0x2360A8u, 0x2360B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2360B0u;
label_2360b0:
    // 0x2360b0: 0xc08d930  jal         func_2364C0
    ctx->pc = 0x2360B0u;
    SET_GPR_U32(ctx, 31, 0x2360B8u);
    ctx->pc = 0x2360B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2360B0u;
    // 0x2360b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2364C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2364C0u, 0x2360B0u, 0x2360B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2360B8u;
label_2360b8:
    // 0x2360b8: 0xc08d932  jal         func_2364C8
    ctx->pc = 0x2360B8u;
    SET_GPR_U32(ctx, 31, 0x2360C0u);
    ctx->pc = 0x2360BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2360B8u;
    // 0x2360bc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2364C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2364C8u, 0x2360B8u, 0x2360C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2360C0u;
label_2360c0:
    // 0x2360c0: 0x108027  nor         $s0, $zero, $s0
    ctx->pc = 0x2360c0u;
    SET_GPR_U64(ctx, 16, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 16)));
    // 0x2360c4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2360c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2360c8: 0x10102b  sltu        $v0, $zero, $s0
    ctx->pc = 0x2360c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x2360cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2360ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2360d0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2360d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2360d4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2360d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2360d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2360d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2360dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2360DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2360E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2360DCu;
        // 0x2360e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2360DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2360E4u;
    // 0x2360e4: 0x0  nop
    ctx->pc = 0x2360e4u;
    // NOP
}
