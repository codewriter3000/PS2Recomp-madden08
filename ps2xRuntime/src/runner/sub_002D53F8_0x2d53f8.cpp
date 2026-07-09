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

// Function: sub_002D53F8
// Address: 0x2d53f8 - 0x2d5bc0
void sub_002D53F8_0x2d53f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D53F8_0x2d53f8");
#endif

    switch (ctx->pc) {
        case 0x2d5488u: goto label_2d5488;
        case 0x2d54c0u: goto label_2d54c0;
        case 0x2d54d0u: goto label_2d54d0;
        case 0x2d54e4u: goto label_2d54e4;
        case 0x2d551cu: goto label_2d551c;
        case 0x2d552cu: goto label_2d552c;
        case 0x2d5550u: goto label_2d5550;
        case 0x2d5560u: goto label_2d5560;
        case 0x2d55d4u: goto label_2d55d4;
        case 0x2d55e0u: goto label_2d55e0;
        case 0x2d55e8u: goto label_2d55e8;
        case 0x2d55f0u: goto label_2d55f0;
        case 0x2d55f8u: goto label_2d55f8;
        case 0x2d560cu: goto label_2d560c;
        case 0x2d5614u: goto label_2d5614;
        case 0x2d5630u: goto label_2d5630;
        case 0x2d5668u: goto label_2d5668;
        case 0x2d5674u: goto label_2d5674;
        case 0x2d5680u: goto label_2d5680;
        case 0x2d569cu: goto label_2d569c;
        case 0x2d56d0u: goto label_2d56d0;
        case 0x2d5734u: goto label_2d5734;
        case 0x2d5744u: goto label_2d5744;
        case 0x2d5770u: goto label_2d5770;
        case 0x2d5798u: goto label_2d5798;
        case 0x2d57ccu: goto label_2d57cc;
        case 0x2d595cu: goto label_2d595c;
        case 0x2d598cu: goto label_2d598c;
        case 0x2d59a8u: goto label_2d59a8;
        case 0x2d59b8u: goto label_2d59b8;
        case 0x2d59d4u: goto label_2d59d4;
        case 0x2d59e8u: goto label_2d59e8;
        case 0x2d59f8u: goto label_2d59f8;
        case 0x2d5a08u: goto label_2d5a08;
        case 0x2d5a18u: goto label_2d5a18;
        case 0x2d5a28u: goto label_2d5a28;
        case 0x2d5a54u: goto label_2d5a54;
        case 0x2d5a78u: goto label_2d5a78;
        case 0x2d5ac4u: goto label_2d5ac4;
        case 0x2d5accu: goto label_2d5acc;
        case 0x2d5adcu: goto label_2d5adc;
        case 0x2d5af4u: goto label_2d5af4;
        case 0x2d5afcu: goto label_2d5afc;
        case 0x2d5b2cu: goto label_2d5b2c;
        case 0x2d5b3cu: goto label_2d5b3c;
        case 0x2d5b44u: goto label_2d5b44;
        case 0x2d5b80u: goto label_2d5b80;
        case 0x2d5b90u: goto label_2d5b90;
        default: break;
    }

    ctx->pc = 0x2d53f8u;

label_2d53f8:
    // 0x2d53f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2d53f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2d53fc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2d53fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2d5400: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2d5400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2d5404: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2d5404u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d5408: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2d5408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2d540c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2d540cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2d5410: 0xae400088  sw          $zero, 0x88($s2)
    ctx->pc = 0x2d5410u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 136), GPR_U32(ctx, 0));
    // 0x2d5414: 0x8e42008c  lw          $v0, 0x8C($s2)
    ctx->pc = 0x2d5414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 140)));
    // 0x2d5418: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D5418u;
    {
        const bool branch_taken_0x2d5418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D541Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5418u;
        // 0x2d541c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5418) {
            ctx->pc = 0x2D5434u;
            goto label_2d5434;
        }
    }
    ctx->pc = 0x2D5420u;
    // 0x2d5420: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d5420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d5424: 0xaf8208b8  sw          $v0, 0x8B8($gp)
    ctx->pc = 0x2d5424u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2232), GPR_U32(ctx, 2));
    // 0x2d5428: 0xa38308bd  sb          $v1, 0x8BD($gp)
    ctx->pc = 0x2d5428u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2237), (uint8_t)GPR_U32(ctx, 3));
    // 0x2d542c: 0xa38008be  sb          $zero, 0x8BE($gp)
    ctx->pc = 0x2d542cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2238), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d5430: 0xaf8008a0  sw          $zero, 0x8A0($gp)
    ctx->pc = 0x2d5430u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 0));
label_2d5434:
    // 0x2d5434: 0x938208bc  lbu         $v0, 0x8BC($gp)
    ctx->pc = 0x2d5434u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2236)));
    // 0x2d5438: 0x8f8408a0  lw          $a0, 0x8A0($gp)
    ctx->pc = 0x2d5438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2208)));
    // 0x2d543c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2d543cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2d5440: 0x2c830011  sltiu       $v1, $a0, 0x11
    ctx->pc = 0x2d5440u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x2d5444: 0x10600104  beqz        $v1, . + 4 + (0x104 << 2)
    ctx->pc = 0x2D5444u;
    {
        const bool branch_taken_0x2d5444 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5444u;
        // 0x2d5448: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5444) {
            ctx->pc = 0x2D5858u;
            goto label_2d5858;
        }
    }
    ctx->pc = 0x2D544Cu;
    // 0x2d544c: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2d544cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2d5450: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2d5450u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d5454: 0x24427a90  addiu       $v0, $v0, 0x7A90
    ctx->pc = 0x2d5454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31376));
    // 0x2d5458: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2d5458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d545c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2d545cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d5460: 0x800008  jr          $a0
    ctx->pc = 0x2D5460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2D5468u: goto label_2d5468;
            case 0x2D5480u: goto label_2d5480;
            case 0x2D54B8u: goto label_2d54b8;
            case 0x2D5510u: goto label_2d5510;
            case 0x2D5538u: goto label_2d5538;
            case 0x2D55C4u: goto label_2d55c4;
            case 0x2D565Cu: goto label_2d565c;
            case 0x2D56C8u: goto label_2d56c8;
            case 0x2D5728u: goto label_2d5728;
            case 0x2D5760u: goto label_2d5760;
            case 0x2D57C4u: goto label_2d57c4;
            case 0x2D57D4u: goto label_2d57d4;
            case 0x2D5850u: goto label_2d5850;
            case 0x2D5858u: goto label_2d5858;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5460u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2D5468u;
label_2d5468:
    // 0x2d5468: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d5468u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d546c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2d546cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d5470: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2d5470u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x2d5474: 0xae420088  sw          $v0, 0x88($s2)
    ctx->pc = 0x2d5474u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 136), GPR_U32(ctx, 2));
    // 0x2d5478: 0x100000f7  b           . + 4 + (0xF7 << 2)
    ctx->pc = 0x2D5478u;
    {
        const bool branch_taken_0x2d5478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D547Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5478u;
        // 0x2d547c: 0xaf8308a0  sw          $v1, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5478) {
            ctx->pc = 0x2D5858u;
            goto label_2d5858;
        }
    }
    ctx->pc = 0x2D5480u;
label_2d5480:
    // 0x2d5480: 0xc0b5150  jal         func_2D4540
    ctx->pc = 0x2D5480u;
    SET_GPR_U32(ctx, 31, 0x2D5488u);
    ctx->pc = 0x2D4540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4540u, 0x2D5480u, 0x2D5488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5488u;
label_2d5488:
    // 0x2d5488: 0x8f8208b8  lw          $v0, 0x8B8($gp)
    ctx->pc = 0x2d5488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2232)));
    // 0x2d548c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D548Cu;
    {
        const bool branch_taken_0x2d548c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D5490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D548Cu;
        // 0x2d5490: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d548c) {
            ctx->pc = 0x2D54A0u;
            goto label_2d54a0;
        }
    }
    ctx->pc = 0x2D5494u;
    // 0x2d5494: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2d5494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2d5498: 0x100000ef  b           . + 4 + (0xEF << 2)
    ctx->pc = 0x2D5498u;
    {
        const bool branch_taken_0x2d5498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D549Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5498u;
        // 0x2d549c: 0xaf8208a0  sw          $v0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5498) {
            ctx->pc = 0x2D5858u;
            goto label_2d5858;
        }
    }
    ctx->pc = 0x2D54A0u;
