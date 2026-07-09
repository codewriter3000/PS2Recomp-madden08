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

// Function: sub_0025A330
// Address: 0x25a330 - 0x25a3c0
void sub_0025A330_0x25a330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025A330_0x25a330");
#endif

    switch (ctx->pc) {
        case 0x25a370u: goto label_25a370;
        case 0x25a384u: goto label_25a384;
        case 0x25a3a4u: goto label_25a3a4;
        default: break;
    }

    ctx->pc = 0x25a330u;

    // 0x25a330: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x25a330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x25a334: 0x8f82e7bc  lw          $v0, -0x1844($gp)
    ctx->pc = 0x25a334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961084)));
    // 0x25a338: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x25a338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x25a33c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x25a33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x25a340: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25a340u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a344: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x25a344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x25a348: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25a348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25a34c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x25a34cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25a350: 0xc44c0034  lwc1        $f12, 0x34($v0)
    ctx->pc = 0x25a350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x25a354: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x25a354u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x25a358: 0x0  nop
    ctx->pc = 0x25a358u;
    // NOP
    // 0x25a35c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x25A35Cu;
    {
        const bool branch_taken_0x25a35c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x25A360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A35Cu;
        // 0x25a360: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a35c) {
            ctx->pc = 0x25A38Cu;
            goto label_25a38c;
        }
    }
    ctx->pc = 0x25A364u;
    // 0x25a364: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x25a364u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x25a368: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x25A368u;
    SET_GPR_U32(ctx, 31, 0x25A370u);
    ctx->pc = 0x25A36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A368u;
    // 0x25a36c: 0x2610bf30  addiu       $s0, $s0, -0x40D0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x25A368u, 0x25A370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A370u;
label_25a370:
    // 0x25a370: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25a370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a374: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25a374u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a378: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25a378u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a37c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x25A37Cu;
    SET_GPR_U32(ctx, 31, 0x25A384u);
    ctx->pc = 0x25A380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A37Cu;
    // 0x25a380: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x25A37Cu, 0x25A384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A384u;
label_25a384:
    // 0x25a384: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x25A384u;
    {
        const bool branch_taken_0x25a384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A384u;
        // 0x25a388: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a384) {
            ctx->pc = 0x25A3A8u;
            goto label_25a3a8;
        }
    }
    ctx->pc = 0x25A38Cu;
label_25a38c:
    // 0x25a38c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x25a38cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x25a390: 0x8c470030  lw          $a3, 0x30($v0)
    ctx->pc = 0x25a390u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x25a394: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25a394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a398: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25a398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a39c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x25A39Cu;
    SET_GPR_U32(ctx, 31, 0x25A3A4u);
    ctx->pc = 0x25A3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A39Cu;
    // 0x25a3a0: 0x24c6bcf8  addiu       $a2, $a2, -0x4308 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x25A39Cu, 0x25A3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A3A4u;
label_25a3a4:
    // 0x25a3a4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x25a3a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_25a3a8:
    // 0x25a3a8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x25a3a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25a3ac: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x25a3acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25a3b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25a3b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25a3b4: 0x3e00008  jr          $ra
    ctx->pc = 0x25A3B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A3B4u;
        // 0x25a3b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A3B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A3BCu;
    // 0x25a3bc: 0x0  nop
    ctx->pc = 0x25a3bcu;
    // NOP
}
