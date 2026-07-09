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

// Function: sub_00382538
// Address: 0x382538 - 0x3826b8
void sub_00382538_0x382538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00382538_0x382538");
#endif

    switch (ctx->pc) {
        case 0x382538u: goto label_382538;
        case 0x38253cu: goto label_38253c;
        case 0x382540u: goto label_382540;
        case 0x382544u: goto label_382544;
        case 0x382548u: goto label_382548;
        case 0x38254cu: goto label_38254c;
        case 0x382550u: goto label_382550;
        case 0x382554u: goto label_382554;
        case 0x382558u: goto label_382558;
        case 0x38255cu: goto label_38255c;
        case 0x382560u: goto label_382560;
        case 0x382564u: goto label_382564;
        case 0x382568u: goto label_382568;
        case 0x38256cu: goto label_38256c;
        case 0x382570u: goto label_382570;
        case 0x382574u: goto label_382574;
        case 0x382578u: goto label_382578;
        case 0x38257cu: goto label_38257c;
        case 0x382580u: goto label_382580;
        case 0x382584u: goto label_382584;
        case 0x382588u: goto label_382588;
        case 0x38258cu: goto label_38258c;
        case 0x382590u: goto label_382590;
        case 0x382594u: goto label_382594;
        case 0x382598u: goto label_382598;
        case 0x38259cu: goto label_38259c;
        case 0x3825a0u: goto label_3825a0;
        case 0x3825a4u: goto label_3825a4;
        case 0x3825a8u: goto label_3825a8;
        case 0x3825acu: goto label_3825ac;
        case 0x3825b0u: goto label_3825b0;
        case 0x3825b4u: goto label_3825b4;
        case 0x3825b8u: goto label_3825b8;
        case 0x3825bcu: goto label_3825bc;
        case 0x3825c0u: goto label_3825c0;
        case 0x3825c4u: goto label_3825c4;
        case 0x3825c8u: goto label_3825c8;
        case 0x3825ccu: goto label_3825cc;
        case 0x3825d0u: goto label_3825d0;
        case 0x3825d4u: goto label_3825d4;
        case 0x3825d8u: goto label_3825d8;
        case 0x3825dcu: goto label_3825dc;
        case 0x3825e0u: goto label_3825e0;
        case 0x3825e4u: goto label_3825e4;
        case 0x3825e8u: goto label_3825e8;
        case 0x3825ecu: goto label_3825ec;
        case 0x3825f0u: goto label_3825f0;
        case 0x3825f4u: goto label_3825f4;
        case 0x3825f8u: goto label_3825f8;
        case 0x3825fcu: goto label_3825fc;
        case 0x382600u: goto label_382600;
        case 0x382604u: goto label_382604;
        case 0x382608u: goto label_382608;
        case 0x38260cu: goto label_38260c;
        case 0x382610u: goto label_382610;
        case 0x382614u: goto label_382614;
        case 0x382618u: goto label_382618;
        case 0x38261cu: goto label_38261c;
        case 0x382620u: goto label_382620;
        case 0x382624u: goto label_382624;
        case 0x382628u: goto label_382628;
        case 0x38262cu: goto label_38262c;
        case 0x382630u: goto label_382630;
        case 0x382634u: goto label_382634;
        case 0x382638u: goto label_382638;
        case 0x38263cu: goto label_38263c;
        case 0x382640u: goto label_382640;
        case 0x382644u: goto label_382644;
        case 0x382648u: goto label_382648;
        case 0x38264cu: goto label_38264c;
        case 0x382650u: goto label_382650;
        case 0x382654u: goto label_382654;
        case 0x382658u: goto label_382658;
        case 0x38265cu: goto label_38265c;
        case 0x382660u: goto label_382660;
        case 0x382664u: goto label_382664;
        case 0x382668u: goto label_382668;
        case 0x38266cu: goto label_38266c;
        case 0x382670u: goto label_382670;
        case 0x382674u: goto label_382674;
        case 0x382678u: goto label_382678;
        case 0x38267cu: goto label_38267c;
        case 0x382680u: goto label_382680;
        case 0x382684u: goto label_382684;
        case 0x382688u: goto label_382688;
        case 0x38268cu: goto label_38268c;
        case 0x382690u: goto label_382690;
        case 0x382694u: goto label_382694;
        case 0x382698u: goto label_382698;
        case 0x38269cu: goto label_38269c;
        case 0x3826a0u: goto label_3826a0;
        case 0x3826a4u: goto label_3826a4;
        case 0x3826a8u: goto label_3826a8;
        case 0x3826acu: goto label_3826ac;
        case 0x3826b0u: goto label_3826b0;
        case 0x3826b4u: goto label_3826b4;
        default: break;
    }

    ctx->pc = 0x382538u;

