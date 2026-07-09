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

// Function: FUN_00300550
// Address: 0x300550 - 0x300664
void FUN_00300550_0x300550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00300550_0x300550");
#endif

    switch (ctx->pc) {
        case 0x300550u: goto label_300550;
        case 0x300554u: goto label_300554;
        case 0x300558u: goto label_300558;
        case 0x30055cu: goto label_30055c;
        case 0x300560u: goto label_300560;
        case 0x300564u: goto label_300564;
        case 0x300568u: goto label_300568;
        case 0x30056cu: goto label_30056c;
        case 0x300570u: goto label_300570;
        case 0x300574u: goto label_300574;
        case 0x300578u: goto label_300578;
        case 0x30057cu: goto label_30057c;
        case 0x300580u: goto label_300580;
        case 0x300584u: goto label_300584;
        case 0x300588u: goto label_300588;
        case 0x30058cu: goto label_30058c;
        case 0x300590u: goto label_300590;
        case 0x300594u: goto label_300594;
        case 0x300598u: goto label_300598;
        case 0x30059cu: goto label_30059c;
        case 0x3005a0u: goto label_3005a0;
        case 0x3005a4u: goto label_3005a4;
        case 0x3005a8u: goto label_3005a8;
        case 0x3005acu: goto label_3005ac;
        case 0x3005b0u: goto label_3005b0;
        case 0x3005b4u: goto label_3005b4;
        case 0x3005b8u: goto label_3005b8;
        case 0x3005bcu: goto label_3005bc;
        case 0x3005c0u: goto label_3005c0;
        case 0x3005c4u: goto label_3005c4;
        case 0x3005c8u: goto label_3005c8;
        case 0x3005ccu: goto label_3005cc;
        case 0x3005d0u: goto label_3005d0;
        case 0x3005d4u: goto label_3005d4;
        case 0x3005d8u: goto label_3005d8;
        case 0x3005dcu: goto label_3005dc;
        case 0x3005e0u: goto label_3005e0;
        case 0x3005e4u: goto label_3005e4;
        case 0x3005e8u: goto label_3005e8;
        case 0x3005ecu: goto label_3005ec;
        case 0x3005f0u: goto label_3005f0;
        case 0x3005f4u: goto label_3005f4;
        case 0x3005f8u: goto label_3005f8;
        case 0x3005fcu: goto label_3005fc;
        case 0x300600u: goto label_300600;
        case 0x300604u: goto label_300604;
        case 0x300608u: goto label_300608;
        case 0x30060cu: goto label_30060c;
        case 0x300610u: goto label_300610;
        case 0x300614u: goto label_300614;
        case 0x300618u: goto label_300618;
        case 0x30061cu: goto label_30061c;
        case 0x300620u: goto label_300620;
        case 0x300624u: goto label_300624;
        case 0x300628u: goto label_300628;
        case 0x30062cu: goto label_30062c;
        case 0x300630u: goto label_300630;
        case 0x300634u: goto label_300634;
        case 0x300638u: goto label_300638;
        case 0x30063cu: goto label_30063c;
        case 0x300640u: goto label_300640;
        case 0x300644u: goto label_300644;
        case 0x300648u: goto label_300648;
        case 0x30064cu: goto label_30064c;
        case 0x300650u: goto label_300650;
        case 0x300654u: goto label_300654;
        case 0x300658u: goto label_300658;
        case 0x30065cu: goto label_30065c;
        case 0x300660u: goto label_300660;
        default: break;
    }

    ctx->pc = 0x300550u;

label_300550:
    // 0x300550: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x300550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_300554:
    // 0x300554: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x300554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_300558:
    // 0x300558: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x300558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30055c:
    // 0x30055c: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_300560:
    if (ctx->pc == 0x300560u) {
        ctx->pc = 0x300560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30055Cu;
        // 0x300560: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300564u;
        goto label_300564;
    }
    ctx->pc = 0x30055Cu;
    {
        const bool branch_taken_0x30055c = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x300560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30055Cu;
        // 0x300560: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30055c) {
            ctx->pc = 0x300570u;
            goto label_300570;
        }
    }
    ctx->pc = 0x300564u;
