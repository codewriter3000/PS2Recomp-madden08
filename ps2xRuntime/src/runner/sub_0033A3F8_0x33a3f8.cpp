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

// Function: sub_0033A3F8
// Address: 0x33a3f8 - 0x33a658
void sub_0033A3F8_0x33a3f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033A3F8_0x33a3f8");
#endif

    ctx->pc = 0x33a3f8u;

    // 0x33a3f8: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x33a3f8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a3fc: 0x4c10020  bgez        $a2, . + 4 + (0x20 << 2)
    ctx->pc = 0x33A3FCu;
    {
        const bool branch_taken_0x33a3fc = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x33A400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A3FCu;
        // 0x33a400: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a3fc) {
            ctx->pc = 0x33A480u;
            goto label_33a480;
        }
    }
    ctx->pc = 0x33A404u;
    // 0x33a404: 0x24c30008  addiu       $v1, $a2, 0x8
    ctx->pc = 0x33a404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x33a408: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x33a408u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x33a40c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x33A40Cu;
    {
        const bool branch_taken_0x33a40c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A40Cu;
        // 0x33a410: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a40c) {
            ctx->pc = 0x33A46Cu;
            goto label_33a46c;
        }
    }
    ctx->pc = 0x33A414u;
    // 0x33a414: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33a414u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33a418: 0x2442d7f0  addiu       $v0, $v0, -0x2810
    ctx->pc = 0x33a418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957040));
    // 0x33a41c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x33a41cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x33a420: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x33a420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33a424: 0x800008  jr          $a0
    ctx->pc = 0x33A424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x33A42Cu: goto label_33a42c;
            case 0x33A434u: goto label_33a434;
            case 0x33A43Cu: goto label_33a43c;
            case 0x33A444u: goto label_33a444;
            case 0x33A44Cu: goto label_33a44c;
            case 0x33A454u: goto label_33a454;
            case 0x33A45Cu: goto label_33a45c;
            case 0x33A464u: goto label_33a464;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A424u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x33A42Cu;
label_33a42c:
    // 0x33a42c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x33A42Cu;
    {
        const bool branch_taken_0x33a42c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A42Cu;
        // 0x33a430: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a42c) {
            ctx->pc = 0x33A480u;
            goto label_33a480;
        }
    }
    ctx->pc = 0x33A434u;
label_33a434:
    // 0x33a434: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x33A434u;
    {
        const bool branch_taken_0x33a434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A434u;
        // 0x33a438: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a434) {
            ctx->pc = 0x33A480u;
            goto label_33a480;
        }
    }
    ctx->pc = 0x33A43Cu;
label_33a43c:
    // 0x33a43c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x33A43Cu;
    {
        const bool branch_taken_0x33a43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A43Cu;
        // 0x33a440: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a43c) {
            ctx->pc = 0x33A480u;
            goto label_33a480;
        }
    }
    ctx->pc = 0x33A444u;
label_33a444:
    // 0x33a444: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x33A444u;
    {
        const bool branch_taken_0x33a444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A444u;
        // 0x33a448: 0x2407000a  addiu       $a3, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a444) {
            ctx->pc = 0x33A480u;
            goto label_33a480;
        }
    }
    ctx->pc = 0x33A44Cu;
label_33a44c:
    // 0x33a44c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x33A44Cu;
    {
        const bool branch_taken_0x33a44c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A44Cu;
        // 0x33a450: 0x24070007  addiu       $a3, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a44c) {
            ctx->pc = 0x33A480u;
            goto label_33a480;
        }
    }
    ctx->pc = 0x33A454u;
label_33a454:
    // 0x33a454: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x33A454u;
    {
        const bool branch_taken_0x33a454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A454u;
        // 0x33a458: 0x2407000f  addiu       $a3, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a454) {
            ctx->pc = 0x33A480u;
            goto label_33a480;
        }
    }
    ctx->pc = 0x33A45Cu;
label_33a45c:
    // 0x33a45c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x33A45Cu;
    {
        const bool branch_taken_0x33a45c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A45Cu;
        // 0x33a460: 0x24070010  addiu       $a3, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a45c) {
            ctx->pc = 0x33A480u;
            goto label_33a480;
        }
    }
    ctx->pc = 0x33A464u;