label_382538:
    // 0x382538: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x382538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38253c:
    // 0x38253c: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x38253cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_382540:
    // 0x382540: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x382540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_382544:
    // 0x382544: 0x24c60100  addiu       $a2, $a2, 0x100
    ctx->pc = 0x382544u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 256));
label_382548:
    // 0x382548: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x382548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38254c:
    // 0x38254c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38254cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_382550:
    // 0x382550: 0xc0e3caa  jal         func_38F2A8
label_382554:
    if (ctx->pc == 0x382554u) {
        ctx->pc = 0x382554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382550u;
        // 0x382554: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382558u;
        goto label_382558;
    }
    ctx->pc = 0x382550u;
    SET_GPR_U32(ctx, 31, 0x382558u);
    ctx->pc = 0x382554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382550u;
    // 0x382554: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x382550u, 0x382558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382558u;
label_382558:
    // 0x382558: 0xc0de4f8  jal         func_3793E0
label_38255c:
    if (ctx->pc == 0x38255Cu) {
        ctx->pc = 0x38255Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382558u;
        // 0x38255c: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382560u;
        goto label_382560;
    }
    ctx->pc = 0x382558u;
    SET_GPR_U32(ctx, 31, 0x382560u);
    ctx->pc = 0x38255Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382558u;
    // 0x38255c: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3793E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3793E0u, 0x382558u, 0x382560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382560u;
label_382560:
    // 0x382560: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x382560u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_382564:
    // 0x382564: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x382564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_382568:
    // 0x382568: 0x2463ec00  addiu       $v1, $v1, -0x1400
    ctx->pc = 0x382568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962176));
label_38256c:
    // 0x38256c: 0x2442ec20  addiu       $v0, $v0, -0x13E0
    ctx->pc = 0x38256cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962208));
label_382570:
    // 0x382570: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x382570u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_382574:
    // 0x382574: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x382574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_382578:
    // 0x382578: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x382578u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_38257c:
    // 0x38257c: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x38257cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_382580:
    // 0x382580: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x382580u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_382584:
    // 0x382584: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x382584u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
label_382588:
    // 0x382588: 0x8f915a58  lw          $s1, 0x5A58($gp)
    ctx->pc = 0x382588u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23128)));
label_38258c:
    // 0x38258c: 0xc115d5a  jal         func_457568
label_382590:
    if (ctx->pc == 0x382590u) {
        ctx->pc = 0x382590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38258Cu;
        // 0x382590: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382594u;
        goto label_382594;
    }
    ctx->pc = 0x38258Cu;
    SET_GPR_U32(ctx, 31, 0x382594u);
    ctx->pc = 0x382590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38258Cu;
    // 0x382590: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38258Cu, 0x382594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382594u;
label_382594:
    // 0x382594: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x382594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_382598:
    // 0x382598: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x382598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38259c:
    // 0x38259c: 0xc115d5a  jal         func_457568
label_3825a0:
    if (ctx->pc == 0x3825A0u) {
        ctx->pc = 0x3825A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38259Cu;
        // 0x3825a0: 0x8f845a58  lw          $a0, 0x5A58($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3825A4u;
        goto label_3825a4;
    }
    ctx->pc = 0x38259Cu;
    SET_GPR_U32(ctx, 31, 0x3825A4u);
    ctx->pc = 0x3825A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38259Cu;
    // 0x3825a0: 0x8f845a58  lw          $a0, 0x5A58($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23128)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38259Cu, 0x3825A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3825A4u;
label_3825a4:
    // 0x3825a4: 0xaf805a58  sw          $zero, 0x5A58($gp)
    ctx->pc = 0x3825a4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23128), GPR_U32(ctx, 0));
label_3825a8:
    // 0x3825a8: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x3825a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3825ac:
    // 0x3825ac: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3825acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3825b0:
    // 0x3825b0: 0x846400b8  lh          $a0, 0xB8($v1)
    ctx->pc = 0x3825b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 184)));
label_3825b4:
    // 0x3825b4: 0x8c6200bc  lw          $v0, 0xBC($v1)
    ctx->pc = 0x3825b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 188)));
label_3825b8:
    // 0x3825b8: 0x40f809  jalr        $v0
label_3825bc:
    if (ctx->pc == 0x3825BCu) {
        ctx->pc = 0x3825BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3825B8u;
        // 0x3825bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3825C0u;
        goto label_3825c0;
    }
    ctx->pc = 0x3825B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3825C0u);
        ctx->pc = 0x3825BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3825B8u;
        // 0x3825bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3825B8u, 0x3825C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3825C0u;
