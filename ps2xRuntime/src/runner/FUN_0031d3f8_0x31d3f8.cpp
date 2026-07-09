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

// Function: FUN_0031d3f8
// Address: 0x31d3f8 - 0x31d4fc
void FUN_0031d3f8_0x31d3f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031d3f8_0x31d3f8");
#endif

    switch (ctx->pc) {
        case 0x31d3f8u: goto label_31d3f8;
        case 0x31d3fcu: goto label_31d3fc;
        case 0x31d400u: goto label_31d400;
        case 0x31d404u: goto label_31d404;
        case 0x31d408u: goto label_31d408;
        case 0x31d40cu: goto label_31d40c;
        case 0x31d410u: goto label_31d410;
        case 0x31d414u: goto label_31d414;
        case 0x31d418u: goto label_31d418;
        case 0x31d41cu: goto label_31d41c;
        case 0x31d420u: goto label_31d420;
        case 0x31d424u: goto label_31d424;
        case 0x31d428u: goto label_31d428;
        case 0x31d42cu: goto label_31d42c;
        case 0x31d430u: goto label_31d430;
        case 0x31d434u: goto label_31d434;
        case 0x31d438u: goto label_31d438;
        case 0x31d43cu: goto label_31d43c;
        case 0x31d440u: goto label_31d440;
        case 0x31d444u: goto label_31d444;
        case 0x31d448u: goto label_31d448;
        case 0x31d44cu: goto label_31d44c;
        case 0x31d450u: goto label_31d450;
        case 0x31d454u: goto label_31d454;
        case 0x31d458u: goto label_31d458;
        case 0x31d45cu: goto label_31d45c;
        case 0x31d460u: goto label_31d460;
        case 0x31d464u: goto label_31d464;
        case 0x31d468u: goto label_31d468;
        case 0x31d46cu: goto label_31d46c;
        case 0x31d470u: goto label_31d470;
        case 0x31d474u: goto label_31d474;
        case 0x31d478u: goto label_31d478;
        case 0x31d47cu: goto label_31d47c;
        case 0x31d480u: goto label_31d480;
        case 0x31d484u: goto label_31d484;
        case 0x31d488u: goto label_31d488;
        case 0x31d48cu: goto label_31d48c;
        case 0x31d490u: goto label_31d490;
        case 0x31d494u: goto label_31d494;
        case 0x31d498u: goto label_31d498;
        case 0x31d49cu: goto label_31d49c;
        case 0x31d4a0u: goto label_31d4a0;
        case 0x31d4a4u: goto label_31d4a4;
        case 0x31d4a8u: goto label_31d4a8;
        case 0x31d4acu: goto label_31d4ac;
        case 0x31d4b0u: goto label_31d4b0;
        case 0x31d4b4u: goto label_31d4b4;
        case 0x31d4b8u: goto label_31d4b8;
        case 0x31d4bcu: goto label_31d4bc;
        case 0x31d4c0u: goto label_31d4c0;
        case 0x31d4c4u: goto label_31d4c4;
        case 0x31d4c8u: goto label_31d4c8;
        case 0x31d4ccu: goto label_31d4cc;
        case 0x31d4d0u: goto label_31d4d0;
        case 0x31d4d4u: goto label_31d4d4;
        case 0x31d4d8u: goto label_31d4d8;
        case 0x31d4dcu: goto label_31d4dc;
        case 0x31d4e0u: goto label_31d4e0;
        case 0x31d4e4u: goto label_31d4e4;
        case 0x31d4e8u: goto label_31d4e8;
        case 0x31d4ecu: goto label_31d4ec;
        case 0x31d4f0u: goto label_31d4f0;
        case 0x31d4f4u: goto label_31d4f4;
        case 0x31d4f8u: goto label_31d4f8;
        default: break;
    }

    ctx->pc = 0x31d3f8u;

