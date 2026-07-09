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

// Function: sub_0031F348
// Address: 0x31f348 - 0x31f428
void sub_0031F348_0x31f348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031F348_0x31f348");
#endif

    switch (ctx->pc) {
        case 0x31f39cu: goto label_31f39c;
        case 0x31f3a8u: goto label_31f3a8;
        case 0x31f3c8u: goto label_31f3c8;
        case 0x31f3e4u: goto label_31f3e4;
        default: break;
    }

    ctx->pc = 0x31f348u;

    // 0x31f348: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x31f348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x31f34c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x31f34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x31f350: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x31f350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x31f354: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x31f354u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f358: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x31f358u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f35c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x31f35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x31f360: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x31f360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x31f364: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31f364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f368: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x31f368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x31f36c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31f36cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x31f370: 0xffa600a0  sd          $a2, 0xA0($sp)
    ctx->pc = 0x31f370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 6));
    // 0x31f374: 0xffa700a8  sd          $a3, 0xA8($sp)
    ctx->pc = 0x31f374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 168), GPR_U64(ctx, 7));
    // 0x31f378: 0xffa800b0  sd          $t0, 0xB0($sp)
    ctx->pc = 0x31f378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 8));
    // 0x31f37c: 0xffa900b8  sd          $t1, 0xB8($sp)
    ctx->pc = 0x31f37cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 184), GPR_U64(ctx, 9));
    // 0x31f380: 0xffaa00c0  sd          $t2, 0xC0($sp)
    ctx->pc = 0x31f380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 10));
    // 0x31f384: 0xffab00c8  sd          $t3, 0xC8($sp)
    ctx->pc = 0x31f384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 11));
    // 0x31f388: 0xe7ac0090  swc1        $f12, 0x90($sp)
    ctx->pc = 0x31f388u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x31f38c: 0xe7ae0094  swc1        $f14, 0x94($sp)
    ctx->pc = 0x31f38cu;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 148), bits); }
    // 0x31f390: 0xe7b00098  swc1        $f16, 0x98($sp)
    ctx->pc = 0x31f390u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x31f394: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x31F394u;
    SET_GPR_U32(ctx, 31, 0x31F39Cu);
    ctx->pc = 0x31F398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F394u;
    // 0x31f398: 0xe7b2009c  swc1        $f18, 0x9C($sp) (Delay Slot)
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 156), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x31F394u, 0x31F39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F39Cu;
label_31f39c:
    // 0x31f39c: 0x27b400a0  addiu       $s4, $sp, 0xA0
    ctx->pc = 0x31f39cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x31f3a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x31F3A0u;
    {
        const bool branch_taken_0x31f3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31F3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F3A0u;
        // 0x31f3a4: 0x28880  sll         $s1, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f3a0) {
            ctx->pc = 0x31F3ACu;
            goto label_31f3ac;
        }
    }
    ctx->pc = 0x31F3A8u;
label_31f3a8:
    // 0x31f3a8: 0x118840  sll         $s1, $s1, 1
    ctx->pc = 0x31f3a8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
label_31f3ac:
    // 0x31f3ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x31f3acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f3b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x31f3b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f3b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x31f3b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f3b8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x31f3b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f3bc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x31f3bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f3c0: 0xc0c8198  jal         func_320660
    ctx->pc = 0x31F3C0u;
    SET_GPR_U32(ctx, 31, 0x31F3C8u);
    ctx->pc = 0x31F3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F3C0u;
    // 0x31f3c4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x320660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x320660u, 0x31F3C0u, 0x31F3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F3C8u;
label_31f3c8:
    // 0x31f3c8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x31f3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x31f3cc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x31f3ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f3d0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x31f3d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f3d4: 0x24500008  addiu       $s0, $v0, 0x8
    ctx->pc = 0x31f3d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x31f3d8: 0x94450004  lhu         $a1, 0x4($v0)
    ctx->pc = 0x31f3d8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x31f3dc: 0xc1eb7da  jal         func_7ADF68
    ctx->pc = 0x31F3DCu;
    SET_GPR_U32(ctx, 31, 0x31F3E4u);
    ctx->pc = 0x31F3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F3DCu;
    // 0x31f3e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ADF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ADF68u, 0x31F3DCu, 0x31F3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F3E4u;
label_31f3e4:
    // 0x31f3e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x31f3e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f3e8: 0x4a0ffef  bltz        $a1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x31F3E8u;
    {
        const bool branch_taken_0x31f3e8 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x31F3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F3E8u;
        // 0x31f3ec: 0x2051021  addu        $v0, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f3e8) {
            ctx->pc = 0x31F3A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31f3a8;
        }
    }
    ctx->pc = 0x31F3F0u;
    // 0x31f3f0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x31f3f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x31f3f4: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x31f3f4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x31f3f8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x31f3f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x31f3fc: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x31f3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x31f400: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x31f400u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31f404: 0xa4650002  sh          $a1, 0x2($v1)
    ctx->pc = 0x31f404u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x31f408: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x31f408u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31f40c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x31f40cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x31f410: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x31f410u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31f414: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31f414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31f418: 0xa4400006  sh          $zero, 0x6($v0)
    ctx->pc = 0x31f418u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x31f41c: 0x3e00008  jr          $ra
    ctx->pc = 0x31F41Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31F420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F41Cu;
        // 0x31f420: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31F41Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31F424u;
    // 0x31f424: 0x0  nop
    ctx->pc = 0x31f424u;
    // NOP
}