label_33a464:
    // 0x33a464: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x33A464u;
    {
        const bool branch_taken_0x33a464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A464u;
        // 0x33a468: 0x24070017  addiu       $a3, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a464) {
            ctx->pc = 0x33A480u;
            goto label_33a480;
        }
    }
    ctx->pc = 0x33A46Cu;
label_33a46c:
    // 0x33a46c: 0x2402fff6  addiu       $v0, $zero, -0xA
    ctx->pc = 0x33a46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967286));
    // 0x33a470: 0x24070017  addiu       $a3, $zero, 0x17
    ctx->pc = 0x33a470u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x33a474: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x33a474u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x33a478: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x33a478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33a47c: 0x62380a  movz        $a3, $v1, $v0
    ctx->pc = 0x33a47cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
label_33a480:
    // 0x33a480: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x33a480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x33a484: 0x2c620014  sltiu       $v0, $v1, 0x14
    ctx->pc = 0x33a484u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x33a488: 0x1040006f  beqz        $v0, . + 4 + (0x6F << 2)
    ctx->pc = 0x33A488u;
    {
        const bool branch_taken_0x33a488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A488u;
        // 0x33a48c: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a488) {
            ctx->pc = 0x33A648u;
            goto label_33a648;
        }
    }
    ctx->pc = 0x33A490u;
    // 0x33a490: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33a490u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33a494: 0x2442d810  addiu       $v0, $v0, -0x27F0
    ctx->pc = 0x33a494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957072));
    // 0x33a498: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x33a498u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x33a49c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x33a49cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33a4a0: 0x800008  jr          $a0
    ctx->pc = 0x33A4A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x33A4A8u: goto label_33a4a8;
            case 0x33A534u: goto label_33a534;
            case 0x33A540u: goto label_33a540;
            case 0x33A568u: goto label_33a568;
            case 0x33A590u: goto label_33a590;
            case 0x33A5D8u: goto label_33a5d8;
            case 0x33A5ECu: goto label_33a5ec;
            case 0x33A634u: goto label_33a634;
            case 0x33A648u: goto label_33a648;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A4A0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x33A4A8u;
label_33a4a8:
    // 0x33a4a8: 0x4c00006  bltz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x33A4A8u;
    {
        const bool branch_taken_0x33a4a8 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x33A4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A4A8u;
        // 0x33a4ac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a4a8) {
            ctx->pc = 0x33A4C4u;
            goto label_33a4c4;
        }
    }
    ctx->pc = 0x33A4B0u;
    // 0x33a4b0: 0x8d020de8  lw          $v0, 0xDE8($t0)
    ctx->pc = 0x33a4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 3560)));
    // 0x33a4b4: 0xac460028  sw          $a2, 0x28($v0)
    ctx->pc = 0x33a4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 6));
    // 0x33a4b8: 0x8d030de8  lw          $v1, 0xDE8($t0)
    ctx->pc = 0x33a4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 3560)));
    // 0x33a4bc: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x33A4BCu;
    {
        const bool branch_taken_0x33a4bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A4BCu;
        // 0x33a4c0: 0xac64001c  sw          $a0, 0x1C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a4bc) {
            ctx->pc = 0x33A648u;
            goto label_33a648;
        }
    }
    ctx->pc = 0x33A4C4u;
label_33a4c4:
    // 0x33a4c4: 0x8d020de8  lw          $v0, 0xDE8($t0)
    ctx->pc = 0x33a4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 3560)));
    // 0x33a4c8: 0x24c60007  addiu       $a2, $a2, 0x7
    ctx->pc = 0x33a4c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7));
    // 0x33a4cc: 0x2cc40006  sltiu       $a0, $a2, 0x6
    ctx->pc = 0x33a4ccu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x33a4d0: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x33a4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
    // 0x33a4d4: 0x8d030de8  lw          $v1, 0xDE8($t0)
    ctx->pc = 0x33a4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 3560)));
    // 0x33a4d8: 0x1080003d  beqz        $a0, . + 4 + (0x3D << 2)
    ctx->pc = 0x33A4D8u;
    {
        const bool branch_taken_0x33a4d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A4D8u;
        // 0x33a4dc: 0xac60001c  sw          $zero, 0x1C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a4d8) {
            ctx->pc = 0x33A5D0u;
            goto label_33a5d0;
        }
    }
    ctx->pc = 0x33A4E0u;
    // 0x33a4e0: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x33a4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x33a4e4: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x33a4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x33a4e8: 0x2442d860  addiu       $v0, $v0, -0x27A0
    ctx->pc = 0x33a4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957152));
    // 0x33a4ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x33a4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x33a4f0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x33a4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x33a4f4: 0x800008  jr          $a0
    ctx->pc = 0x33A4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x33A4FCu: goto label_33a4fc;
            case 0x33A504u: goto label_33a504;
            case 0x33A50Cu: goto label_33a50c;
            case 0x33A514u: goto label_33a514;
            case 0x33A52Cu: goto label_33a52c;
            case 0x33A5D0u: goto label_33a5d0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A4F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x33A4FCu;
