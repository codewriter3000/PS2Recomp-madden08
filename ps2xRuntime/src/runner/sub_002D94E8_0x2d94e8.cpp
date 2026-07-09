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

// Function: sub_002D94E8
// Address: 0x2d94e8 - 0x2d9658
void sub_002D94E8_0x2d94e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D94E8_0x2d94e8");
#endif

    switch (ctx->pc) {
        case 0x2d94e8u: goto label_2d94e8;
        case 0x2d94ecu: goto label_2d94ec;
        case 0x2d94f0u: goto label_2d94f0;
        case 0x2d94f4u: goto label_2d94f4;
        case 0x2d94f8u: goto label_2d94f8;
        case 0x2d94fcu: goto label_2d94fc;
        case 0x2d9500u: goto label_2d9500;
        case 0x2d9504u: goto label_2d9504;
        case 0x2d9508u: goto label_2d9508;
        case 0x2d950cu: goto label_2d950c;
        case 0x2d9510u: goto label_2d9510;
        case 0x2d9514u: goto label_2d9514;
        case 0x2d9518u: goto label_2d9518;
        case 0x2d951cu: goto label_2d951c;
        case 0x2d9520u: goto label_2d9520;
        case 0x2d9524u: goto label_2d9524;
        case 0x2d9528u: goto label_2d9528;
        case 0x2d952cu: goto label_2d952c;
        case 0x2d9530u: goto label_2d9530;
        case 0x2d9534u: goto label_2d9534;
        case 0x2d9538u: goto label_2d9538;
        case 0x2d953cu: goto label_2d953c;
        case 0x2d9540u: goto label_2d9540;
        case 0x2d9544u: goto label_2d9544;
        case 0x2d9548u: goto label_2d9548;
        case 0x2d954cu: goto label_2d954c;
        case 0x2d9550u: goto label_2d9550;
        case 0x2d9554u: goto label_2d9554;
        case 0x2d9558u: goto label_2d9558;
        case 0x2d955cu: goto label_2d955c;
        case 0x2d9560u: goto label_2d9560;
        case 0x2d9564u: goto label_2d9564;
        case 0x2d9568u: goto label_2d9568;
        case 0x2d956cu: goto label_2d956c;
        case 0x2d9570u: goto label_2d9570;
        case 0x2d9574u: goto label_2d9574;
        case 0x2d9578u: goto label_2d9578;
        case 0x2d957cu: goto label_2d957c;
        case 0x2d9580u: goto label_2d9580;
        case 0x2d9584u: goto label_2d9584;
        case 0x2d9588u: goto label_2d9588;
        case 0x2d958cu: goto label_2d958c;
        case 0x2d9590u: goto label_2d9590;
        case 0x2d9594u: goto label_2d9594;
        case 0x2d9598u: goto label_2d9598;
        case 0x2d959cu: goto label_2d959c;
        case 0x2d95a0u: goto label_2d95a0;
        case 0x2d95a4u: goto label_2d95a4;
        case 0x2d95a8u: goto label_2d95a8;
        case 0x2d95acu: goto label_2d95ac;
        case 0x2d95b0u: goto label_2d95b0;
        case 0x2d95b4u: goto label_2d95b4;
        case 0x2d95b8u: goto label_2d95b8;
        case 0x2d95bcu: goto label_2d95bc;
        case 0x2d95c0u: goto label_2d95c0;
        case 0x2d95c4u: goto label_2d95c4;
        case 0x2d95c8u: goto label_2d95c8;
        case 0x2d95ccu: goto label_2d95cc;
        case 0x2d95d0u: goto label_2d95d0;
        case 0x2d95d4u: goto label_2d95d4;
        case 0x2d95d8u: goto label_2d95d8;
        case 0x2d95dcu: goto label_2d95dc;
        case 0x2d95e0u: goto label_2d95e0;
        case 0x2d95e4u: goto label_2d95e4;
        case 0x2d95e8u: goto label_2d95e8;
        case 0x2d95ecu: goto label_2d95ec;
        case 0x2d95f0u: goto label_2d95f0;
        case 0x2d95f4u: goto label_2d95f4;
        case 0x2d95f8u: goto label_2d95f8;
        case 0x2d95fcu: goto label_2d95fc;
        case 0x2d9600u: goto label_2d9600;
        case 0x2d9604u: goto label_2d9604;
        case 0x2d9608u: goto label_2d9608;
        case 0x2d960cu: goto label_2d960c;
        case 0x2d9610u: goto label_2d9610;
        case 0x2d9614u: goto label_2d9614;
        case 0x2d9618u: goto label_2d9618;
        case 0x2d961cu: goto label_2d961c;
        case 0x2d9620u: goto label_2d9620;
        case 0x2d9624u: goto label_2d9624;
        case 0x2d9628u: goto label_2d9628;
        case 0x2d962cu: goto label_2d962c;
        case 0x2d9630u: goto label_2d9630;
        case 0x2d9634u: goto label_2d9634;
        case 0x2d9638u: goto label_2d9638;
        case 0x2d963cu: goto label_2d963c;
        case 0x2d9640u: goto label_2d9640;
        case 0x2d9644u: goto label_2d9644;
        case 0x2d9648u: goto label_2d9648;
        case 0x2d964cu: goto label_2d964c;
        case 0x2d9650u: goto label_2d9650;
        case 0x2d9654u: goto label_2d9654;
        default: break;
    }

    ctx->pc = 0x2d94e8u;

