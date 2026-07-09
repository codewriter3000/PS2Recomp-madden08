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

// Function: sub_003A6568
// Address: 0x3a6568 - 0x3a66e0
void sub_003A6568_0x3a6568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A6568_0x3a6568");
#endif

    switch (ctx->pc) {
        case 0x3a6568u: goto label_3a6568;
        case 0x3a656cu: goto label_3a656c;
        case 0x3a6570u: goto label_3a6570;
        case 0x3a6574u: goto label_3a6574;
        case 0x3a6578u: goto label_3a6578;
        case 0x3a657cu: goto label_3a657c;
        case 0x3a6580u: goto label_3a6580;
        case 0x3a6584u: goto label_3a6584;
        case 0x3a6588u: goto label_3a6588;
        case 0x3a658cu: goto label_3a658c;
        case 0x3a6590u: goto label_3a6590;
        case 0x3a6594u: goto label_3a6594;
        case 0x3a6598u: goto label_3a6598;
        case 0x3a659cu: goto label_3a659c;
        case 0x3a65a0u: goto label_3a65a0;
        case 0x3a65a4u: goto label_3a65a4;
        case 0x3a65a8u: goto label_3a65a8;
        case 0x3a65acu: goto label_3a65ac;
        case 0x3a65b0u: goto label_3a65b0;
        case 0x3a65b4u: goto label_3a65b4;
        case 0x3a65b8u: goto label_3a65b8;
        case 0x3a65bcu: goto label_3a65bc;
        case 0x3a65c0u: goto label_3a65c0;
        case 0x3a65c4u: goto label_3a65c4;
        case 0x3a65c8u: goto label_3a65c8;
        case 0x3a65ccu: goto label_3a65cc;
        case 0x3a65d0u: goto label_3a65d0;
        case 0x3a65d4u: goto label_3a65d4;
        case 0x3a65d8u: goto label_3a65d8;
        case 0x3a65dcu: goto label_3a65dc;
        case 0x3a65e0u: goto label_3a65e0;
        case 0x3a65e4u: goto label_3a65e4;
        case 0x3a65e8u: goto label_3a65e8;
        case 0x3a65ecu: goto label_3a65ec;
        case 0x3a65f0u: goto label_3a65f0;
        case 0x3a65f4u: goto label_3a65f4;
        case 0x3a65f8u: goto label_3a65f8;
        case 0x3a65fcu: goto label_3a65fc;
        case 0x3a6600u: goto label_3a6600;
        case 0x3a6604u: goto label_3a6604;
        case 0x3a6608u: goto label_3a6608;
        case 0x3a660cu: goto label_3a660c;
        case 0x3a6610u: goto label_3a6610;
        case 0x3a6614u: goto label_3a6614;
        case 0x3a6618u: goto label_3a6618;
        case 0x3a661cu: goto label_3a661c;
        case 0x3a6620u: goto label_3a6620;
        case 0x3a6624u: goto label_3a6624;
        case 0x3a6628u: goto label_3a6628;
        case 0x3a662cu: goto label_3a662c;
        case 0x3a6630u: goto label_3a6630;
        case 0x3a6634u: goto label_3a6634;
        case 0x3a6638u: goto label_3a6638;
        case 0x3a663cu: goto label_3a663c;
        case 0x3a6640u: goto label_3a6640;
        case 0x3a6644u: goto label_3a6644;
        case 0x3a6648u: goto label_3a6648;
        case 0x3a664cu: goto label_3a664c;
        case 0x3a6650u: goto label_3a6650;
        case 0x3a6654u: goto label_3a6654;
        case 0x3a6658u: goto label_3a6658;
        case 0x3a665cu: goto label_3a665c;
        case 0x3a6660u: goto label_3a6660;
        case 0x3a6664u: goto label_3a6664;
        case 0x3a6668u: goto label_3a6668;
        case 0x3a666cu: goto label_3a666c;
        case 0x3a6670u: goto label_3a6670;
        case 0x3a6674u: goto label_3a6674;
        case 0x3a6678u: goto label_3a6678;
        case 0x3a667cu: goto label_3a667c;
        case 0x3a6680u: goto label_3a6680;
        case 0x3a6684u: goto label_3a6684;
        case 0x3a6688u: goto label_3a6688;
        case 0x3a668cu: goto label_3a668c;
        case 0x3a6690u: goto label_3a6690;
        case 0x3a6694u: goto label_3a6694;
        case 0x3a6698u: goto label_3a6698;
        case 0x3a669cu: goto label_3a669c;
        case 0x3a66a0u: goto label_3a66a0;
        case 0x3a66a4u: goto label_3a66a4;
        case 0x3a66a8u: goto label_3a66a8;
        case 0x3a66acu: goto label_3a66ac;
        case 0x3a66b0u: goto label_3a66b0;
        case 0x3a66b4u: goto label_3a66b4;
        case 0x3a66b8u: goto label_3a66b8;
        case 0x3a66bcu: goto label_3a66bc;
        case 0x3a66c0u: goto label_3a66c0;
        case 0x3a66c4u: goto label_3a66c4;
        case 0x3a66c8u: goto label_3a66c8;
        case 0x3a66ccu: goto label_3a66cc;
        case 0x3a66d0u: goto label_3a66d0;
        case 0x3a66d4u: goto label_3a66d4;
        case 0x3a66d8u: goto label_3a66d8;
        case 0x3a66dcu: goto label_3a66dc;
        default: break;
    }

    ctx->pc = 0x3a6568u;

