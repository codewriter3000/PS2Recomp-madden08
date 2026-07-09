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

// Function: FUN_00657440
// Address: 0x657440 - 0x657970
void FUN_00657440_0x657440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00657440_0x657440");
#endif

    switch (ctx->pc) {
        case 0x657504u: goto label_657504;
        case 0x65751cu: goto label_65751c;
        case 0x657534u: goto label_657534;
        case 0x657554u: goto label_657554;
        case 0x65755cu: goto label_65755c;
        case 0x657580u: goto label_657580;
        case 0x65758cu: goto label_65758c;
        case 0x6575b0u: goto label_6575b0;
        case 0x657630u: goto label_657630;
        case 0x657688u: goto label_657688;
        case 0x6576d4u: goto label_6576d4;
        case 0x6576f8u: goto label_6576f8;
        case 0x65770cu: goto label_65770c;
        case 0x65772cu: goto label_65772c;
        case 0x65778cu: goto label_65778c;
        case 0x6577dcu: goto label_6577dc;
        case 0x657820u: goto label_657820;
        case 0x657840u: goto label_657840;
        case 0x65786cu: goto label_65786c;
        case 0x657880u: goto label_657880;
        case 0x6578a4u: goto label_6578a4;
        case 0x6578d0u: goto label_6578d0;
        case 0x6578fcu: goto label_6578fc;
        case 0x657924u: goto label_657924;
        case 0x657940u: goto label_657940;
        default: break;
    }

    ctx->pc = 0x657440u;

    // 0x657440: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x657440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x657444: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x657444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x657448: 0xafa4005c  sw          $a0, 0x5C($sp)
    ctx->pc = 0x657448u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 4));
    // 0x65744c: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x65744cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x657450: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x657450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x657454: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x657454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x657458: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x657458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x65745c: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x65745cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x657460: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x657460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
    // 0x657464: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x657464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
    // 0x657468: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x657468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
    // 0x65746c: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x65746cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x657470: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x657470u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x657474: 0xafa50060  sw          $a1, 0x60($sp)
    ctx->pc = 0x657474u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 5));
    // 0x657478: 0xafa70064  sw          $a3, 0x64($sp)
    ctx->pc = 0x657478u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 7));
    // 0x65747c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x65747Cu;
    {
        const bool branch_taken_0x65747c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x657480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65747Cu;
        // 0x657480: 0xafa00068  sw          $zero, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65747c) {
            ctx->pc = 0x657490u;
            goto label_657490;
        }
    }
    ctx->pc = 0x657484u;
    // 0x657484: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x657484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x657488: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x657488u;
    {
        const bool branch_taken_0x657488 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x65748Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657488u;
        // 0x65748c: 0x8fa4005c  lw          $a0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657488) {
            ctx->pc = 0x6574A4u;
            goto label_6574a4;
        }
    }
    ctx->pc = 0x657490u;
label_657490:
    // 0x657490: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x657490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x657494: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x657494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x657498: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x657498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x65749c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x65749Cu;
    {
        const bool branch_taken_0x65749c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6574A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65749Cu;
        // 0x6574a0: 0xafa20068  sw          $v0, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65749c) {
            ctx->pc = 0x6574F0u;
            goto label_6574f0;
        }
    }
    ctx->pc = 0x6574A4u;
label_6574a4:
    // 0x6574a4: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x6574a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x6574a8: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6574A8u;
    {
        const bool branch_taken_0x6574a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6574ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6574A8u;
        // 0x6574ac: 0x8fa6005c  lw          $a2, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6574a8) {
            ctx->pc = 0x6574BCu;
            goto label_6574bc;
        }
    }
    ctx->pc = 0x6574B0u;
    // 0x6574b0: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x6574b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x6574b4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6574B4u;
    {
        const bool branch_taken_0x6574b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6574B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6574B4u;
        // 0x6574b8: 0x2403004b  addiu       $v1, $zero, 0x4B (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6574b4) {
            ctx->pc = 0x6574ECu;
            goto label_6574ec;
        }
    }
    ctx->pc = 0x6574BCu;
label_6574bc:
    // 0x6574bc: 0x2402004b  addiu       $v0, $zero, 0x4B
    ctx->pc = 0x6574bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x6574c0: 0x14c20005  bne         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6574C0u;
    {
        const bool branch_taken_0x6574c0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x6574C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6574C0u;
        // 0x6574c4: 0x8fa4005c  lw          $a0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6574c0) {
            ctx->pc = 0x6574D8u;
            goto label_6574d8;
        }
    }
    ctx->pc = 0x6574C8u;
    // 0x6574c8: 0x24070013  addiu       $a3, $zero, 0x13
    ctx->pc = 0x6574c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x6574cc: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x6574ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x6574d0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6574D0u;
    {
        const bool branch_taken_0x6574d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6574D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6574D0u;
        // 0x6574d4: 0xafa70068  sw          $a3, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6574d0) {
            ctx->pc = 0x6574F0u;
            goto label_6574f0;
        }
    }
    ctx->pc = 0x6574D8u;
