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

// Function: FUN_00363400
// Address: 0x363400 - 0x3634f4
void FUN_00363400_0x363400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00363400_0x363400");
#endif

    switch (ctx->pc) {
        case 0x363400u: goto label_363400;
        case 0x363404u: goto label_363404;
        case 0x363408u: goto label_363408;
        case 0x36340cu: goto label_36340c;
        case 0x363410u: goto label_363410;
        case 0x363414u: goto label_363414;
        case 0x363418u: goto label_363418;
        case 0x36341cu: goto label_36341c;
        case 0x363420u: goto label_363420;
        case 0x363424u: goto label_363424;
        case 0x363428u: goto label_363428;
        case 0x36342cu: goto label_36342c;
        case 0x363430u: goto label_363430;
        case 0x363434u: goto label_363434;
        case 0x363438u: goto label_363438;
        case 0x36343cu: goto label_36343c;
        case 0x363440u: goto label_363440;
        case 0x363444u: goto label_363444;
        case 0x363448u: goto label_363448;
        case 0x36344cu: goto label_36344c;
        case 0x363450u: goto label_363450;
        case 0x363454u: goto label_363454;
        case 0x363458u: goto label_363458;
        case 0x36345cu: goto label_36345c;
        case 0x363460u: goto label_363460;
        case 0x363464u: goto label_363464;
        case 0x363468u: goto label_363468;
        case 0x36346cu: goto label_36346c;
        case 0x363470u: goto label_363470;
        case 0x363474u: goto label_363474;
        case 0x363478u: goto label_363478;
        case 0x36347cu: goto label_36347c;
        case 0x363480u: goto label_363480;
        case 0x363484u: goto label_363484;
        case 0x363488u: goto label_363488;
        case 0x36348cu: goto label_36348c;
        case 0x363490u: goto label_363490;
        case 0x363494u: goto label_363494;
        case 0x363498u: goto label_363498;
        case 0x36349cu: goto label_36349c;
        case 0x3634a0u: goto label_3634a0;
        case 0x3634a4u: goto label_3634a4;
        case 0x3634a8u: goto label_3634a8;
        case 0x3634acu: goto label_3634ac;
        case 0x3634b0u: goto label_3634b0;
        case 0x3634b4u: goto label_3634b4;
        case 0x3634b8u: goto label_3634b8;
        case 0x3634bcu: goto label_3634bc;
        case 0x3634c0u: goto label_3634c0;
        case 0x3634c4u: goto label_3634c4;
        case 0x3634c8u: goto label_3634c8;
        case 0x3634ccu: goto label_3634cc;
        case 0x3634d0u: goto label_3634d0;
        case 0x3634d4u: goto label_3634d4;
        case 0x3634d8u: goto label_3634d8;
        case 0x3634dcu: goto label_3634dc;
        case 0x3634e0u: goto label_3634e0;
        case 0x3634e4u: goto label_3634e4;
        case 0x3634e8u: goto label_3634e8;
        case 0x3634ecu: goto label_3634ec;
        case 0x3634f0u: goto label_3634f0;
        default: break;
    }

    ctx->pc = 0x363400u;

label_363400:
    // 0x363400: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x363400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_363404:
    // 0x363404: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x363404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_363408:
    // 0x363408: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x363408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_36340c:
    // 0x36340c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x36340cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_363410:
    // 0x363410: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x363410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_363414:
    // 0x363414: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x363414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_363418:
    // 0x363418: 0x8ca2000c  lw          $v0, 0xC($a1)
    ctx->pc = 0x363418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_36341c:
    // 0x36341c: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
label_363420:
    if (ctx->pc == 0x363420u) {
        ctx->pc = 0x363420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36341Cu;
        // 0x363420: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363424u;
        goto label_363424;
    }
    ctx->pc = 0x36341Cu;
    {
        const bool branch_taken_0x36341c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x363420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36341Cu;
        // 0x363420: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36341c) {
            ctx->pc = 0x3634BCu;
            goto label_3634bc;
        }
    }
    ctx->pc = 0x363424u;
label_363424:
    // 0x363424: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x363424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_363428:
    // 0x363428: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x363428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_36342c:
    // 0x36342c: 0x8c640034  lw          $a0, 0x34($v1)
    ctx->pc = 0x36342cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_363430:
    // 0x363430: 0x8c90001c  lw          $s0, 0x1C($a0)
    ctx->pc = 0x363430u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_363434:
    // 0x363434: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x363434u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_363438:
    // 0x363438: 0x26040084  addiu       $a0, $s0, 0x84
    ctx->pc = 0x363438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
label_36343c:
    // 0x36343c: 0xc116efa  jal         func_45BBE8
label_363440:
    if (ctx->pc == 0x363440u) {
        ctx->pc = 0x363440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36343Cu;
        // 0x363440: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363444u;
        goto label_363444;
    }
    ctx->pc = 0x36343Cu;
    SET_GPR_U32(ctx, 31, 0x363444u);
    ctx->pc = 0x363440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36343Cu;
    // 0x363440: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x36343Cu, 0x363444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363444u;