label_33a4fc:
    // 0x33a4fc: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x33A4FCu;
    {
        const bool branch_taken_0x33a4fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A4FCu;
        // 0x33a500: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a4fc) {
            ctx->pc = 0x33A648u;
            goto label_33a648;
        }
    }
    ctx->pc = 0x33A504u;
label_33a504:
    // 0x33a504: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x33A504u;
    {
        const bool branch_taken_0x33a504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A504u;
        // 0x33a508: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a504) {
            ctx->pc = 0x33A648u;
            goto label_33a648;
        }
    }
    ctx->pc = 0x33A50Cu;
label_33a50c:
    // 0x33a50c: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x33A50Cu;
    {
        const bool branch_taken_0x33a50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A50Cu;
        // 0x33a510: 0x24070009  addiu       $a3, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a50c) {
            ctx->pc = 0x33A648u;
            goto label_33a648;
        }
    }
    ctx->pc = 0x33A514u;
label_33a514:
    // 0x33a514: 0x8d020de8  lw          $v0, 0xDE8($t0)
    ctx->pc = 0x33a514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 3560)));
    // 0x33a518: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x33a518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x33a51c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33a51cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x33a520: 0x30630200  andi        $v1, $v1, 0x200
    ctx->pc = 0x33a520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
    // 0x33a524: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x33A524u;
    {
        const bool branch_taken_0x33a524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A524u;
        // 0x33a528: 0x83380b  movn        $a3, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a524) {
            ctx->pc = 0x33A648u;
            goto label_33a648;
        }
    }
    ctx->pc = 0x33A52Cu;
label_33a52c:
    // 0x33a52c: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x33A52Cu;
    {
        const bool branch_taken_0x33a52c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A52Cu;
        // 0x33a530: 0x24070010  addiu       $a3, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a52c) {
            ctx->pc = 0x33A648u;
            goto label_33a648;
        }
    }
    ctx->pc = 0x33A534u;
label_33a534:
    // 0x33a534: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x33a534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x33a538: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x33A538u;
    {
        const bool branch_taken_0x33a538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A538u;
        // 0x33a53c: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a538) {
            ctx->pc = 0x33A618u;
            goto label_33a618;
        }
    }
    ctx->pc = 0x33A540u;
label_33a540:
    // 0x33a540: 0x4c00003  bltz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x33A540u;
    {
        const bool branch_taken_0x33a540 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x33A544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A540u;
        // 0x33a544: 0x8d020de8  lw          $v0, 0xDE8($t0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 3560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a540) {
            ctx->pc = 0x33A550u;
            goto label_33a550;
        }
    }
    ctx->pc = 0x33A548u;
    // 0x33a548: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x33A548u;
    {
        const bool branch_taken_0x33a548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A548u;
        // 0x33a54c: 0xac460034  sw          $a2, 0x34($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a548) {
            ctx->pc = 0x33A648u;
            goto label_33a648;
        }
    }
    ctx->pc = 0x33A550u;
label_33a550:
    // 0x33a550: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x33a550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x33a554: 0xc31826  xor         $v1, $a2, $v1
    ctx->pc = 0x33a554u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 3));
    // 0x33a558: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x33a558u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x33a55c: 0x83380a  movz        $a3, $a0, $v1
    ctx->pc = 0x33a55cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 4));
    // 0x33a560: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x33A560u;
    {
        const bool branch_taken_0x33a560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A560u;
        // 0x33a564: 0xac400034  sw          $zero, 0x34($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 52), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a560) {
            ctx->pc = 0x33A648u;
            goto label_33a648;
        }
    }
    ctx->pc = 0x33A568u;