label_2d94e8:
    // 0x2d94e8: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x2d94e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
label_2d94ec:
    // 0x2d94ec: 0x7fb00150  sq          $s0, 0x150($sp)
    ctx->pc = 0x2d94ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 16));
label_2d94f0:
    // 0x2d94f0: 0x7fb10140  sq          $s1, 0x140($sp)
    ctx->pc = 0x2d94f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 17));
label_2d94f4:
    // 0x2d94f4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2d94f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2d94f8:
    // 0x2d94f8: 0x7fb20130  sq          $s2, 0x130($sp)
    ctx->pc = 0x2d94f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 18));
label_2d94fc:
    // 0x2d94fc: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x2d94fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_2d9500:
    // 0x2d9500: 0x7fb30120  sq          $s3, 0x120($sp)
    ctx->pc = 0x2d9500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 19));
label_2d9504:
    // 0x2d9504: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2d9504u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2d9508:
    // 0x2d9508: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x2d9508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
label_2d950c:
    // 0x2d950c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2d950cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2d9510:
    // 0x2d9510: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2d9510u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d9514:
    // 0x2d9514: 0x2407003a  addiu       $a3, $zero, 0x3A
    ctx->pc = 0x2d9514u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
label_2d9518:
    // 0x2d9518: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2d9518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2d951c:
    // 0x2d951c: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x2d951cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_2d9520:
    // 0x2d9520: 0x80830000  lb          $v1, 0x0($a0)
    ctx->pc = 0x2d9520u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_2d9524:
    // 0x2d9524: 0x0  nop
    ctx->pc = 0x2d9524u;
    // NOP
label_2d9528:
    // 0x2d9528: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_2d952c:
    if (ctx->pc == 0x2D952Cu) {
        ctx->pc = 0x2D952Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9528u;
        // 0x2d952c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9530u;
        goto label_2d9530;
    }
    ctx->pc = 0x2D9528u;
    {
        const bool branch_taken_0x2d9528 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D952Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9528u;
        // 0x2d952c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9528) {
            ctx->pc = 0x2D9548u;
            goto label_2d9548;
        }
    }
    ctx->pc = 0x2D9530u;
label_2d9530:
    // 0x2d9530: 0x28620030  slti        $v0, $v1, 0x30
    ctx->pc = 0x2d9530u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)48) ? 1 : 0);
label_2d9534:
    // 0x2d9534: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_2d9538:
    if (ctx->pc == 0x2D9538u) {
        ctx->pc = 0x2D9538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9534u;
        // 0x2d9538: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D953Cu;
        goto label_2d953c;
    }
    ctx->pc = 0x2D9534u;
    {
        const bool branch_taken_0x2d9534 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d9534) {
            ctx->pc = 0x2D9538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D9534u;
            // 0x2d9538: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D9548u;
            goto label_2d9548;
        }
    }
    ctx->pc = 0x2D953Cu;
label_2d953c:
    // 0x2d953c: 0x5467fffa  bnel        $v1, $a3, . + 4 + (-0x6 << 2)
label_2d9540:
    if (ctx->pc == 0x2D9540u) {
        ctx->pc = 0x2D9540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D953Cu;
        // 0x2d9540: 0x80830000  lb          $v1, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9544u;
        goto label_2d9544;
    }
    ctx->pc = 0x2D953Cu;
    {
        const bool branch_taken_0x2d953c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        if (branch_taken_0x2d953c) {
            ctx->pc = 0x2D9540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D953Cu;
            // 0x2d9540: 0x80830000  lb          $v1, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D9528u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2d9528;
        }
    }
    ctx->pc = 0x2D9544u;
label_2d9544:
    // 0x2d9544: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2d9544u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d9548:
    // 0x2d9548: 0x10c00017  beqz        $a2, . + 4 + (0x17 << 2)
