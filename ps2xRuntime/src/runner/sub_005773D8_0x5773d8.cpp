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

// Function: sub_005773D8
// Address: 0x5773d8 - 0x5775c0
void sub_005773D8_0x5773d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005773D8_0x5773d8");
#endif

    switch (ctx->pc) {
        case 0x577400u: goto label_577400;
        case 0x577430u: goto label_577430;
        case 0x577464u: goto label_577464;
        case 0x57748cu: goto label_57748c;
        case 0x5774acu: goto label_5774ac;
        case 0x5774ccu: goto label_5774cc;
        case 0x577540u: goto label_577540;
        case 0x57756cu: goto label_57756c;
        case 0x577594u: goto label_577594;
        case 0x5775acu: goto label_5775ac;
        default: break;
    }

    ctx->pc = 0x5773d8u;

label_5773d8:
    // 0x5773d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5773d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5773dc: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5773dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5773e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5773e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5773e4: 0x14a20012  bne         $a1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5773E4u;
    {
        const bool branch_taken_0x5773e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x5773E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5773E4u;
        // 0x5773e8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5773e4) {
            ctx->pc = 0x577430u;
            goto label_577430;
        }
    }
    ctx->pc = 0x5773ECu;
    // 0x5773ec: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5773ECu;
    {
        const bool branch_taken_0x5773ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5773F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5773ECu;
        // 0x5773f0: 0x3c100092  lui         $s0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5773ec) {
            ctx->pc = 0x577414u;
            goto label_577414;
        }
    }
    ctx->pc = 0x5773F4u;
    // 0x5773f4: 0x2610ce80  addiu       $s0, $s0, -0x3180
    ctx->pc = 0x5773f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294954624));
    // 0x5773f8: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x5773F8u;
    SET_GPR_U32(ctx, 31, 0x577400u);
    ctx->pc = 0x5773FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5773F8u;
    // 0x5773fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x5773F8u, 0x577400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577400u;
label_577400:
    // 0x577400: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x577400u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x577404: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x577404u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x577408: 0x24637790  addiu       $v1, $v1, 0x7790
    ctx->pc = 0x577408u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30608));
    // 0x57740c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x57740Cu;
    {
        const bool branch_taken_0x57740c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x577410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57740Cu;
        // 0x577410: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57740c) {
            ctx->pc = 0x577430u;
            goto label_577430;
        }
    }
    ctx->pc = 0x577414u;
label_577414:
    // 0x577414: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x577414u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x577418: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x577418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x57741c: 0x2484ce80  addiu       $a0, $a0, -0x3180
    ctx->pc = 0x57741cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954624));
    // 0x577420: 0x24427790  addiu       $v0, $v0, 0x7790
    ctx->pc = 0x577420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30608));
    // 0x577424: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x577424u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x91CE8Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE8Cu, _value); } while (0);
    // 0x577428: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x577428u;
    SET_GPR_U32(ctx, 31, 0x577430u);
    ctx->pc = 0x57742Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577428u;
    // 0x57742c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x577428u, 0x577430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577430u;
label_577430:
    // 0x577430: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x577430u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x577434: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x577434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x577438: 0x3e00008  jr          $ra
    ctx->pc = 0x577438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57743Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577438u;
        // 0x57743c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x577438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x577440u;
    // 0x577440: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x577440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x577444: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x577444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x577448: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x577448u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57744c: 0x244277f8  addiu       $v0, $v0, 0x77F8
    ctx->pc = 0x57744cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30712));
    // 0x577450: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x577450u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x577454: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x577454u;
    {
        const bool branch_taken_0x577454 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x577458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577454u;
        // 0x577458: 0xac820bb0  sw          $v0, 0xBB0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 2992), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x577454) {
            ctx->pc = 0x577464u;
            goto label_577464;
        }
    }
    ctx->pc = 0x57745Cu;
    // 0x57745c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x57745Cu;
    SET_GPR_U32(ctx, 31, 0x577464u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x57745Cu, 0x577464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577464u;
label_577464:
    // 0x577464: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x577464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x577468: 0x3e00008  jr          $ra
    ctx->pc = 0x577468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57746Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577468u;
        // 0x57746c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x577468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x577470u;
    // 0x577470: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x577470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x577474: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x577474u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x577478: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x577478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57747c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x57747cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577480: 0x24427790  addiu       $v0, $v0, 0x7790
    ctx->pc = 0x577480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30608));
    // 0x577484: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x577484u;
    SET_GPR_U32(ctx, 31, 0x57748Cu);
    ctx->pc = 0x577488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577484u;
    // 0x577488: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x577484u, 0x57748Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57748Cu;
label_57748c:
    // 0x57748c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57748cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x577490: 0x3e00008  jr          $ra
    ctx->pc = 0x577490u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x577494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577490u;
        // 0x577494: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x577490u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x577498u;
    // 0x577498: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x577498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57749c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x57749cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5774a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5774a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5774a4: 0xc15dcf6  jal         func_5773D8
    ctx->pc = 0x5774A4u;
    SET_GPR_U32(ctx, 31, 0x5774ACu);
    ctx->pc = 0x5774A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5774A4u;
    // 0x5774a8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5773D8u;
    goto label_5773d8;
    ctx->pc = 0x5774ACu;