label_300564:
    // 0x300564: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x300564u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_300568:
    // 0x300568: 0x1000003a  b           . + 4 + (0x3A << 2)
label_30056c:
    if (ctx->pc == 0x30056Cu) {
        ctx->pc = 0x30056Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300568u;
        // 0x30056c: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300570u;
        goto label_300570;
    }
    ctx->pc = 0x300568u;
    {
        const bool branch_taken_0x300568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30056Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300568u;
        // 0x30056c: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300568) {
            ctx->pc = 0x300654u;
            goto label_300654;
        }
    }
    ctx->pc = 0x300570u;
label_300570:
    // 0x300570: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x300570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_300574:
    // 0x300574: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x300574u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_300578:
    // 0x300578: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x300578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30057c:
    // 0x30057c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30057cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_300580:
    // 0x300580: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x300580u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_300584:
    // 0x300584: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x300584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_300588:
    // 0x300588: 0xc0c5b7a  jal         func_316DE8
label_30058c:
    if (ctx->pc == 0x30058Cu) {
        ctx->pc = 0x30058Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300588u;
        // 0x30058c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300590u;
        goto label_300590;
    }
    ctx->pc = 0x300588u;
    SET_GPR_U32(ctx, 31, 0x300590u);
    ctx->pc = 0x30058Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300588u;
    // 0x30058c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x300588u, 0x300590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300590u;
label_300590:
    // 0x300590: 0x8e07005c  lw          $a3, 0x5C($s0)
    ctx->pc = 0x300590u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_300594:
    // 0x300594: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x300594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_300598:
    // 0x300598: 0x2486001c  addiu       $a2, $a0, 0x1C
    ctx->pc = 0x300598u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
label_30059c:
    // 0x30059c: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x30059cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
label_3005a0:
    // 0x3005a0: 0x2485003c  addiu       $a1, $a0, 0x3C
    ctx->pc = 0x3005a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
label_3005a4:
    // 0x3005a4: 0xc0bf864  jal         func_2FE190
label_3005a8:
    if (ctx->pc == 0x3005A8u) {
        ctx->pc = 0x3005A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3005A4u;
        // 0x3005a8: 0x73823  negu        $a3, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3005ACu;
        goto label_3005ac;
    }
    ctx->pc = 0x3005A4u;
    SET_GPR_U32(ctx, 31, 0x3005ACu);
    ctx->pc = 0x3005A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3005A4u;
    // 0x3005a8: 0x73823  negu        $a3, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE190u, 0x3005A4u, 0x3005ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3005ACu;
label_3005ac:
    // 0x3005ac: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x3005acu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_3005b0:
    // 0x3005b0: 0x8d062cc4  lw          $a2, 0x2CC4($t0)
    ctx->pc = 0x3005b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11460)));
label_3005b4:
    // 0x3005b4: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_3005b8:
    if (ctx->pc == 0x3005B8u) {
        ctx->pc = 0x3005B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3005B4u;
        // 0x3005b8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3005BCu;
        goto label_3005bc;
    }
    ctx->pc = 0x3005B4u;
    {
        const bool branch_taken_0x3005b4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3005B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3005B4u;
        // 0x3005b8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3005b4) {
            ctx->pc = 0x300620u;
            goto label_300620;
        }
    }
    ctx->pc = 0x3005BCu;
label_3005bc:
    // 0x3005bc: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x3005bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3005c0:
    // 0x3005c0: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x3005c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_3005c4:
    // 0x3005c4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x3005c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_3005c8:
    // 0x3005c8: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x3005c8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_3005cc:
    // 0x3005cc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x3005ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_3005d0:
    // 0x3005d0: 0xad052cc4  sw          $a1, 0x2CC4($t0)
    ctx->pc = 0x3005d0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11460), GPR_U32(ctx, 5));