label_2d54a0:
    // 0x2d54a0: 0x10430093  beq         $v0, $v1, . + 4 + (0x93 << 2)
    ctx->pc = 0x2D54A0u;
    {
        const bool branch_taken_0x2d54a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2D54A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D54A0u;
        // 0x2d54a4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d54a0) {
            ctx->pc = 0x2D56F0u;
            goto label_2d56f0;
        }
    }
    ctx->pc = 0x2D54A8u;
    // 0x2d54a8: 0xae430088  sw          $v1, 0x88($s2)
    ctx->pc = 0x2d54a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 136), GPR_U32(ctx, 3));
    // 0x2d54ac: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2d54acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x2d54b0: 0x100000c0  b           . + 4 + (0xC0 << 2)
    ctx->pc = 0x2D54B0u;
    {
        const bool branch_taken_0x2d54b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D54B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D54B0u;
        // 0x2d54b4: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d54b0) {
            ctx->pc = 0x2D57B4u;
            goto label_2d57b4;
        }
    }
    ctx->pc = 0x2D54B8u;
label_2d54b8:
    // 0x2d54b8: 0xc0b51c4  jal         func_2D4710
    ctx->pc = 0x2D54B8u;
    SET_GPR_U32(ctx, 31, 0x2D54C0u);
    ctx->pc = 0x2D4710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4710u, 0x2D54B8u, 0x2D54C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D54C0u;
label_2d54c0:
    // 0x2d54c0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D54C0u;
    {
        const bool branch_taken_0x2d54c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d54c0) {
            ctx->pc = 0x2D54DCu;
            goto label_2d54dc;
        }
    }
    ctx->pc = 0x2D54C8u;
    // 0x2d54c8: 0xc0b506e  jal         func_2D41B8
    ctx->pc = 0x2D54C8u;
    SET_GPR_U32(ctx, 31, 0x2D54D0u);
    ctx->pc = 0x2D41B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D41B8u, 0x2D54C8u, 0x2D54D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D54D0u;
label_2d54d0:
    // 0x2d54d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d54d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d54d4: 0x100000e0  b           . + 4 + (0xE0 << 2)
    ctx->pc = 0x2D54D4u;
    {
        const bool branch_taken_0x2d54d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D54D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D54D4u;
        // 0x2d54d8: 0xaf8208a0  sw          $v0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d54d4) {
            ctx->pc = 0x2D5858u;
            goto label_2d5858;
        }
    }
    ctx->pc = 0x2D54DCu;
label_2d54dc:
    // 0x2d54dc: 0xc0b5150  jal         func_2D4540
    ctx->pc = 0x2D54DCu;
    SET_GPR_U32(ctx, 31, 0x2D54E4u);
    ctx->pc = 0x2D4540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4540u, 0x2D54DCu, 0x2D54E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D54E4u;
label_2d54e4:
    // 0x2d54e4: 0x8f8208b8  lw          $v0, 0x8B8($gp)
    ctx->pc = 0x2d54e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2232)));
    // 0x2d54e8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D54E8u;
    {
        const bool branch_taken_0x2d54e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D54ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D54E8u;
        // 0x2d54ec: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d54e8) {
            ctx->pc = 0x2D54F8u;
            goto label_2d54f8;
        }
    }
    ctx->pc = 0x2D54F0u;
    // 0x2d54f0: 0x100000ac  b           . + 4 + (0xAC << 2)
    ctx->pc = 0x2D54F0u;
    {
        const bool branch_taken_0x2d54f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D54F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D54F0u;
        // 0x2d54f4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d54f0) {
            ctx->pc = 0x2D57A4u;
            goto label_2d57a4;
        }
    }
    ctx->pc = 0x2D54F8u;
label_2d54f8:
    // 0x2d54f8: 0x1043007d  beq         $v0, $v1, . + 4 + (0x7D << 2)
    ctx->pc = 0x2D54F8u;
    {
        const bool branch_taken_0x2d54f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2D54FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D54F8u;
        // 0x2d54fc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d54f8) {
            ctx->pc = 0x2D56F0u;
            goto label_2d56f0;
        }
    }
    ctx->pc = 0x2D5500u;
    // 0x2d5500: 0xae430088  sw          $v1, 0x88($s2)
    ctx->pc = 0x2d5500u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 136), GPR_U32(ctx, 3));
    // 0x2d5504: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2d5504u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x2d5508: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x2D5508u;
    {
        const bool branch_taken_0x2d5508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D550Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5508u;
        // 0x2d550c: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5508) {
            ctx->pc = 0x2D57B4u;
            goto label_2d57b4;
        }
    }
    ctx->pc = 0x2D5510u;
label_2d5510:
    // 0x2d5510: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2d5510u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2d5514: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x2D5514u;
    SET_GPR_U32(ctx, 31, 0x2D551Cu);
    ctx->pc = 0x2D5518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5514u;
    // 0x2d5518: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x2D5514u, 0x2D551Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D551Cu;
label_2d551c:
    // 0x2d551c: 0x104000cf  beqz        $v0, . + 4 + (0xCF << 2)
    ctx->pc = 0x2D551Cu;
    {
        const bool branch_taken_0x2d551c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D551Cu;
        // 0x2d5520: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d551c) {
            ctx->pc = 0x2D585Cu;
            goto label_2d585c;
        }
    }
    ctx->pc = 0x2D5524u;
    // 0x2d5524: 0xc0b5080  jal         func_2D4200
    ctx->pc = 0x2D5524u;
    SET_GPR_U32(ctx, 31, 0x2D552Cu);
    ctx->pc = 0x2D4200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4200u, 0x2D5524u, 0x2D552Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D552Cu;
label_2d552c:
    // 0x2d552c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2d552cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2d5530: 0x100000c9  b           . + 4 + (0xC9 << 2)
    ctx->pc = 0x2D5530u;
    {
        const bool branch_taken_0x2d5530 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5530u;
        // 0x2d5534: 0xaf8208a0  sw          $v0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5530) {
            ctx->pc = 0x2D5858u;
            goto label_2d5858;
        }
    }
    ctx->pc = 0x2D5538u;
label_2d5538:
    // 0x2d5538: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x2d5538u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x2d553c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2d553cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2d5540: 0x26106fd8  addiu       $s0, $s0, 0x6FD8
    ctx->pc = 0x2d5540u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 28632));
    // 0x2d5544: 0x24846fb8  addiu       $a0, $a0, 0x6FB8
    ctx->pc = 0x2d5544u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28600));
    // 0x2d5548: 0xc0b511c  jal         func_2D4470
    ctx->pc = 0x2D5548u;
    SET_GPR_U32(ctx, 31, 0x2D5550u);
    ctx->pc = 0x2D554Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5548u;
    // 0x2d554c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D4470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4470u, 0x2D5548u, 0x2D5550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5550u;
label_2d5550:
    // 0x2d5550: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d5550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d5554: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2d5554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d5558: 0xc1f2b4c  jal         func_7CAD30
    ctx->pc = 0x2D5558u;
    SET_GPR_U32(ctx, 31, 0x2D5560u);
    ctx->pc = 0x2D555Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5558u;
    // 0x2d555c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAD30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAD30u, 0x2D5558u, 0x2D5560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5560u;
label_2d5560:
    // 0x2d5560: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2d5560u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d5564: 0x938208bd  lbu         $v0, 0x8BD($gp)
    ctx->pc = 0x2d5564u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2237)));
    // 0x2d5568: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2D5568u;
    {
        const bool branch_taken_0x2d5568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D556Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5568u;
        // 0x2d556c: 0xaf8308b0  sw          $v1, 0x8B0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2224), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5568) {
            ctx->pc = 0x2D55A4u;
            goto label_2d55a4;
        }
    }
    ctx->pc = 0x2D5570u;
    // 0x2d5570: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x2d5570u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d5574: 0x14650004  bne         $v1, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D5574u;
    {
        const bool branch_taken_0x2d5574 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x2D5578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5574u;
        // 0x2d5578: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5574) {
            ctx->pc = 0x2D5588u;
            goto label_2d5588;
        }
    }
    ctx->pc = 0x2D557Cu;
    // 0x2d557c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2d557cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2d5580: 0x100000b5  b           . + 4 + (0xB5 << 2)
    ctx->pc = 0x2D5580u;
    {
        const bool branch_taken_0x2d5580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5580u;
        // 0x2d5584: 0xaf8208a0  sw          $v0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5580) {
            ctx->pc = 0x2D5858u;
            goto label_2d5858;
        }
    }
    ctx->pc = 0x2D5588u;