label_6574d8:
    // 0x6574d8: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x6574d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x6574dc: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6574DCu;
    {
        const bool branch_taken_0x6574dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6574E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6574DCu;
        // 0x6574e0: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6574dc) {
            ctx->pc = 0x6574F4u;
            goto label_6574f4;
        }
    }
    ctx->pc = 0x6574E4u;
    // 0x6574e4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x6574e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6574e8: 0x2403007d  addiu       $v1, $zero, 0x7D
    ctx->pc = 0x6574e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
label_6574ec:
    // 0x6574ec: 0xafa50068  sw          $a1, 0x68($sp)
    ctx->pc = 0x6574ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 5));
label_6574f0:
    // 0x6574f0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x6574f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_6574f4:
    // 0x6574f4: 0x10620113  beq         $v1, $v0, . + 4 + (0x113 << 2)
    ctx->pc = 0x6574F4u;
    {
        const bool branch_taken_0x6574f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6574F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6574F4u;
        // 0x6574f8: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6574f4) {
            ctx->pc = 0x657944u;
            goto label_657944;
        }
    }
    ctx->pc = 0x6574FCu;
    // 0x6574fc: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x6574FCu;
    SET_GPR_U32(ctx, 31, 0x657504u);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x6574FCu, 0x657504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657504u;
label_657504:
    // 0x657504: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x657504u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x657508: 0xafa20070  sw          $v0, 0x70($sp)
    ctx->pc = 0x657508u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 2));
    // 0x65750c: 0x24a5a878  addiu       $a1, $a1, -0x5788
    ctx->pc = 0x65750cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944888));
    // 0x657510: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x657510u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657514: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x657514u;
    SET_GPR_U32(ctx, 31, 0x65751Cu);
    ctx->pc = 0x657518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657514u;
    // 0x657518: 0x27a60040  addiu       $a2, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x657514u, 0x65751Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65751Cu;
label_65751c:
    // 0x65751c: 0x144000f1  bnez        $v0, . + 4 + (0xF1 << 2)
    ctx->pc = 0x65751Cu;
    {
        const bool branch_taken_0x65751c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x657520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65751Cu;
        // 0x657520: 0xafa2006c  sw          $v0, 0x6C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65751c) {
            ctx->pc = 0x6578E4u;
            goto label_6578e4;
        }
    }
    ctx->pc = 0x657524u;
    // 0x657524: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x657524u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x657528: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x657528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65752c: 0xc19b708  jal         func_66DC20
    ctx->pc = 0x65752Cu;
    SET_GPR_U32(ctx, 31, 0x657534u);
    ctx->pc = 0x657530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65752Cu;
    // 0x657530: 0x2484a8a0  addiu       $a0, $a0, -0x5760 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x65752Cu, 0x657534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657534u;
label_657534:
    // 0x657534: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x657534u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x657538: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x657538u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x65753c: 0x3c065858  lui         $a2, 0x5858
    ctx->pc = 0x65753cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22616 << 16));
    // 0x657540: 0x24a5a8b0  addiu       $a1, $a1, -0x5750
    ctx->pc = 0x657540u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944944));
    // 0x657544: 0x34c65858  ori         $a2, $a2, 0x5858
    ctx->pc = 0x657544u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)22616);
    // 0x657548: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x657548u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x65754c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65754Cu;
    SET_GPR_U32(ctx, 31, 0x657554u);
    ctx->pc = 0x657550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65754Cu;
    // 0x657550: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65754Cu, 0x657554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657554u;
label_657554:
    // 0x657554: 0xc19b71c  jal         func_66DC70
    ctx->pc = 0x657554u;
    SET_GPR_U32(ctx, 31, 0x65755Cu);
    ctx->pc = 0x657558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657554u;
    // 0x657558: 0xafa2006c  sw          $v0, 0x6C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC70u, 0x657554u, 0x65755Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65755Cu;
