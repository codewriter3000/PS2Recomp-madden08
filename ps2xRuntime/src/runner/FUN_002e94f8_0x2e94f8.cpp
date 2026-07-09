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

// Function: FUN_002e94f8
// Address: 0x2e94f8 - 0x2e965c
void FUN_002e94f8_0x2e94f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e94f8_0x2e94f8");
#endif

    switch (ctx->pc) {
        case 0x2e94f8u: goto label_2e94f8;
        case 0x2e94fcu: goto label_2e94fc;
        case 0x2e9500u: goto label_2e9500;
        case 0x2e9504u: goto label_2e9504;
        case 0x2e9508u: goto label_2e9508;
        case 0x2e950cu: goto label_2e950c;
        case 0x2e9510u: goto label_2e9510;
        case 0x2e9514u: goto label_2e9514;
        case 0x2e9518u: goto label_2e9518;
        case 0x2e951cu: goto label_2e951c;
        case 0x2e9520u: goto label_2e9520;
        case 0x2e9524u: goto label_2e9524;
        case 0x2e9528u: goto label_2e9528;
        case 0x2e952cu: goto label_2e952c;
        case 0x2e9530u: goto label_2e9530;
        case 0x2e9534u: goto label_2e9534;
        case 0x2e9538u: goto label_2e9538;
        case 0x2e953cu: goto label_2e953c;
        case 0x2e9540u: goto label_2e9540;
        case 0x2e9544u: goto label_2e9544;
        case 0x2e9548u: goto label_2e9548;
        case 0x2e954cu: goto label_2e954c;
        case 0x2e9550u: goto label_2e9550;
        case 0x2e9554u: goto label_2e9554;
        case 0x2e9558u: goto label_2e9558;
        case 0x2e955cu: goto label_2e955c;
        case 0x2e9560u: goto label_2e9560;
        case 0x2e9564u: goto label_2e9564;
        case 0x2e9568u: goto label_2e9568;
        case 0x2e956cu: goto label_2e956c;
        case 0x2e9570u: goto label_2e9570;
        case 0x2e9574u: goto label_2e9574;
        case 0x2e9578u: goto label_2e9578;
        case 0x2e957cu: goto label_2e957c;
        case 0x2e9580u: goto label_2e9580;
        case 0x2e9584u: goto label_2e9584;
        case 0x2e9588u: goto label_2e9588;
        case 0x2e958cu: goto label_2e958c;
        case 0x2e9590u: goto label_2e9590;
        case 0x2e9594u: goto label_2e9594;
        case 0x2e9598u: goto label_2e9598;
        case 0x2e959cu: goto label_2e959c;
        case 0x2e95a0u: goto label_2e95a0;
        case 0x2e95a4u: goto label_2e95a4;
        case 0x2e95a8u: goto label_2e95a8;
        case 0x2e95acu: goto label_2e95ac;
        case 0x2e95b0u: goto label_2e95b0;
        case 0x2e95b4u: goto label_2e95b4;
        case 0x2e95b8u: goto label_2e95b8;
        case 0x2e95bcu: goto label_2e95bc;
        case 0x2e95c0u: goto label_2e95c0;
        case 0x2e95c4u: goto label_2e95c4;
        case 0x2e95c8u: goto label_2e95c8;
        case 0x2e95ccu: goto label_2e95cc;
        case 0x2e95d0u: goto label_2e95d0;
        case 0x2e95d4u: goto label_2e95d4;
        case 0x2e95d8u: goto label_2e95d8;
        case 0x2e95dcu: goto label_2e95dc;
        case 0x2e95e0u: goto label_2e95e0;
        case 0x2e95e4u: goto label_2e95e4;
        case 0x2e95e8u: goto label_2e95e8;
        case 0x2e95ecu: goto label_2e95ec;
        case 0x2e95f0u: goto label_2e95f0;
        case 0x2e95f4u: goto label_2e95f4;
        case 0x2e95f8u: goto label_2e95f8;
        case 0x2e95fcu: goto label_2e95fc;
        case 0x2e9600u: goto label_2e9600;
        case 0x2e9604u: goto label_2e9604;
        case 0x2e9608u: goto label_2e9608;
        case 0x2e960cu: goto label_2e960c;
        case 0x2e9610u: goto label_2e9610;
        case 0x2e9614u: goto label_2e9614;
        case 0x2e9618u: goto label_2e9618;
        case 0x2e961cu: goto label_2e961c;
        case 0x2e9620u: goto label_2e9620;
        case 0x2e9624u: goto label_2e9624;
        case 0x2e9628u: goto label_2e9628;
        case 0x2e962cu: goto label_2e962c;
        case 0x2e9630u: goto label_2e9630;
        case 0x2e9634u: goto label_2e9634;
        case 0x2e9638u: goto label_2e9638;
        case 0x2e963cu: goto label_2e963c;
        case 0x2e9640u: goto label_2e9640;
        case 0x2e9644u: goto label_2e9644;
        case 0x2e9648u: goto label_2e9648;
        case 0x2e964cu: goto label_2e964c;
        case 0x2e9650u: goto label_2e9650;
        case 0x2e9654u: goto label_2e9654;
        case 0x2e9658u: goto label_2e9658;
        default: break;
    }

    ctx->pc = 0x2e94f8u;

