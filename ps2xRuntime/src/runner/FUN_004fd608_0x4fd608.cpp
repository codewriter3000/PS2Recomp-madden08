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

// Function: FUN_004fd608
// Address: 0x4fd608 - 0x4fd708
void FUN_004fd608_0x4fd608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004fd608_0x4fd608");
#endif

    switch (ctx->pc) {
        case 0x4fd650u: goto label_4fd650;
        case 0x4fd65cu: goto label_4fd65c;
        case 0x4fd668u: goto label_4fd668;
        case 0x4fd68cu: goto label_4fd68c;
        case 0x4fd6a8u: goto label_4fd6a8;
        case 0x4fd6d8u: goto label_4fd6d8;
        case 0x4fd6e8u: goto label_4fd6e8;
        default: break;
    }

    ctx->pc = 0x4fd608u;

    // 0x4fd608: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4fd608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4fd60c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4fd60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4fd610: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4fd610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4fd614: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4fd614u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd618: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4fd618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4fd61c: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x4fd61cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x4fd620: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4fd620u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd624: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4fd624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4fd628: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x4fd628u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd62c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4fd62cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4fd630: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x4fd630u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x4fd634: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4fd634u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4fd638: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4fd638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fd63c: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x4fd63cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fd640: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x4fd640u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4fd644: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4fd644u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4fd648: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4fd648u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4fd64c: 0x0  nop
    ctx->pc = 0x4fd64cu;
    // NOP
label_4fd650:
    // 0x4fd650: 0x3245ffff  andi        $a1, $s2, 0xFFFF
    ctx->pc = 0x4fd650u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x4fd654: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4FD654u;
    SET_GPR_U32(ctx, 31, 0x4FD65Cu);
    ctx->pc = 0x4FD658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD654u;
    // 0x4fd658: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4FD654u, 0x4FD65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD65Cu;
label_4fd65c:
    // 0x4fd65c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4fd65cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd660: 0xc181888  jal         func_606220
    ctx->pc = 0x4FD660u;
    SET_GPR_U32(ctx, 31, 0x4FD668u);
    ctx->pc = 0x4FD664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD660u;
    // 0x4fd664: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x4FD660u, 0x4FD668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD668u;
label_4fd668:
    // 0x4fd668: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x4FD668u;
    {
        const bool branch_taken_0x4fd668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fd668) {
            ctx->pc = 0x4FD66Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FD668u;
            // 0x4fd66c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FD6BCu;
            goto label_4fd6bc;
        }
    }
    ctx->pc = 0x4FD670u;
    // 0x4fd670: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x4fd670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fd674: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4fd674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd678: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x4fd678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4fd67c: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x4fd67cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4fd680: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x4fd680u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fd684: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4FD684u;
    SET_GPR_U32(ctx, 31, 0x4FD68Cu);
    ctx->pc = 0x4FD688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD684u;
    // 0x4fd688: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4FD684u, 0x4FD68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD68Cu;
label_4fd68c:
    // 0x4fd68c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4fd68cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fd690: 0x0  nop
    ctx->pc = 0x4fd690u;
    // NOP
    // 0x4fd694: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4FD694u;
    {
        const bool branch_taken_0x4fd694 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FD698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD694u;
        // 0x4fd698: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd694) {
            ctx->pc = 0x4FD6B8u;
            goto label_4fd6b8;
        }
    }
    ctx->pc = 0x4FD69Cu;
    // 0x4fd69c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4fd69cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fd6a0: 0xc18bbd8  jal         func_62EF60
    ctx->pc = 0x4FD6A0u;
    SET_GPR_U32(ctx, 31, 0x4FD6A8u);
    ctx->pc = 0x4FD6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD6A0u;
    // 0x4fd6a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EF60u, 0x4FD6A0u, 0x4FD6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD6A8u;
label_4fd6a8:
    // 0x4fd6a8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4FD6A8u;
    {
        const bool branch_taken_0x4fd6a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fd6a8) {
            ctx->pc = 0x4FD6ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FD6A8u;
            // 0x4fd6ac: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FD6BCu;
            goto label_4fd6bc;
        }
    }
    ctx->pc = 0x4FD6B0u;
    // 0x4fd6b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4FD6B0u;
    {
        const bool branch_taken_0x4fd6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD6B0u;
        // 0x4fd6b4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd6b0) {
            ctx->pc = 0x4FD6C8u;
            goto label_4fd6c8;
        }
    }
    ctx->pc = 0x4FD6B8u;
label_4fd6b8:
    // 0x4fd6b8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x4fd6b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_4fd6bc:
    // 0x4fd6bc: 0x2e42000b  sltiu       $v0, $s2, 0xB
    ctx->pc = 0x4fd6bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4fd6c0: 0x5440ffe3  bnel        $v0, $zero, . + 4 + (-0x1D << 2)
    ctx->pc = 0x4FD6C0u;
    {
        const bool branch_taken_0x4fd6c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fd6c0) {
            ctx->pc = 0x4FD6C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FD6C0u;
            // 0x4fd6c4: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FD650u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4fd650;
        }
    }
    ctx->pc = 0x4FD6C8u;
label_4fd6c8:
    // 0x4fd6c8: 0x12600008  beqz        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x4FD6C8u;
    {
        const bool branch_taken_0x4fd6c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD6C8u;
        // 0x4fd6cc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd6c8) {
            ctx->pc = 0x4FD6ECu;
            goto label_4fd6ec;
        }
    }
    ctx->pc = 0x4FD6D0u;
    // 0x4fd6d0: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4FD6D0u;
    SET_GPR_U32(ctx, 31, 0x4FD6D8u);
    ctx->pc = 0x4FD6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD6D0u;
    // 0x4fd6d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4FD6D0u, 0x4FD6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD6D8u;
label_4fd6d8:
    // 0x4fd6d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FD6D8u;
    {
        const bool branch_taken_0x4fd6d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FD6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD6D8u;
        // 0x4fd6dc: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fd6d8) {
            ctx->pc = 0x4FD6E8u;
            goto label_4fd6e8;
        }
    }
    ctx->pc = 0x4FD6E0u;
    // 0x4fd6e0: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x4FD6E0u;
    SET_GPR_U32(ctx, 31, 0x4FD6E8u);
    ctx->pc = 0x4FD6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FD6E0u;
    // 0x4fd6e4: 0x24040053  addiu       $a0, $zero, 0x53 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x4FD6E0u, 0x4FD6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FD6E8u;
label_4fd6e8:
    // 0x4fd6e8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4fd6e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4fd6ec:
    // 0x4fd6ec: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4fd6ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4fd6f0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4fd6f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4fd6f4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4fd6f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4fd6f8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4fd6f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fd6fc: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x4fd6fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4fd700: 0x3e00008  jr          $ra
    ctx->pc = 0x4FD700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FD704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FD700u;
        // 0x4fd704: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FD700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FD708u;
}
