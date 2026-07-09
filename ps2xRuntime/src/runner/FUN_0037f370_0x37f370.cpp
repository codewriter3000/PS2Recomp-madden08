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

// Function: FUN_0037f370
// Address: 0x37f370 - 0x37f410
void FUN_0037f370_0x37f370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037f370_0x37f370");
#endif

    switch (ctx->pc) {
        case 0x37f370u: goto label_37f370;
        case 0x37f374u: goto label_37f374;
        case 0x37f378u: goto label_37f378;
        case 0x37f37cu: goto label_37f37c;
        case 0x37f380u: goto label_37f380;
        case 0x37f384u: goto label_37f384;
        case 0x37f388u: goto label_37f388;
        case 0x37f38cu: goto label_37f38c;
        case 0x37f390u: goto label_37f390;
        case 0x37f394u: goto label_37f394;
        case 0x37f398u: goto label_37f398;
        case 0x37f39cu: goto label_37f39c;
        case 0x37f3a0u: goto label_37f3a0;
        case 0x37f3a4u: goto label_37f3a4;
        case 0x37f3a8u: goto label_37f3a8;
        case 0x37f3acu: goto label_37f3ac;
        case 0x37f3b0u: goto label_37f3b0;
        case 0x37f3b4u: goto label_37f3b4;
        case 0x37f3b8u: goto label_37f3b8;
        case 0x37f3bcu: goto label_37f3bc;
        case 0x37f3c0u: goto label_37f3c0;
        case 0x37f3c4u: goto label_37f3c4;
        case 0x37f3c8u: goto label_37f3c8;
        case 0x37f3ccu: goto label_37f3cc;
        case 0x37f3d0u: goto label_37f3d0;
        case 0x37f3d4u: goto label_37f3d4;
        case 0x37f3d8u: goto label_37f3d8;
        case 0x37f3dcu: goto label_37f3dc;
        case 0x37f3e0u: goto label_37f3e0;
        case 0x37f3e4u: goto label_37f3e4;
        case 0x37f3e8u: goto label_37f3e8;
        case 0x37f3ecu: goto label_37f3ec;
        case 0x37f3f0u: goto label_37f3f0;
        case 0x37f3f4u: goto label_37f3f4;
        case 0x37f3f8u: goto label_37f3f8;
        case 0x37f3fcu: goto label_37f3fc;
        case 0x37f400u: goto label_37f400;
        case 0x37f404u: goto label_37f404;
        case 0x37f408u: goto label_37f408;
        case 0x37f40cu: goto label_37f40c;
        default: break;
    }

    ctx->pc = 0x37f370u;

label_37f370:
    // 0x37f370: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x37f370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_37f374:
    // 0x37f374: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37f374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_37f378:
    // 0x37f378: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x37f378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_37f37c:
    // 0x37f37c: 0x2442f000  addiu       $v0, $v0, -0x1000
    ctx->pc = 0x37f37cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963200));
label_37f380:
    // 0x37f380: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37f380u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37f384:
    // 0x37f384: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x37f384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_37f388:
    // 0x37f388: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x37f388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_37f38c:
    // 0x37f38c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37f38cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37f390:
    // 0x37f390: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x37f390u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_37f394:
    // 0x37f394: 0xc117170  jal         func_45C5C0
label_37f398:
    if (ctx->pc == 0x37F398u) {
        ctx->pc = 0x37F398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F394u;
        // 0x37f398: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F39Cu;
        goto label_37f39c;
    }
    ctx->pc = 0x37F394u;
    SET_GPR_U32(ctx, 31, 0x37F39Cu);
    ctx->pc = 0x37F398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F394u;
    // 0x37f398: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37F394u, 0x37F39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F39Cu;
label_37f39c:
    // 0x37f39c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x37f39cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37f3a0:
    // 0x37f3a0: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x37f3a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_37f3a4:
    // 0x37f3a4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x37f3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_37f3a8:
    // 0x37f3a8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x37f3a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_37f3ac:
    // 0x37f3ac: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x37f3acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_37f3b0:
    // 0x37f3b0: 0x60f809  jalr        $v1
