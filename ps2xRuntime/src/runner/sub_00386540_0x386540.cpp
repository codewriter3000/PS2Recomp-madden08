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

// Function: sub_00386540
// Address: 0x386540 - 0x3866f0
void sub_00386540_0x386540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00386540_0x386540");
#endif

    switch (ctx->pc) {
        case 0x386540u: goto label_386540;
        case 0x386544u: goto label_386544;
        case 0x386548u: goto label_386548;
        case 0x38654cu: goto label_38654c;
        case 0x386550u: goto label_386550;
        case 0x386554u: goto label_386554;
        case 0x386558u: goto label_386558;
        case 0x38655cu: goto label_38655c;
        case 0x386560u: goto label_386560;
        case 0x386564u: goto label_386564;
        case 0x386568u: goto label_386568;
        case 0x38656cu: goto label_38656c;
        case 0x386570u: goto label_386570;
        case 0x386574u: goto label_386574;
        case 0x386578u: goto label_386578;
        case 0x38657cu: goto label_38657c;
        case 0x386580u: goto label_386580;
        case 0x386584u: goto label_386584;
        case 0x386588u: goto label_386588;
        case 0x38658cu: goto label_38658c;
        case 0x386590u: goto label_386590;
        case 0x386594u: goto label_386594;
        case 0x386598u: goto label_386598;
        case 0x38659cu: goto label_38659c;
        case 0x3865a0u: goto label_3865a0;
        case 0x3865a4u: goto label_3865a4;
        case 0x3865a8u: goto label_3865a8;
        case 0x3865acu: goto label_3865ac;
        case 0x3865b0u: goto label_3865b0;
        case 0x3865b4u: goto label_3865b4;
        case 0x3865b8u: goto label_3865b8;
        case 0x3865bcu: goto label_3865bc;
        case 0x3865c0u: goto label_3865c0;
        case 0x3865c4u: goto label_3865c4;
        case 0x3865c8u: goto label_3865c8;
        case 0x3865ccu: goto label_3865cc;
        case 0x3865d0u: goto label_3865d0;
        case 0x3865d4u: goto label_3865d4;
        case 0x3865d8u: goto label_3865d8;
        case 0x3865dcu: goto label_3865dc;
        case 0x3865e0u: goto label_3865e0;
        case 0x3865e4u: goto label_3865e4;
        case 0x3865e8u: goto label_3865e8;
        case 0x3865ecu: goto label_3865ec;
        case 0x3865f0u: goto label_3865f0;
        case 0x3865f4u: goto label_3865f4;
        case 0x3865f8u: goto label_3865f8;
        case 0x3865fcu: goto label_3865fc;
        case 0x386600u: goto label_386600;
        case 0x386604u: goto label_386604;
        case 0x386608u: goto label_386608;
        case 0x38660cu: goto label_38660c;
        case 0x386610u: goto label_386610;
        case 0x386614u: goto label_386614;
        case 0x386618u: goto label_386618;
        case 0x38661cu: goto label_38661c;
        case 0x386620u: goto label_386620;
        case 0x386624u: goto label_386624;
        case 0x386628u: goto label_386628;
        case 0x38662cu: goto label_38662c;
        case 0x386630u: goto label_386630;
        case 0x386634u: goto label_386634;
        case 0x386638u: goto label_386638;
        case 0x38663cu: goto label_38663c;
        case 0x386640u: goto label_386640;
        case 0x386644u: goto label_386644;
        case 0x386648u: goto label_386648;
        case 0x38664cu: goto label_38664c;
        case 0x386650u: goto label_386650;
        case 0x386654u: goto label_386654;
        case 0x386658u: goto label_386658;
        case 0x38665cu: goto label_38665c;
        case 0x386660u: goto label_386660;
        case 0x386664u: goto label_386664;
        case 0x386668u: goto label_386668;
        case 0x38666cu: goto label_38666c;
        case 0x386670u: goto label_386670;
        case 0x386674u: goto label_386674;
        case 0x386678u: goto label_386678;
        case 0x38667cu: goto label_38667c;
        case 0x386680u: goto label_386680;
        case 0x386684u: goto label_386684;
        case 0x386688u: goto label_386688;
        case 0x38668cu: goto label_38668c;
        case 0x386690u: goto label_386690;
        case 0x386694u: goto label_386694;
        case 0x386698u: goto label_386698;
        case 0x38669cu: goto label_38669c;
        case 0x3866a0u: goto label_3866a0;
        case 0x3866a4u: goto label_3866a4;
        case 0x3866a8u: goto label_3866a8;
        case 0x3866acu: goto label_3866ac;
        case 0x3866b0u: goto label_3866b0;
        case 0x3866b4u: goto label_3866b4;
        case 0x3866b8u: goto label_3866b8;
        case 0x3866bcu: goto label_3866bc;
        case 0x3866c0u: goto label_3866c0;
        case 0x3866c4u: goto label_3866c4;
        case 0x3866c8u: goto label_3866c8;
        case 0x3866ccu: goto label_3866cc;
        case 0x3866d0u: goto label_3866d0;
        case 0x3866d4u: goto label_3866d4;
        case 0x3866d8u: goto label_3866d8;
        case 0x3866dcu: goto label_3866dc;
        case 0x3866e0u: goto label_3866e0;
        case 0x3866e4u: goto label_3866e4;
        case 0x3866e8u: goto label_3866e8;
        case 0x3866ecu: goto label_3866ec;
        default: break;
    }

    ctx->pc = 0x386540u;