label_2e94f8:
    // 0x2e94f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2e94f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2e94fc:
    // 0x2e94fc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2e94fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_2e9500:
    // 0x2e9500: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2e9500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2e9504:
    // 0x2e9504: 0x3463fffc  ori         $v1, $v1, 0xFFFC
    ctx->pc = 0x2e9504u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65532);
label_2e9508:
    // 0x2e9508: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2e9508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2e950c:
    // 0x2e950c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2e950cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2e9510:
    // 0x2e9510: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2e9510u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2e9514:
    // 0x2e9514: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e9514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e9518:
    // 0x2e9518: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x2e9518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
label_2e951c:
    // 0x2e951c: 0x438024  and         $s0, $v0, $v1
    ctx->pc = 0x2e951cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_2e9520:
    // 0x2e9520: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x2e9520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_2e9524:
    // 0x2e9524: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x2e9524u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
label_2e9528:
    // 0x2e9528: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x2e9528u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e952c:
    // 0x2e952c: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x2e952cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_2e9530:
    // 0x2e9530: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_2e9534:
    if (ctx->pc == 0x2E9534u) {
        ctx->pc = 0x2E9538u;
        goto label_2e9538;
    }
    ctx->pc = 0x2E9530u;
    {
        const bool branch_taken_0x2e9530 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e9530) {
            ctx->pc = 0x2E9560u;
            goto label_2e9560;
        }
    }
    ctx->pc = 0x2E9538u;
label_2e9538:
    // 0x2e9538: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x2e9538u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e953c:
    // 0x2e953c: 0x50a00042  beql        $a1, $zero, . + 4 + (0x42 << 2)
label_2e9540:
    if (ctx->pc == 0x2E9540u) {
        ctx->pc = 0x2E9540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E953Cu;
        // 0x2e9540: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9544u;
        goto label_2e9544;
    }
    ctx->pc = 0x2E953Cu;
    {
        const bool branch_taken_0x2e953c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e953c) {
            ctx->pc = 0x2E9540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E953Cu;
            // 0x2e9540: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E9648u;
            goto label_2e9648;
        }
    }
    ctx->pc = 0x2E9544u;
label_2e9544:
    // 0x2e9544: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e9544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e9548:
    // 0x2e9548: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2e9548u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2e954c:
    // 0x2e954c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2e954cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2e9550:
    // 0x2e9550: 0x60f809  jalr        $v1
label_2e9554:
    if (ctx->pc == 0x2E9554u) {
        ctx->pc = 0x2E9554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9550u;
        // 0x2e9554: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9558u;
        goto label_2e9558;
    }
    ctx->pc = 0x2E9550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E9558u);
        ctx->pc = 0x2E9554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9550u;
        // 0x2e9554: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9550u, 0x2E9558u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E9558u;
label_2e9558:
    // 0x2e9558: 0x1000003b  b           . + 4 + (0x3B << 2)
