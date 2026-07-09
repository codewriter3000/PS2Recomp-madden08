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

// Function: FUN_00465430
// Address: 0x465430 - 0x465588
void FUN_00465430_0x465430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00465430_0x465430");
#endif

    switch (ctx->pc) {
        case 0x465430u: goto label_465430;
        case 0x465434u: goto label_465434;
        case 0x465438u: goto label_465438;
        case 0x46543cu: goto label_46543c;
        case 0x465440u: goto label_465440;
        case 0x465444u: goto label_465444;
        case 0x465448u: goto label_465448;
        case 0x46544cu: goto label_46544c;
        case 0x465450u: goto label_465450;
        case 0x465454u: goto label_465454;
        case 0x465458u: goto label_465458;
        case 0x46545cu: goto label_46545c;
        case 0x465460u: goto label_465460;
        case 0x465464u: goto label_465464;
        case 0x465468u: goto label_465468;
        case 0x46546cu: goto label_46546c;
        case 0x465470u: goto label_465470;
        case 0x465474u: goto label_465474;
        case 0x465478u: goto label_465478;
        case 0x46547cu: goto label_46547c;
        case 0x465480u: goto label_465480;
        case 0x465484u: goto label_465484;
        case 0x465488u: goto label_465488;
        case 0x46548cu: goto label_46548c;
        case 0x465490u: goto label_465490;
        case 0x465494u: goto label_465494;
        case 0x465498u: goto label_465498;
        case 0x46549cu: goto label_46549c;
        case 0x4654a0u: goto label_4654a0;
        case 0x4654a4u: goto label_4654a4;
        case 0x4654a8u: goto label_4654a8;
        case 0x4654acu: goto label_4654ac;
        case 0x4654b0u: goto label_4654b0;
        case 0x4654b4u: goto label_4654b4;
        case 0x4654b8u: goto label_4654b8;
        case 0x4654bcu: goto label_4654bc;
        case 0x4654c0u: goto label_4654c0;
        case 0x4654c4u: goto label_4654c4;
        case 0x4654c8u: goto label_4654c8;
        case 0x4654ccu: goto label_4654cc;
        case 0x4654d0u: goto label_4654d0;
        case 0x4654d4u: goto label_4654d4;
        case 0x4654d8u: goto label_4654d8;
        case 0x4654dcu: goto label_4654dc;
        case 0x4654e0u: goto label_4654e0;
        case 0x4654e4u: goto label_4654e4;
        case 0x4654e8u: goto label_4654e8;
        case 0x4654ecu: goto label_4654ec;
        case 0x4654f0u: goto label_4654f0;
        case 0x4654f4u: goto label_4654f4;
        case 0x4654f8u: goto label_4654f8;
        case 0x4654fcu: goto label_4654fc;
        case 0x465500u: goto label_465500;
        case 0x465504u: goto label_465504;
        case 0x465508u: goto label_465508;
        case 0x46550cu: goto label_46550c;
        case 0x465510u: goto label_465510;
        case 0x465514u: goto label_465514;
        case 0x465518u: goto label_465518;
        case 0x46551cu: goto label_46551c;
        case 0x465520u: goto label_465520;
        case 0x465524u: goto label_465524;
        case 0x465528u: goto label_465528;
        case 0x46552cu: goto label_46552c;
        case 0x465530u: goto label_465530;
        case 0x465534u: goto label_465534;
        case 0x465538u: goto label_465538;
        case 0x46553cu: goto label_46553c;
        case 0x465540u: goto label_465540;
        case 0x465544u: goto label_465544;
        case 0x465548u: goto label_465548;
        case 0x46554cu: goto label_46554c;
        case 0x465550u: goto label_465550;
        case 0x465554u: goto label_465554;
        case 0x465558u: goto label_465558;
        case 0x46555cu: goto label_46555c;
        case 0x465560u: goto label_465560;
        case 0x465564u: goto label_465564;
        case 0x465568u: goto label_465568;
        case 0x46556cu: goto label_46556c;
        case 0x465570u: goto label_465570;
        case 0x465574u: goto label_465574;
        case 0x465578u: goto label_465578;
        case 0x46557cu: goto label_46557c;
        case 0x465580u: goto label_465580;
        case 0x465584u: goto label_465584;
        default: break;
    }

    ctx->pc = 0x465430u;