label_386540:
    // 0x386540: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x386540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_386544:
    // 0x386544: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x386544u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_386548:
    // 0x386548: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x386548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38654c:
    // 0x38654c: 0x24c60750  addiu       $a2, $a2, 0x750
    ctx->pc = 0x38654cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1872));
label_386550:
    // 0x386550: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x386550u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_386554:
    // 0x386554: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x386554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_386558:
    // 0x386558: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x386558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38655c:
    // 0x38655c: 0xc0e3caa  jal         func_38F2A8
label_386560:
    if (ctx->pc == 0x386560u) {
        ctx->pc = 0x386560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38655Cu;
        // 0x386560: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386564u;
        goto label_386564;
    }
    ctx->pc = 0x38655Cu;
    SET_GPR_U32(ctx, 31, 0x386564u);
    ctx->pc = 0x386560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38655Cu;
    // 0x386560: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x38655Cu, 0x386564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386564u;
label_386564:
    // 0x386564: 0xc0de5d0  jal         func_379740
label_386568:
    if (ctx->pc == 0x386568u) {
        ctx->pc = 0x386568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386564u;
        // 0x386568: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38656Cu;
        goto label_38656c;
    }
    ctx->pc = 0x386564u;
    SET_GPR_U32(ctx, 31, 0x38656Cu);
    ctx->pc = 0x386568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386564u;
    // 0x386568: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379740u, 0x386564u, 0x38656Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38656Cu;
label_38656c:
    // 0x38656c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x38656cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_386570:
    // 0x386570: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x386570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_386574:
    // 0x386574: 0x2463e400  addiu       $v1, $v1, -0x1C00
    ctx->pc = 0x386574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960128));
label_386578:
    // 0x386578: 0x2442e428  addiu       $v0, $v0, -0x1BD8
    ctx->pc = 0x386578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960168));
label_38657c:
    // 0x38657c: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x38657cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_386580:
    // 0x386580: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x386580u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_386584:
    // 0x386584: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x386584u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_386588:
    // 0x386588: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x386588u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_38658c:
    // 0x38658c: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x38658cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_386590:
    // 0x386590: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x386590u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_386594:
    // 0x386594: 0xc117194  jal         func_45C650
label_386598:
    if (ctx->pc == 0x386598u) {
        ctx->pc = 0x386598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386594u;
        // 0x386598: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38659Cu;
        goto label_38659c;
    }
    ctx->pc = 0x386594u;
    SET_GPR_U32(ctx, 31, 0x38659Cu);
    ctx->pc = 0x386598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386594u;
    // 0x386598: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x386594u, 0x38659Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38659Cu;
label_38659c:
    // 0x38659c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x38659cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3865a0:
    // 0x3865a0: 0x8f855a84  lw          $a1, 0x5A84($gp)
    ctx->pc = 0x3865a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23172)));
label_3865a4:
    // 0x3865a4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x3865a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3865a8:
    // 0x3865a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3865a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3865ac:
    // 0x3865ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3865acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3865b0:
    // 0x3865b0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3865b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3865b4:
    // 0x3865b4: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3865b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3865b8:
    // 0x3865b8: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3865b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3865bc:
    // 0x3865bc: 0x40f809  jalr        $v0
label_3865c0:
    if (ctx->pc == 0x3865C0u) {
        ctx->pc = 0x3865C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3865BCu;
        // 0x3865c0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3865C4u;
        goto label_3865c4;
    }
    ctx->pc = 0x3865BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3865C4u);
        ctx->pc = 0x3865C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3865BCu;
        // 0x3865c0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3865BCu, 0x3865C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3865C4u;