label_2e955c:
    if (ctx->pc == 0x2E955Cu) {
        ctx->pc = 0x2E955Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9558u;
        // 0x2e955c: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9560u;
        goto label_2e9560;
    }
    ctx->pc = 0x2E9558u;
    {
        const bool branch_taken_0x2e9558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E955Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9558u;
        // 0x2e955c: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9558) {
            ctx->pc = 0x2E9648u;
            goto label_2e9648;
        }
    }
    ctx->pc = 0x2E9560u;
label_2e9560:
    // 0x2e9560: 0xc0c81fc  jal         func_3207F0
label_2e9564:
    if (ctx->pc == 0x2E9564u) {
        ctx->pc = 0x2E9564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9560u;
        // 0x2e9564: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9568u;
        goto label_2e9568;
    }
    ctx->pc = 0x2E9560u;
    SET_GPR_U32(ctx, 31, 0x2E9568u);
    ctx->pc = 0x2E9564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E9560u;
    // 0x2e9564: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2E9560u, 0x2E9568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E9568u;
label_2e9568:
    // 0x2e9568: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e9568u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e956c:
    // 0x2e956c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x2e956cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_2e9570:
    // 0x2e9570: 0x2462ffd2  addiu       $v0, $v1, -0x2E
    ctx->pc = 0x2e9570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967250));
label_2e9574:
    // 0x2e9574: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2e9574u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_2e9578:
    // 0x2e9578: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_2e957c:
    if (ctx->pc == 0x2E957Cu) {
        ctx->pc = 0x2E957Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9578u;
        // 0x2e957c: 0x31600  sll         $v0, $v1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9580u;
        goto label_2e9580;
    }
    ctx->pc = 0x2E9578u;
    {
        const bool branch_taken_0x2e9578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E957Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9578u;
        // 0x2e957c: 0x31600  sll         $v0, $v1, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9578) {
            ctx->pc = 0x2E95DCu;
            goto label_2e95dc;
        }
    }
    ctx->pc = 0x2E9580u;
label_2e9580:
    // 0x2e9580: 0x21e03  sra         $v1, $v0, 24
    ctx->pc = 0x2e9580u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 24));
label_2e9584:
    // 0x2e9584: 0x2402002e  addiu       $v0, $zero, 0x2E
    ctx->pc = 0x2e9584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
label_2e9588:
    // 0x2e9588: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
label_2e958c:
    if (ctx->pc == 0x2E958Cu) {
        ctx->pc = 0x2E958Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9588u;
        // 0x2e958c: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9590u;
        goto label_2e9590;
    }
    ctx->pc = 0x2E9588u;
    {
        const bool branch_taken_0x2e9588 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2E958Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9588u;
        // 0x2e958c: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e9588) {
            ctx->pc = 0x2E9600u;
            goto label_2e9600;
        }
    }
    ctx->pc = 0x2E9590u;
label_2e9590:
    // 0x2e9590: 0x80820001  lb          $v0, 0x1($a0)
    ctx->pc = 0x2e9590u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
label_2e9594:
    // 0x2e9594: 0x5443001b  bnel        $v0, $v1, . + 4 + (0x1B << 2)
label_2e9598:
    if (ctx->pc == 0x2E9598u) {
        ctx->pc = 0x2E9598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9594u;
        // 0x2e9598: 0xae250008  sw          $a1, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E959Cu;
        goto label_2e959c;
    }
    ctx->pc = 0x2E9594u;
    {
        const bool branch_taken_0x2e9594 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e9594) {
            ctx->pc = 0x2E9598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E9594u;
            // 0x2e9598: 0xae250008  sw          $a1, 0x8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E9604u;
            goto label_2e9604;
        }
    }
    ctx->pc = 0x2E959Cu;
label_2e959c:
    // 0x2e959c: 0x8ca30044  lw          $v1, 0x44($a1)
    ctx->pc = 0x2e959cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
label_2e95a0:
    // 0x2e95a0: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
