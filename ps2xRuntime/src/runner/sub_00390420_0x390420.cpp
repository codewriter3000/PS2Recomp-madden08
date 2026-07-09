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

// Function: sub_00390420
// Address: 0x390420 - 0x390568
void sub_00390420_0x390420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00390420_0x390420");
#endif

    switch (ctx->pc) {
        case 0x390420u: goto label_390420;
        case 0x390424u: goto label_390424;
        case 0x390428u: goto label_390428;
        case 0x39042cu: goto label_39042c;
        case 0x390430u: goto label_390430;
        case 0x390434u: goto label_390434;
        case 0x390438u: goto label_390438;
        case 0x39043cu: goto label_39043c;
        case 0x390440u: goto label_390440;
        case 0x390444u: goto label_390444;
        case 0x390448u: goto label_390448;
        case 0x39044cu: goto label_39044c;
        case 0x390450u: goto label_390450;
        case 0x390454u: goto label_390454;
        case 0x390458u: goto label_390458;
        case 0x39045cu: goto label_39045c;
        case 0x390460u: goto label_390460;
        case 0x390464u: goto label_390464;
        case 0x390468u: goto label_390468;
        case 0x39046cu: goto label_39046c;
        case 0x390470u: goto label_390470;
        case 0x390474u: goto label_390474;
        case 0x390478u: goto label_390478;
        case 0x39047cu: goto label_39047c;
        case 0x390480u: goto label_390480;
        case 0x390484u: goto label_390484;
        case 0x390488u: goto label_390488;
        case 0x39048cu: goto label_39048c;
        case 0x390490u: goto label_390490;
        case 0x390494u: goto label_390494;
        case 0x390498u: goto label_390498;
        case 0x39049cu: goto label_39049c;
        case 0x3904a0u: goto label_3904a0;
        case 0x3904a4u: goto label_3904a4;
        case 0x3904a8u: goto label_3904a8;
        case 0x3904acu: goto label_3904ac;
        case 0x3904b0u: goto label_3904b0;
        case 0x3904b4u: goto label_3904b4;
        case 0x3904b8u: goto label_3904b8;
        case 0x3904bcu: goto label_3904bc;
        case 0x3904c0u: goto label_3904c0;
        case 0x3904c4u: goto label_3904c4;
        case 0x3904c8u: goto label_3904c8;
        case 0x3904ccu: goto label_3904cc;
        case 0x3904d0u: goto label_3904d0;
        case 0x3904d4u: goto label_3904d4;
        case 0x3904d8u: goto label_3904d8;
        case 0x3904dcu: goto label_3904dc;
        case 0x3904e0u: goto label_3904e0;
        case 0x3904e4u: goto label_3904e4;
        case 0x3904e8u: goto label_3904e8;
        case 0x3904ecu: goto label_3904ec;
        case 0x3904f0u: goto label_3904f0;
        case 0x3904f4u: goto label_3904f4;
        case 0x3904f8u: goto label_3904f8;
        case 0x3904fcu: goto label_3904fc;
        case 0x390500u: goto label_390500;
        case 0x390504u: goto label_390504;
        case 0x390508u: goto label_390508;
        case 0x39050cu: goto label_39050c;
        case 0x390510u: goto label_390510;
        case 0x390514u: goto label_390514;
        case 0x390518u: goto label_390518;
        case 0x39051cu: goto label_39051c;
        case 0x390520u: goto label_390520;
        case 0x390524u: goto label_390524;
        case 0x390528u: goto label_390528;
        case 0x39052cu: goto label_39052c;
        case 0x390530u: goto label_390530;
        case 0x390534u: goto label_390534;
        case 0x390538u: goto label_390538;
        case 0x39053cu: goto label_39053c;
        case 0x390540u: goto label_390540;
        case 0x390544u: goto label_390544;
        case 0x390548u: goto label_390548;
        case 0x39054cu: goto label_39054c;
        case 0x390550u: goto label_390550;
        case 0x390554u: goto label_390554;
        case 0x390558u: goto label_390558;
        case 0x39055cu: goto label_39055c;
        case 0x390560u: goto label_390560;
        case 0x390564u: goto label_390564;
        default: break;
    }

    ctx->pc = 0x390420u;

label_390420:
    // 0x390420: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x390420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_390424:
    // 0x390424: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x390424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_390428:
    // 0x390428: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x390428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_39042c:
    // 0x39042c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x39042cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_390430:
    // 0x390430: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x390430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_390434:
    // 0x390434: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x390434u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_390438:
    // 0x390438: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_39043c:
    if (ctx->pc == 0x39043Cu) {
        ctx->pc = 0x39043Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390438u;
        // 0x39043c: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390440u;
        goto label_390440;
    }
    ctx->pc = 0x390438u;
    {
        const bool branch_taken_0x390438 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x390438) {
            ctx->pc = 0x39043Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x390438u;
            // 0x39043c: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x390468u;
            goto label_390468;
        }
    }
    ctx->pc = 0x390440u;
label_390440:
    // 0x390440: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x390440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_390444:
    // 0x390444: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x390444u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_390448:
    // 0x390448: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x390448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_39044c:
    // 0x39044c: 0x60f809  jalr        $v1