label_3825c0:
    // 0x3825c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3825c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3825c4:
    // 0x3825c4: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x3825c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3825c8:
    // 0x3825c8: 0xc115d5a  jal         func_457568
label_3825cc:
    if (ctx->pc == 0x3825CCu) {
        ctx->pc = 0x3825CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3825C8u;
        // 0x3825cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3825D0u;
        goto label_3825d0;
    }
    ctx->pc = 0x3825C8u;
    SET_GPR_U32(ctx, 31, 0x3825D0u);
    ctx->pc = 0x3825CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3825C8u;
    // 0x3825cc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3825C8u, 0x3825D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3825D0u;
label_3825d0:
    // 0x3825d0: 0xae110020  sw          $s1, 0x20($s0)
    ctx->pc = 0x3825d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 17));
label_3825d4:
    // 0x3825d4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3825d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3825d8:
    // 0x3825d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3825d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3825dc:
    // 0x3825dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3825dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3825e0:
    // 0x3825e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3825e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3825e4:
    // 0x3825e4: 0x3e00008  jr          $ra
label_3825e8:
    if (ctx->pc == 0x3825E8u) {
        ctx->pc = 0x3825E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3825E4u;
        // 0x3825e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3825ECu;
        goto label_3825ec;
    }
    ctx->pc = 0x3825E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3825E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3825E4u;
        // 0x3825e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3825E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3825ECu;
label_3825ec:
    // 0x3825ec: 0x0  nop
    ctx->pc = 0x3825ecu;
    // NOP
label_3825f0:
    // 0x3825f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3825f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3825f4:
    // 0x3825f4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3825f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3825f8:
    // 0x3825f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3825f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3825fc:
    // 0x3825fc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3825fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_382600:
    // 0x382600: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x382600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_382604:
    // 0x382604: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x382604u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_382608:
    // 0x382608: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x382608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38260c:
    // 0x38260c: 0x2442ec00  addiu       $v0, $v0, -0x1400
    ctx->pc = 0x38260cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962176));
label_382610:
    // 0x382610: 0x2463ec20  addiu       $v1, $v1, -0x13E0
    ctx->pc = 0x382610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962208));
label_382614:
    // 0x382614: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x382614u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_382618:
    // 0x382618: 0x8e060024  lw          $a2, 0x24($s0)
    ctx->pc = 0x382618u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_38261c:
    // 0x38261c: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x38261cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_382620:
    // 0x382620: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_382624:
    if (ctx->pc == 0x382624u) {
        ctx->pc = 0x382624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382620u;
        // 0x382624: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382628u;
        goto label_382628;
    }
    ctx->pc = 0x382620u;
    {
        const bool branch_taken_0x382620 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x382624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382620u;
        // 0x382624: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x382620) {
            ctx->pc = 0x38263Cu;
            goto label_38263c;
        }
    }
    ctx->pc = 0x382628u;
label_382628:
    // 0x382628: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x382628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_38262c:
    // 0x38262c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38262cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_382630:
    // 0x382630: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x382630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_382634:
    // 0x382634: 0x60f809  jalr        $v1
label_382638:
    if (ctx->pc == 0x382638u) {
        ctx->pc = 0x382638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382634u;
        // 0x382638: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38263Cu;
        goto label_38263c;
    }
    ctx->pc = 0x382634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38263Cu);
        ctx->pc = 0x382638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382634u;
        // 0x382638: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382634u, 0x38263Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38263Cu;
label_38263c:
    // 0x38263c: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x38263cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_382640:
    // 0x382640: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_382644:
    if (ctx->pc == 0x382644u) {
        ctx->pc = 0x382644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382640u;
        // 0x382644: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382648u;
        goto label_382648;
    }
    ctx->pc = 0x382640u;
    {
        const bool branch_taken_0x382640 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x382640) {
            ctx->pc = 0x382644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x382640u;
            // 0x382644: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x382654u;
            goto label_382654;
        }
    }
    ctx->pc = 0x382648u;
label_382648:
    // 0x382648: 0xc115d3c  jal         func_4574F0