label_31d3f8:
    // 0x31d3f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31d3f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_31d3fc:
    // 0x31d3fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31d3fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_31d400:
    // 0x31d400: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31d400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_31d404:
    // 0x31d404: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31d404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31d408:
    // 0x31d408: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x31d408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_31d40c:
    // 0x31d40c: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x31d40cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_31d410:
    // 0x31d410: 0x38420021  xori        $v0, $v0, 0x21
    ctx->pc = 0x31d410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)33);
label_31d414:
    // 0x31d414: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_31d418:
    if (ctx->pc == 0x31D418u) {
        ctx->pc = 0x31D418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D414u;
        // 0x31d418: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D41Cu;
        goto label_31d41c;
    }
    ctx->pc = 0x31D414u;
    {
        const bool branch_taken_0x31d414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31D418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D414u;
        // 0x31d418: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d414) {
            ctx->pc = 0x31D440u;
            goto label_31d440;
        }
    }
    ctx->pc = 0x31D41Cu;
label_31d41c:
    // 0x31d41c: 0x8c85001c  lw          $a1, 0x1C($a0)
    ctx->pc = 0x31d41cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_31d420:
    // 0x31d420: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_31d424:
    if (ctx->pc == 0x31D424u) {
        ctx->pc = 0x31D424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D420u;
        // 0x31d424: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D428u;
        goto label_31d428;
    }
    ctx->pc = 0x31D420u;
    {
        const bool branch_taken_0x31d420 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D420u;
        // 0x31d424: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d420) {
            ctx->pc = 0x31D444u;
            goto label_31d444;
        }
    }
    ctx->pc = 0x31D428u;
label_31d428:
    // 0x31d428: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x31d428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_31d42c:
    // 0x31d42c: 0x846400f0  lh          $a0, 0xF0($v1)
    ctx->pc = 0x31d42cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 240)));
label_31d430:
    // 0x31d430: 0x8c6200f4  lw          $v0, 0xF4($v1)
    ctx->pc = 0x31d430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 244)));
label_31d434:
    // 0x31d434: 0x40f809  jalr        $v0
label_31d438:
    if (ctx->pc == 0x31D438u) {
        ctx->pc = 0x31D438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D434u;
        // 0x31d438: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D43Cu;
        goto label_31d43c;
    }
    ctx->pc = 0x31D434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31D43Cu);
        ctx->pc = 0x31D438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D434u;
        // 0x31d438: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D434u, 0x31D43Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31D43Cu;
label_31d43c:
    // 0x31d43c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x31d43cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31d440:
    // 0x31d440: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x31d440u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_31d444:
    // 0x31d444: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x31d444u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_31d448:
    // 0x31d448: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_31d44c:
    if (ctx->pc == 0x31D44Cu) {
        ctx->pc = 0x31D44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D448u;
        // 0x31d44c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D450u;
        goto label_31d450;
    }
    ctx->pc = 0x31D448u;
    {
        const bool branch_taken_0x31d448 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D448u;
        // 0x31d44c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d448) {
            ctx->pc = 0x31D4B4u;
            goto label_31d4b4;
        }
    }
    ctx->pc = 0x31D450u;
label_31d450:
    // 0x31d450: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x31d450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31d454:
    // 0x31d454: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x31d454u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_31d458:
    // 0x31d458: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x31d458u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31d45c:
    // 0x31d45c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x31d45cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_31d460:
    // 0x31d460: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x31d460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_31d464:
    // 0x31d464: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x31d464u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_31d468:
    // 0x31d468: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x31d468u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31d46c:
    // 0x31d46c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x31d46cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31d470:
    // 0x31d470: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x31d470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_31d474:
    // 0x31d474: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x31d474u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_31d478:
    // 0x31d478: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31d47c:
    if (ctx->pc == 0x31D47Cu) {
        ctx->pc = 0x31D47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D478u;
        // 0x31d47c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D480u;
        goto label_31d480;
    }
    ctx->pc = 0x31D478u;
    {
        const bool branch_taken_0x31d478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31d478) {
            ctx->pc = 0x31D47Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31D478u;
            // 0x31d47c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31D494u;
            goto label_31d494;
        }
    }
    ctx->pc = 0x31D480u;
