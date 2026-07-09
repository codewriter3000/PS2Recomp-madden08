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

// Function: FUN_0062b3e0
// Address: 0x62b3e0 - 0x62b4d8
void FUN_0062b3e0_0x62b3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0062b3e0_0x62b3e0");
#endif

    switch (ctx->pc) {
        case 0x62b448u: goto label_62b448;
        case 0x62b460u: goto label_62b460;
        default: break;
    }

    ctx->pc = 0x62b3e0u;

    // 0x62b3e0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x62b3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x62b3e4: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x62b3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x62b3e8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x62b3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x62b3ec: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x62b3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x62b3f0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x62b3f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62b3f4: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x62b3f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x62b3f8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x62b3f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62b3fc: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x62b3fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x62b400: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x62b400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x62b404: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x62b404u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62b408: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x62b408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x62b40c: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x62b40cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x62b410: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x62b410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x62b414: 0xc66101b0  lwc1        $f1, 0x1B0($s3)
    ctx->pc = 0x62b414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62b418: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x62b418u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x62b41c: 0xc66001b4  lwc1        $f0, 0x1B4($s3)
    ctx->pc = 0x62b41cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62b420: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x62b420u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x62b424: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x62b424u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x62b428: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x62b428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62b42c: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x62b42cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x62b430: 0x8c828f48  lw          $v0, -0x70B8($a0)
    ctx->pc = 0x62b430u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x868F48u));
    // 0x62b434: 0x1043001f  beq         $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x62B434u;
    {
        const bool branch_taken_0x62b434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x62B438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62B434u;
        // 0x62b438: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62b434) {
            ctx->pc = 0x62B4B4u;
            goto label_62b4b4;
        }
    }
    ctx->pc = 0x62B43Cu;
    // 0x62b43c: 0x24948f48  addiu       $s4, $a0, -0x70B8
    ctx->pc = 0x62b43cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938440));
    // 0x62b440: 0x2415001e  addiu       $s5, $zero, 0x1E
    ctx->pc = 0x62b440u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x62b444: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x62b444u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_62b448:
    // 0x62b448: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x62b448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62b44c: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x62b44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x62b450: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x62b450u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62b454: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x62b454u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x62b458: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x62B458u;
    SET_GPR_U32(ctx, 31, 0x62B460u);
    ctx->pc = 0x62B45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62B458u;
    // 0x62b45c: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x62B458u, 0x62B460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62B460u;
label_62b460:
    // 0x62b460: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x62b460u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x62b464: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x62b464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x62b468: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x62b468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62b46c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x62b46cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x62b470: 0xc7a30004  lwc1        $f3, 0x4($sp)
    ctx->pc = 0x62b470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x62b474: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x62b474u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x62b478: 0x46020868  max.s       $f1, $f1, $f2
    ctx->pc = 0x62b478u;
    ctx->f[1] = std::max(ctx->f[1], ctx->f[2]);
    // 0x62b47c: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x62b47cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x62b480: 0xe6210000  swc1        $f1, 0x0($s1)
    ctx->pc = 0x62b480u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x62b484: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x62b484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62b488: 0x46020029  min.s       $f0, $f0, $f2
    ctx->pc = 0x62b488u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[2]);
    // 0x62b48c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x62b48cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x62b490: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x62b490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62b494: 0x46030868  max.s       $f1, $f1, $f3
    ctx->pc = 0x62b494u;
    ctx->f[1] = std::max(ctx->f[1], ctx->f[3]);
    // 0x62b498: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x62b498u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x62b49c: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x62b49cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62b4a0: 0x46030029  min.s       $f0, $f0, $f3
    ctx->pc = 0x62b4a0u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[3]);
    // 0x62b4a4: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x62b4a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x62b4a8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x62b4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x62b4ac: 0x1455ffe6  bne         $v0, $s5, . + 4 + (-0x1A << 2)
    ctx->pc = 0x62B4ACu;
    {
        const bool branch_taken_0x62b4ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x62B4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62B4ACu;
        // 0x62b4b0: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62b4ac) {
            ctx->pc = 0x62B448u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62b448;
        }
    }
    ctx->pc = 0x62B4B4u;
label_62b4b4:
    // 0x62b4b4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x62b4b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x62b4b8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x62b4b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x62b4bc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x62b4bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x62b4c0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x62b4c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62b4c4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x62b4c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62b4c8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x62b4c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62b4cc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x62b4ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x62b4d0: 0x3e00008  jr          $ra
    ctx->pc = 0x62B4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62B4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62B4D0u;
        // 0x62b4d4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62B4D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62B4D8u;
}
