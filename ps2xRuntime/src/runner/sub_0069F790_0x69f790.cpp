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

// Function: sub_0069F790
// Address: 0x69f790 - 0x69f830
void sub_0069F790_0x69f790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069F790_0x69f790");
#endif

    switch (ctx->pc) {
        case 0x69f7b4u: goto label_69f7b4;
        case 0x69f7e0u: goto label_69f7e0;
        case 0x69f7f4u: goto label_69f7f4;
        case 0x69f800u: goto label_69f800;
        case 0x69f808u: goto label_69f808;
        case 0x69f810u: goto label_69f810;
        default: break;
    }

    ctx->pc = 0x69f790u;

    // 0x69f790: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x69f790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x69f794: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x69f794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x69f798: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x69f798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x69f79c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x69f79cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f7a0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x69f7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x69f7a4: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x69f7a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x69f7a8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x69f7a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x69f7ac: 0xc1f29e0  jal         func_7CA780
    ctx->pc = 0x69F7ACu;
    SET_GPR_U32(ctx, 31, 0x69F7B4u);
    ctx->pc = 0x69F7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F7ACu;
    // 0x69f7b0: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA780u, 0x69F7ACu, 0x69F7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F7B4u;
label_69f7b4:
    // 0x69f7b4: 0x138400  sll         $s0, $s3, 16
    ctx->pc = 0x69f7b4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 16));
    // 0x69f7b8: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x69f7b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x69f7bc: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x69f7bcu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x69f7c0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x69f7c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f7c4: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x69f7c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x69f7c8: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x69f7c8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f7cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69f7ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f7d0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x69f7d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f7d4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x69f7d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f7d8: 0xc1f2ade  jal         func_7CAB78
    ctx->pc = 0x69F7D8u;
    SET_GPR_U32(ctx, 31, 0x69F7E0u);
    ctx->pc = 0x69F7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F7D8u;
    // 0x69f7dc: 0x24070015  addiu       $a3, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB78u, 0x69F7D8u, 0x69F7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F7E0u;
label_69f7e0:
    // 0x69f7e0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x69f7e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f7e4: 0x24070015  addiu       $a3, $zero, 0x15
    ctx->pc = 0x69f7e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x69f7e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x69f7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f7ec: 0xc1f2b28  jal         func_7CACA0
    ctx->pc = 0x69F7ECu;
    SET_GPR_U32(ctx, 31, 0x69F7F4u);
    ctx->pc = 0x69F7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F7ECu;
    // 0x69f7f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CACA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CACA0u, 0x69F7ECu, 0x69F7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F7F4u;
label_69f7f4:
    // 0x69f7f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x69f7f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f7f8: 0xc1f29ec  jal         func_7CA7B0
    ctx->pc = 0x69F7F8u;
    SET_GPR_U32(ctx, 31, 0x69F800u);
    ctx->pc = 0x69F7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F7F8u;
    // 0x69f7fc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA7B0u, 0x69F7F8u, 0x69F800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F800u;
label_69f800:
    // 0x69f800: 0xc1f2a02  jal         func_7CA808
    ctx->pc = 0x69F800u;
    SET_GPR_U32(ctx, 31, 0x69F808u);
    ctx->pc = 0x69F804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F800u;
    // 0x69f804: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA808u, 0x69F800u, 0x69F808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F808u;
label_69f808:
    // 0x69f808: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x69F808u;
    SET_GPR_U32(ctx, 31, 0x69F810u);
    ctx->pc = 0x69F80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F808u;
    // 0x69f80c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x69F808u, 0x69F810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F810u;
label_69f810:
    // 0x69f810: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x69f810u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x69f814: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x69f814u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x69f818: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x69f818u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x69f81c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x69f81cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x69f820: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x69f820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69f824: 0x3e00008  jr          $ra
    ctx->pc = 0x69F824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69F828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F824u;
        // 0x69f828: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69F824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69F82Cu;
    // 0x69f82c: 0x0  nop
    ctx->pc = 0x69f82cu;
    // NOP
}