label_3865c4:
    // 0x3865c4: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x3865c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_3865c8:
    // 0x3865c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3865c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3865cc:
    // 0x3865cc: 0x8f855a88  lw          $a1, 0x5A88($gp)
    ctx->pc = 0x3865ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23176)));
label_3865d0:
    // 0x3865d0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3865d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3865d4:
    // 0x3865d4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x3865d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3865d8:
    // 0x3865d8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3865d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3865dc:
    // 0x3865dc: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3865dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3865e0:
    // 0x3865e0: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3865e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3865e4:
    // 0x3865e4: 0x40f809  jalr        $v0
label_3865e8:
    if (ctx->pc == 0x3865E8u) {
        ctx->pc = 0x3865E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3865E4u;
        // 0x3865e8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3865ECu;
        goto label_3865ec;
    }
    ctx->pc = 0x3865E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3865ECu);
        ctx->pc = 0x3865E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3865E4u;
        // 0x3865e8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3865E4u, 0x3865ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3865ECu;
label_3865ec:
    // 0x3865ec: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x3865ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3865f0:
    // 0x3865f0: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x3865f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_3865f4:
    // 0x3865f4: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x3865f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_3865f8:
    // 0x3865f8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3865f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3865fc:
    // 0x3865fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3865fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_386600:
    // 0x386600: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x386600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_386604:
    // 0x386604: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x386604u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_386608:
    // 0x386608: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x386608u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38660c:
    // 0x38660c: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x38660cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_386610:
    // 0x386610: 0x3e00008  jr          $ra
label_386614:
    if (ctx->pc == 0x386614u) {
        ctx->pc = 0x386614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386610u;
        // 0x386614: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386618u;
        goto label_386618;
    }
    ctx->pc = 0x386610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x386614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386610u;
        // 0x386614: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x386618u;
label_386618:
    // 0x386618: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x386618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_38661c:
    // 0x38661c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x38661cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_386620:
    // 0x386620: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x386620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_386624:
    // 0x386624: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x386624u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_386628:
    // 0x386628: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x386628u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38662c:
    // 0x38662c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x38662cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_386630:
    // 0x386630: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x386630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_386634:
    // 0x386634: 0x2463e428  addiu       $v1, $v1, -0x1BD8
    ctx->pc = 0x386634u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960168));
label_386638:
    // 0x386638: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x386638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38663c:
    // 0x38663c: 0x2442e400  addiu       $v0, $v0, -0x1C00
    ctx->pc = 0x38663cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960128));
label_386640:
    // 0x386640: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x386640u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_386644:
    // 0x386644: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x386644u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_386648:
    // 0x386648: 0xc117194  jal         func_45C650
label_38664c:
    if (ctx->pc == 0x38664Cu) {
        ctx->pc = 0x38664Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386648u;
        // 0x38664c: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386650u;
        goto label_386650;
    }
    ctx->pc = 0x386648u;
    SET_GPR_U32(ctx, 31, 0x386650u);
    ctx->pc = 0x38664Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x386648u;
    // 0x38664c: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x386648u, 0x386650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386650u;
label_386650:
    // 0x386650: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x386650u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_386654:
    // 0x386654: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x386654u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_386658:
    // 0x386658: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x386658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_38665c:
    // 0x38665c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38665cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_386660:
    // 0x386660: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x386660u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_386664:
    // 0x386664: 0x60f809  jalr        $v1
label_386668:
    if (ctx->pc == 0x386668u) {
        ctx->pc = 0x386668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386664u;
        // 0x386668: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38666Cu;
        goto label_38666c;
    }
    ctx->pc = 0x386664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38666Cu);
        ctx->pc = 0x386668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386664u;
        // 0x386668: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x386664u, 0x38666Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38666Cu;
label_38666c:
    // 0x38666c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x38666cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_386670:
    // 0x386670: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x386670u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_386674:
    // 0x386674: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x386674u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_386678:
    // 0x386678: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x386678u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38667c:
    // 0x38667c: 0x60f809  jalr        $v1
label_386680:
    if (ctx->pc == 0x386680u) {
        ctx->pc = 0x386680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38667Cu;
        // 0x386680: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386684u;
        goto label_386684;
    }
    ctx->pc = 0x38667Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x386684u);
        ctx->pc = 0x386680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38667Cu;
        // 0x386680: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38667Cu, 0x386684u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x386684u;