label_65755c:
    // 0x65755c: 0x8fa6006c  lw          $a2, 0x6C($sp)
    ctx->pc = 0x65755cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x657560: 0x14c000e1  bnez        $a2, . + 4 + (0xE1 << 2)
    ctx->pc = 0x657560u;
    {
        const bool branch_taken_0x657560 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x657564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657560u;
        // 0x657564: 0x3c05474e  lui         $a1, 0x474E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18254 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657560) {
            ctx->pc = 0x6578E8u;
            goto label_6578e8;
        }
    }
    ctx->pc = 0x657568u;
    // 0x657568: 0x8fa70070  lw          $a3, 0x70($sp)
    ctx->pc = 0x657568u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65756c: 0xc7102b  sltu        $v0, $a2, $a3
    ctx->pc = 0x65756cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x657570: 0x104000dd  beqz        $v0, . + 4 + (0xDD << 2)
    ctx->pc = 0x657570u;
    {
        const bool branch_taken_0x657570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x657574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657570u;
        // 0x657574: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657570) {
            ctx->pc = 0x6578E8u;
            goto label_6578e8;
        }
    }
    ctx->pc = 0x657578u;
    // 0x657578: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x657578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x65757c: 0x0  nop
    ctx->pc = 0x65757cu;
    // NOP
label_657580:
    // 0x657580: 0x3224ffff  andi        $a0, $s1, 0xFFFF
    ctx->pc = 0x657580u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x657584: 0xc194700  jal         func_651C00
    ctx->pc = 0x657584u;
    SET_GPR_U32(ctx, 31, 0x65758Cu);
    ctx->pc = 0x657588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657584u;
    // 0x657588: 0xafa20080  sw          $v0, 0x80($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x657584u, 0x65758Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65758Cu;
label_65758c:
    // 0x65758c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x65758cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657590: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x657590u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x657594: 0x8fa80068  lw          $t0, 0x68($sp)
    ctx->pc = 0x657594u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x657598: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x657598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65759c: 0x2465a8f8  addiu       $a1, $v1, -0x5708
    ctx->pc = 0x65759cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945016));
    // 0x6575a0: 0x27a60044  addiu       $a2, $sp, 0x44
    ctx->pc = 0x6575a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x6575a4: 0x27a70048  addiu       $a3, $sp, 0x48
    ctx->pc = 0x6575a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x6575a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6575A8u;
    SET_GPR_U32(ctx, 31, 0x6575B0u);
    ctx->pc = 0x6575ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6575A8u;
    // 0x6575ac: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6575A8u, 0x6575B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6575B0u;
label_6575b0:
    // 0x6575b0: 0x144000c7  bnez        $v0, . + 4 + (0xC7 << 2)
    ctx->pc = 0x6575B0u;
    {
        const bool branch_taken_0x6575b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6575B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6575B0u;
        // 0x6575b4: 0xafa2006c  sw          $v0, 0x6C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6575b0) {
            ctx->pc = 0x6578D0u;
            goto label_6578d0;
        }
    }
    ctx->pc = 0x6575B8u;
    // 0x6575b8: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x6575b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x6575bc: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x6575bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6575c0: 0x24479ed0  addiu       $a3, $v0, -0x6130
    ctx->pc = 0x6575c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x6575c4: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x6575c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6575c8: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x6575c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6575cc: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x6575ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6575d0: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x6575d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6575d4: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x6575d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6575d8: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x6575d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6575dc: 0xb3a40007  sdl         $a0, 0x7($sp)
    ctx->pc = 0x6575dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6575e0: 0xb7a40000  sdr         $a0, 0x0($sp)
    ctx->pc = 0x6575e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6575e4: 0xb3a5000f  sdl         $a1, 0xF($sp)
    ctx->pc = 0x6575e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6575e8: 0xb7a50008  sdr         $a1, 0x8($sp)
    ctx->pc = 0x6575e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6575ec: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x6575ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6575f0: 0xb7a60010  sdr         $a2, 0x10($sp)
    ctx->pc = 0x6575f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6575f4: 0x8ce40018  lw          $a0, 0x18($a3)
    ctx->pc = 0x6575f4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x6575f8: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x6575f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x6575fc: 0x27a80038  addiu       $t0, $sp, 0x38
    ctx->pc = 0x6575fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x657600: 0xafa30050  sw          $v1, 0x50($sp)
    ctx->pc = 0x657600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 3));
    // 0x657604: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x657604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x657608: 0x8fb20044  lw          $s2, 0x44($sp)
    ctx->pc = 0x657608u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x65760c: 0x2445a950  addiu       $a1, $v0, -0x56B0
    ctx->pc = 0x65760cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945104));
    // 0x657610: 0x8fa30048  lw          $v1, 0x48($sp)
    ctx->pc = 0x657610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x657614: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x657614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657618: 0x2721026  xor         $v0, $s3, $s2
    ctx->pc = 0x657618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ GPR_U64(ctx, 18));
    // 0x65761c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x65761cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x657620: 0x62900a  movz        $s2, $v1, $v0
    ctx->pc = 0x657620u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
    // 0x657624: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x657624u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x657628: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x657628u;
    SET_GPR_U32(ctx, 31, 0x657630u);
    ctx->pc = 0x65762Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657628u;
    // 0x65762c: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x657628u, 0x657630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657630u;