label_2d5588:
    // 0x2d5588: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x2d5588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2d558c: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2d558cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x2d5590: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x2d5590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2d5594: 0xae420088  sw          $v0, 0x88($s2)
    ctx->pc = 0x2d5594u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 136), GPR_U32(ctx, 2));
    // 0x2d5598: 0xaf8508dc  sw          $a1, 0x8DC($gp)
    ctx->pc = 0x2d5598u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2268), GPR_U32(ctx, 5));
    // 0x2d559c: 0x100000ae  b           . + 4 + (0xAE << 2)
    ctx->pc = 0x2D559Cu;
    {
        const bool branch_taken_0x2d559c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D55A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D559Cu;
        // 0x2d55a0: 0xaf8408a0  sw          $a0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d559c) {
            ctx->pc = 0x2D5858u;
            goto label_2d5858;
        }
    }
    ctx->pc = 0x2D55A4u;
label_2d55a4:
    // 0x2d55a4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2d55a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d55a8: 0x14620038  bne         $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x2D55A8u;
    {
        const bool branch_taken_0x2d55a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D55ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D55A8u;
        // 0x2d55ac: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d55a8) {
            ctx->pc = 0x2D568Cu;
            goto label_2d568c;
        }
    }
    ctx->pc = 0x2D55B0u;
    // 0x2d55b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d55b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d55b4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x2d55b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2d55b8: 0xa38208bd  sb          $v0, 0x8BD($gp)
    ctx->pc = 0x2d55b8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2237), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d55bc: 0x100000a6  b           . + 4 + (0xA6 << 2)
    ctx->pc = 0x2D55BCu;
    {
        const bool branch_taken_0x2d55bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D55C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D55BCu;
        // 0x2d55c0: 0xaf8308a0  sw          $v1, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d55bc) {
            ctx->pc = 0x2D5858u;
            goto label_2d5858;
        }
    }
    ctx->pc = 0x2D55C4u;
label_2d55c4:
    // 0x2d55c4: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2d55c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2d55c8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2d55c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2d55cc: 0xc0b511c  jal         func_2D4470
    ctx->pc = 0x2D55CCu;
    SET_GPR_U32(ctx, 31, 0x2D55D4u);
    ctx->pc = 0x2D55D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D55CCu;
    // 0x2d55d0: 0x24846fb8  addiu       $a0, $a0, 0x6FB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D4470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4470u, 0x2D55CCu, 0x2D55D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D55D4u;
label_2d55d4:
    // 0x2d55d4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2d55d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d55d8: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x2D55D8u;
    SET_GPR_U32(ctx, 31, 0x2D55E0u);
    ctx->pc = 0x2D55DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D55D8u;
    // 0x2d55dc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x2D55D8u, 0x2D55E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D55E0u;
label_2d55e0:
    // 0x2d55e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2D55E0u;
    {
        const bool branch_taken_0x2d55e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D55E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D55E0u;
        // 0x2d55e4: 0x27b00008  addiu       $s0, $sp, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d55e0) {
            ctx->pc = 0x2D55F0u;
            goto label_2d55f0;
        }
    }
    ctx->pc = 0x2D55E8u;
label_2d55e8:
    // 0x2d55e8: 0xc1f2c42  jal         func_7CB108
    ctx->pc = 0x2D55E8u;
    SET_GPR_U32(ctx, 31, 0x2D55F0u);
    ctx->pc = 0x7CB108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB108u, 0x2D55E8u, 0x2D55F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D55F0u;
label_2d55f0:
    // 0x2d55f0: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x2D55F0u;
    SET_GPR_U32(ctx, 31, 0x2D55F8u);
    ctx->pc = 0x2D55F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D55F0u;
    // 0x2d55f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x2D55F0u, 0x2D55F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D55F8u;
label_2d55f8:
    // 0x2d55f8: 0x0  nop
    ctx->pc = 0x2d55f8u;
    // NOP
    // 0x2d55fc: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2D55FCu;
    {
        const bool branch_taken_0x2d55fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d55fc) {
            ctx->pc = 0x2D55E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d55e8;
        }
    }
    ctx->pc = 0x2D5604u;
    // 0x2d5604: 0xc1c1fb2  jal         func_707EC8
    ctx->pc = 0x2D5604u;
    SET_GPR_U32(ctx, 31, 0x2D560Cu);
    ctx->pc = 0x2D5608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5604u;
    // 0x2d5608: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707EC8u, 0x2D5604u, 0x2D560Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D560Cu;
label_2d560c:
    // 0x2d560c: 0xc1f29d2  jal         func_7CA748
    ctx->pc = 0x2D560Cu;
    SET_GPR_U32(ctx, 31, 0x2D5614u);
    ctx->pc = 0x2D5610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D560Cu;
    // 0x2d5610: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA748u, 0x2D560Cu, 0x2D5614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5614u;
label_2d5614:
    // 0x2d5614: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x2d5614u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2d5618: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D5618u;
    {
        const bool branch_taken_0x2d5618 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D561Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5618u;
        // 0x2d561c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5618) {
            ctx->pc = 0x2D5628u;
            goto label_2d5628;
        }
    }
    ctx->pc = 0x2D5620u;
    // 0x2d5620: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x2D5620u;
    {
        const bool branch_taken_0x2d5620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5620u;
        // 0x2d5624: 0xaf8208a0  sw          $v0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5620) {
            ctx->pc = 0x2D5858u;
            goto label_2d5858;
        }
    }
    ctx->pc = 0x2D5628u;
label_2d5628:
    // 0x2d5628: 0xc0b5150  jal         func_2D4540
    ctx->pc = 0x2D5628u;
    SET_GPR_U32(ctx, 31, 0x2D5630u);
    ctx->pc = 0x2D4540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4540u, 0x2D5628u, 0x2D5630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5630u;
label_2d5630:
    // 0x2d5630: 0x8f8208b8  lw          $v0, 0x8B8($gp)
    ctx->pc = 0x2d5630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2232)));
    // 0x2d5634: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D5634u;
    {
        const bool branch_taken_0x2d5634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D5638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5634u;
        // 0x2d5638: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5634) {
            ctx->pc = 0x2D5644u;
            goto label_2d5644;
        }
    }
    ctx->pc = 0x2D563Cu;
    // 0x2d563c: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x2D563Cu;
    {
        const bool branch_taken_0x2d563c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D563Cu;
        // 0x2d5640: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d563c) {
            ctx->pc = 0x2D57A4u;
            goto label_2d57a4;
        }
    }
    ctx->pc = 0x2D5644u;
label_2d5644:
    // 0x2d5644: 0x1043002a  beq         $v0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x2D5644u;
    {
        const bool branch_taken_0x2d5644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2D5648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5644u;
        // 0x2d5648: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5644) {
            ctx->pc = 0x2D56F0u;
            goto label_2d56f0;
        }
    }
    ctx->pc = 0x2D564Cu;
    // 0x2d564c: 0xae430088  sw          $v1, 0x88($s2)
    ctx->pc = 0x2d564cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 136), GPR_U32(ctx, 3));
    // 0x2d5650: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2d5650u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x2d5654: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x2D5654u;
    {
        const bool branch_taken_0x2d5654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5654u;
        // 0x2d5658: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5654) {
            ctx->pc = 0x2D57B4u;
            goto label_2d57b4;
        }
    }
    ctx->pc = 0x2D565Cu;
label_2d565c:
    // 0x2d565c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2d565cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2d5660: 0xc0b511c  jal         func_2D4470
    ctx->pc = 0x2D5660u;
    SET_GPR_U32(ctx, 31, 0x2D5668u);
    ctx->pc = 0x2D5664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5660u;
    // 0x2d5664: 0x24846fb8  addiu       $a0, $a0, 0x6FB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D4470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4470u, 0x2D5660u, 0x2D5668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5668u;
label_2d5668:
    // 0x2d5668: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2d5668u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d566c: 0xc1f2ab6  jal         func_7CAAD8
    ctx->pc = 0x2D566Cu;
    SET_GPR_U32(ctx, 31, 0x2D5674u);
    ctx->pc = 0x2D5670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D566Cu;
    // 0x2d5670: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAAD8u, 0x2D566Cu, 0x2D5674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5674u;
label_2d5674:
    // 0x2d5674: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d5674u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d5678: 0xc1f2acc  jal         func_7CAB30
    ctx->pc = 0x2D5678u;
    SET_GPR_U32(ctx, 31, 0x2D5680u);
    ctx->pc = 0x2D567Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5678u;
    // 0x2d567c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB30u, 0x2D5678u, 0x2D5680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5680u;
label_2d5680:
    // 0x2d5680: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x2d5680u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2d5684: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D5684u;
    {
        const bool branch_taken_0x2d5684 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5684u;
        // 0x2d5688: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5684) {
            ctx->pc = 0x2D5694u;
            goto label_2d5694;
        }
    }
    ctx->pc = 0x2D568Cu;
label_2d568c:
    // 0x2d568c: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x2D568Cu;
    {
        const bool branch_taken_0x2d568c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D568Cu;
        // 0x2d5690: 0xaf8208a0  sw          $v0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d568c) {
            ctx->pc = 0x2D5858u;
            goto label_2d5858;
        }
    }
    ctx->pc = 0x2D5694u;