label_3a6568:
    // 0x3a6568: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3a6568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3a656c:
    // 0x3a656c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a656cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3a6570:
    // 0x3a6570: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3a6570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3a6574:
    // 0x3a6574: 0x2442f5f0  addiu       $v0, $v0, -0xA10
    ctx->pc = 0x3a6574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964720));
label_3a6578:
    // 0x3a6578: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3a6578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3a657c:
    // 0x3a657c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a657cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a6580:
    // 0x3a6580: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3a6580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3a6584:
    // 0x3a6584: 0x26300014  addiu       $s0, $s1, 0x14
    ctx->pc = 0x3a6584u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
label_3a6588:
    // 0x3a6588: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3a6588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3a658c:
    // 0x3a658c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3a658cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a6590:
    // 0x3a6590: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a6590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a6594:
    // 0x3a6594: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3a6594u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3a6598:
    // 0x3a6598: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x3a6598u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_3a659c:
    // 0x3a659c: 0x0  nop
    ctx->pc = 0x3a659cu;
    // NOP
label_3a65a0:
    // 0x3a65a0: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x3a65a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3a65a4:
    // 0x3a65a4: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3a65a8:
    if (ctx->pc == 0x3A65A8u) {
        ctx->pc = 0x3A65A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A65A4u;
        // 0x3a65a8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A65ACu;
        goto label_3a65ac;
    }
    ctx->pc = 0x3A65A4u;
    {
        const bool branch_taken_0x3a65a4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A65A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A65A4u;
        // 0x3a65a8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a65a4) {
            ctx->pc = 0x3A65C0u;
            goto label_3a65c0;
        }
    }
    ctx->pc = 0x3A65ACu;
label_3a65ac:
    // 0x3a65ac: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3a65acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3a65b0:
    // 0x3a65b0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3a65b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3a65b4:
    // 0x3a65b4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3a65b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3a65b8:
    // 0x3a65b8: 0x60f809  jalr        $v1
label_3a65bc:
    if (ctx->pc == 0x3A65BCu) {
        ctx->pc = 0x3A65BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A65B8u;
        // 0x3a65bc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A65C0u;
        goto label_3a65c0;
    }
    ctx->pc = 0x3A65B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A65C0u);
        ctx->pc = 0x3A65BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A65B8u;
        // 0x3a65bc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A65B8u, 0x3A65C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A65C0u;