label_657630:
    // 0x657630: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x657630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x657634: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x657634u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657638: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x657638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    // 0x65763c: 0x10720006  beq         $v1, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x65763Cu;
    {
        const bool branch_taken_0x65763c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        ctx->pc = 0x657640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65763Cu;
        // 0x657640: 0xafa0007c  sw          $zero, 0x7C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65763c) {
            ctx->pc = 0x657658u;
            goto label_657658;
        }
    }
    ctx->pc = 0x657644u;
    // 0x657644: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x657644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x657648: 0x10520003  beq         $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x657648u;
    {
        const bool branch_taken_0x657648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x65764Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657648u;
        // 0x65764c: 0x8fa20038  lw          $v0, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657648) {
            ctx->pc = 0x657658u;
            goto label_657658;
        }
    }
    ctx->pc = 0x657650u;
    // 0x657650: 0x54520004  bnel        $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x657650u;
    {
        const bool branch_taken_0x657650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x657650) {
            ctx->pc = 0x657654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x657650u;
            // 0x657654: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x657664u;
            goto label_657664;
        }
    }
    ctx->pc = 0x657658u;
label_657658:
    // 0x657658: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x657658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x65765c: 0xafa3007c  sw          $v1, 0x7C($sp)
    ctx->pc = 0x65765cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 3));
    // 0x657660: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x657660u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_657664:
    // 0x657664: 0x1600009a  bnez        $s0, . + 4 + (0x9A << 2)
    ctx->pc = 0x657664u;
    {
        const bool branch_taken_0x657664 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x657668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657664u;
        // 0x657668: 0xafb10080  sw          $s1, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657664) {
            ctx->pc = 0x6578D0u;
            goto label_6578d0;
        }
    }
    ctx->pc = 0x65766Cu;
    // 0x65766c: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x65766cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x657670: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x657670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657674: 0x24c5a9a8  addiu       $a1, $a2, -0x5658
    ctx->pc = 0x657674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945192));
    // 0x657678: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x657678u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65767c: 0x27a6004c  addiu       $a2, $sp, 0x4C
    ctx->pc = 0x65767cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x657680: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x657680u;
    SET_GPR_U32(ctx, 31, 0x657688u);
    ctx->pc = 0x657684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657680u;
    // 0x657684: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x657680u, 0x657688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657688u;
label_657688:
    // 0x657688: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x657688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x65768c: 0x721826  xor         $v1, $v1, $s2
    ctx->pc = 0x65768cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 18));
    // 0x657690: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x657690u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x657694: 0x1440008e  bnez        $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x657694u;
    {
        const bool branch_taken_0x657694 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x657698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657694u;
        // 0x657698: 0xafa30074  sw          $v1, 0x74($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657694) {
            ctx->pc = 0x6578D0u;
            goto label_6578d0;
        }
    }
    ctx->pc = 0x65769Cu;
    // 0x65769c: 0x3c07008d  lui         $a3, 0x8D
    ctx->pc = 0x65769cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)141 << 16));
    // 0x6576a0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6576a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6576a4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6576a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6576a8: 0x24e5a9f0  addiu       $a1, $a3, -0x5610
    ctx->pc = 0x6576a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294945264));
    // 0x6576ac: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x6576acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x6576b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6576b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6576b4: 0xa7a00024  sh          $zero, 0x24($sp)
    ctx->pc = 0x6576b4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x6576b8: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x6576b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6576bc: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x6576bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x6576c0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6576c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6576c4: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x6576c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x6576c8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6576c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6576cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6576CCu;
    SET_GPR_U32(ctx, 31, 0x6576D4u);
    ctx->pc = 0x6576D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6576CCu;
    // 0x6576d0: 0x24090050  addiu       $t1, $zero, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6576CCu, 0x6576D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6576D4u;