label_465430:
    // 0x465430: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x465430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_465434:
    // 0x465434: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x465434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_465438:
    // 0x465438: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x465438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_46543c:
    // 0x46543c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x46543cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_465440:
    // 0x465440: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x465440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_465444:
    // 0x465444: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x465444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_465448:
    // 0x465448: 0xc1171a0  jal         func_45C680
label_46544c:
    if (ctx->pc == 0x46544Cu) {
        ctx->pc = 0x46544Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465448u;
        // 0x46544c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465450u;
        goto label_465450;
    }
    ctx->pc = 0x465448u;
    SET_GPR_U32(ctx, 31, 0x465450u);
    ctx->pc = 0x46544Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465448u;
    // 0x46544c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x465448u, 0x465450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465450u;
label_465450:
    // 0x465450: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x465450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_465454:
    // 0x465454: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x465454u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_465458:
    // 0x465458: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x465458u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_46545c:
    // 0x46545c: 0x8c66008c  lw          $a2, 0x8C($v1)
    ctx->pc = 0x46545cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_465460:
    // 0x465460: 0xc0f809  jalr        $a2
label_465464:
    if (ctx->pc == 0x465464u) {
        ctx->pc = 0x465464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465460u;
        // 0x465464: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465468u;
        goto label_465468;
    }
    ctx->pc = 0x465460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x465468u);
        ctx->pc = 0x465464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465460u;
        // 0x465464: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465460u, 0x465468u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x465468u;
label_465468:
    // 0x465468: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x465468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_46546c:
    // 0x46546c: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x46546cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_465470:
    // 0x465470: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x465470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_465474:
    // 0x465474: 0x40f809  jalr        $v0
label_465478:
    if (ctx->pc == 0x465478u) {
        ctx->pc = 0x465478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465474u;
        // 0x465478: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46547Cu;
        goto label_46547c;
    }
    ctx->pc = 0x465474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x46547Cu);
        ctx->pc = 0x465478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465474u;
        // 0x465478: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465474u, 0x46547Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46547Cu;
label_46547c:
    // 0x46547c: 0xc117188  jal         func_45C620
label_465480:
    if (ctx->pc == 0x465480u) {
        ctx->pc = 0x465480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46547Cu;
        // 0x465480: 0x245000c0  addiu       $s0, $v0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465484u;
        goto label_465484;
    }
    ctx->pc = 0x46547Cu;
    SET_GPR_U32(ctx, 31, 0x465484u);
    ctx->pc = 0x465480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46547Cu;
    // 0x465480: 0x245000c0  addiu       $s0, $v0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x46547Cu, 0x465484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465484u;
label_465484:
    // 0x465484: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x465484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_465488:
    // 0x465488: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x465488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_46548c:
    // 0x46548c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x46548cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_465490:
    // 0x465490: 0xc11600c  jal         func_458030
label_465494:
    if (ctx->pc == 0x465494u) {
        ctx->pc = 0x465494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465490u;
        // 0x465494: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465498u;
        goto label_465498;
    }
    ctx->pc = 0x465490u;
    SET_GPR_U32(ctx, 31, 0x465498u);
    ctx->pc = 0x465494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465490u;
    // 0x465494: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x465490u, 0x465498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465498u;
label_465498:
    // 0x465498: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x465498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_46549c:
    // 0x46549c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x46549cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_4654a0:
    // 0x4654a0: 0x26102620  addiu       $s0, $s0, 0x2620
    ctx->pc = 0x4654a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9760));
label_4654a4:
    // 0x4654a4: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x4654a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_4654a8:
    // 0x4654a8: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x4654a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_4654ac:
    // 0x4654ac: 0x40f809  jalr        $v0