label_2e95a4:
    if (ctx->pc == 0x2E95A4u) {
        ctx->pc = 0x2E95A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E95A0u;
        // 0x2e95a4: 0x2406002e  addiu       $a2, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E95A8u;
        goto label_2e95a8;
    }
    ctx->pc = 0x2E95A0u;
    {
        const bool branch_taken_0x2e95a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E95A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E95A0u;
        // 0x2e95a4: 0x2406002e  addiu       $a2, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e95a0) {
            ctx->pc = 0x2E9600u;
            goto label_2e9600;
        }
    }
    ctx->pc = 0x2E95A8u;
label_2e95a8:
    // 0x2e95a8: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x2e95a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
label_2e95ac:
    // 0x2e95ac: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x2e95acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2e95b0:
    // 0x2e95b0: 0x80830000  lb          $v1, 0x0($a0)
    ctx->pc = 0x2e95b0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_2e95b4:
    // 0x2e95b4: 0x54660013  bnel        $v1, $a2, . + 4 + (0x13 << 2)
label_2e95b8:
    if (ctx->pc == 0x2E95B8u) {
        ctx->pc = 0x2E95B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E95B4u;
        // 0x2e95b8: 0xae250008  sw          $a1, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E95BCu;
        goto label_2e95bc;
    }
    ctx->pc = 0x2E95B4u;
    {
        const bool branch_taken_0x2e95b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x2e95b4) {
            ctx->pc = 0x2E95B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E95B4u;
            // 0x2e95b8: 0xae250008  sw          $a1, 0x8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E9604u;
            goto label_2e9604;
        }
    }
    ctx->pc = 0x2E95BCu;
label_2e95bc:
    // 0x2e95bc: 0x80820001  lb          $v0, 0x1($a0)
    ctx->pc = 0x2e95bcu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
label_2e95c0:
    // 0x2e95c0: 0x54430010  bnel        $v0, $v1, . + 4 + (0x10 << 2)
label_2e95c4:
    if (ctx->pc == 0x2E95C4u) {
        ctx->pc = 0x2E95C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E95C0u;
        // 0x2e95c4: 0xae250008  sw          $a1, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E95C8u;
        goto label_2e95c8;
    }
    ctx->pc = 0x2E95C0u;
    {
        const bool branch_taken_0x2e95c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e95c0) {
            ctx->pc = 0x2E95C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E95C0u;
            // 0x2e95c4: 0xae250008  sw          $a1, 0x8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E9604u;
            goto label_2e9604;
        }
    }
    ctx->pc = 0x2E95C8u;
label_2e95c8:
    // 0x2e95c8: 0x8ca20044  lw          $v0, 0x44($a1)
    ctx->pc = 0x2e95c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
label_2e95cc:
    // 0x2e95cc: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
label_2e95d0:
    if (ctx->pc == 0x2E95D0u) {
        ctx->pc = 0x2E95D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E95CCu;
        // 0x2e95d0: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E95D4u;
        goto label_2e95d4;
    }
    ctx->pc = 0x2E95CCu;
    {
        const bool branch_taken_0x2e95cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E95D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E95CCu;
        // 0x2e95d0: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e95cc) {
            ctx->pc = 0x2E95A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e95a8;
        }
    }
    ctx->pc = 0x2E95D4u;
label_2e95d4:
    // 0x2e95d4: 0x1000000b  b           . + 4 + (0xB << 2)
label_2e95d8:
    if (ctx->pc == 0x2E95D8u) {
        ctx->pc = 0x2E95D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E95D4u;
        // 0x2e95d8: 0xae250008  sw          $a1, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E95DCu;
        goto label_2e95dc;
    }
    ctx->pc = 0x2E95D4u;
    {
        const bool branch_taken_0x2e95d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E95D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E95D4u;
        // 0x2e95d8: 0xae250008  sw          $a1, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e95d4) {
            ctx->pc = 0x2E9604u;
            goto label_2e9604;
        }
    }
    ctx->pc = 0x2E95DCu;
label_2e95dc:
    // 0x2e95dc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x2e95dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_2e95e0:
    // 0x2e95e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2e95e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2e95e4:
    // 0x2e95e4: 0xc0c7e54  jal         func_31F950