label_37f3b4:
    if (ctx->pc == 0x37F3B4u) {
        ctx->pc = 0x37F3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F3B0u;
        // 0x37f3b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F3B8u;
        goto label_37f3b8;
    }
    ctx->pc = 0x37F3B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37F3B8u);
        ctx->pc = 0x37F3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F3B0u;
        // 0x37f3b4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F3B0u, 0x37F3B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37F3B8u;
label_37f3b8:
    // 0x37f3b8: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x37f3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_37f3bc:
    // 0x37f3bc: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_37f3c0:
    if (ctx->pc == 0x37F3C0u) {
        ctx->pc = 0x37F3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F3BCu;
        // 0x37f3c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F3C4u;
        goto label_37f3c4;
    }
    ctx->pc = 0x37F3BCu;
    {
        const bool branch_taken_0x37f3bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x37f3bc) {
            ctx->pc = 0x37F3C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37F3BCu;
            // 0x37f3c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37F3DCu;
            goto label_37f3dc;
        }
    }
    ctx->pc = 0x37F3C4u;
label_37f3c4:
    // 0x37f3c4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x37f3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_37f3c8:
    // 0x37f3c8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x37f3c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_37f3cc:
    // 0x37f3cc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x37f3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_37f3d0:
    // 0x37f3d0: 0x60f809  jalr        $v1
label_37f3d4:
    if (ctx->pc == 0x37F3D4u) {
        ctx->pc = 0x37F3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F3D0u;
        // 0x37f3d4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F3D8u;
        goto label_37f3d8;
    }
    ctx->pc = 0x37F3D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37F3D8u);
        ctx->pc = 0x37F3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F3D0u;
        // 0x37f3d4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F3D0u, 0x37F3D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37F3D8u;
label_37f3d8:
    // 0x37f3d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x37f3d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37f3dc:
    // 0x37f3dc: 0xc115cda  jal         func_457368
label_37f3e0:
    if (ctx->pc == 0x37F3E0u) {
        ctx->pc = 0x37F3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F3DCu;
        // 0x37f3e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F3E4u;
        goto label_37f3e4;
    }
    ctx->pc = 0x37F3DCu;
    SET_GPR_U32(ctx, 31, 0x37F3E4u);
    ctx->pc = 0x37F3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F3DCu;
    // 0x37f3e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x37F3DCu, 0x37F3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F3E4u;
label_37f3e4:
    // 0x37f3e4: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x37f3e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_37f3e8:
    // 0x37f3e8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_37f3ec:
    if (ctx->pc == 0x37F3ECu) {
        ctx->pc = 0x37F3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F3E8u;
        // 0x37f3ec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F3F0u;
        goto label_37f3f0;
    }
    ctx->pc = 0x37F3E8u;
    {
        const bool branch_taken_0x37f3e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37F3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F3E8u;
        // 0x37f3ec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f3e8) {
            ctx->pc = 0x37F3FCu;
            goto label_37f3fc;
        }
    }
    ctx->pc = 0x37F3F0u;
label_37f3f0:
    // 0x37f3f0: 0xc115cfa  jal         func_4573E8
label_37f3f4:
    if (ctx->pc == 0x37F3F4u) {
        ctx->pc = 0x37F3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F3F0u;
        // 0x37f3f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F3F8u;
        goto label_37f3f8;
    }
    ctx->pc = 0x37F3F0u;
    SET_GPR_U32(ctx, 31, 0x37F3F8u);
    ctx->pc = 0x37F3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F3F0u;
    // 0x37f3f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37F3F0u, 0x37F3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F3F8u;
label_37f3f8:
    // 0x37f3f8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x37f3f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37f3fc:
    // 0x37f3fc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x37f3fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37f400:
    // 0x37f400: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x37f400u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37f404:
    // 0x37f404: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37f404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37f408:
    // 0x37f408: 0x3e00008  jr          $ra
label_37f40c:
    if (ctx->pc == 0x37F40Cu) {
        ctx->pc = 0x37F40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F408u;
        // 0x37f40c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F410u;
        goto label_fallthrough_0x37f408;
    }
    ctx->pc = 0x37F408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37F40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F408u;
        // 0x37f40c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37f408:
    ctx->pc = 0x37F410u;
}