label_3005d4:
    // 0x3005d4: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x3005d4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_3005d8:
    // 0x3005d8: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x3005d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_3005dc:
    // 0x3005dc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3005dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3005e0:
    // 0x3005e0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x3005e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3005e4:
    // 0x3005e4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_3005e8:
    if (ctx->pc == 0x3005E8u) {
        ctx->pc = 0x3005E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3005E4u;
        // 0x3005e8: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3005ECu;
        goto label_3005ec;
    }
    ctx->pc = 0x3005E4u;
    {
        const bool branch_taken_0x3005e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3005e4) {
            ctx->pc = 0x3005E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3005E4u;
            // 0x3005e8: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x300600u;
            goto label_300600;
        }
    }
    ctx->pc = 0x3005ECu;
label_3005ec:
    // 0x3005ec: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x3005ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_3005f0:
    // 0x3005f0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3005f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3005f4:
    // 0x3005f4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x3005f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_3005f8:
    // 0x3005f8: 0x10000006  b           . + 4 + (0x6 << 2)
label_3005fc:
    if (ctx->pc == 0x3005FCu) {
        ctx->pc = 0x3005FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3005F8u;
        // 0x3005fc: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300600u;
        goto label_300600;
    }
    ctx->pc = 0x3005F8u;
    {
        const bool branch_taken_0x3005f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3005FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3005F8u;
        // 0x3005fc: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3005f8) {
            ctx->pc = 0x300614u;
            goto label_300614;
        }
    }
    ctx->pc = 0x300600u;
label_300600:
    // 0x300600: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x300600u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_300604:
    // 0x300604: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x300604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_300608:
    // 0x300608: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x300608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30060c:
    // 0x30060c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x30060cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_300610:
    // 0x300610: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x300610u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_300614:
    // 0x300614: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x300614u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_300618:
    // 0x300618: 0x1000000e  b           . + 4 + (0xE << 2)
label_30061c:
    if (ctx->pc == 0x30061Cu) {
        ctx->pc = 0x30061Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300618u;
        // 0x30061c: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300620u;
        goto label_300620;
    }
    ctx->pc = 0x300618u;
    {
        const bool branch_taken_0x300618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30061Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300618u;
        // 0x30061c: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300618) {
            ctx->pc = 0x300654u;
            goto label_300654;
        }
    }
    ctx->pc = 0x300620u;
label_300620:
    // 0x300620: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x300620u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_300624:
    // 0x300624: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x300624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_300628:
    // 0x300628: 0x40f809  jalr        $v0
label_30062c:
    if (ctx->pc == 0x30062Cu) {
        ctx->pc = 0x30062Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300628u;
        // 0x30062c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300630u;
        goto label_300630;
    }
    ctx->pc = 0x300628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x300630u);
        ctx->pc = 0x30062Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300628u;
        // 0x30062c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x300628u, 0x300630u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x300630u;
label_300630:
    // 0x300630: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x300630u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_300634:
    // 0x300634: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x300634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_300638:
    // 0x300638: 0xc0ca318  jal         func_328C60
label_30063c:
    if (ctx->pc == 0x30063Cu) {
        ctx->pc = 0x30063Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300638u;
        // 0x30063c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300640u;
        goto label_300640;
    }
    ctx->pc = 0x300638u;
    SET_GPR_U32(ctx, 31, 0x300640u);
    ctx->pc = 0x30063Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300638u;
    // 0x30063c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x300638u, 0x300640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300640u;
label_300640:
    // 0x300640: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x300640u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_300644:
    // 0x300644: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x300644u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_300648:
    // 0x300648: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x300648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_30064c:
    // 0x30064c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30064cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_300650:
    // 0x300650: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x300650u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_300654:
    // 0x300654: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x300654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_300658:
    // 0x300658: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x300658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30065c:
    // 0x30065c: 0x3e00008  jr          $ra
label_300660:
    if (ctx->pc == 0x300660u) {
        ctx->pc = 0x300660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30065Cu;
        // 0x300660: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300664u;
        goto label_fallthrough_0x30065c;
    }
    ctx->pc = 0x30065Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x300660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30065Cu;
        // 0x300660: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30065Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30065c:
    ctx->pc = 0x300664u;
}