label_2d5694:
    // 0x2d5694: 0xc0b5150  jal         func_2D4540
    ctx->pc = 0x2D5694u;
    SET_GPR_U32(ctx, 31, 0x2D569Cu);
    ctx->pc = 0x2D4540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4540u, 0x2D5694u, 0x2D569Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D569Cu;
label_2d569c:
    // 0x2d569c: 0x8f8208b8  lw          $v0, 0x8B8($gp)
    ctx->pc = 0x2d569cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2232)));
    // 0x2d56a0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D56A0u;
    {
        const bool branch_taken_0x2d56a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D56A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D56A0u;
        // 0x2d56a4: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d56a0) {
            ctx->pc = 0x2D56B0u;
            goto label_2d56b0;
        }
    }
    ctx->pc = 0x2D56A8u;
    // 0x2d56a8: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x2D56A8u;
    {
        const bool branch_taken_0x2d56a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D56ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D56A8u;
        // 0x2d56ac: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d56a8) {
            ctx->pc = 0x2D57A4u;
            goto label_2d57a4;
        }
    }
    ctx->pc = 0x2D56B0u;
label_2d56b0:
    // 0x2d56b0: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x2D56B0u;
    {
        const bool branch_taken_0x2d56b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2D56B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D56B0u;
        // 0x2d56b4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d56b0) {
            ctx->pc = 0x2D56F0u;
            goto label_2d56f0;
        }
    }
    ctx->pc = 0x2D56B8u;
    // 0x2d56b8: 0xae430088  sw          $v1, 0x88($s2)
    ctx->pc = 0x2d56b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 136), GPR_U32(ctx, 3));
    // 0x2d56bc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2d56bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x2d56c0: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x2D56C0u;
    {
        const bool branch_taken_0x2d56c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D56C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D56C0u;
        // 0x2d56c4: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d56c0) {
            ctx->pc = 0x2D57B4u;
            goto label_2d57b4;
        }
    }
    ctx->pc = 0x2D56C8u;
label_2d56c8:
    // 0x2d56c8: 0xc0b5150  jal         func_2D4540
    ctx->pc = 0x2D56C8u;
    SET_GPR_U32(ctx, 31, 0x2D56D0u);
    ctx->pc = 0x2D4540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4540u, 0x2D56C8u, 0x2D56D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D56D0u;
label_2d56d0:
    // 0x2d56d0: 0x8f8208b8  lw          $v0, 0x8B8($gp)
    ctx->pc = 0x2d56d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2232)));
    // 0x2d56d4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D56D4u;
    {
        const bool branch_taken_0x2d56d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D56D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D56D4u;
        // 0x2d56d8: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d56d4) {
            ctx->pc = 0x2D56E8u;
            goto label_2d56e8;
        }
    }
    ctx->pc = 0x2D56DCu;
    // 0x2d56dc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2d56dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2d56e0: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x2D56E0u;
    {
        const bool branch_taken_0x2d56e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D56E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D56E0u;
        // 0x2d56e4: 0xaf8208a0  sw          $v0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d56e0) {
            ctx->pc = 0x2D5858u;
            goto label_2d5858;
        }
    }
    ctx->pc = 0x2D56E8u;
label_2d56e8:
    // 0x2d56e8: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x2D56E8u;
    {
        const bool branch_taken_0x2d56e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2D56ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D56E8u;
        // 0x2d56ec: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d56e8) {
            ctx->pc = 0x2D5718u;
            goto label_2d5718;
        }
    }
    ctx->pc = 0x2D56F0u;
label_2d56f0:
    // 0x2d56f0: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x2d56f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2d56f4: 0xae430088  sw          $v1, 0x88($s2)
    ctx->pc = 0x2d56f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 136), GPR_U32(ctx, 3));
    // 0x2d56f8: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2d56f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x2d56fc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2d56fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d5700: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2d5700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2d5704: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2d5704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2d5708: 0xaf8308dc  sw          $v1, 0x8DC($gp)
    ctx->pc = 0x2d5708u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2268), GPR_U32(ctx, 3));
    // 0x2d570c: 0xaf8208a0  sw          $v0, 0x8A0($gp)
    ctx->pc = 0x2d570cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
    // 0x2d5710: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x2D5710u;
    {
        const bool branch_taken_0x2d5710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5710u;
        // 0x2d5714: 0xaf8408b8  sw          $a0, 0x8B8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2232), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5710) {
            ctx->pc = 0x2D5858u;
            goto label_2d5858;
        }
    }
    ctx->pc = 0x2D5718u;
label_2d5718:
    // 0x2d5718: 0xae430088  sw          $v1, 0x88($s2)
    ctx->pc = 0x2d5718u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 136), GPR_U32(ctx, 3));
    // 0x2d571c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2d571cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x2d5720: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2D5720u;
    {
        const bool branch_taken_0x2d5720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5720u;
        // 0x2d5724: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5720) {
            ctx->pc = 0x2D57B4u;
            goto label_2d57b4;
        }
    }
    ctx->pc = 0x2D5728u;
label_2d5728:
    // 0x2d5728: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2d5728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x2d572c: 0xc1f2602  jal         func_7C9808
    ctx->pc = 0x2D572Cu;
    SET_GPR_U32(ctx, 31, 0x2D5734u);
    ctx->pc = 0x2D5730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D572Cu;
    // 0x2d5730: 0x37a4000c  ori         $a0, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x2D572Cu, 0x2D5734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5734u;
label_2d5734:
    // 0x2d5734: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x2D5734u;
    {
        const bool branch_taken_0x2d5734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5734u;
        // 0x2d5738: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5734) {
            ctx->pc = 0x2D585Cu;
            goto label_2d585c;
        }
    }
    ctx->pc = 0x2D573Cu;
    // 0x2d573c: 0xc1f2250  jal         func_7C8940
    ctx->pc = 0x2D573Cu;
    SET_GPR_U32(ctx, 31, 0x2D5744u);
    ctx->pc = 0x2D5740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D573Cu;
    // 0x2d5740: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8940u, 0x2D573Cu, 0x2D5744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5744u;
label_2d5744:
    // 0x2d5744: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d5744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d5748: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2d5748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2d574c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2d574cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x2d5750: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x2d5750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2d5754: 0xae430088  sw          $v1, 0x88($s2)
    ctx->pc = 0x2d5754u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 136), GPR_U32(ctx, 3));
    // 0x2d5758: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x2D5758u;
    {
        const bool branch_taken_0x2d5758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5758u;
        // 0x2d575c: 0xaf8408a0  sw          $a0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5758) {
            ctx->pc = 0x2D5858u;
            goto label_2d5858;
        }
    }
    ctx->pc = 0x2D5760u;
label_2d5760:
    // 0x2d5760: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x2d5760u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2d5764: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2d5764u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x2d5768: 0xc1f2602  jal         func_7C9808
    ctx->pc = 0x2D5768u;
    SET_GPR_U32(ctx, 31, 0x2D5770u);
    ctx->pc = 0x2D576Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5768u;
    // 0x2d576c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x2D5768u, 0x2D5770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5770u;
label_2d5770:
    // 0x2d5770: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2d5770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d5774: 0x54430039  bnel        $v0, $v1, . + 4 + (0x39 << 2)
    ctx->pc = 0x2D5774u;
    {
        const bool branch_taken_0x2d5774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d5774) {
            ctx->pc = 0x2D5778u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D5774u;
            // 0x2d5778: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D585Cu;
            goto label_2d585c;
        }
    }
    ctx->pc = 0x2D577Cu;
    // 0x2d577c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2d577cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d5780: 0x4400007  bltz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D5780u;
    {
        const bool branch_taken_0x2d5780 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x2D5784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5780u;
        // 0x2d5784: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5780) {
            ctx->pc = 0x2D57A0u;
            goto label_2d57a0;
        }
    }
    ctx->pc = 0x2D5788u;
    // 0x2d5788: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2d5788u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d578c: 0xaf8208b8  sw          $v0, 0x8B8($gp)
    ctx->pc = 0x2d578cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2232), GPR_U32(ctx, 2));
    // 0x2d5790: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x2D5790u;
    SET_GPR_U32(ctx, 31, 0x2D5798u);
    ctx->pc = 0x2D5794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5790u;
    // 0x2d5794: 0xaf8008a0  sw          $zero, 0x8A0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x2D5790u, 0x2D5798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5798u;
label_2d5798:
    // 0x2d5798: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2D5798u;
    {
        const bool branch_taken_0x2d5798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D579Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5798u;
        // 0x2d579c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5798) {
            ctx->pc = 0x2D585Cu;
            goto label_2d585c;
        }
    }
    ctx->pc = 0x2D57A0u;