label_6576d4:
    // 0x6576d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6576d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6576d8: 0x16000040  bnez        $s0, . + 4 + (0x40 << 2)
    ctx->pc = 0x6576D8u;
    {
        const bool branch_taken_0x6576d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6576DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6576D8u;
        // 0x6576dc: 0x27be0020  addiu       $fp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6576d8) {
            ctx->pc = 0x6577DCu;
            goto label_6577dc;
        }
    }
    ctx->pc = 0x6576E0u;
    // 0x6576e0: 0x24170017  addiu       $s7, $zero, 0x17
    ctx->pc = 0x6576e0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6576e4: 0x24160015  addiu       $s6, $zero, 0x15
    ctx->pc = 0x6576e4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x6576e8: 0x24150014  addiu       $s5, $zero, 0x14
    ctx->pc = 0x6576e8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6576ec: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x6576ecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6576f0: 0x241103ff  addiu       $s1, $zero, 0x3FF
    ctx->pc = 0x6576f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6576f4: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x6576f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_6576f8:
    // 0x6576f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6576f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6576fc: 0x24452098  addiu       $a1, $v0, 0x2098
    ctx->pc = 0x6576fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8344));
    // 0x657700: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x657700u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657704: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x657704u;
    SET_GPR_U32(ctx, 31, 0x65770Cu);
    ctx->pc = 0x657708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657704u;
    // 0x657708: 0x27a70050  addiu       $a3, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x657704u, 0x65770Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65770Cu;
label_65770c:
    // 0x65770c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65770cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657710: 0x16000032  bnez        $s0, . + 4 + (0x32 << 2)
    ctx->pc = 0x657710u;
    {
        const bool branch_taken_0x657710 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x657714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657710u;
        // 0x657714: 0x3c03008d  lui         $v1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657710) {
            ctx->pc = 0x6577DCu;
            goto label_6577dc;
        }
    }
    ctx->pc = 0x657718u;
    // 0x657718: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x657718u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x65771c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x65771cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657720: 0x2465aa68  addiu       $a1, $v1, -0x5598
    ctx->pc = 0x657720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945384));
    // 0x657724: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x657724u;
    SET_GPR_U32(ctx, 31, 0x65772Cu);
    ctx->pc = 0x657728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657724u;
    // 0x657728: 0x27a60054  addiu       $a2, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x657724u, 0x65772Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65772Cu;
label_65772c:
    // 0x65772c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65772cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657730: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x657730u;
    {
        const bool branch_taken_0x657730 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x657734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657730u;
        // 0x657734: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657730) {
            ctx->pc = 0x657750u;
            goto label_657750;
        }
    }
    ctx->pc = 0x657738u;
    // 0x657738: 0x52170006  beql        $s0, $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x657738u;
    {
        const bool branch_taken_0x657738 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 23));
        if (branch_taken_0x657738) {
            ctx->pc = 0x65773Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x657738u;
            // 0x65773c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x657754u;
            goto label_657754;
        }
    }
    ctx->pc = 0x657740u;
    // 0x657740: 0x52160004  beql        $s0, $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x657740u;
    {
        const bool branch_taken_0x657740 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 22));
        if (branch_taken_0x657740) {
            ctx->pc = 0x657744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x657740u;
            // 0x657744: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x657754u;
            goto label_657754;
        }
    }
    ctx->pc = 0x657748u;
    // 0x657748: 0x16150002  bne         $s0, $s5, . + 4 + (0x2 << 2)
    ctx->pc = 0x657748u;
    {
        const bool branch_taken_0x657748 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 21));
        if (branch_taken_0x657748) {
            ctx->pc = 0x657754u;
            goto label_657754;
        }
    }
    ctx->pc = 0x657750u;
label_657750:
    // 0x657750: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x657750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_657754:
    // 0x657754: 0x14540005  bne         $v0, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x657754u;
    {
        const bool branch_taken_0x657754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x657754) {
            ctx->pc = 0x65776Cu;
            goto label_65776c;
        }
    }
    ctx->pc = 0x65775Cu;
    // 0x65775c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x65775Cu;
    {
        const bool branch_taken_0x65775c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x657760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65775Cu;
        // 0x657760: 0x8fa70054  lw          $a3, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65775c) {
            ctx->pc = 0x657774u;
            goto label_657774;
        }
    }
    ctx->pc = 0x657764u;
    // 0x657764: 0xafb10054  sw          $s1, 0x54($sp)
    ctx->pc = 0x657764u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 17));
    // 0x657768: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x657768u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_65776c:
    // 0x65776c: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x65776Cu;
    {
        const bool branch_taken_0x65776c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x657770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65776Cu;
        // 0x657770: 0x8fa70054  lw          $a3, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65776c) {
            ctx->pc = 0x6577DCu;
            goto label_6577dc;
        }
    }
    ctx->pc = 0x657774u;