label_33a568:
    // 0x33a568: 0x4c00003  bltz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x33A568u;
    {
        const bool branch_taken_0x33a568 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x33A56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A568u;
        // 0x33a56c: 0x8d020de8  lw          $v0, 0xDE8($t0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 3560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a568) {
            ctx->pc = 0x33A578u;
            goto label_33a578;
        }
    }
    ctx->pc = 0x33A570u;
    // 0x33a570: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x33A570u;
    {
        const bool branch_taken_0x33a570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A570u;
        // 0x33a574: 0xac46002c  sw          $a2, 0x2C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a570) {
            ctx->pc = 0x33A648u;
            goto label_33a648;
        }
    }
    ctx->pc = 0x33A578u;
label_33a578:
    // 0x33a578: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x33a578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x33a57c: 0x10c30012  beq         $a2, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x33A57Cu;
    {
        const bool branch_taken_0x33a57c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x33A580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A57Cu;
        // 0x33a580: 0xac40002c  sw          $zero, 0x2C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a57c) {
            ctx->pc = 0x33A5C8u;
            goto label_33a5c8;
        }
    }
    ctx->pc = 0x33A584u;
    // 0x33a584: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x33a584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x33a588: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x33A588u;
    {
        const bool branch_taken_0x33a588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A588u;
        // 0x33a58c: 0x2403000d  addiu       $v1, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a588) {
            ctx->pc = 0x33A618u;
            goto label_33a618;
        }
    }
    ctx->pc = 0x33A590u;
label_33a590:
    // 0x33a590: 0x4c00003  bltz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x33A590u;
    {
        const bool branch_taken_0x33a590 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x33A594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A590u;
        // 0x33a594: 0x8d020de8  lw          $v0, 0xDE8($t0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 3560)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a590) {
            ctx->pc = 0x33A5A0u;
            goto label_33a5a0;
        }
    }
    ctx->pc = 0x33A598u;
    // 0x33a598: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x33A598u;
    {
        const bool branch_taken_0x33a598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A598u;
        // 0x33a59c: 0xac460030  sw          $a2, 0x30($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a598) {
            ctx->pc = 0x33A648u;
            goto label_33a648;
        }
    }
    ctx->pc = 0x33A5A0u;
label_33a5a0:
    // 0x33a5a0: 0x2403fffc  addiu       $v1, $zero, -0x4
    ctx->pc = 0x33a5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x33a5a4: 0x10c30008  beq         $a2, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x33A5A4u;
    {
        const bool branch_taken_0x33a5a4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x33A5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A5A4u;
        // 0x33a5a8: 0xac400030  sw          $zero, 0x30($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a5a4) {
            ctx->pc = 0x33A5C8u;
            goto label_33a5c8;
        }
    }
    ctx->pc = 0x33A5ACu;
    // 0x33a5ac: 0x28c2fffd  slti        $v0, $a2, -0x3
    ctx->pc = 0x33a5acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967293) ? 1 : 0);
    // 0x33a5b0: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x33A5B0u;
    {
        const bool branch_taken_0x33a5b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A5B0u;
        // 0x33a5b4: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a5b0) {
            ctx->pc = 0x33A610u;
            goto label_33a610;
        }
    }
    ctx->pc = 0x33A5B8u;
    // 0x33a5b8: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x33A5B8u;
    {
        const bool branch_taken_0x33a5b8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x33A5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A5B8u;
        // 0x33a5bc: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a5b8) {
            ctx->pc = 0x33A5D0u;
            goto label_33a5d0;
        }
    }
    ctx->pc = 0x33A5C0u;
    // 0x33a5c0: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x33A5C0u;
    {
        const bool branch_taken_0x33a5c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x33a5c0) {
            ctx->pc = 0x33A64Cu;
            goto label_33a64c;
        }
    }
    ctx->pc = 0x33A5C8u;
label_33a5c8:
    // 0x33a5c8: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x33A5C8u;
    {
        const bool branch_taken_0x33a5c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A5C8u;
        // 0x33a5cc: 0x2407000c  addiu       $a3, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a5c8) {
            ctx->pc = 0x33A648u;
            goto label_33a648;
        }
    }
    ctx->pc = 0x33A5D0u;