label_2d57a0:
    // 0x2d57a0: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x2d57a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_2d57a4:
    // 0x2d57a4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2d57a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d57a8: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x2d57a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x2d57ac: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2d57acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d57b0: 0xae440088  sw          $a0, 0x88($s2)
    ctx->pc = 0x2d57b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 136), GPR_U32(ctx, 4));
label_2d57b4:
    // 0x2d57b4: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2d57b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2d57b8: 0xaf8308dc  sw          $v1, 0x8DC($gp)
    ctx->pc = 0x2d57b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2268), GPR_U32(ctx, 3));
    // 0x2d57bc: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x2D57BCu;
    {
        const bool branch_taken_0x2d57bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D57C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D57BCu;
        // 0x2d57c0: 0xaf8208a0  sw          $v0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d57bc) {
            ctx->pc = 0x2D5858u;
            goto label_2d5858;
        }
    }
    ctx->pc = 0x2D57C4u;
label_2d57c4:
    // 0x2d57c4: 0xc0b52a6  jal         func_2D4A98
    ctx->pc = 0x2D57C4u;
    SET_GPR_U32(ctx, 31, 0x2D57CCu);
    ctx->pc = 0x2D57C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D57C4u;
    // 0x2d57c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D4A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4A98u, 0x2D57C4u, 0x2D57CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D57CCu;
label_2d57cc:
    // 0x2d57cc: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2D57CCu;
    {
        const bool branch_taken_0x2d57cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D57D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D57CCu;
        // 0x2d57d0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d57cc) {
            ctx->pc = 0x2D585Cu;
            goto label_2d585c;
        }
    }
    ctx->pc = 0x2D57D4u;
label_2d57d4:
    // 0x2d57d4: 0x8f8208dc  lw          $v0, 0x8DC($gp)
    ctx->pc = 0x2d57d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2268)));
    // 0x2d57d8: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x2d57d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2d57dc: 0x2c830005  sltiu       $v1, $a0, 0x5
    ctx->pc = 0x2d57dcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2d57e0: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x2D57E0u;
    {
        const bool branch_taken_0x2d57e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D57E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D57E0u;
        // 0x2d57e4: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d57e0) {
            ctx->pc = 0x2D583Cu;
            goto label_2d583c;
        }
    }
    ctx->pc = 0x2D57E8u;
    // 0x2d57e8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2d57e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d57ec: 0x24427ae0  addiu       $v0, $v0, 0x7AE0
    ctx->pc = 0x2d57ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31456));
    // 0x2d57f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2d57f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d57f4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2d57f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d57f8: 0x800008  jr          $a0
    ctx->pc = 0x2D57F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2D5800u: goto label_2d5800;
            case 0x2D5810u: goto label_2d5810;
            case 0x2D5824u: goto label_2d5824;
            case 0x2D5830u: goto label_2d5830;
            case 0x2D5858u: goto label_2d5858;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D57F8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2D5800u;
label_2d5800:
    // 0x2d5800: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2d5800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2d5804: 0xaf8008a0  sw          $zero, 0x8A0($gp)
    ctx->pc = 0x2d5804u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 0));
    // 0x2d5808: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2D5808u;
    {
        const bool branch_taken_0x2d5808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D580Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5808u;
        // 0x2d580c: 0xaf8208b8  sw          $v0, 0x8B8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2232), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5808) {
            ctx->pc = 0x2D5858u;
            goto label_2d5858;
        }
    }
    ctx->pc = 0x2D5810u;
label_2d5810:
    // 0x2d5810: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2d5810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d5814: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x2d5814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2d5818: 0xaf8208a0  sw          $v0, 0x8A0($gp)
    ctx->pc = 0x2d5818u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
    // 0x2d581c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2D581Cu;
    {
        const bool branch_taken_0x2d581c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D581Cu;
        // 0x2d5820: 0xaf8308b8  sw          $v1, 0x8B8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2232), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d581c) {
            ctx->pc = 0x2D5858u;
            goto label_2d5858;
        }
    }
    ctx->pc = 0x2D5824u;
label_2d5824:
    // 0x2d5824: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2d5824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2d5828: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2D5828u;
    {
        const bool branch_taken_0x2d5828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D582Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5828u;
        // 0x2d582c: 0xaf8208a0  sw          $v0, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5828) {
            ctx->pc = 0x2D5858u;
            goto label_2d5858;
        }
    }
    ctx->pc = 0x2D5830u;
label_2d5830:
    // 0x2d5830: 0xa38008bd  sb          $zero, 0x8BD($gp)
    ctx->pc = 0x2d5830u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2237), (uint8_t)GPR_U32(ctx, 0));
    // 0x2d5834: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2D5834u;
    {
        const bool branch_taken_0x2d5834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5834u;
        // 0x2d5838: 0xaf8008a0  sw          $zero, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5834) {
            ctx->pc = 0x2D5858u;
            goto label_2d5858;
        }
    }
    ctx->pc = 0x2D583Cu;
label_2d583c:
    // 0x2d583c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d583cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d5840: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x2d5840u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2d5844: 0xa38208be  sb          $v0, 0x8BE($gp)
    ctx->pc = 0x2d5844u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 2238), (uint8_t)GPR_U32(ctx, 2));
    // 0x2d5848: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2D5848u;
    {
        const bool branch_taken_0x2d5848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D584Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5848u;
        // 0x2d584c: 0xaf8308a0  sw          $v1, 0x8A0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2208), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5848) {
            ctx->pc = 0x2D5858u;
            goto label_2d5858;
        }
    }
    ctx->pc = 0x2D5850u;
label_2d5850:
    // 0x2d5850: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2d5850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2d5854: 0xae420088  sw          $v0, 0x88($s2)
    ctx->pc = 0x2d5854u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 136), GPR_U32(ctx, 2));
label_2d5858:
    // 0x2d5858: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2d5858u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2d585c:
    // 0x2d585c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2d585cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2d5860: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2d5860u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2d5864: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2d5864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d5868: 0x3e00008  jr          $ra
    ctx->pc = 0x2D5868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D586Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5868u;
        // 0x2d586c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D5870u;
    // 0x2d5870: 0x2c820009  sltiu       $v0, $a0, 0x9
    ctx->pc = 0x2d5870u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x2d5874: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2D5874u;
    {
        const bool branch_taken_0x2d5874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5874u;
        // 0x2d5878: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5874) {
            ctx->pc = 0x2D58C0u;
            goto label_2d58c0;
        }
    }
    ctx->pc = 0x2D587Cu;
    // 0x2d587c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2d587cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d5880: 0x24427b00  addiu       $v0, $v0, 0x7B00
    ctx->pc = 0x2d5880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31488));
    // 0x2d5884: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2d5884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d5888: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2d5888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d588c: 0x800008  jr          $a0
    ctx->pc = 0x2D588Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2D5894u: goto label_2d5894;
            case 0x2D58A0u: goto label_2d58a0;
            case 0x2D58ACu: goto label_2d58ac;
            case 0x2D58B8u: goto label_2d58b8;
            case 0x2D58C0u: goto label_2d58c0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D588Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2D5894u;
label_2d5894:
    // 0x2d5894: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d5894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d5898: 0x3e00008  jr          $ra
    ctx->pc = 0x2D5898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D589Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5898u;
        // 0x2d589c: 0xaf82089c  sw          $v0, 0x89C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2204), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D58A0u;
label_2d58a0:
    // 0x2d58a0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2d58a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d58a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2D58A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D58A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D58A4u;
        // 0x2d58a8: 0xaf82089c  sw          $v0, 0x89C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2204), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D58A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D58ACu;
label_2d58ac:
    // 0x2d58ac: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2d58acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2d58b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D58B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D58B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D58B0u;
        // 0x2d58b4: 0xaf82089c  sw          $v0, 0x89C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2204), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D58B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D58B8u;
label_2d58b8:
    // 0x2d58b8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2d58b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2d58bc: 0xaf82089c  sw          $v0, 0x89C($gp)
    ctx->pc = 0x2d58bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2204), GPR_U32(ctx, 2));