label_657774:
    // 0x657774: 0x10f10017  beq         $a3, $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x657774u;
    {
        const bool branch_taken_0x657774 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 17));
        ctx->pc = 0x657778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657774u;
        // 0x657778: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657774) {
            ctx->pc = 0x6577D4u;
            goto label_6577d4;
        }
    }
    ctx->pc = 0x65777Cu;
    // 0x65777c: 0x3c06008d  lui         $a2, 0x8D
    ctx->pc = 0x65777cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)141 << 16));
    // 0x657780: 0x24c5aaa0  addiu       $a1, $a2, -0x5560
    ctx->pc = 0x657780u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945440));
    // 0x657784: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x657784u;
    SET_GPR_U32(ctx, 31, 0x65778Cu);
    ctx->pc = 0x657788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657784u;
    // 0x657788: 0x27a60058  addiu       $a2, $sp, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x657784u, 0x65778Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65778Cu;
label_65778c:
    // 0x65778c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x65778cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657790: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x657790u;
    {
        const bool branch_taken_0x657790 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x657794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657790u;
        // 0x657794: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657790) {
            ctx->pc = 0x6577B0u;
            goto label_6577b0;
        }
    }
    ctx->pc = 0x657798u;
    // 0x657798: 0x52170006  beql        $s0, $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x657798u;
    {
        const bool branch_taken_0x657798 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 23));
        if (branch_taken_0x657798) {
            ctx->pc = 0x65779Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x657798u;
            // 0x65779c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6577B4u;
            goto label_6577b4;
        }
    }
    ctx->pc = 0x6577A0u;
    // 0x6577a0: 0x52160004  beql        $s0, $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x6577A0u;
    {
        const bool branch_taken_0x6577a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 22));
        if (branch_taken_0x6577a0) {
            ctx->pc = 0x6577A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6577A0u;
            // 0x6577a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6577B4u;
            goto label_6577b4;
        }
    }
    ctx->pc = 0x6577A8u;
    // 0x6577a8: 0x16150002  bne         $s0, $s5, . + 4 + (0x2 << 2)
    ctx->pc = 0x6577A8u;
    {
        const bool branch_taken_0x6577a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 21));
        if (branch_taken_0x6577a8) {
            ctx->pc = 0x6577B4u;
            goto label_6577b4;
        }
    }
    ctx->pc = 0x6577B0u;
label_6577b0:
    // 0x6577b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6577b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6577b4:
    // 0x6577b4: 0x14540007  bne         $v0, $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x6577B4u;
    {
        const bool branch_taken_0x6577b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x6577b4) {
            ctx->pc = 0x6577D4u;
            goto label_6577d4;
        }
    }
    ctx->pc = 0x6577BCu;
    // 0x6577bc: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6577BCu;
    {
        const bool branch_taken_0x6577bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x6577bc) {
            ctx->pc = 0x6577C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6577BCu;
            // 0x6577c0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6577D4u;
            goto label_6577d4;
        }
    }
    ctx->pc = 0x6577C4u;
    // 0x6577c4: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x6577c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x6577c8: 0x10520017  beq         $v0, $s2, . + 4 + (0x17 << 2)
    ctx->pc = 0x6577C8u;
    {
        const bool branch_taken_0x6577c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x6577CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6577C8u;
        // 0x6577cc: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6577c8) {
            ctx->pc = 0x657828u;
            goto label_657828;
        }
    }
    ctx->pc = 0x6577D0u;
    // 0x6577d0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6577d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6577d4:
    // 0x6577d4: 0x1200ffc8  beqz        $s0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x6577D4u;
    {
        const bool branch_taken_0x6577d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6577D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6577D4u;
        // 0x6577d8: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6577d4) {
            ctx->pc = 0x6576F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6576f8;
        }
    }
    ctx->pc = 0x6577DCu;
label_6577dc:
    // 0x6577dc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6577DCu;
    {
        const bool branch_taken_0x6577dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6577E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6577DCu;
        // 0x6577e0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6577dc) {
            ctx->pc = 0x657800u;
            goto label_657800;
        }
    }
    ctx->pc = 0x6577E4u;
    // 0x6577e4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6577e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6577e8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6577E8u;
    {
        const bool branch_taken_0x6577e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6577ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6577E8u;
        // 0x6577ec: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6577e8) {
            ctx->pc = 0x657800u;
            goto label_657800;
        }
    }
    ctx->pc = 0x6577F0u;
    // 0x6577f0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6577F0u;
    {
        const bool branch_taken_0x6577f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6577F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6577F0u;
        // 0x6577f4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6577f0) {
            ctx->pc = 0x657800u;
            goto label_657800;
        }
    }
    ctx->pc = 0x6577F8u;
    // 0x6577f8: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6577F8u;
    {
        const bool branch_taken_0x6577f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6577FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6577F8u;
        // 0x6577fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6577f8) {
            ctx->pc = 0x657808u;
            goto label_657808;
        }
    }
    ctx->pc = 0x657800u;
