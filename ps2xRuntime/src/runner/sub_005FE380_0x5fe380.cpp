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

// Function: sub_005FE380
// Address: 0x5fe380 - 0x5fe458
void sub_005FE380_0x5fe380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005FE380_0x5fe380");
#endif

    switch (ctx->pc) {
        case 0x5fe3a0u: goto label_5fe3a0;
        case 0x5fe3b0u: goto label_5fe3b0;
        case 0x5fe3dcu: goto label_5fe3dc;
        case 0x5fe40cu: goto label_5fe40c;
        default: break;
    }

    ctx->pc = 0x5fe380u;

    // 0x5fe380: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5fe380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5fe384: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5fe384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5fe388: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5fe388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5fe38c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5fe38cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fe390: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5fe390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5fe394: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5fe394u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5fe398: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x5FE398u;
    SET_GPR_U32(ctx, 31, 0x5FE3A0u);
    ctx->pc = 0x5FE39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FE398u;
    // 0x5fe39c: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x5FE398u, 0x5FE3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FE3A0u;
label_5fe3a0:
    // 0x5fe3a0: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x5FE3A0u;
    {
        const bool branch_taken_0x5fe3a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FE3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE3A0u;
        // 0x5fe3a4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe3a0) {
            ctx->pc = 0x5FE43Cu;
            goto label_5fe43c;
        }
    }
    ctx->pc = 0x5FE3A8u;
    // 0x5fe3a8: 0xc16d9bc  jal         func_5B66F0
    ctx->pc = 0x5FE3A8u;
    SET_GPR_U32(ctx, 31, 0x5FE3B0u);
    ctx->pc = 0x5B66F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66F0u, 0x5FE3A8u, 0x5FE3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FE3B0u;
label_5fe3b0:
    // 0x5fe3b0: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x5FE3B0u;
    {
        const bool branch_taken_0x5fe3b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FE3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE3B0u;
        // 0x5fe3b4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe3b0) {
            ctx->pc = 0x5FE43Cu;
            goto label_5fe43c;
        }
    }
    ctx->pc = 0x5FE3B8u;
    // 0x5fe3b8: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x5fe3b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x5fe3bc: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x5fe3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x5fe3c0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5fe3c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5fe3c4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5FE3C4u;
    {
        const bool branch_taken_0x5fe3c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FE3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE3C4u;
        // 0x5fe3c8: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe3c4) {
            ctx->pc = 0x5FE3D4u;
            goto label_5fe3d4;
        }
    }
    ctx->pc = 0x5FE3CCu;
    // 0x5fe3cc: 0x1462001b  bne         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5FE3CCu;
    {
        const bool branch_taken_0x5fe3cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5FE3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE3CCu;
        // 0x5fe3d0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe3cc) {
            ctx->pc = 0x5FE43Cu;
            goto label_5fe43c;
        }
    }
    ctx->pc = 0x5FE3D4u;
label_5fe3d4:
    // 0x5fe3d4: 0xc16dc08  jal         func_5B7020
    ctx->pc = 0x5FE3D4u;
    SET_GPR_U32(ctx, 31, 0x5FE3DCu);
    ctx->pc = 0x5B7020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7020u, 0x5FE3D4u, 0x5FE3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FE3DCu;
label_5fe3dc:
    // 0x5fe3dc: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x5fe3dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5fe3e0: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x5fe3e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x5fe3e4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5fe3e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5fe3e8: 0x46000d01  sub.s       $f20, $f1, $f0
    ctx->pc = 0x5fe3e8u;
    ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x5fe3ec: 0x4600a005  abs.s       $f0, $f20
    ctx->pc = 0x5fe3ecu;
    ctx->f[0] = FPU_ABS_S(ctx->f[20]);
    // 0x5fe3f0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5fe3f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fe3f4: 0x0  nop
    ctx->pc = 0x5fe3f4u;
    // NOP
    // 0x5fe3f8: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x5FE3F8u;
    {
        const bool branch_taken_0x5fe3f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FE3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE3F8u;
        // 0x5fe3fc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe3f8) {
            ctx->pc = 0x5FE43Cu;
            goto label_5fe43c;
        }
    }
    ctx->pc = 0x5FE400u;
    // 0x5fe400: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x5fe400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x5fe404: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5FE404u;
    SET_GPR_U32(ctx, 31, 0x5FE40Cu);
    ctx->pc = 0x5FE408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FE404u;
    // 0x5fe408: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5FE404u, 0x5FE40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FE40Cu;
label_5fe40c:
    // 0x5fe40c: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x5fe40cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x5fe410: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5fe410u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5fe414: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5FE414u;
    {
        const bool branch_taken_0x5fe414 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FE418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE414u;
        // 0x5fe418: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe414) {
            ctx->pc = 0x5FE43Cu;
            goto label_5fe43c;
        }
    }
    ctx->pc = 0x5FE41Cu;
    // 0x5fe41c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5fe41cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5fe420: 0x0  nop
    ctx->pc = 0x5fe420u;
    // NOP
    // 0x5fe424: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x5fe424u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5fe428: 0x0  nop
    ctx->pc = 0x5fe428u;
    // NOP
    // 0x5fe42c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5FE42Cu;
    {
        const bool branch_taken_0x5fe42c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5FE430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE42Cu;
        // 0x5fe430: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5fe42c) {
            ctx->pc = 0x5FE438u;
            goto label_5fe438;
        }
    }
    ctx->pc = 0x5FE434u;
    // 0x5fe434: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x5fe434u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5fe438:
    // 0x5fe438: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5fe438u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5fe43c:
    // 0x5fe43c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5fe43cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5fe440: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5fe440u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5fe444: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5fe444u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5fe448: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x5fe448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5fe44c: 0x3e00008  jr          $ra
    ctx->pc = 0x5FE44Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FE450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FE44Cu;
        // 0x5fe450: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FE44Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FE454u;
    // 0x5fe454: 0x0  nop
    ctx->pc = 0x5fe454u;
    // NOP
}