label_4654b0:
    if (ctx->pc == 0x4654B0u) {
        ctx->pc = 0x4654B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4654ACu;
        // 0x4654b0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4654B4u;
        goto label_4654b4;
    }
    ctx->pc = 0x4654ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4654B4u);
        ctx->pc = 0x4654B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4654ACu;
        // 0x4654b0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4654ACu, 0x4654B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4654B4u;
label_4654b4:
    // 0x4654b4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4654b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_4654b8:
    // 0x4654b8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x4654b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_4654bc:
    // 0x4654bc: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x4654bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_4654c0:
    // 0x4654c0: 0xa0f809  jalr        $a1
label_4654c4:
    if (ctx->pc == 0x4654C4u) {
        ctx->pc = 0x4654C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4654C0u;
        // 0x4654c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4654C8u;
        goto label_4654c8;
    }
    ctx->pc = 0x4654C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4654C8u);
        ctx->pc = 0x4654C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4654C0u;
        // 0x4654c4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4654C0u, 0x4654C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4654C8u;
label_4654c8:
    // 0x4654c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4654c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4654cc:
    // 0x4654cc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4654ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4654d0:
    // 0x4654d0: 0xc116110  jal         func_458440
label_4654d4:
    if (ctx->pc == 0x4654D4u) {
        ctx->pc = 0x4654D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4654D0u;
        // 0x4654d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4654D8u;
        goto label_4654d8;
    }
    ctx->pc = 0x4654D0u;
    SET_GPR_U32(ctx, 31, 0x4654D8u);
    ctx->pc = 0x4654D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4654D0u;
    // 0x4654d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x4654D0u, 0x4654D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4654D8u;
label_4654d8:
    // 0x4654d8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4654d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4654dc:
    // 0x4654dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4654dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4654e0:
    // 0x4654e0: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x4654e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4654e4:
    // 0x4654e4: 0x24a52628  addiu       $a1, $a1, 0x2628
    ctx->pc = 0x4654e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9768));
label_4654e8:
    // 0x4654e8: 0xc1161a0  jal         func_458680
label_4654ec:
    if (ctx->pc == 0x4654ECu) {
        ctx->pc = 0x4654ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4654E8u;
        // 0x4654ec: 0x240603e8  addiu       $a2, $zero, 0x3E8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4654F0u;
        goto label_4654f0;
    }
    ctx->pc = 0x4654E8u;
    SET_GPR_U32(ctx, 31, 0x4654F0u);
    ctx->pc = 0x4654ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4654E8u;
    // 0x4654ec: 0x240603e8  addiu       $a2, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x4654E8u, 0x4654F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4654F0u;
label_4654f0:
    // 0x4654f0: 0x8e26016c  lw          $a2, 0x16C($s1)
    ctx->pc = 0x4654f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 364)));
label_4654f4:
    // 0x4654f4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4654f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_4654f8:
    // 0x4654f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4654f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_4654fc:
    // 0x4654fc: 0xc116402  jal         func_459008
label_465500:
    if (ctx->pc == 0x465500u) {
        ctx->pc = 0x465500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4654FCu;
        // 0x465500: 0x24a52630  addiu       $a1, $a1, 0x2630 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9776));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465504u;
        goto label_465504;
    }
    ctx->pc = 0x4654FCu;
    SET_GPR_U32(ctx, 31, 0x465504u);
    ctx->pc = 0x465500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4654FCu;
    // 0x465500: 0x24a52630  addiu       $a1, $a1, 0x2630 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459008u, 0x4654FCu, 0x465504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465504u;
label_465504:
    // 0x465504: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x465504u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_465508:
    // 0x465508: 0x26260170  addiu       $a2, $s1, 0x170
    ctx->pc = 0x465508u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 368));
label_46550c:
    // 0x46550c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x46550cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_465510:
    // 0x465510: 0xc116110  jal         func_458440
label_465514:
    if (ctx->pc == 0x465514u) {
        ctx->pc = 0x465514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465510u;
        // 0x465514: 0x24a52638  addiu       $a1, $a1, 0x2638 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9784));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465518u;
        goto label_465518;
    }
    ctx->pc = 0x465510u;
    SET_GPR_U32(ctx, 31, 0x465518u);
    ctx->pc = 0x465514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465510u;
    // 0x465514: 0x24a52638  addiu       $a1, $a1, 0x2638 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x465510u, 0x465518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465518u;