label_657800:
    // 0x657800: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x657800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x657804: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x657804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_657808:
    // 0x657808: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x657808u;
    {
        const bool branch_taken_0x657808 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x65780Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657808u;
        // 0x65780c: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657808) {
            ctx->pc = 0x657830u;
            goto label_657830;
        }
    }
    ctx->pc = 0x657810u;
    // 0x657810: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x657810u;
    {
        const bool branch_taken_0x657810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x657814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657810u;
        // 0x657814: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657810) {
            ctx->pc = 0x657840u;
            goto label_657840;
        }
    }
    ctx->pc = 0x657818u;
    // 0x657818: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x657818u;
    SET_GPR_U32(ctx, 31, 0x657820u);
    ctx->pc = 0x65781Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657818u;
    // 0x65781c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x657818u, 0x657820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657820u;
label_657820:
    // 0x657820: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x657820u;
    {
        const bool branch_taken_0x657820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x657824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657820u;
        // 0x657824: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657820) {
            ctx->pc = 0x657840u;
            goto label_657840;
        }
    }
    ctx->pc = 0x657828u;
label_657828:
    // 0x657828: 0x1000ffec  b           . + 4 + (-0x14 << 2)
    ctx->pc = 0x657828u;
    {
        const bool branch_taken_0x657828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65782Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657828u;
        // 0x65782c: 0xafa70078  sw          $a3, 0x78($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657828) {
            ctx->pc = 0x6577DCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6577dc;
        }
    }
    ctx->pc = 0x657830u;
label_657830:
    // 0x657830: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x657830u;
    {
        const bool branch_taken_0x657830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x657830) {
            ctx->pc = 0x657840u;
            goto label_657840;
        }
    }
    ctx->pc = 0x657838u;
    // 0x657838: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x657838u;
    SET_GPR_U32(ctx, 31, 0x657840u);
    ctx->pc = 0x65783Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657838u;
    // 0x65783c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x657838u, 0x657840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657840u;
label_657840:
    // 0x657840: 0x16000024  bnez        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x657840u;
    {
        const bool branch_taken_0x657840 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x657844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657840u;
        // 0x657844: 0x8fb10080  lw          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657840) {
            ctx->pc = 0x6578D4u;
            goto label_6578d4;
        }
    }
    ctx->pc = 0x657848u;
    // 0x657848: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x657848u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x65784c: 0x8fa60074  lw          $a2, 0x74($sp)
    ctx->pc = 0x65784cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x657850: 0x3102b  sltu        $v0, $zero, $v1
    ctx->pc = 0x657850u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x657854: 0x8fa40044  lw          $a0, 0x44($sp)
    ctx->pc = 0x657854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x657858: 0x2451000a  addiu       $s1, $v0, 0xA
    ctx->pc = 0x657858u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x65785c: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x65785cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x657860: 0x46880a  movz        $s1, $v0, $a2
    ctx->pc = 0x657860u;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x657864: 0xc1951a6  jal         func_654698
    ctx->pc = 0x657864u;
    SET_GPR_U32(ctx, 31, 0x65786Cu);
    ctx->pc = 0x657868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657864u;
    // 0x657868: 0x8fa60060  lw          $a2, 0x60($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x654698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x654698u, 0x657864u, 0x65786Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65786Cu;
label_65786c:
    // 0x65786c: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x65786cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x657870: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x657870u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657874: 0x8fa5005c  lw          $a1, 0x5C($sp)
    ctx->pc = 0x657874u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x657878: 0xc1951a6  jal         func_654698
    ctx->pc = 0x657878u;
    SET_GPR_U32(ctx, 31, 0x657880u);
    ctx->pc = 0x65787Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657878u;
    // 0x65787c: 0x8fa60060  lw          $a2, 0x60($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x654698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x654698u, 0x657878u, 0x657880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657880u;
label_657880:
    // 0x657880: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x657880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x657884: 0x8fa6007c  lw          $a2, 0x7C($sp)
    ctx->pc = 0x657884u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x657888: 0x2038018  mult        $s0, $s0, $v1
    ctx->pc = 0x657888u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x65788c: 0x8fa50064  lw          $a1, 0x64($sp)
    ctx->pc = 0x65788cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x657890: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x657890u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657894: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x657894u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x657898: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x657898u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x65789c: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x65789Cu;
    SET_GPR_U32(ctx, 31, 0x6578A4u);
    ctx->pc = 0x6578A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65789Cu;
    // 0x6578a0: 0x2024821  addu        $t1, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x65789Cu, 0x6578A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6578A4u;