label_2d954c:
    if (ctx->pc == 0x2D954Cu) {
        ctx->pc = 0x2D954Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9548u;
        // 0x2d954c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9550u;
        goto label_2d9550;
    }
    ctx->pc = 0x2D9548u;
    {
        const bool branch_taken_0x2d9548 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D954Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9548u;
        // 0x2d954c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9548) {
            ctx->pc = 0x2D95A8u;
            goto label_2d95a8;
        }
    }
    ctx->pc = 0x2D9550u;
label_2d9550:
    // 0x2d9550: 0x14a00016  bnez        $a1, . + 4 + (0x16 << 2)
label_2d9554:
    if (ctx->pc == 0x2D9554u) {
        ctx->pc = 0x2D9554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9550u;
        // 0x2d9554: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9558u;
        goto label_2d9558;
    }
    ctx->pc = 0x2D9550u;
    {
        const bool branch_taken_0x2d9550 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D9554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9550u;
        // 0x2d9554: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9550) {
            ctx->pc = 0x2D95ACu;
            goto label_2d95ac;
        }
    }
    ctx->pc = 0x2D9558u;
label_2d9558:
    // 0x2d9558: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2d9558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2d955c:
    // 0x2d955c: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2d955cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2d9560:
    // 0x2d9560: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2d9560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2d9564:
    // 0x2d9564: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2d9564u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2d9568:
    // 0x2d9568: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2d9568u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2d956c:
    // 0x2d956c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2d956cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2d9570:
    // 0x2d9570: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2d9570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2d9574:
    // 0x2d9574: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2d9574u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2d9578:
    // 0x2d9578: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2d957c:
    if (ctx->pc == 0x2D957Cu) {
        ctx->pc = 0x2D957Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9578u;
        // 0x2d957c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9580u;
        goto label_2d9580;
    }
    ctx->pc = 0x2D9578u;
    {
        const bool branch_taken_0x2d9578 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D957Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9578u;
        // 0x2d957c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9578) {
            ctx->pc = 0x2D9594u;
            goto label_2d9594;
        }
    }
    ctx->pc = 0x2D9580u;
label_2d9580:
    // 0x2d9580: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d9580u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d9584:
    // 0x2d9584: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2d9584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2d9588:
    // 0x2d9588: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2d9588u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2d958c:
    // 0x2d958c: 0xa0f809  jalr        $a1
label_2d9590:
    if (ctx->pc == 0x2D9590u) {
        ctx->pc = 0x2D9594u;
        goto label_2d9594;
    }
    ctx->pc = 0x2D958Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2D9594u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D958Cu, 0x2D9594u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D9594u;
label_2d9594:
    // 0x2d9594: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2d9594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2d9598:
    // 0x2d9598: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2d9598u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2d959c:
    // 0x2d959c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2d959cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2d95a0:
    // 0x2d95a0: 0x10000025  b           . + 4 + (0x25 << 2)
label_2d95a4:
    if (ctx->pc == 0x2D95A4u) {
        ctx->pc = 0x2D95A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D95A0u;
        // 0x2d95a4: 0xae720000  sw          $s2, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D95A8u;
        goto label_2d95a8;
    }
    ctx->pc = 0x2D95A0u;
    {
        const bool branch_taken_0x2d95a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D95A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D95A0u;
        // 0x2d95a4: 0xae720000  sw          $s2, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d95a0) {
            ctx->pc = 0x2D9638u;
            goto label_2d9638;
        }
    }
    ctx->pc = 0x2D95A8u;
label_2d95a8:
    // 0x2d95a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2d95a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2d95ac:
    // 0x2d95ac: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2d95acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2d95b0:
    // 0x2d95b0: 0xc0b6596  jal         func_2D9658
label_2d95b4:
    if (ctx->pc == 0x2D95B4u) {
        ctx->pc = 0x2D95B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D95B0u;
        // 0x2d95b4: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D95B8u;
        goto label_2d95b8;
    }
    ctx->pc = 0x2D95B0u;
    SET_GPR_U32(ctx, 31, 0x2D95B8u);
    ctx->pc = 0x2D95B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D95B0u;
    // 0x2d95b4: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D9658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D9658u, 0x2D95B0u, 0x2D95B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D95B8u;
label_2d95b8:
    // 0x2d95b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2d95b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2d95bc:
    // 0x2d95bc: 0x27a40100  addiu       $a0, $sp, 0x100
    ctx->pc = 0x2d95bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
label_2d95c0:
    // 0x2d95c0: 0xc0c81fc  jal         func_3207F0