label_31d480:
    // 0x31d480: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x31d480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_31d484:
    // 0x31d484: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x31d484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_31d488:
    // 0x31d488: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x31d488u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31d48c:
    // 0x31d48c: 0x10000006  b           . + 4 + (0x6 << 2)
label_31d490:
    if (ctx->pc == 0x31D490u) {
        ctx->pc = 0x31D490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D48Cu;
        // 0x31d490: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D494u;
        goto label_31d494;
    }
    ctx->pc = 0x31D48Cu;
    {
        const bool branch_taken_0x31d48c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D48Cu;
        // 0x31d490: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d48c) {
            ctx->pc = 0x31D4A8u;
            goto label_31d4a8;
        }
    }
    ctx->pc = 0x31D494u;
label_31d494:
    // 0x31d494: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31d494u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_31d498:
    // 0x31d498: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x31d498u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31d49c:
    // 0x31d49c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31d49cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_31d4a0:
    // 0x31d4a0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x31d4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_31d4a4:
    // 0x31d4a4: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x31d4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_31d4a8:
    // 0x31d4a8: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x31d4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_31d4ac:
    // 0x31d4ac: 0x1000000e  b           . + 4 + (0xE << 2)
label_31d4b0:
    if (ctx->pc == 0x31D4B0u) {
        ctx->pc = 0x31D4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D4ACu;
        // 0x31d4b0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D4B4u;
        goto label_31d4b4;
    }
    ctx->pc = 0x31D4ACu;
    {
        const bool branch_taken_0x31d4ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31D4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D4ACu;
        // 0x31d4b0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d4ac) {
            ctx->pc = 0x31D4E8u;
            goto label_31d4e8;
        }
    }
    ctx->pc = 0x31D4B4u;
label_31d4b4:
    // 0x31d4b4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x31d4b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_31d4b8:
    // 0x31d4b8: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x31d4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_31d4bc:
    // 0x31d4bc: 0x40f809  jalr        $v0
label_31d4c0:
    if (ctx->pc == 0x31D4C0u) {
        ctx->pc = 0x31D4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D4BCu;
        // 0x31d4c0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D4C4u;
        goto label_31d4c4;
    }
    ctx->pc = 0x31D4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31D4C4u);
        ctx->pc = 0x31D4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D4BCu;
        // 0x31d4c0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D4BCu, 0x31D4C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31D4C4u;
label_31d4c4:
    // 0x31d4c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x31d4c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31d4c8:
    // 0x31d4c8: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x31d4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_31d4cc:
    // 0x31d4cc: 0xc0ca318  jal         func_328C60
label_31d4d0:
    if (ctx->pc == 0x31D4D0u) {
        ctx->pc = 0x31D4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D4CCu;
        // 0x31d4d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D4D4u;
        goto label_31d4d4;
    }
    ctx->pc = 0x31D4CCu;
    SET_GPR_U32(ctx, 31, 0x31D4D4u);
    ctx->pc = 0x31D4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D4CCu;
    // 0x31d4d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31D4CCu, 0x31D4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D4D4u;
label_31d4d4:
    // 0x31d4d4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31d4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31d4d8:
    // 0x31d4d8: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x31d4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_31d4dc:
    // 0x31d4dc: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x31d4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_31d4e0:
    // 0x31d4e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x31d4e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31d4e4:
    // 0x31d4e4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x31d4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_31d4e8:
    // 0x31d4e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31d4e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31d4ec:
    // 0x31d4ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31d4ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31d4f0:
    // 0x31d4f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31d4f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31d4f4:
    // 0x31d4f4: 0x3e00008  jr          $ra
label_31d4f8:
    if (ctx->pc == 0x31D4F8u) {
        ctx->pc = 0x31D4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D4F4u;
        // 0x31d4f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31D4FCu;
        goto label_fallthrough_0x31d4f4;
    }
    ctx->pc = 0x31D4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31D4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D4F4u;
        // 0x31d4f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D4F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31d4f4:
    ctx->pc = 0x31D4FCu;
}