label_363444:
    // 0x363444: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x363444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_363448:
    // 0x363448: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x363448u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_36344c:
    // 0x36344c: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x36344cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_363450:
    // 0x363450: 0xa0f809  jalr        $a1
label_363454:
    if (ctx->pc == 0x363454u) {
        ctx->pc = 0x363454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363450u;
        // 0x363454: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363458u;
        goto label_363458;
    }
    ctx->pc = 0x363450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x363458u);
        ctx->pc = 0x363454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363450u;
        // 0x363454: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363450u, 0x363458u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363458u;
label_363458:
    // 0x363458: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x363458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_36345c:
    // 0x36345c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x36345cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_363460:
    // 0x363460: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x363460u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_363464:
    // 0x363464: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x363464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_363468:
    // 0x363468: 0x40f809  jalr        $v0
label_36346c:
    if (ctx->pc == 0x36346Cu) {
        ctx->pc = 0x36346Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363468u;
        // 0x36346c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363470u;
        goto label_363470;
    }
    ctx->pc = 0x363468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x363470u);
        ctx->pc = 0x36346Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363468u;
        // 0x36346c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363468u, 0x363470u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363470u;
label_363470:
    // 0x363470: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x363470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_363474:
    // 0x363474: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x363474u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_363478:
    // 0x363478: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x363478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_36347c:
    // 0x36347c: 0x40f809  jalr        $v0
label_363480:
    if (ctx->pc == 0x363480u) {
        ctx->pc = 0x363480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36347Cu;
        // 0x363480: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x363484u;
        goto label_363484;
    }
    ctx->pc = 0x36347Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x363484u);
        ctx->pc = 0x363480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36347Cu;
        // 0x363480: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36347Cu, 0x363484u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x363484u;
label_363484:
    // 0x363484: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x363484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_363488:
    // 0x363488: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x363488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36348c:
    // 0x36348c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x36348cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_363490:
    // 0x363490: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x363490u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_363494:
    // 0x363494: 0xc0f809  jalr        $a2
label_363498:
    if (ctx->pc == 0x363498u) {
        ctx->pc = 0x363498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363494u;
        // 0x363498: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36349Cu;
        goto label_36349c;
    }
    ctx->pc = 0x363494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x36349Cu);
        ctx->pc = 0x363498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363494u;
        // 0x363498: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x363494u, 0x36349Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36349Cu;
label_36349c:
    // 0x36349c: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x36349cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3634a0:
    // 0x3634a0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3634a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3634a4:
    // 0x3634a4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3634a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3634a8:
    // 0x3634a8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3634a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3634ac:
    // 0x3634ac: 0x60f809  jalr        $v1
label_3634b0:
    if (ctx->pc == 0x3634B0u) {
        ctx->pc = 0x3634B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3634ACu;
        // 0x3634b0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3634B4u;
        goto label_3634b4;
    }
    ctx->pc = 0x3634ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3634B4u);
        ctx->pc = 0x3634B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3634ACu;
        // 0x3634b0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3634ACu, 0x3634B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3634B4u;
label_3634b4:
    // 0x3634b4: 0x10000009  b           . + 4 + (0x9 << 2)
label_3634b8:
    if (ctx->pc == 0x3634B8u) {
        ctx->pc = 0x3634B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3634B4u;
        // 0x3634b8: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3634BCu;
        goto label_3634bc;
    }
    ctx->pc = 0x3634B4u;
    {
        const bool branch_taken_0x3634b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3634B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3634B4u;
        // 0x3634b8: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3634b4) {
            ctx->pc = 0x3634DCu;
            goto label_3634dc;
        }
    }
    ctx->pc = 0x3634BCu;
label_3634bc:
    // 0x3634bc: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x3634bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3634c0:
    // 0x3634c0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3634c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3634c4:
    // 0x3634c4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3634c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3634c8:
    // 0x3634c8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3634c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3634cc:
    // 0x3634cc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3634ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3634d0:
    // 0x3634d0: 0x60f809  jalr        $v1
label_3634d4:
    if (ctx->pc == 0x3634D4u) {
        ctx->pc = 0x3634D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3634D0u;
        // 0x3634d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3634D8u;
        goto label_3634d8;
    }
    ctx->pc = 0x3634D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3634D8u);
        ctx->pc = 0x3634D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3634D0u;
        // 0x3634d4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3634D0u, 0x3634D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3634D8u;
label_3634d8:
    // 0x3634d8: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x3634d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
label_3634dc:
    // 0x3634dc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3634dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3634e0:
    // 0x3634e0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3634e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3634e4:
    // 0x3634e4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3634e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3634e8:
    // 0x3634e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3634e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3634ec:
    // 0x3634ec: 0x3e00008  jr          $ra
label_3634f0:
    if (ctx->pc == 0x3634F0u) {
        ctx->pc = 0x3634F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3634ECu;
        // 0x3634f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3634F4u;
        goto label_fallthrough_0x3634ec;
    }
    ctx->pc = 0x3634ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3634F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3634ECu;
        // 0x3634f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3634ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3634ec:
    ctx->pc = 0x3634F4u;
}