label_38264c:
    if (ctx->pc == 0x38264Cu) {
        ctx->pc = 0x382650u;
        goto label_382650;
    }
    ctx->pc = 0x382648u;
    SET_GPR_U32(ctx, 31, 0x382650u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x382648u, 0x382650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382650u;
label_382650:
    // 0x382650: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x382650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_382654:
    // 0x382654: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_382658:
    if (ctx->pc == 0x382658u) {
        ctx->pc = 0x382658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382654u;
        // 0x382658: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38265Cu;
        goto label_38265c;
    }
    ctx->pc = 0x382654u;
    {
        const bool branch_taken_0x382654 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x382654) {
            ctx->pc = 0x382658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x382654u;
            // 0x382658: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x382668u;
            goto label_382668;
        }
    }
    ctx->pc = 0x38265Cu;
label_38265c:
    // 0x38265c: 0xc115d3c  jal         func_4574F0
label_382660:
    if (ctx->pc == 0x382660u) {
        ctx->pc = 0x382664u;
        goto label_382664;
    }
    ctx->pc = 0x38265Cu;
    SET_GPR_U32(ctx, 31, 0x382664u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38265Cu, 0x382664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382664u;
label_382664:
    // 0x382664: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x382664u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_382668:
    // 0x382668: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38266c:
    if (ctx->pc == 0x38266Cu) {
        ctx->pc = 0x38266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382668u;
        // 0x38266c: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382670u;
        goto label_382670;
    }
    ctx->pc = 0x382668u;
    {
        const bool branch_taken_0x382668 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x382668) {
            ctx->pc = 0x38266Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x382668u;
            // 0x38266c: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38267Cu;
            goto label_38267c;
        }
    }
    ctx->pc = 0x382670u;
label_382670:
    // 0x382670: 0xc115d3c  jal         func_4574F0
label_382674:
    if (ctx->pc == 0x382674u) {
        ctx->pc = 0x382678u;
        goto label_382678;
    }
    ctx->pc = 0x382670u;
    SET_GPR_U32(ctx, 31, 0x382678u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x382670u, 0x382678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382678u;
label_382678:
    // 0x382678: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x382678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_38267c:
    // 0x38267c: 0xc0de4fe  jal         func_3793F8
label_382680:
    if (ctx->pc == 0x382680u) {
        ctx->pc = 0x382680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38267Cu;
        // 0x382680: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382684u;
        goto label_382684;
    }
    ctx->pc = 0x38267Cu;
    SET_GPR_U32(ctx, 31, 0x382684u);
    ctx->pc = 0x382680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38267Cu;
    // 0x382680: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3793F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3793F8u, 0x38267Cu, 0x382684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382684u;
label_382684:
    // 0x382684: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x382684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_382688:
    // 0x382688: 0xc0e3ccc  jal         func_38F330
label_38268c:
    if (ctx->pc == 0x38268Cu) {
        ctx->pc = 0x38268Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382688u;
        // 0x38268c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382690u;
        goto label_382690;
    }
    ctx->pc = 0x382688u;
    SET_GPR_U32(ctx, 31, 0x382690u);
    ctx->pc = 0x38268Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382688u;
    // 0x38268c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x382688u, 0x382690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382690u;
label_382690:
    // 0x382690: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x382690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_382694:
    // 0x382694: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_382698:
    if (ctx->pc == 0x382698u) {
        ctx->pc = 0x382698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382694u;
        // 0x382698: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38269Cu;
        goto label_38269c;
    }
    ctx->pc = 0x382694u;
    {
        const bool branch_taken_0x382694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x382694) {
            ctx->pc = 0x382698u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x382694u;
            // 0x382698: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3826A8u;
            goto label_3826a8;
        }
    }
    ctx->pc = 0x38269Cu;
label_38269c:
    // 0x38269c: 0xc115cfa  jal         func_4573E8
label_3826a0:
    if (ctx->pc == 0x3826A0u) {
        ctx->pc = 0x3826A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38269Cu;
        // 0x3826a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3826A4u;
        goto label_3826a4;
    }
    ctx->pc = 0x38269Cu;
    SET_GPR_U32(ctx, 31, 0x3826A4u);
    ctx->pc = 0x3826A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38269Cu;
    // 0x3826a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x38269Cu, 0x3826A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3826A4u;
label_3826a4:
    // 0x3826a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3826a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3826a8:
    // 0x3826a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3826a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3826ac:
    // 0x3826ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3826acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3826b0:
    // 0x3826b0: 0x3e00008  jr          $ra
label_3826b4:
    if (ctx->pc == 0x3826B4u) {
        ctx->pc = 0x3826B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3826B0u;
        // 0x3826b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3826B8u;
        goto label_fallthrough_0x3826b0;
    }
    ctx->pc = 0x3826B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3826B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3826B0u;
        // 0x3826b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3826B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3826b0:
    ctx->pc = 0x3826B8u;
}