label_3a65c0:
    // 0x3a65c0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3a65c0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_3a65c4:
    // 0x3a65c4: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x3a65c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_3a65c8:
    // 0x3a65c8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_3a65cc:
    if (ctx->pc == 0x3A65CCu) {
        ctx->pc = 0x3A65CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A65C8u;
        // 0x3a65cc: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A65D0u;
        goto label_3a65d0;
    }
    ctx->pc = 0x3A65C8u;
    {
        const bool branch_taken_0x3a65c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A65CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A65C8u;
        // 0x3a65cc: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a65c8) {
            ctx->pc = 0x3A65A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a65a0;
        }
    }
    ctx->pc = 0x3A65D0u;
label_3a65d0:
    // 0x3a65d0: 0x26230008  addiu       $v1, $s1, 0x8
    ctx->pc = 0x3a65d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3a65d4:
    // 0x3a65d4: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
label_3a65d8:
    if (ctx->pc == 0x3A65D8u) {
        ctx->pc = 0x3A65D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A65D4u;
        // 0x3a65d8: 0x32650001  andi        $a1, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A65DCu;
        goto label_3a65dc;
    }
    ctx->pc = 0x3A65D4u;
    {
        const bool branch_taken_0x3a65d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A65D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A65D4u;
        // 0x3a65d8: 0x32650001  andi        $a1, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a65d4) {
            ctx->pc = 0x3A660Cu;
            goto label_3a660c;
        }
    }
    ctx->pc = 0x3A65DCu;
label_3a65dc:
    // 0x3a65dc: 0x26220028  addiu       $v0, $s1, 0x28
    ctx->pc = 0x3a65dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
label_3a65e0:
    // 0x3a65e0: 0x5062000b  beql        $v1, $v0, . + 4 + (0xB << 2)
label_3a65e4:
    if (ctx->pc == 0x3A65E4u) {
        ctx->pc = 0x3A65E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A65E0u;
        // 0x3a65e4: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A65E8u;
        goto label_3a65e8;
    }
    ctx->pc = 0x3A65E0u;
    {
        const bool branch_taken_0x3a65e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3a65e0) {
            ctx->pc = 0x3A65E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A65E0u;
            // 0x3a65e4: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A6610u;
            goto label_3a6610;
        }
    }
    ctx->pc = 0x3A65E8u;
label_3a65e8:
    // 0x3a65e8: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x3a65e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
label_3a65ec:
    // 0x3a65ec: 0x0  nop
    ctx->pc = 0x3a65ecu;
    // NOP
label_3a65f0:
    // 0x3a65f0: 0x0  nop
    ctx->pc = 0x3a65f0u;
    // NOP
label_3a65f4:
    // 0x3a65f4: 0x0  nop
    ctx->pc = 0x3a65f4u;
    // NOP
label_3a65f8:
    // 0x3a65f8: 0x0  nop
    ctx->pc = 0x3a65f8u;
    // NOP
label_3a65fc:
    // 0x3a65fc: 0x0  nop
    ctx->pc = 0x3a65fcu;
    // NOP
label_3a6600:
    // 0x3a6600: 0x0  nop
    ctx->pc = 0x3a6600u;
    // NOP
label_3a6604:
    // 0x3a6604: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
label_3a6608:
    if (ctx->pc == 0x3A6608u) {
        ctx->pc = 0x3A6608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6604u;
        // 0x3a6608: 0x2442fff0  addiu       $v0, $v0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A660Cu;
        goto label_3a660c;
    }
    ctx->pc = 0x3A6604u;
    {
        const bool branch_taken_0x3a6604 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3A6608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6604u;
        // 0x3a6608: 0x2442fff0  addiu       $v0, $v0, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6604) {
            ctx->pc = 0x3A65F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a65f0;
        }
    }
    ctx->pc = 0x3A660Cu;
