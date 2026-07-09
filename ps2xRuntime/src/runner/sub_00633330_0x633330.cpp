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

// Function: sub_00633330
// Address: 0x633330 - 0x633448
void sub_00633330_0x633330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00633330_0x633330");
#endif

    switch (ctx->pc) {
        case 0x6333ccu: goto label_6333cc;
        case 0x6333fcu: goto label_6333fc;
        case 0x63341cu: goto label_63341c;
        case 0x63343cu: goto label_63343c;
        default: break;
    }

    ctx->pc = 0x633330u;

label_633330:
    // 0x633330: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x633330u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x633334: 0x14a2001a  bne         $a1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x633334u;
    {
        const bool branch_taken_0x633334 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x633334) {
            ctx->pc = 0x6333A0u;
            goto label_6333a0;
        }
    }
    ctx->pc = 0x63333Cu;
    // 0x63333c: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x63333Cu;
    {
        const bool branch_taken_0x63333c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x633340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63333Cu;
        // 0x633340: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63333c) {
            ctx->pc = 0x633394u;
            goto label_633394;
        }
    }
    ctx->pc = 0x633344u;
    // 0x633344: 0xc7809c84  lwc1        $f0, -0x637C($gp)
    ctx->pc = 0x633344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941828)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x633348: 0x3c050048  lui         $a1, 0x48
    ctx->pc = 0x633348u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)72 << 16));
    // 0x63334c: 0xc7819c88  lwc1        $f1, -0x6378($gp)
    ctx->pc = 0x63334cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941832)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x633350: 0x3c04fc85  lui         $a0, 0xFC85
    ctx->pc = 0x633350u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64645 << 16));
    // 0x633354: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x633354u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x633358: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x633358u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x63335c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x63335cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x633360: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x633360u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x633364: 0x24421858  addiu       $v0, $v0, 0x1858
    ctx->pc = 0x633364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6232));
    // 0x633368: 0x24060fc0  addiu       $a2, $zero, 0xFC0
    ctx->pc = 0x633368u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4032));
    // 0x63336c: 0x34a59922  ori         $a1, $a1, 0x9922
    ctx->pc = 0x63336cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)39202);
    // 0x633370: 0x34841626  ori         $a0, $a0, 0x1626
    ctx->pc = 0x633370u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)5670);
    // 0x633374: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x633374u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x633378: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x633378u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x63337c: 0xac6202f8  sw          $v0, 0x2F8($v1)
    ctx->pc = 0x63337cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9302F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9302F8u, _value); } while (0);
    // 0x633380: 0xaf8650f0  sw          $a2, 0x50F0($gp)
    ctx->pc = 0x633380u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 20720), GPR_U32(ctx, 6));
    // 0x633384: 0xaf8550f4  sw          $a1, 0x50F4($gp)
    ctx->pc = 0x633384u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 20724), GPR_U32(ctx, 5));
    // 0x633388: 0xaf8450f8  sw          $a0, 0x50F8($gp)
    ctx->pc = 0x633388u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 20728), GPR_U32(ctx, 4));
    // 0x63338c: 0x3e00008  jr          $ra
    ctx->pc = 0x63338Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x633390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63338Cu;
        // 0x633390: 0xe78050fc  swc1        $f0, 0x50FC($gp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 20732), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63338Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x633394u;
label_633394:
    // 0x633394: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x633394u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x633398: 0x24421858  addiu       $v0, $v0, 0x1858
    ctx->pc = 0x633398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6232));
    // 0x63339c: 0xac6202f8  sw          $v0, 0x2F8($v1)
    ctx->pc = 0x63339cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9302F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9302F8u, _value); } while (0);
label_6333a0:
    // 0x6333a0: 0x3e00008  jr          $ra
    ctx->pc = 0x6333A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6333A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6333A8u;
    // 0x6333a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6333a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6333ac: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x6333acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x6333b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6333b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6333b4: 0x244215f0  addiu       $v0, $v0, 0x15F0
    ctx->pc = 0x6333b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5616));
    // 0x6333b8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x6333b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x6333bc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6333BCu;
    {
        const bool branch_taken_0x6333bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6333C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6333BCu;
        // 0x6333c0: 0xac820018  sw          $v0, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6333bc) {
            ctx->pc = 0x6333CCu;
            goto label_6333cc;
        }
    }
    ctx->pc = 0x6333C4u;
    // 0x6333c4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x6333C4u;
    SET_GPR_U32(ctx, 31, 0x6333CCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x6333C4u, 0x6333CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6333CCu;
label_6333cc:
    // 0x6333cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6333ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6333d0: 0x3e00008  jr          $ra
    ctx->pc = 0x6333D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6333D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6333D0u;
        // 0x6333d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6333D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6333D8u;
    // 0x6333d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6333d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6333dc: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x6333dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x6333e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6333e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6333e4: 0x24421858  addiu       $v0, $v0, 0x1858
    ctx->pc = 0x6333e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6232));
    // 0x6333e8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x6333e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x6333ec: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6333ECu;
    {
        const bool branch_taken_0x6333ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6333F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6333ECu;
        // 0x6333f0: 0xac820018  sw          $v0, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6333ec) {
            ctx->pc = 0x6333FCu;
            goto label_6333fc;
        }
    }
    ctx->pc = 0x6333F4u;
    // 0x6333f4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x6333F4u;
    SET_GPR_U32(ctx, 31, 0x6333FCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x6333F4u, 0x6333FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6333FCu;
label_6333fc:
    // 0x6333fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6333fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x633400: 0x3e00008  jr          $ra
    ctx->pc = 0x633400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x633404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633400u;
        // 0x633404: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x633400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x633408u;
    // 0x633408: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x633408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x63340c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x63340cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x633410: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x633410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x633414: 0xc18cccc  jal         func_633330
    ctx->pc = 0x633414u;
    SET_GPR_U32(ctx, 31, 0x63341Cu);
    ctx->pc = 0x633418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633414u;
    // 0x633418: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x633330u;
    goto label_633330;
    ctx->pc = 0x63341Cu;
label_63341c:
    // 0x63341c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x63341cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x633420: 0x3e00008  jr          $ra
    ctx->pc = 0x633420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x633424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633420u;
        // 0x633424: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x633420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x633428u;
    // 0x633428: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x633428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x63342c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63342cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x633430: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x633430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x633434: 0xc18cccc  jal         func_633330
    ctx->pc = 0x633434u;
    SET_GPR_U32(ctx, 31, 0x63343Cu);
    ctx->pc = 0x633438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x633434u;
    // 0x633438: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x633330u;
    goto label_633330;
    ctx->pc = 0x63343Cu;
label_63343c:
    // 0x63343c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x63343cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x633440: 0x3e00008  jr          $ra
    ctx->pc = 0x633440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x633444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x633440u;
        // 0x633444: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x633440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x633448u;
}