label_2d58c0:
    // 0x2d58c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2D58C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D58C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D58C8u;
    // 0x2d58c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2d58c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2d58cc: 0x2c82001b  sltiu       $v0, $a0, 0x1B
    ctx->pc = 0x2d58ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x2d58d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2d58d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2d58d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d58d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d58d8: 0x10400067  beqz        $v0, . + 4 + (0x67 << 2)
    ctx->pc = 0x2D58D8u;
    {
        const bool branch_taken_0x2d58d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D58DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D58D8u;
        // 0x2d58dc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d58d8) {
            ctx->pc = 0x2D5A78u;
            goto label_2d5a78;
        }
    }
    ctx->pc = 0x2D58E0u;
    // 0x2d58e0: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2d58e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2d58e4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2d58e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2d58e8: 0x24427b30  addiu       $v0, $v0, 0x7B30
    ctx->pc = 0x2d58e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31536));
    // 0x2d58ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2d58ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d58f0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2d58f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d58f4: 0x800008  jr          $a0
    ctx->pc = 0x2D58F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2D58FCu: goto label_2d58fc;
            case 0x2D5900u: goto label_2d5900;
            case 0x2D5984u: goto label_2d5984;
            case 0x2D5994u: goto label_2d5994;
            case 0x2D59B0u: goto label_2d59b0;
            case 0x2D59C0u: goto label_2d59c0;
            case 0x2D59E0u: goto label_2d59e0;
            case 0x2D59F0u: goto label_2d59f0;
            case 0x2D5A00u: goto label_2d5a00;
            case 0x2D5A10u: goto label_2d5a10;
            case 0x2D5A20u: goto label_2d5a20;
            case 0x2D5A30u: goto label_2d5a30;
            case 0x2D5A78u: goto label_2d5a78;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D58F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2D58FCu;
label_2d58fc:
    // 0x2d58fc: 0xaf8008ac  sw          $zero, 0x8AC($gp)
    ctx->pc = 0x2d58fcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2220), GPR_U32(ctx, 0));
label_2d5900:
    // 0x2d5900: 0x8f8308ac  lw          $v1, 0x8AC($gp)
    ctx->pc = 0x2d5900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2220)));
    // 0x2d5904: 0x8f8208a8  lw          $v0, 0x8A8($gp)
    ctx->pc = 0x2d5904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2216)));
    // 0x2d5908: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x2d5908u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2d590c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2D590Cu;
    {
        const bool branch_taken_0x2d590c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D590Cu;
        // 0x2d5910: 0x938208be  lbu         $v0, 0x8BE($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2238)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d590c) {
            ctx->pc = 0x2D5968u;
            goto label_2d5968;
        }
    }
    ctx->pc = 0x2D5914u;
    // 0x2d5914: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x2D5914u;
    {
        const bool branch_taken_0x2d5914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d5914) {
            ctx->pc = 0x2D5918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D5914u;
            // 0x2d5918: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D596Cu;
            goto label_2d596c;
        }
    }
    ctx->pc = 0x2D591Cu;
    // 0x2d591c: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x2d591cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2d5920: 0x8f8608a4  lw          $a2, 0x8A4($gp)
    ctx->pc = 0x2d5920u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2212)));
    // 0x2d5924: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x2d5924u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2d5928: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x2d5928u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2d592c: 0x24c30011  addiu       $v1, $a2, 0x11
    ctx->pc = 0x2d592cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 17));
    // 0x2d5930: 0xae060000  sw          $a2, 0x0($s0)
    ctx->pc = 0x2d5930u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 6));
    // 0x2d5934: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2d5934u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x2d5938: 0x90c2002c  lbu         $v0, 0x2C($a2)
    ctx->pc = 0x2d5938u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 44)));
    // 0x2d593c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x2d593cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2d5940: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2d5940u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x2d5944: 0x90c3002d  lbu         $v1, 0x2D($a2)
    ctx->pc = 0x2d5944u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 45)));
    // 0x2d5948: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x2d5948u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2d594c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x2d594cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x2d5950: 0x84c50028  lh          $a1, 0x28($a2)
    ctx->pc = 0x2d5950u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 40)));
    // 0x2d5954: 0xc0b502e  jal         func_2D40B8
    ctx->pc = 0x2D5954u;
    SET_GPR_U32(ctx, 31, 0x2D595Cu);
    ctx->pc = 0x2D5958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5954u;
    // 0x2d5958: 0x84c40024  lh          $a0, 0x24($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D40B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D40B8u, 0x2D5954u, 0x2D595Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D595Cu;
label_2d595c:
    // 0x2d595c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x2d595cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x2d5960: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D5960u;
    {
        const bool branch_taken_0x2d5960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5960u;
        // 0x2d5964: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5960) {
            ctx->pc = 0x2D5974u;
            goto label_2d5974;
        }
    }
    ctx->pc = 0x2D5968u;
label_2d5968:
    // 0x2d5968: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x2d5968u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_2d596c:
    // 0x2d596c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2d596cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2d5970: 0xaf8208ac  sw          $v0, 0x8AC($gp)
    ctx->pc = 0x2d5970u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2220), GPR_U32(ctx, 2));
label_2d5974:
    // 0x2d5974: 0x8f8208ac  lw          $v0, 0x8AC($gp)
    ctx->pc = 0x2d5974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2220)));
    // 0x2d5978: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2d5978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2d597c: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x2D597Cu;
    {
        const bool branch_taken_0x2d597c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D597Cu;
        // 0x2d5980: 0xaf8208ac  sw          $v0, 0x8AC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2220), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d597c) {
            ctx->pc = 0x2D5A78u;
            goto label_2d5a78;
        }
    }
    ctx->pc = 0x2D5984u;
label_2d5984:
    // 0x2d5984: 0xc0b5220  jal         func_2D4880
    ctx->pc = 0x2D5984u;
    SET_GPR_U32(ctx, 31, 0x2D598Cu);
    ctx->pc = 0x2D5988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5984u;
    // 0x2d5988: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D4880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4880u, 0x2D5984u, 0x2D598Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D598Cu;
label_2d598c:
    // 0x2d598c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x2D598Cu;
    {
        const bool branch_taken_0x2d598c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D598Cu;
        // 0x2d5990: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d598c) {
            ctx->pc = 0x2D5A7Cu;
            goto label_2d5a7c;
        }
    }
    ctx->pc = 0x2D5994u;
label_2d5994:
    // 0x2d5994: 0x8f8408c0  lw          $a0, 0x8C0($gp)
    ctx->pc = 0x2d5994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2240)));
    // 0x2d5998: 0x10800038  beqz        $a0, . + 4 + (0x38 << 2)
    ctx->pc = 0x2D5998u;
    {
        const bool branch_taken_0x2d5998 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D599Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5998u;
        // 0x2d599c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5998) {
            ctx->pc = 0x2D5A7Cu;
            goto label_2d5a7c;
        }
    }
    ctx->pc = 0x2D59A0u;
    // 0x2d59a0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2D59A0u;
    SET_GPR_U32(ctx, 31, 0x2D59A8u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2D59A0u, 0x2D59A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D59A8u;
label_2d59a8:
    // 0x2d59a8: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x2D59A8u;
    {
        const bool branch_taken_0x2d59a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D59ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D59A8u;
        // 0x2d59ac: 0xaf8008c0  sw          $zero, 0x8C0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2240), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d59a8) {
            ctx->pc = 0x2D5A78u;
            goto label_2d5a78;
        }
    }
    ctx->pc = 0x2D59B0u;
label_2d59b0:
    // 0x2d59b0: 0xc0b528e  jal         func_2D4A38
    ctx->pc = 0x2D59B0u;
    SET_GPR_U32(ctx, 31, 0x2D59B8u);
    ctx->pc = 0x2D59B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D59B0u;
    // 0x2d59b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D4A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4A38u, 0x2D59B0u, 0x2D59B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D59B8u;
label_2d59b8:
    // 0x2d59b8: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x2D59B8u;
    {
        const bool branch_taken_0x2d59b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D59BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D59B8u;
        // 0x2d59bc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d59b8) {
            ctx->pc = 0x2D5A7Cu;
            goto label_2d5a7c;
        }
    }
    ctx->pc = 0x2D59C0u;
label_2d59c0:
    // 0x2d59c0: 0x8f8408c4  lw          $a0, 0x8C4($gp)
    ctx->pc = 0x2d59c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2244)));
    // 0x2d59c4: 0x1080002d  beqz        $a0, . + 4 + (0x2D << 2)
    ctx->pc = 0x2D59C4u;
    {
        const bool branch_taken_0x2d59c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D59C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D59C4u;
        // 0x2d59c8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d59c4) {
            ctx->pc = 0x2D5A7Cu;
            goto label_2d5a7c;
        }
    }
    ctx->pc = 0x2D59CCu;
    // 0x2d59cc: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x2D59CCu;
    SET_GPR_U32(ctx, 31, 0x2D59D4u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2D59CCu, 0x2D59D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D59D4u;
label_2d59d4:
    // 0x2d59d4: 0xaf8008c4  sw          $zero, 0x8C4($gp)
    ctx->pc = 0x2d59d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2244), GPR_U32(ctx, 0));
    // 0x2d59d8: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2D59D8u;
    {
        const bool branch_taken_0x2d59d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D59DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D59D8u;
        // 0x2d59dc: 0xaf8008c8  sw          $zero, 0x8C8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2248), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d59d8) {
            ctx->pc = 0x2D5A78u;
            goto label_2d5a78;
        }
    }
    ctx->pc = 0x2D59E0u;