label_6578a4:
    // 0x6578a4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6578a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6578a8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6578A8u;
    {
        const bool branch_taken_0x6578a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6578ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6578A8u;
        // 0x6578ac: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6578a8) {
            ctx->pc = 0x6578D0u;
            goto label_6578d0;
        }
    }
    ctx->pc = 0x6578B0u;
    // 0x6578b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6578b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6578b4: 0x8fa70064  lw          $a3, 0x64($sp)
    ctx->pc = 0x6578b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x6578b8: 0xafb30004  sw          $s3, 0x4($sp)
    ctx->pc = 0x6578b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
    // 0x6578bc: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x6578bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x6578c0: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x6578c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x6578c4: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x6578c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x6578c8: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x6578C8u;
    SET_GPR_U32(ctx, 31, 0x6578D0u);
    ctx->pc = 0x6578CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6578C8u;
    // 0x6578cc: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x6578C8u, 0x6578D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6578D0u;
label_6578d0:
    // 0x6578d0: 0x8fb10080  lw          $s1, 0x80($sp)
    ctx->pc = 0x6578d0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
label_6578d4:
    // 0x6578d4: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x6578d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6578d8: 0x223102b  sltu        $v0, $s1, $v1
    ctx->pc = 0x6578d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6578dc: 0x1440ff28  bnez        $v0, . + 4 + (-0xD8 << 2)
    ctx->pc = 0x6578DCu;
    {
        const bool branch_taken_0x6578dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6578E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6578DCu;
        // 0x6578e0: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6578dc) {
            ctx->pc = 0x657580u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_657580;
        }
    }
    ctx->pc = 0x6578E4u;
label_6578e4:
    // 0x6578e4: 0x3c05474e  lui         $a1, 0x474E
    ctx->pc = 0x6578e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18254 << 16));
label_6578e8:
    // 0x6578e8: 0x3c065858  lui         $a2, 0x5858
    ctx->pc = 0x6578e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22616 << 16));
    // 0x6578ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6578ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6578f0: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x6578f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x6578f4: 0xc1fe94e  jal         func_7FA538
    ctx->pc = 0x6578F4u;
    SET_GPR_U32(ctx, 31, 0x6578FCu);
    ctx->pc = 0x6578F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6578F4u;
    // 0x6578f8: 0x34c65858  ori         $a2, $a2, 0x5858 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)22616);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA538u, 0x6578F4u, 0x6578FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6578FCu;
label_6578fc:
    // 0x6578fc: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6578FCu;
    {
        const bool branch_taken_0x6578fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x657900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6578FCu;
        // 0x657900: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6578fc) {
            ctx->pc = 0x657944u;
            goto label_657944;
        }
    }
    ctx->pc = 0x657904u;
    // 0x657904: 0x8fa4006c  lw          $a0, 0x6C($sp)
    ctx->pc = 0x657904u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x657908: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x657908u;
    {
        const bool branch_taken_0x657908 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x65790Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657908u;
        // 0x65790c: 0x3c05474e  lui         $a1, 0x474E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18254 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657908) {
            ctx->pc = 0x65792Cu;
            goto label_65792c;
        }
    }
    ctx->pc = 0x657910u;
    // 0x657910: 0x3c065858  lui         $a2, 0x5858
    ctx->pc = 0x657910u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22616 << 16));
    // 0x657914: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x657914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657918: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x657918u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x65791c: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x65791Cu;
    SET_GPR_U32(ctx, 31, 0x657924u);
    ctx->pc = 0x657920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65791Cu;
    // 0x657920: 0x34c65858  ori         $a2, $a2, 0x5858 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)22616);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x65791Cu, 0x657924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657924u;
label_657924:
    // 0x657924: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x657924u;
    {
        const bool branch_taken_0x657924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x657928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657924u;
        // 0x657928: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x657924) {
            ctx->pc = 0x657944u;
            goto label_657944;
        }
    }
    ctx->pc = 0x65792Cu;
label_65792c:
    // 0x65792c: 0x3c065858  lui         $a2, 0x5858
    ctx->pc = 0x65792cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)22616 << 16));
    // 0x657930: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x657930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x657934: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x657934u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x657938: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x657938u;
    SET_GPR_U32(ctx, 31, 0x657940u);
    ctx->pc = 0x65793Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x657938u;
    // 0x65793c: 0x34c65858  ori         $a2, $a2, 0x5858 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)22616);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x657938u, 0x657940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x657940u;
label_657940:
    // 0x657940: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x657940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_657944:
    // 0x657944: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x657944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x657948: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x657948u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x65794c: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x65794cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x657950: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x657950u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x657954: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x657954u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x657958: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x657958u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x65795c: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x65795cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x657960: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x657960u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x657964: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x657964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x657968: 0x3e00008  jr          $ra
    ctx->pc = 0x657968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65796Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x657968u;
        // 0x65796c: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x657968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x657970u;
}