label_390450:
    if (ctx->pc == 0x390450u) {
        ctx->pc = 0x390450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39044Cu;
        // 0x390450: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390454u;
        goto label_390454;
    }
    ctx->pc = 0x39044Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x390454u);
        ctx->pc = 0x390450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39044Cu;
        // 0x390450: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39044Cu, 0x390454u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390454u;
label_390454:
    // 0x390454: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x390454u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_390458:
    // 0x390458: 0xc115d5a  jal         func_457568
label_39045c:
    if (ctx->pc == 0x39045Cu) {
        ctx->pc = 0x39045Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390458u;
        // 0x39045c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390460u;
        goto label_390460;
    }
    ctx->pc = 0x390458u;
    SET_GPR_U32(ctx, 31, 0x390460u);
    ctx->pc = 0x39045Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390458u;
    // 0x39045c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x390458u, 0x390460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390460u;
label_390460:
    // 0x390460: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x390460u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
label_390464:
    // 0x390464: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x390464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_390468:
    // 0x390468: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_39046c:
    if (ctx->pc == 0x39046Cu) {
        ctx->pc = 0x39046Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390468u;
        // 0x39046c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390470u;
        goto label_390470;
    }
    ctx->pc = 0x390468u;
    {
        const bool branch_taken_0x390468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x39046Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390468u;
        // 0x39046c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x390468) {
            ctx->pc = 0x3904BCu;
            goto label_3904bc;
        }
    }
    ctx->pc = 0x390470u;
label_390470:
    // 0x390470: 0xc115ad6  jal         func_456B58
label_390474:
    if (ctx->pc == 0x390474u) {
        ctx->pc = 0x390478u;
        goto label_390478;
    }
    ctx->pc = 0x390470u;
    SET_GPR_U32(ctx, 31, 0x390478u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x390470u, 0x390478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390478u;
label_390478:
    // 0x390478: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x390478u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39047c:
    // 0x39047c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x39047cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_390480:
    // 0x390480: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x390480u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_390484:
    // 0x390484: 0xa0f809  jalr        $a1
label_390488:
    if (ctx->pc == 0x390488u) {
        ctx->pc = 0x390488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390484u;
        // 0x390488: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39048Cu;
        goto label_39048c;
    }
    ctx->pc = 0x390484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39048Cu);
        ctx->pc = 0x390488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390484u;
        // 0x390488: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390484u, 0x39048Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39048Cu;
label_39048c:
    // 0x39048c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39048cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_390490:
    // 0x390490: 0x2625001c  addiu       $a1, $s1, 0x1C
    ctx->pc = 0x390490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_390494:
    // 0x390494: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x390494u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_390498:
    // 0x390498: 0x8c660084  lw          $a2, 0x84($v1)
    ctx->pc = 0x390498u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_39049c:
    // 0x39049c: 0xc0f809  jalr        $a2
label_3904a0:
    if (ctx->pc == 0x3904A0u) {
        ctx->pc = 0x3904A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39049Cu;
        // 0x3904a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3904A4u;
        goto label_3904a4;
    }
    ctx->pc = 0x39049Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3904A4u);
        ctx->pc = 0x3904A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39049Cu;
        // 0x3904a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39049Cu, 0x3904A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3904A4u;
label_3904a4:
    // 0x3904a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3904a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3904a8:
    // 0x3904a8: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x3904a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_3904ac:
    // 0x3904ac: 0xc115d5a  jal         func_457568
label_3904b0:
    if (ctx->pc == 0x3904B0u) {
        ctx->pc = 0x3904B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3904ACu;
        // 0x3904b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3904B4u;
        goto label_3904b4;
    }
    ctx->pc = 0x3904ACu;
    SET_GPR_U32(ctx, 31, 0x3904B4u);
    ctx->pc = 0x3904B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3904ACu;
    // 0x3904b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3904ACu, 0x3904B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3904B4u;
label_3904b4:
    // 0x3904b4: 0xae300024  sw          $s0, 0x24($s1)
    ctx->pc = 0x3904b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 16));
label_3904b8:
    // 0x3904b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3904b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3904bc:
    // 0x3904bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3904bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3904c0:
    // 0x3904c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3904c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3904c4:
    // 0x3904c4: 0x3e00008  jr          $ra
label_3904c8:
    if (ctx->pc == 0x3904C8u) {
        ctx->pc = 0x3904C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3904C4u;
        // 0x3904c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3904CCu;
        goto label_3904cc;
    }
    ctx->pc = 0x3904C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3904C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3904C4u;
        // 0x3904c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3904C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3904CCu;
label_3904cc:
    // 0x3904cc: 0x0  nop
    ctx->pc = 0x3904ccu;
    // NOP
label_3904d0:
    // 0x3904d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3904d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3904d4:
    // 0x3904d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3904d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3904d8:
    // 0x3904d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3904d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3904dc:
    // 0x3904dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3904dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3904e0:
    // 0x3904e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3904e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3904e4:
    // 0x3904e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3904e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3904e8:
    // 0x3904e8: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3904e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3904ec:
    // 0x3904ec: 0xc115d5a  jal         func_457568