label_5774ac:
    // 0x5774ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5774acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5774b0: 0x3e00008  jr          $ra
    ctx->pc = 0x5774B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5774B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5774B0u;
        // 0x5774b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5774B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5774B8u;
    // 0x5774b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5774b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5774bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5774bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5774c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5774c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5774c4: 0xc15dcf6  jal         func_5773D8
    ctx->pc = 0x5774C4u;
    SET_GPR_U32(ctx, 31, 0x5774CCu);
    ctx->pc = 0x5774C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5774C4u;
    // 0x5774c8: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5773D8u;
    goto label_5773d8;
    ctx->pc = 0x5774CCu;
label_5774cc:
    // 0x5774cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5774ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5774d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5774D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5774D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5774D0u;
        // 0x5774d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5774D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5774D8u;
    // 0x5774d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5774d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5774dc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5774dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5774e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5774e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5774e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5774e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5774e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5774e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5774ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5774ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5774f0: 0xe6000330  swc1        $f0, 0x330($s0)
    ctx->pc = 0x5774f0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 816), bits); }
    // 0x5774f4: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x5774f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5774f8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x5774f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x5774fc: 0x34620001  ori         $v0, $v1, 0x1
    ctx->pc = 0x5774fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x577500: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x577500u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x577504: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x577504u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x577508: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x577508u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x57750c: 0xae000060  sw          $zero, 0x60($s0)
    ctx->pc = 0x57750cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0));
    // 0x577510: 0xae000064  sw          $zero, 0x64($s0)
    ctx->pc = 0x577510u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
    // 0x577514: 0xae000068  sw          $zero, 0x68($s0)
    ctx->pc = 0x577514u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 0));
    // 0x577518: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x577518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x57751c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x57751Cu;
    {
        const bool branch_taken_0x57751c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x577520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57751Cu;
        // 0x577520: 0x34620005  ori         $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57751c) {
            ctx->pc = 0x577548u;
            goto label_577548;
        }
    }
    ctx->pc = 0x577524u;
    // 0x577524: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x577524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x577528: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x577528u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x57752c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x57752cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x577530: 0xae00009c  sw          $zero, 0x9C($s0)
    ctx->pc = 0x577530u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 156), GPR_U32(ctx, 0));
    // 0x577534: 0xae0000a0  sw          $zero, 0xA0($s0)
    ctx->pc = 0x577534u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 0));
    // 0x577538: 0xc1d5980  jal         func_756600
    ctx->pc = 0x577538u;
    SET_GPR_U32(ctx, 31, 0x577540u);
    ctx->pc = 0x57753Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577538u;
    // 0x57753c: 0xae03001c  sw          $v1, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x756600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x756600u, 0x577538u, 0x577540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577540u;
label_577540:
    // 0x577540: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x577540u;
    {
        const bool branch_taken_0x577540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x577540) {
            ctx->pc = 0x577564u;
            goto label_577564;
        }
    }
    ctx->pc = 0x577548u;
label_577548:
    // 0x577548: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x577548u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x57754c: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x57754cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x577550: 0x8c62009c  lw          $v0, 0x9C($v1)
    ctx->pc = 0x577550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 156)));
    // 0x577554: 0xae02009c  sw          $v0, 0x9C($s0)
    ctx->pc = 0x577554u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 156), GPR_U32(ctx, 2));
    // 0x577558: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x577558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x57755c: 0x8c6200a0  lw          $v0, 0xA0($v1)
    ctx->pc = 0x57755cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 160)));
    // 0x577560: 0xae0200a0  sw          $v0, 0xA0($s0)
    ctx->pc = 0x577560u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 2));
label_577564:
    // 0x577564: 0xc1d59b6  jal         func_7566D8
    ctx->pc = 0x577564u;
    SET_GPR_U32(ctx, 31, 0x57756Cu);
    ctx->pc = 0x577568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577564u;
    // 0x577568: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7566D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7566D8u, 0x577564u, 0x57756Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57756Cu;
label_57756c:
    // 0x57756c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x57756cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x577570: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x577570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x577574: 0x3e00008  jr          $ra
    ctx->pc = 0x577574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x577578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577574u;
        // 0x577578: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x577574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57757Cu;
    // 0x57757c: 0x0  nop
    ctx->pc = 0x57757cu;
    // NOP
    // 0x577580: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x577580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x577584: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x577584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x577588: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x577588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57758c: 0xc1d5a06  jal         func_756818
    ctx->pc = 0x57758Cu;
    SET_GPR_U32(ctx, 31, 0x577594u);
    ctx->pc = 0x577590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57758Cu;
    // 0x577590: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x756818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x756818u, 0x57758Cu, 0x577594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577594u;
label_577594:
    // 0x577594: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x577594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x577598: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x577598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x57759c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x57759Cu;
    {
        const bool branch_taken_0x57759c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57759c) {
            ctx->pc = 0x5775A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57759Cu;
            // 0x5775a0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5775B0u;
            goto label_5775b0;
        }
    }
    ctx->pc = 0x5775A4u;
    // 0x5775a4: 0xc1d59aa  jal         func_7566A8
    ctx->pc = 0x5775A4u;
    SET_GPR_U32(ctx, 31, 0x5775ACu);
    ctx->pc = 0x5775A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5775A4u;
    // 0x5775a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7566A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7566A8u, 0x5775A4u, 0x5775ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5775ACu;
label_5775ac:
    // 0x5775ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5775acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5775b0:
    // 0x5775b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5775b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5775b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5775B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5775B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5775B4u;
        // 0x5775b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5775B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5775BCu;
    // 0x5775bc: 0x0  nop
    ctx->pc = 0x5775bcu;
    // NOP
}