label_386684:
    // 0x386684: 0x8e25002c  lw          $a1, 0x2C($s1)
    ctx->pc = 0x386684u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_386688:
    // 0x386688: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
label_38668c:
    if (ctx->pc == 0x38668Cu) {
        ctx->pc = 0x38668Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x386688u;
        // 0x38668c: 0x26240018  addiu       $a0, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x386690u;
        goto label_386690;
    }
    ctx->pc = 0x386688u;
    {
        const bool branch_taken_0x386688 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x386688) {
            ctx->pc = 0x38668Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x386688u;
            // 0x38668c: 0x26240018  addiu       $a0, $s1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3866ACu;
            goto label_3866ac;
        }
    }
    ctx->pc = 0x386690u;
label_386690:
    // 0x386690: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x386690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_386694:
    // 0x386694: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x386694u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_386698:
    // 0x386698: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x386698u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38669c:
    // 0x38669c: 0x60f809  jalr        $v1
label_3866a0:
    if (ctx->pc == 0x3866A0u) {
        ctx->pc = 0x3866A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38669Cu;
        // 0x3866a0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3866A4u;
        goto label_3866a4;
    }
    ctx->pc = 0x38669Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3866A4u);
        ctx->pc = 0x3866A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38669Cu;
        // 0x3866a0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38669Cu, 0x3866A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3866A4u;
label_3866a4:
    // 0x3866a4: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x3866a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
label_3866a8:
    // 0x3866a8: 0x26240018  addiu       $a0, $s1, 0x18
    ctx->pc = 0x3866a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_3866ac:
    // 0x3866ac: 0xc0de5d6  jal         func_379758
label_3866b0:
    if (ctx->pc == 0x3866B0u) {
        ctx->pc = 0x3866B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3866ACu;
        // 0x3866b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3866B4u;
        goto label_3866b4;
    }
    ctx->pc = 0x3866ACu;
    SET_GPR_U32(ctx, 31, 0x3866B4u);
    ctx->pc = 0x3866B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3866ACu;
    // 0x3866b0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379758u, 0x3866ACu, 0x3866B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3866B4u;
label_3866b4:
    // 0x3866b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3866b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3866b8:
    // 0x3866b8: 0xc0e3ccc  jal         func_38F330
label_3866bc:
    if (ctx->pc == 0x3866BCu) {
        ctx->pc = 0x3866BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3866B8u;
        // 0x3866bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3866C0u;
        goto label_3866c0;
    }
    ctx->pc = 0x3866B8u;
    SET_GPR_U32(ctx, 31, 0x3866C0u);
    ctx->pc = 0x3866BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3866B8u;
    // 0x3866bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3866B8u, 0x3866C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3866C0u;
label_3866c0:
    // 0x3866c0: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x3866c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_3866c4:
    // 0x3866c4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3866c8:
    if (ctx->pc == 0x3866C8u) {
        ctx->pc = 0x3866C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3866C4u;
        // 0x3866c8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3866CCu;
        goto label_3866cc;
    }
    ctx->pc = 0x3866C4u;
    {
        const bool branch_taken_0x3866c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3866C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3866C4u;
        // 0x3866c8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3866c4) {
            ctx->pc = 0x3866D8u;
            goto label_3866d8;
        }
    }
    ctx->pc = 0x3866CCu;
label_3866cc:
    // 0x3866cc: 0xc115cfa  jal         func_4573E8
label_3866d0:
    if (ctx->pc == 0x3866D0u) {
        ctx->pc = 0x3866D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3866CCu;
        // 0x3866d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3866D4u;
        goto label_3866d4;
    }
    ctx->pc = 0x3866CCu;
    SET_GPR_U32(ctx, 31, 0x3866D4u);
    ctx->pc = 0x3866D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3866CCu;
    // 0x3866d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3866CCu, 0x3866D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3866D4u;
label_3866d4:
    // 0x3866d4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3866d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3866d8:
    // 0x3866d8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3866d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3866dc:
    // 0x3866dc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3866dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3866e0:
    // 0x3866e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3866e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3866e4:
    // 0x3866e4: 0x3e00008  jr          $ra
label_3866e8:
    if (ctx->pc == 0x3866E8u) {
        ctx->pc = 0x3866E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3866E4u;
        // 0x3866e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3866ECu;
        goto label_3866ec;
    }
    ctx->pc = 0x3866E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3866E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3866E4u;
        // 0x3866e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3866E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3866ECu;
label_3866ec:
    // 0x3866ec: 0x0  nop
    ctx->pc = 0x3866ecu;
    // NOP
}