label_2e95e8:
    if (ctx->pc == 0x2E95E8u) {
        ctx->pc = 0x2E95E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E95E4u;
        // 0x2e95e8: 0x24a580c0  addiu       $a1, $a1, -0x7F40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934720));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E95ECu;
        goto label_2e95ec;
    }
    ctx->pc = 0x2E95E4u;
    SET_GPR_U32(ctx, 31, 0x2E95ECu);
    ctx->pc = 0x2E95E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E95E4u;
    // 0x2e95e8: 0x24a580c0  addiu       $a1, $a1, -0x7F40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F950u, 0x2E95E4u, 0x2E95ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E95ECu;
label_2e95ec:
    // 0x2e95ec: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x2e95ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2e95f0:
    // 0x2e95f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2e95f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e95f4:
    // 0x2e95f4: 0xc0b64f0  jal         func_2D93C0
label_2e95f8:
    if (ctx->pc == 0x2E95F8u) {
        ctx->pc = 0x2E95F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E95F4u;
        // 0x2e95f8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E95FCu;
        goto label_2e95fc;
    }
    ctx->pc = 0x2E95F4u;
    SET_GPR_U32(ctx, 31, 0x2E95FCu);
    ctx->pc = 0x2E95F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E95F4u;
    // 0x2e95f8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D93C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D93C0u, 0x2E95F4u, 0x2E95FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E95FCu;
label_2e95fc:
    // 0x2e95fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2e95fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e9600:
    // 0x2e9600: 0xae250008  sw          $a1, 0x8($s1)
    ctx->pc = 0x2e9600u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 5));
label_2e9604:
    // 0x2e9604: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x2e9604u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_2e9608:
    // 0x2e9608: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2e9608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2e960c:
    // 0x2e960c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e960cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e9610:
    // 0x2e9610: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e9610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e9614:
    // 0x2e9614: 0x60f809  jalr        $v1
label_2e9618:
    if (ctx->pc == 0x2E9618u) {
        ctx->pc = 0x2E9618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9614u;
        // 0x2e9618: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E961Cu;
        goto label_2e961c;
    }
    ctx->pc = 0x2E9614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E961Cu);
        ctx->pc = 0x2E9618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9614u;
        // 0x2e9618: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9614u, 0x2E961Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E961Cu;
label_2e961c:
    // 0x2e961c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2e961cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2e9620:
    // 0x2e9620: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2e9620u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2e9624:
    // 0x2e9624: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2e9624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e9628:
    // 0x2e9628: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2e9628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2e962c:
    // 0x2e962c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2e9630:
    if (ctx->pc == 0x2E9630u) {
        ctx->pc = 0x2E9630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E962Cu;
        // 0x2e9630: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E9634u;
        goto label_2e9634;
    }
    ctx->pc = 0x2E962Cu;
    {
        const bool branch_taken_0x2e962c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E9630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E962Cu;
        // 0x2e9630: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e962c) {
            ctx->pc = 0x2E9648u;
            goto label_2e9648;
        }
    }
    ctx->pc = 0x2E9634u;
label_2e9634:
    // 0x2e9634: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2e9634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2e9638:
    // 0x2e9638: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2e9638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2e963c:
    // 0x2e963c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2e963cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2e9640:
    // 0x2e9640: 0xa0f809  jalr        $a1
label_2e9644:
    if (ctx->pc == 0x2E9644u) {
        ctx->pc = 0x2E9648u;
        goto label_2e9648;
    }
    ctx->pc = 0x2E9640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E9648u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9640u, 0x2E9648u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E9648u;
label_2e9648:
    // 0x2e9648: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2e9648u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e964c:
    // 0x2e964c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2e964cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e9650:
    // 0x2e9650: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2e9650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2e9654:
    // 0x2e9654: 0x3e00008  jr          $ra
label_2e9658:
    if (ctx->pc == 0x2E9658u) {
        ctx->pc = 0x2E9658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9654u;
        // 0x2e9658: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E965Cu;
        goto label_fallthrough_0x2e9654;
    }
    ctx->pc = 0x2E9654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E9658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E9654u;
        // 0x2e9658: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E9654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e9654:
    ctx->pc = 0x2E965Cu;
}