label_465518:
    // 0x465518: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x465518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_46551c:
    // 0x46551c: 0xc116332  jal         func_458CC8
label_465520:
    if (ctx->pc == 0x465520u) {
        ctx->pc = 0x465520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46551Cu;
        // 0x465520: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465524u;
        goto label_465524;
    }
    ctx->pc = 0x46551Cu;
    SET_GPR_U32(ctx, 31, 0x465524u);
    ctx->pc = 0x465520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46551Cu;
    // 0x465520: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458CC8u, 0x46551Cu, 0x465524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465524u;
label_465524:
    // 0x465524: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x465524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_465528:
    // 0x465528: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x465528u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_46552c:
    // 0x46552c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x46552cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_465530:
    // 0x465530: 0x84a40078  lh          $a0, 0x78($a1)
    ctx->pc = 0x465530u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 120)));
label_465534:
    // 0x465534: 0x8c660028  lw          $a2, 0x28($v1)
    ctx->pc = 0x465534u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_465538:
    // 0x465538: 0x8ca2007c  lw          $v0, 0x7C($a1)
    ctx->pc = 0x465538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 124)));
label_46553c:
    // 0x46553c: 0x3a42021  addu        $a0, $sp, $a0
    ctx->pc = 0x46553cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
label_465540:
    // 0x465540: 0x40f809  jalr        $v0
label_465544:
    if (ctx->pc == 0x465544u) {
        ctx->pc = 0x465544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465540u;
        // 0x465544: 0x8cd00008  lw          $s0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465548u;
        goto label_465548;
    }
    ctx->pc = 0x465540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x465548u);
        ctx->pc = 0x465544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465540u;
        // 0x465544: 0x8cd00008  lw          $s0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465540u, 0x465548u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x465548u;
label_465548:
    // 0x465548: 0x3c057261  lui         $a1, 0x7261
    ctx->pc = 0x465548u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29281 << 16));
label_46554c:
    // 0x46554c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x46554cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_465550:
    // 0x465550: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x465550u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_465554:
    // 0x465554: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x465554u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_465558:
    // 0x465558: 0x34a56e6b  ori         $a1, $a1, 0x6E6B
    ctx->pc = 0x465558u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28267);
label_46555c:
    // 0x46555c: 0xc0f5786  jal         func_3D5E18
label_465560:
    if (ctx->pc == 0x465560u) {
        ctx->pc = 0x465560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46555Cu;
        // 0x465560: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465564u;
        goto label_465564;
    }
    ctx->pc = 0x46555Cu;
    SET_GPR_U32(ctx, 31, 0x465564u);
    ctx->pc = 0x465560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46555Cu;
    // 0x465560: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x46555Cu, 0x465564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465564u;
label_465564:
    // 0x465564: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x465564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_465568:
    // 0x465568: 0xc11608c  jal         func_458230
label_46556c:
    if (ctx->pc == 0x46556Cu) {
        ctx->pc = 0x46556Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465568u;
        // 0x46556c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465570u;
        goto label_465570;
    }
    ctx->pc = 0x465568u;
    SET_GPR_U32(ctx, 31, 0x465570u);
    ctx->pc = 0x46556Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465568u;
    // 0x46556c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x465568u, 0x465570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465570u;
label_465570:
    // 0x465570: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x465570u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_465574:
    // 0x465574: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x465574u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_465578:
    // 0x465578: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x465578u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_46557c:
    // 0x46557c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x46557cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_465580:
    // 0x465580: 0x3e00008  jr          $ra
label_465584:
    if (ctx->pc == 0x465584u) {
        ctx->pc = 0x465584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465580u;
        // 0x465584: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465588u;
        goto label_fallthrough_0x465580;
    }
    ctx->pc = 0x465580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x465584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465580u;
        // 0x465584: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x465580:
    ctx->pc = 0x465588u;
}