label_2d59e0:
    // 0x2d59e0: 0xc0b532c  jal         func_2D4CB0
    ctx->pc = 0x2D59E0u;
    SET_GPR_U32(ctx, 31, 0x2D59E8u);
    ctx->pc = 0x2D59E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D59E0u;
    // 0x2d59e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D4CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4CB0u, 0x2D59E0u, 0x2D59E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D59E8u;
label_2d59e8:
    // 0x2d59e8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x2D59E8u;
    {
        const bool branch_taken_0x2d59e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D59ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D59E8u;
        // 0x2d59ec: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d59e8) {
            ctx->pc = 0x2D5A7Cu;
            goto label_2d5a7c;
        }
    }
    ctx->pc = 0x2D59F0u;
label_2d59f0:
    // 0x2d59f0: 0xc0b539c  jal         func_2D4E70
    ctx->pc = 0x2D59F0u;
    SET_GPR_U32(ctx, 31, 0x2D59F8u);
    ctx->pc = 0x2D59F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D59F0u;
    // 0x2d59f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4E70u, 0x2D59F0u, 0x2D59F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D59F8u;
label_2d59f8:
    // 0x2d59f8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2D59F8u;
    {
        const bool branch_taken_0x2d59f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D59FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D59F8u;
        // 0x2d59fc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d59f8) {
            ctx->pc = 0x2D5A7Cu;
            goto label_2d5a7c;
        }
    }
    ctx->pc = 0x2D5A00u;
label_2d5a00:
    // 0x2d5a00: 0xc0b5458  jal         func_2D5160
    ctx->pc = 0x2D5A00u;
    SET_GPR_U32(ctx, 31, 0x2D5A08u);
    ctx->pc = 0x2D5A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5A00u;
    // 0x2d5a04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D5160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D5160u, 0x2D5A00u, 0x2D5A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5A08u;
label_2d5a08:
    // 0x2d5a08: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2D5A08u;
    {
        const bool branch_taken_0x2d5a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5A08u;
        // 0x2d5a0c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5a08) {
            ctx->pc = 0x2D5A7Cu;
            goto label_2d5a7c;
        }
    }
    ctx->pc = 0x2D5A10u;
label_2d5a10:
    // 0x2d5a10: 0xc0b54aa  jal         func_2D52A8
    ctx->pc = 0x2D5A10u;
    SET_GPR_U32(ctx, 31, 0x2D5A18u);
    ctx->pc = 0x2D5A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5A10u;
    // 0x2d5a14: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D52A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D52A8u, 0x2D5A10u, 0x2D5A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5A18u;
label_2d5a18:
    // 0x2d5a18: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2D5A18u;
    {
        const bool branch_taken_0x2d5a18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5A18u;
        // 0x2d5a1c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5a18) {
            ctx->pc = 0x2D5A7Cu;
            goto label_2d5a7c;
        }
    }
    ctx->pc = 0x2D5A20u;
label_2d5a20:
    // 0x2d5a20: 0xc0b54fe  jal         func_2D53F8
    ctx->pc = 0x2D5A20u;
    SET_GPR_U32(ctx, 31, 0x2D5A28u);
    ctx->pc = 0x2D5A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5A20u;
    // 0x2d5a24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D53F8u;
    goto label_2d53f8;
    ctx->pc = 0x2D5A28u;
label_2d5a28:
    // 0x2d5a28: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2D5A28u;
    {
        const bool branch_taken_0x2d5a28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5A28u;
        // 0x2d5a2c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5a28) {
            ctx->pc = 0x2D5A7Cu;
            goto label_2d5a7c;
        }
    }
    ctx->pc = 0x2D5A30u;
label_2d5a30:
    // 0x2d5a30: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2d5a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2d5a34: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x2d5a34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2d5a38: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D5A38u;
    {
        const bool branch_taken_0x2d5a38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2D5A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5A38u;
        // 0x2d5a3c: 0xaf8208dc  sw          $v0, 0x8DC($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2268), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5a38) {
            ctx->pc = 0x2D5A54u;
            goto label_2d5a54;
        }
    }
    ctx->pc = 0x2D5A40u;
    // 0x2d5a40: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2d5a40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2d5a44: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x2d5a44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x2d5a48: 0x24846fb8  addiu       $a0, $a0, 0x6FB8
    ctx->pc = 0x2d5a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28600));
    // 0x2d5a4c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2D5A4Cu;
    SET_GPR_U32(ctx, 31, 0x2D5A54u);
    ctx->pc = 0x2D5A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5A4Cu;
    // 0x2d5a50: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2D5A4Cu, 0x2D5A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5A54u;
label_2d5a54:
    // 0x2d5a54: 0x8f8308dc  lw          $v1, 0x8DC($gp)
    ctx->pc = 0x2d5a54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2268)));
    // 0x2d5a58: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x2d5a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2d5a5c: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2D5A5Cu;
    {
        const bool branch_taken_0x2d5a5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d5a5c) {
            ctx->pc = 0x2D5A60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D5A5Cu;
            // 0x2d5a60: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D5A7Cu;
            goto label_2d5a7c;
        }
    }
    ctx->pc = 0x2D5A64u;
    // 0x2d5a64: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2d5a64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2d5a68: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x2d5a68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x2d5a6c: 0x24846fd8  addiu       $a0, $a0, 0x6FD8
    ctx->pc = 0x2d5a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28632));
    // 0x2d5a70: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2D5A70u;
    SET_GPR_U32(ctx, 31, 0x2D5A78u);
    ctx->pc = 0x2D5A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5A70u;
    // 0x2d5a74: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2D5A70u, 0x2D5A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5A78u;
label_2d5a78:
    // 0x2d5a78: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2d5a78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2d5a7c:
    // 0x2d5a7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d5a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2d5a80: 0x3e00008  jr          $ra
    ctx->pc = 0x2D5A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D5A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5A80u;
        // 0x2d5a84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D5A88u;
    // 0x2d5a88: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2d5a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2d5a8c: 0x0  nop
    ctx->pc = 0x2d5a8cu;
    // NOP
    // 0x2d5a90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2d5a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2d5a94: 0x938208d8  lbu         $v0, 0x8D8($gp)
    ctx->pc = 0x2d5a94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2264)));
    // 0x2d5a98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2d5a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2d5a9c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2D5A9Cu;
    {
        const bool branch_taken_0x2d5a9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5A9Cu;
        // 0x2d5aa0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5a9c) {
            ctx->pc = 0x2D5B04u;
            goto label_2d5b04;
        }
    }
    ctx->pc = 0x2D5AA4u;
    // 0x2d5aa4: 0x8f83089c  lw          $v1, 0x89C($gp)
    ctx->pc = 0x2d5aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2204)));
    // 0x2d5aa8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2d5aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d5aac: 0x10620016  beq         $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2D5AACu;
    {
        const bool branch_taken_0x2d5aac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D5AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5AACu;
        // 0x2d5ab0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5aac) {
            ctx->pc = 0x2D5B08u;
            goto label_2d5b08;
        }
    }
    ctx->pc = 0x2D5AB4u;
    // 0x2d5ab4: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2D5AB4u;
    {
        const bool branch_taken_0x2d5ab4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2D5AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5AB4u;
        // 0x2d5ab8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5ab4) {
            ctx->pc = 0x2D5B0Cu;
            goto label_2d5b0c;
        }
    }
    ctx->pc = 0x2D5ABCu;
    // 0x2d5abc: 0xc1f8314  jal         func_7E0C50
    ctx->pc = 0x2D5ABCu;
    SET_GPR_U32(ctx, 31, 0x2D5AC4u);
    ctx->pc = 0x2D5AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5ABCu;
    // 0x2d5ac0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0C50u, 0x2D5ABCu, 0x2D5AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5AC4u;
label_2d5ac4:
    // 0x2d5ac4: 0xc1f80c0  jal         func_7E0300
    ctx->pc = 0x2D5AC4u;
    SET_GPR_U32(ctx, 31, 0x2D5ACCu);
    ctx->pc = 0x2D5AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5AC4u;
    // 0x2d5ac8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0300u, 0x2D5AC4u, 0x2D5ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5ACCu;