label_3904f0:
    if (ctx->pc == 0x3904F0u) {
        ctx->pc = 0x3904F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3904ECu;
        // 0x3904f0: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3904F4u;
        goto label_3904f4;
    }
    ctx->pc = 0x3904ECu;
    SET_GPR_U32(ctx, 31, 0x3904F4u);
    ctx->pc = 0x3904F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3904ECu;
    // 0x3904f0: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3904ECu, 0x3904F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3904F4u;
label_3904f4:
    // 0x3904f4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3904f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3904f8:
    // 0x3904f8: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
label_3904fc:
    if (ctx->pc == 0x3904FCu) {
        ctx->pc = 0x3904FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3904F8u;
        // 0x3904fc: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390500u;
        goto label_390500;
    }
    ctx->pc = 0x3904F8u;
    {
        const bool branch_taken_0x3904f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x3904FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3904F8u;
        // 0x3904fc: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3904f8) {
            ctx->pc = 0x390520u;
            goto label_390520;
        }
    }
    ctx->pc = 0x390500u;
label_390500:
    // 0x390500: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x390500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_390504:
    // 0x390504: 0x5622000e  bnel        $s1, $v0, . + 4 + (0xE << 2)
label_390508:
    if (ctx->pc == 0x390508u) {
        ctx->pc = 0x390508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390504u;
        // 0x390508: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39050Cu;
        goto label_39050c;
    }
    ctx->pc = 0x390504u;
    {
        const bool branch_taken_0x390504 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x390504) {
            ctx->pc = 0x390508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x390504u;
            // 0x390508: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x390540u;
            goto label_390540;
        }
    }
    ctx->pc = 0x39050Cu;
label_39050c:
    // 0x39050c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39050cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_390510:
    // 0x390510: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x390510u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_390514:
    // 0x390514: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x390514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_390518:
    // 0x390518: 0x10000005  b           . + 4 + (0x5 << 2)
label_39051c:
    if (ctx->pc == 0x39051Cu) {
        ctx->pc = 0x39051Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390518u;
        // 0x39051c: 0x24a51060  addiu       $a1, $a1, 0x1060 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390520u;
        goto label_390520;
    }
    ctx->pc = 0x390518u;
    {
        const bool branch_taken_0x390518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39051Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390518u;
        // 0x39051c: 0x24a51060  addiu       $a1, $a1, 0x1060 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x390518) {
            ctx->pc = 0x390530u;
            goto label_390530;
        }
    }
    ctx->pc = 0x390520u;
label_390520:
    // 0x390520: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x390520u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_390524:
    // 0x390524: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x390524u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_390528:
    // 0x390528: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x390528u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39052c:
    // 0x39052c: 0x24a51078  addiu       $a1, $a1, 0x1078
    ctx->pc = 0x39052cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4216));
label_390530:
    // 0x390530: 0xc0e3cea  jal         func_38F3A8
label_390534:
    if (ctx->pc == 0x390534u) {
        ctx->pc = 0x390534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390530u;
        // 0x390534: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390538u;
        goto label_390538;
    }
    ctx->pc = 0x390530u;
    SET_GPR_U32(ctx, 31, 0x390538u);
    ctx->pc = 0x390534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390530u;
    // 0x390534: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x390530u, 0x390538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390538u;
label_390538:
    // 0x390538: 0x10000007  b           . + 4 + (0x7 << 2)
label_39053c:
    if (ctx->pc == 0x39053Cu) {
        ctx->pc = 0x39053Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390538u;
        // 0x39053c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390540u;
        goto label_390540;
    }
    ctx->pc = 0x390538u;
    {
        const bool branch_taken_0x390538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39053Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390538u;
        // 0x39053c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x390538) {
            ctx->pc = 0x390558u;
            goto label_390558;
        }
    }
    ctx->pc = 0x390540u;
label_390540:
    // 0x390540: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x390540u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_390544:
    // 0x390544: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x390544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_390548:
    // 0x390548: 0x24a51088  addiu       $a1, $a1, 0x1088
    ctx->pc = 0x390548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4232));
label_39054c:
    // 0x39054c: 0xc0e3cea  jal         func_38F3A8
label_390550:
    if (ctx->pc == 0x390550u) {
        ctx->pc = 0x390550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39054Cu;
        // 0x390550: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390554u;
        goto label_390554;
    }
    ctx->pc = 0x39054Cu;
    SET_GPR_U32(ctx, 31, 0x390554u);
    ctx->pc = 0x390550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39054Cu;
    // 0x390550: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x39054Cu, 0x390554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390554u;
label_390554:
    // 0x390554: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x390554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_390558:
    // 0x390558: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x390558u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39055c:
    // 0x39055c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39055cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_390560:
    // 0x390560: 0x3e00008  jr          $ra
label_390564:
    if (ctx->pc == 0x390564u) {
        ctx->pc = 0x390564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390560u;
        // 0x390564: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390568u;
        goto label_fallthrough_0x390560;
    }
    ctx->pc = 0x390560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x390564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390560u;
        // 0x390564: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x390560:
    ctx->pc = 0x390568u;
}