label_3a660c:
    // 0x3a660c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a660cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3a6610:
    // 0x3a6610: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3a6610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
label_3a6614:
    // 0x3a6614: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
label_3a6618:
    if (ctx->pc == 0x3A6618u) {
        ctx->pc = 0x3A6618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6614u;
        // 0x3a6618: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A661Cu;
        goto label_3a661c;
    }
    ctx->pc = 0x3A6614u;
    {
        const bool branch_taken_0x3a6614 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6614u;
        // 0x3a6618: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6614) {
            ctx->pc = 0x3A6624u;
            goto label_3a6624;
        }
    }
    ctx->pc = 0x3A661Cu;
label_3a661c:
    // 0x3a661c: 0xc1f203e  jal         func_7C80F8
label_3a6620:
    if (ctx->pc == 0x3A6620u) {
        ctx->pc = 0x3A6620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A661Cu;
        // 0x3a6620: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6624u;
        goto label_3a6624;
    }
    ctx->pc = 0x3A661Cu;
    SET_GPR_U32(ctx, 31, 0x3A6624u);
    ctx->pc = 0x3A6620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A661Cu;
    // 0x3a6620: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A661Cu, 0x3A6624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6624u;
label_3a6624:
    // 0x3a6624: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3a6624u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3a6628:
    // 0x3a6628: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3a6628u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3a662c:
    // 0x3a662c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3a662cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a6630:
    // 0x3a6630: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3a6630u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a6634:
    // 0x3a6634: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a6634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a6638:
    // 0x3a6638: 0x3e00008  jr          $ra
label_3a663c:
    if (ctx->pc == 0x3A663Cu) {
        ctx->pc = 0x3A663Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6638u;
        // 0x3a663c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6640u;
        goto label_3a6640;
    }
    ctx->pc = 0x3A6638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A663Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6638u;
        // 0x3a663c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A6638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A6640u;
label_3a6640:
    // 0x3a6640: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a6640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a6644:
    // 0x3a6644: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a6644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a6648:
    // 0x3a6648: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3a6648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_3a664c:
    // 0x3a664c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3a664cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3a6650:
    // 0x3a6650: 0xc0e60b8  jal         func_3982E0
label_3a6654:
    if (ctx->pc == 0x3A6654u) {
        ctx->pc = 0x3A6654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6650u;
        // 0x3a6654: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6658u;
        goto label_3a6658;
    }
    ctx->pc = 0x3A6650u;
    SET_GPR_U32(ctx, 31, 0x3A6658u);
    ctx->pc = 0x3A6654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6650u;
    // 0x3a6654: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3A6650u, 0x3A6658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6658u;
label_3a6658:
    // 0x3a6658: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a6658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a665c:
    // 0x3a665c: 0x3e00008  jr          $ra
label_3a6660:
    if (ctx->pc == 0x3A6660u) {
        ctx->pc = 0x3A6660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A665Cu;
        // 0x3a6660: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6664u;
        goto label_3a6664;
    }
    ctx->pc = 0x3A665Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A6660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A665Cu;
        // 0x3a6660: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A665Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A6664u;
label_3a6664:
    // 0x3a6664: 0x0  nop
    ctx->pc = 0x3a6664u;
    // NOP
label_3a6668:
    // 0x3a6668: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a6668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3a666c:
    // 0x3a666c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a666cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3a6670:
    // 0x3a6670: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a6670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3a6674:
    // 0x3a6674: 0x2442f610  addiu       $v0, $v0, -0x9F0
    ctx->pc = 0x3a6674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964752));
label_3a6678:
    // 0x3a6678: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a6678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3a667c:
    // 0x3a667c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a667cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3a6680:
    // 0x3a6680: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a6680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a6684:
    // 0x3a6684: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a6684u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3a6688:
    // 0x3a6688: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a6688u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3a668c:
    // 0x3a668c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a668cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3a6690:
    // 0x3a6690: 0xc0e99be  jal         func_3A66F8