label_2d95c4:
    if (ctx->pc == 0x2D95C4u) {
        ctx->pc = 0x2D95C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D95C0u;
        // 0x2d95c4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D95C8u;
        goto label_2d95c8;
    }
    ctx->pc = 0x2D95C0u;
    SET_GPR_U32(ctx, 31, 0x2D95C8u);
    ctx->pc = 0x2D95C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D95C0u;
    // 0x2d95c4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2D95C0u, 0x2D95C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D95C8u;
label_2d95c8:
    // 0x2d95c8: 0x8fa30100  lw          $v1, 0x100($sp)
    ctx->pc = 0x2d95c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_2d95cc:
    // 0x2d95cc: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2d95ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2d95d0:
    // 0x2d95d0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2d95d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2d95d4:
    // 0x2d95d4: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2d95d4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2d95d8:
    // 0x2d95d8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2d95d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2d95dc:
    // 0x2d95dc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2d95dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2d95e0:
    // 0x2d95e0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2d95e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2d95e4:
    // 0x2d95e4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2d95e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2d95e8:
    // 0x2d95e8: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2d95ec:
    if (ctx->pc == 0x2D95ECu) {
        ctx->pc = 0x2D95ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D95E8u;
        // 0x2d95ec: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D95F0u;
        goto label_2d95f0;
    }
    ctx->pc = 0x2D95E8u;
    {
        const bool branch_taken_0x2d95e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D95ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D95E8u;
        // 0x2d95ec: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d95e8) {
            ctx->pc = 0x2D9604u;
            goto label_2d9604;
        }
    }
    ctx->pc = 0x2D95F0u;
label_2d95f0:
    // 0x2d95f0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d95f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d95f4:
    // 0x2d95f4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2d95f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2d95f8:
    // 0x2d95f8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2d95f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2d95fc:
    // 0x2d95fc: 0xa0f809  jalr        $a1
label_2d9600:
    if (ctx->pc == 0x2D9600u) {
        ctx->pc = 0x2D9604u;
        goto label_2d9604;
    }
    ctx->pc = 0x2D95FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2D9604u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D95FCu, 0x2D9604u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D9604u;
label_2d9604:
    // 0x2d9604: 0x8fa40100  lw          $a0, 0x100($sp)
    ctx->pc = 0x2d9604u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
label_2d9608:
    // 0x2d9608: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x2d9608u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
label_2d960c:
    // 0x2d960c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2d960cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2d9610:
    // 0x2d9610: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2d9610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2d9614:
    // 0x2d9614: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2d9614u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2d9618:
    // 0x2d9618: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2d961c:
    if (ctx->pc == 0x2D961Cu) {
        ctx->pc = 0x2D961Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9618u;
        // 0x2d961c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9620u;
        goto label_2d9620;
    }
    ctx->pc = 0x2D9618u;
    {
        const bool branch_taken_0x2d9618 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D961Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D9618u;
        // 0x2d961c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d9618) {
            ctx->pc = 0x2D9634u;
            goto label_2d9634;
        }
    }
    ctx->pc = 0x2D9620u;
label_2d9620:
    // 0x2d9620: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2d9620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2d9624:
    // 0x2d9624: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2d9624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2d9628:
    // 0x2d9628: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2d9628u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2d962c:
    // 0x2d962c: 0xa0f809  jalr        $a1
label_2d9630:
    if (ctx->pc == 0x2D9630u) {
        ctx->pc = 0x2D9634u;
        goto label_2d9634;
    }
    ctx->pc = 0x2D962Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2D9634u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D962Cu, 0x2D9634u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2D9634u;
label_2d9634:
    // 0x2d9634: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2d9634u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2d9638:
    // 0x2d9638: 0x7bb00150  lq          $s0, 0x150($sp)
    ctx->pc = 0x2d9638u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_2d963c:
    // 0x2d963c: 0x7bb10140  lq          $s1, 0x140($sp)
    ctx->pc = 0x2d963cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_2d9640:
    // 0x2d9640: 0x7bb20130  lq          $s2, 0x130($sp)
    ctx->pc = 0x2d9640u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_2d9644:
    // 0x2d9644: 0x7bb30120  lq          $s3, 0x120($sp)
    ctx->pc = 0x2d9644u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_2d9648:
    // 0x2d9648: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x2d9648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
label_2d964c:
    // 0x2d964c: 0x3e00008  jr          $ra
label_2d9650:
    if (ctx->pc == 0x2D9650u) {
        ctx->pc = 0x2D9650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D964Cu;
        // 0x2d9650: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2D9654u;
        goto label_2d9654;
    }
    ctx->pc = 0x2D964Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D9650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D964Cu;
        // 0x2d9650: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D964Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D9654u;
label_2d9654:
    // 0x2d9654: 0x0  nop
    ctx->pc = 0x2d9654u;
    // NOP
}