label_2d5acc:
    // 0x2d5acc: 0xdf8308d0  ld          $v1, 0x8D0($gp)
    ctx->pc = 0x2d5accu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 28), 2256)));
    // 0x2d5ad0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2d5ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d5ad4: 0xc1f80c0  jal         func_7E0300
    ctx->pc = 0x2D5AD4u;
    SET_GPR_U32(ctx, 31, 0x2D5ADCu);
    ctx->pc = 0x2D5AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5AD4u;
    // 0x2d5ad8: 0x43802f  dsubu       $s0, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) - GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0300u, 0x2D5AD4u, 0x2D5ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5ADCu;
label_2d5adc:
    // 0x2d5adc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2d5adcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2d5ae0: 0x24842f70  addiu       $a0, $a0, 0x2F70
    ctx->pc = 0x2d5ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12144));
    // 0x2d5ae4: 0x10283c  dsll32      $a1, $s0, 0
    ctx->pc = 0x2d5ae4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) << (32 + 0));
    // 0x2d5ae8: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x2d5ae8u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x2d5aec: 0xc0d1532  jal         func_3454C8
    ctx->pc = 0x2D5AECu;
    SET_GPR_U32(ctx, 31, 0x2D5AF4u);
    ctx->pc = 0x2D5AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5AECu;
    // 0x2d5af0: 0xff8208d0  sd          $v0, 0x8D0($gp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 28), 2256), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3454C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3454C8u, 0x2D5AECu, 0x2D5AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5AF4u;
label_2d5af4:
    // 0x2d5af4: 0xc20815a  jal         func_820568
    ctx->pc = 0x2D5AF4u;
    SET_GPR_U32(ctx, 31, 0x2D5AFCu);
    ctx->pc = 0x2D5AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5AF4u;
    // 0x2d5af8: 0x340480e8  ori         $a0, $zero, 0x80E8 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33000);
    ctx->in_delay_slot = false;
    ctx->pc = 0x820568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820568u, 0x2D5AF4u, 0x2D5AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5AFCu;
label_2d5afc:
    // 0x2d5afc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2D5AFCu;
    {
        const bool branch_taken_0x2d5afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5AFCu;
        // 0x2d5b00: 0x8f83089c  lw          $v1, 0x89C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2204)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5afc) {
            ctx->pc = 0x2D5B4Cu;
            goto label_2d5b4c;
        }
    }
    ctx->pc = 0x2D5B04u;
label_2d5b04:
    // 0x2d5b04: 0x8f83089c  lw          $v1, 0x89C($gp)
    ctx->pc = 0x2d5b04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2204)));
label_2d5b08:
    // 0x2d5b08: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2d5b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2d5b0c:
    // 0x2d5b0c: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2D5B0Cu;
    {
        const bool branch_taken_0x2d5b0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2D5B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5B0Cu;
        // 0x2d5b10: 0x8f83089c  lw          $v1, 0x89C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2204)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5b0c) {
            ctx->pc = 0x2D5B4Cu;
            goto label_2d5b4c;
        }
    }
    ctx->pc = 0x2D5B14u;
    // 0x2d5b14: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x2d5b14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x2d5b18: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2d5b18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2d5b1c: 0x24842f70  addiu       $a0, $a0, 0x2F70
    ctx->pc = 0x2d5b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12144));
    // 0x2d5b20: 0x24a53740  addiu       $a1, $a1, 0x3740
    ctx->pc = 0x2d5b20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14144));
    // 0x2d5b24: 0xc0d14ea  jal         func_3453A8
    ctx->pc = 0x2D5B24u;
    SET_GPR_U32(ctx, 31, 0x2D5B2Cu);
    ctx->pc = 0x2D5B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5B24u;
    // 0x2d5b28: 0xaf80089c  sw          $zero, 0x89C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 2204), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3453A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3453A8u, 0x2D5B24u, 0x2D5B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5B2Cu;
label_2d5b2c:
    // 0x2d5b2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d5b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d5b30: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2d5b30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d5b34: 0xc1f8314  jal         func_7E0C50
    ctx->pc = 0x2D5B34u;
    SET_GPR_U32(ctx, 31, 0x2D5B3Cu);
    ctx->pc = 0x2D5B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5B34u;
    // 0x2d5b38: 0xa38208d8  sb          $v0, 0x8D8($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 2264), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0C50u, 0x2D5B34u, 0x2D5B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5B3Cu;
label_2d5b3c:
    // 0x2d5b3c: 0xc1f80c0  jal         func_7E0300
    ctx->pc = 0x2D5B3Cu;
    SET_GPR_U32(ctx, 31, 0x2D5B44u);
    ctx->pc = 0x2D5B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D5B3Cu;
    // 0x2d5b40: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0300u, 0x2D5B3Cu, 0x2D5B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5B44u;
label_2d5b44:
    // 0x2d5b44: 0xff8208d0  sd          $v0, 0x8D0($gp)
    ctx->pc = 0x2d5b44u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 2256), GPR_U64(ctx, 2));
    // 0x2d5b48: 0x8f83089c  lw          $v1, 0x89C($gp)
    ctx->pc = 0x2d5b48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2204)));
label_2d5b4c:
    // 0x2d5b4c: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x2d5b4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2d5b50: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2D5B50u;
    {
        const bool branch_taken_0x2d5b50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5B50u;
        // 0x2d5b54: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5b50) {
            ctx->pc = 0x2D5BA8u;
            goto label_2d5ba8;
        }
    }
    ctx->pc = 0x2D5B58u;
    // 0x2d5b58: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2d5b58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2d5b5c: 0x24427bd0  addiu       $v0, $v0, 0x7BD0
    ctx->pc = 0x2d5b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31696));
    // 0x2d5b60: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2d5b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2d5b64: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2d5b64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2d5b68: 0x800008  jr          $a0
    ctx->pc = 0x2D5B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2D5B70u: goto label_2d5b70;
            case 0x2D5B78u: goto label_2d5b78;
            case 0x2D5B88u: goto label_2d5b88;
            case 0x2D5B98u: goto label_2d5b98;
            case 0x2D5BA0u: goto label_2d5ba0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5B68u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2D5B70u;
label_2d5b70:
    // 0x2d5b70: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2D5B70u;
    {
        const bool branch_taken_0x2d5b70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5B70u;
        // 0x2d5b74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5b70) {
            ctx->pc = 0x2D5BACu;
            goto label_2d5bac;
        }
    }
    ctx->pc = 0x2D5B78u;
label_2d5b78:
    // 0x2d5b78: 0xc0b5202  jal         func_2D4808
    ctx->pc = 0x2D5B78u;
    SET_GPR_U32(ctx, 31, 0x2D5B80u);
    ctx->pc = 0x2D4808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4808u, 0x2D5B78u, 0x2D5B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5B80u;
label_2d5b80:
    // 0x2d5b80: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2D5B80u;
    {
        const bool branch_taken_0x2d5b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5B80u;
        // 0x2d5b84: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5b80) {
            ctx->pc = 0x2D5BACu;
            goto label_2d5bac;
        }
    }
    ctx->pc = 0x2D5B88u;
label_2d5b88:
    // 0x2d5b88: 0xc0b5202  jal         func_2D4808
    ctx->pc = 0x2D5B88u;
    SET_GPR_U32(ctx, 31, 0x2D5B90u);
    ctx->pc = 0x2D4808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4808u, 0x2D5B88u, 0x2D5B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D5B90u;
label_2d5b90:
    // 0x2d5b90: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2D5B90u;
    {
        const bool branch_taken_0x2d5b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5B90u;
        // 0x2d5b94: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5b90) {
            ctx->pc = 0x2D5BACu;
            goto label_2d5bac;
        }
    }
    ctx->pc = 0x2D5B98u;
label_2d5b98:
    // 0x2d5b98: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2D5B98u;
    {
        const bool branch_taken_0x2d5b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5B98u;
        // 0x2d5b9c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5b98) {
            ctx->pc = 0x2D5BACu;
            goto label_2d5bac;
        }
    }
    ctx->pc = 0x2D5BA0u;
label_2d5ba0:
    // 0x2d5ba0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2D5BA0u;
    {
        const bool branch_taken_0x2d5ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D5BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5BA0u;
        // 0x2d5ba4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d5ba0) {
            ctx->pc = 0x2D5BACu;
            goto label_2d5bac;
        }
    }
    ctx->pc = 0x2D5BA8u;
label_2d5ba8:
    // 0x2d5ba8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x2d5ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_2d5bac:
    // 0x2d5bac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2d5bacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d5bb0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d5bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d5bb4: 0x3e00008  jr          $ra
    ctx->pc = 0x2D5BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D5BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D5BB4u;
        // 0x2d5bb8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D5BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D5BBCu;
    // 0x2d5bbc: 0x0  nop
    ctx->pc = 0x2d5bbcu;
    // NOP
}
