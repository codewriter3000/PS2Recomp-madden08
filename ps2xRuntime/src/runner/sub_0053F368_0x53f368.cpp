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

// Function: sub_0053F368
// Address: 0x53f368 - 0x53f440
void sub_0053F368_0x53f368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053F368_0x53f368");
#endif

    switch (ctx->pc) {
        case 0x53f3c8u: goto label_53f3c8;
        case 0x53f3d4u: goto label_53f3d4;
        default: break;
    }

    ctx->pc = 0x53f368u;

    // 0x53f368: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x53f368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x53f36c: 0x3402e650  ori         $v0, $zero, 0xE650
    ctx->pc = 0x53f36cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)58960);
    // 0x53f370: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x53f370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x53f374: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x53f374u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x53f378: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x53f378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x53f37c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x53f37cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x53f380: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x53f380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x53f384: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x53f384u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f388: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x53f388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x53f38c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x53f38cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f390: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x53f390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x53f394: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x53f394u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f398: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x53f398u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x53f39c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x53f39cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f3a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53f3a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53f3a4: 0x8f838e24  lw          $v1, -0x71DC($gp)
    ctx->pc = 0x53f3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938148)));
    // 0x53f3a8: 0x3c0147c3  lui         $at, 0x47C3
    ctx->pc = 0x53f3a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18371 << 16));
    // 0x53f3ac: 0x34215000  ori         $at, $at, 0x5000
    ctx->pc = 0x53f3acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20480);
    // 0x53f3b0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x53f3b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x53f3b4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x53f3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x53f3b8: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x53f3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x53f3bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x53f3bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f3c0: 0x261101b0  addiu       $s1, $s0, 0x1B0
    ctx->pc = 0x53f3c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x53f3c4: 0x0  nop
    ctx->pc = 0x53f3c4u;
    // NOP
label_53f3c8:
    // 0x53f3c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53f3c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53f3cc: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x53F3CCu;
    SET_GPR_U32(ctx, 31, 0x53F3D4u);
    ctx->pc = 0x53F3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53F3CCu;
    // 0x53f3d0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x53F3CCu, 0x53F3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53F3D4u;
label_53f3d4:
    // 0x53f3d4: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x53f3d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x53f3d8: 0x0  nop
    ctx->pc = 0x53f3d8u;
    // NOP
    // 0x53f3dc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x53F3DCu;
    {
        const bool branch_taken_0x53f3dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x53F3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F3DCu;
        // 0x53f3e0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f3dc) {
            ctx->pc = 0x53F3ECu;
            goto label_53f3ec;
        }
    }
    ctx->pc = 0x53F3E4u;
    // 0x53f3e4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x53f3e4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x53f3e8: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x53f3e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_53f3ec:
    // 0x53f3ec: 0x261014f0  addiu       $s0, $s0, 0x14F0
    ctx->pc = 0x53f3ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 5360));
    // 0x53f3f0: 0x2e42000b  sltiu       $v0, $s2, 0xB
    ctx->pc = 0x53f3f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x53f3f4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x53F3F4u;
    {
        const bool branch_taken_0x53f3f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53F3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F3F4u;
        // 0x53f3f8: 0x263114f0  addiu       $s1, $s1, 0x14F0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 5360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f3f4) {
            ctx->pc = 0x53F3C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53f3c8;
        }
    }
    ctx->pc = 0x53F3FCu;
    // 0x53f3fc: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x53F3FCu;
    {
        const bool branch_taken_0x53f3fc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x53F400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F3FCu;
        // 0x53f400: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53f3fc) {
            ctx->pc = 0x53F414u;
            goto label_53f414;
        }
    }
    ctx->pc = 0x53F404u;
    // 0x53f404: 0x0  nop
    ctx->pc = 0x53f404u;
    // NOP
    // 0x53f408: 0x0  nop
    ctx->pc = 0x53f408u;
    // NOP
    // 0x53f40c: 0x46140004  c1          0x140004
    ctx->pc = 0x53f40cu;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x53f410: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x53f410u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
label_53f414:
    // 0x53f414: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x53f414u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x53f418: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x53f418u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x53f41c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x53f41cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53f420: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x53f420u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x53f424: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x53f424u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53f428: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x53f428u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53f42c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53f42cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53f430: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x53f430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x53f434: 0x3e00008  jr          $ra
    ctx->pc = 0x53F434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53F438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53F434u;
        // 0x53f438: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53F434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53F43Cu;
    // 0x53f43c: 0x0  nop
    ctx->pc = 0x53f43cu;
    // NOP
}