label_3a6694:
    if (ctx->pc == 0x3A6694u) {
        ctx->pc = 0x3A6694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6690u;
        // 0x3a6694: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A6698u;
        goto label_3a6698;
    }
    ctx->pc = 0x3A6690u;
    SET_GPR_U32(ctx, 31, 0x3A6698u);
    ctx->pc = 0x3A6694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6690u;
    // 0x3a6694: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A66F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A66F8u, 0x3A6690u, 0x3A6698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A6698u;
label_3a6698:
    // 0x3a6698: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a6698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a669c:
    // 0x3a669c: 0xc0e94a2  jal         func_3A5288
label_3a66a0:
    if (ctx->pc == 0x3A66A0u) {
        ctx->pc = 0x3A66A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A669Cu;
        // 0x3a66a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A66A4u;
        goto label_3a66a4;
    }
    ctx->pc = 0x3A669Cu;
    SET_GPR_U32(ctx, 31, 0x3A66A4u);
    ctx->pc = 0x3A66A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A669Cu;
    // 0x3a66a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A669Cu, 0x3A66A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A66A4u;
label_3a66a4:
    // 0x3a66a4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a66a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3a66a8:
    // 0x3a66a8: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_3a66ac:
    if (ctx->pc == 0x3A66ACu) {
        ctx->pc = 0x3A66ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A66A8u;
        // 0x3a66ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A66B0u;
        goto label_3a66b0;
    }
    ctx->pc = 0x3A66A8u;
    {
        const bool branch_taken_0x3a66a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A66ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A66A8u;
        // 0x3a66ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a66a8) {
            ctx->pc = 0x3A66B8u;
            goto label_3a66b8;
        }
    }
    ctx->pc = 0x3A66B0u;
label_3a66b0:
    // 0x3a66b0: 0xc0b615a  jal         func_2D8568
label_3a66b4:
    if (ctx->pc == 0x3A66B4u) {
        ctx->pc = 0x3A66B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A66B0u;
        // 0x3a66b4: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A66B8u;
        goto label_3a66b8;
    }
    ctx->pc = 0x3A66B0u;
    SET_GPR_U32(ctx, 31, 0x3A66B8u);
    ctx->pc = 0x3A66B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A66B0u;
    // 0x3a66b4: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A66B0u, 0x3A66B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A66B8u;
label_3a66b8:
    // 0x3a66b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a66b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a66bc:
    // 0x3a66bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a66bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a66c0:
    // 0x3a66c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a66c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a66c4:
    // 0x3a66c4: 0x3e00008  jr          $ra
label_3a66c8:
    if (ctx->pc == 0x3A66C8u) {
        ctx->pc = 0x3A66C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A66C4u;
        // 0x3a66c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A66CCu;
        goto label_3a66cc;
    }
    ctx->pc = 0x3A66C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A66C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A66C4u;
        // 0x3a66c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A66C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A66CCu;
label_3a66cc:
    // 0x3a66cc: 0x0  nop
    ctx->pc = 0x3a66ccu;
    // NOP
label_3a66d0:
    // 0x3a66d0: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3a66d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3a66d4:
    // 0x3a66d4: 0x3e00008  jr          $ra
label_3a66d8:
    if (ctx->pc == 0x3A66D8u) {
        ctx->pc = 0x3A66D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A66D4u;
        // 0x3a66d8: 0x24422a70  addiu       $v0, $v0, 0x2A70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10864));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A66DCu;
        goto label_3a66dc;
    }
    ctx->pc = 0x3A66D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A66D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A66D4u;
        // 0x3a66d8: 0x24422a70  addiu       $v0, $v0, 0x2A70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10864));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A66D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A66DCu;
label_3a66dc:
    // 0x3a66dc: 0x0  nop
    ctx->pc = 0x3a66dcu;
    // NOP
}