label_33a5d0:
    // 0x33a5d0: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x33A5D0u;
    {
        const bool branch_taken_0x33a5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A5D0u;
        // 0x33a5d4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a5d0) {
            ctx->pc = 0x33A648u;
            goto label_33a648;
        }
    }
    ctx->pc = 0x33A5D8u;
label_33a5d8:
    // 0x33a5d8: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x33a5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x33a5dc: 0x10c20013  beq         $a2, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x33A5DCu;
    {
        const bool branch_taken_0x33a5dc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x33A5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A5DCu;
        // 0x33a5e0: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a5dc) {
            ctx->pc = 0x33A62Cu;
            goto label_33a62c;
        }
    }
    ctx->pc = 0x33A5E4u;
    // 0x33a5e4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x33A5E4u;
    {
        const bool branch_taken_0x33a5e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A5E4u;
        // 0x33a5e8: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a5e4) {
            ctx->pc = 0x33A618u;
            goto label_33a618;
        }
    }
    ctx->pc = 0x33A5ECu;
label_33a5ec:
    // 0x33a5ec: 0x2402fffc  addiu       $v0, $zero, -0x4
    ctx->pc = 0x33a5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
    // 0x33a5f0: 0x10c2000c  beq         $a2, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x33A5F0u;
    {
        const bool branch_taken_0x33a5f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x33A5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A5F0u;
        // 0x33a5f4: 0x28c2fffd  slti        $v0, $a2, -0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967293) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a5f0) {
            ctx->pc = 0x33A624u;
            goto label_33a624;
        }
    }
    ctx->pc = 0x33A5F8u;
    // 0x33a5f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x33A5F8u;
    {
        const bool branch_taken_0x33a5f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A5F8u;
        // 0x33a5fc: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a5f8) {
            ctx->pc = 0x33A610u;
            goto label_33a610;
        }
    }
    ctx->pc = 0x33A600u;
    // 0x33a600: 0x10c2000a  beq         $a2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x33A600u;
    {
        const bool branch_taken_0x33a600 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x33A604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A600u;
        // 0x33a604: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a600) {
            ctx->pc = 0x33A62Cu;
            goto label_33a62c;
        }
    }
    ctx->pc = 0x33A608u;
    // 0x33a608: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x33A608u;
    {
        const bool branch_taken_0x33a608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x33a608) {
            ctx->pc = 0x33A64Cu;
            goto label_33a64c;
        }
    }
    ctx->pc = 0x33A610u;
label_33a610:
    // 0x33a610: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x33a610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x33a614: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x33a614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_33a618:
    // 0x33a618: 0xc21026  xor         $v0, $a2, $v0
    ctx->pc = 0x33a618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 2));
    // 0x33a61c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x33A61Cu;
    {
        const bool branch_taken_0x33a61c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A61Cu;
        // 0x33a620: 0x62380a  movz        $a3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a61c) {
            ctx->pc = 0x33A648u;
            goto label_33a648;
        }
    }
    ctx->pc = 0x33A624u;
label_33a624:
    // 0x33a624: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x33A624u;
    {
        const bool branch_taken_0x33a624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A624u;
        // 0x33a628: 0x2407000b  addiu       $a3, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a624) {
            ctx->pc = 0x33A648u;
            goto label_33a648;
        }
    }
    ctx->pc = 0x33A62Cu;
label_33a62c:
    // 0x33a62c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x33A62Cu;
    {
        const bool branch_taken_0x33a62c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A62Cu;
        // 0x33a630: 0x24070007  addiu       $a3, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a62c) {
            ctx->pc = 0x33A648u;
            goto label_33a648;
        }
    }
    ctx->pc = 0x33A634u;
label_33a634:
    // 0x33a634: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x33a634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x33a638: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x33a638u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a63c: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x33a63cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x33a640: 0xc2180b  movn        $v1, $a2, $v0
    ctx->pc = 0x33a640u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 6));
    // 0x33a644: 0xad030f40  sw          $v1, 0xF40($t0)
    ctx->pc = 0x33a644u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 3904), GPR_U32(ctx, 3));
label_33a648:
    // 0x33a648: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x33a648u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_33a64c:
    // 0x33a64c: 0x3e00008  jr          $ra
    ctx->pc = 0x33A64Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A64Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33A654u;
    // 0x33a654: 0x0  nop
    ctx->pc = 0x33a654u;
    // NOP
}
