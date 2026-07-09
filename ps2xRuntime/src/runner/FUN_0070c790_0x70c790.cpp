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

// Function: FUN_0070c790
// Address: 0x70c790 - 0x70c840
void FUN_0070c790_0x70c790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070c790_0x70c790");
#endif

    switch (ctx->pc) {
        case 0x70c7b8u: goto label_70c7b8;
        case 0x70c7c8u: goto label_70c7c8;
        case 0x70c7e0u: goto label_70c7e0;
        case 0x70c7f4u: goto label_70c7f4;
        case 0x70c7fcu: goto label_70c7fc;
        case 0x70c814u: goto label_70c814;
        case 0x70c820u: goto label_70c820;
        default: break;
    }

    ctx->pc = 0x70c790u;

    // 0x70c790: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x70c790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x70c794: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x70c794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x70c798: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x70c798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x70c79c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x70c79cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c7a0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x70c7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x70c7a4: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x70c7a4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x70c7a8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x70c7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x70c7ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x70c7acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x70c7b0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x70C7B0u;
    SET_GPR_U32(ctx, 31, 0x70C7B8u);
    ctx->pc = 0x70C7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C7B0u;
    // 0x70c7b4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x70C7B0u, 0x70C7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C7B8u;
label_70c7b8:
    // 0x70c7b8: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x70c7b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x70c7bc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x70c7bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x70c7c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x70C7C0u;
    {
        const bool branch_taken_0x70c7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C7C0u;
        // 0x70c7c4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c7c0) {
            ctx->pc = 0x70C7CCu;
            goto label_70c7cc;
        }
    }
    ctx->pc = 0x70C7C8u;
label_70c7c8:
    // 0x70c7c8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x70c7c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_70c7cc:
    // 0x70c7cc: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x70c7ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x70c7d0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x70C7D0u;
    {
        const bool branch_taken_0x70c7d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70C7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C7D0u;
        // 0x70c7d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c7d0) {
            ctx->pc = 0x70C820u;
            goto label_70c820;
        }
    }
    ctx->pc = 0x70C7D8u;
    // 0x70c7d8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x70C7D8u;
    SET_GPR_U32(ctx, 31, 0x70C7E0u);
    ctx->pc = 0x70C7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C7D8u;
    // 0x70c7dc: 0x322500ff  andi        $a1, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x70C7D8u, 0x70C7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C7E0u;
label_70c7e0:
    // 0x70c7e0: 0x245001b0  addiu       $s0, $v0, 0x1B0
    ctx->pc = 0x70c7e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    // 0x70c7e4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x70c7e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c7e8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x70c7e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c7ec: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x70C7ECu;
    SET_GPR_U32(ctx, 31, 0x70C7F4u);
    ctx->pc = 0x70C7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C7ECu;
    // 0x70c7f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x70C7ECu, 0x70C7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C7F4u;
label_70c7f4:
    // 0x70c7f4: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x70C7F4u;
    SET_GPR_U32(ctx, 31, 0x70C7FCu);
    ctx->pc = 0x70C7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C7F4u;
    // 0x70c7f8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x70C7F4u, 0x70C7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C7FCu;
label_70c7fc:
    // 0x70c7fc: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x70c7fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x70c800: 0x0  nop
    ctx->pc = 0x70c800u;
    // NOP
    // 0x70c804: 0x4500fff0  bc1f        . + 4 + (-0x10 << 2)
    ctx->pc = 0x70C804u;
    {
        const bool branch_taken_0x70c804 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x70C808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C804u;
        // 0x70c808: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c804) {
            ctx->pc = 0x70C7C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70c7c8;
        }
    }
    ctx->pc = 0x70C80Cu;
    // 0x70c80c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x70C80Cu;
    SET_GPR_U32(ctx, 31, 0x70C814u);
    ctx->pc = 0x70C810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C80Cu;
    // 0x70c810: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x70C80Cu, 0x70C814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C814u;
label_70c814:
    // 0x70c814: 0x2444006d  addiu       $a0, $v0, 0x6D
    ctx->pc = 0x70c814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 109));
    // 0x70c818: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x70C818u;
    SET_GPR_U32(ctx, 31, 0x70C820u);
    ctx->pc = 0x70C81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C818u;
    // 0x70c81c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x70C818u, 0x70C820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C820u;
label_70c820:
    // 0x70c820: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x70c820u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x70c824: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x70c824u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x70c828: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x70c828u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70c82c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x70c82cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70c830: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x70c830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70c834: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x70c834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x70c838: 0x3e00008  jr          $ra
    ctx->pc = 0x70C838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70C83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C838u;
        // 0x70c83c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70C838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70C840u;
}
