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

// Function: sub_00456558
// Address: 0x456558 - 0x456800
void sub_00456558_0x456558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00456558_0x456558");
#endif

    switch (ctx->pc) {
        case 0x456558u: goto label_456558;
        case 0x45655cu: goto label_45655c;
        case 0x456560u: goto label_456560;
        case 0x456564u: goto label_456564;
        case 0x456568u: goto label_456568;
        case 0x45656cu: goto label_45656c;
        case 0x456570u: goto label_456570;
        case 0x456574u: goto label_456574;
        case 0x456578u: goto label_456578;
        case 0x45657cu: goto label_45657c;
        case 0x456580u: goto label_456580;
        case 0x456584u: goto label_456584;
        case 0x456588u: goto label_456588;
        case 0x45658cu: goto label_45658c;
        case 0x456590u: goto label_456590;
        case 0x456594u: goto label_456594;
        case 0x456598u: goto label_456598;
        case 0x45659cu: goto label_45659c;
        case 0x4565a0u: goto label_4565a0;
        case 0x4565a4u: goto label_4565a4;
        case 0x4565a8u: goto label_4565a8;
        case 0x4565acu: goto label_4565ac;
        case 0x4565b0u: goto label_4565b0;
        case 0x4565b4u: goto label_4565b4;
        case 0x4565b8u: goto label_4565b8;
        case 0x4565bcu: goto label_4565bc;
        case 0x4565c0u: goto label_4565c0;
        case 0x4565c4u: goto label_4565c4;
        case 0x4565c8u: goto label_4565c8;
        case 0x4565ccu: goto label_4565cc;
        case 0x4565d0u: goto label_4565d0;
        case 0x4565d4u: goto label_4565d4;
        case 0x4565d8u: goto label_4565d8;
        case 0x4565dcu: goto label_4565dc;
        case 0x4565e0u: goto label_4565e0;
        case 0x4565e4u: goto label_4565e4;
        case 0x4565e8u: goto label_4565e8;
        case 0x4565ecu: goto label_4565ec;
        case 0x4565f0u: goto label_4565f0;
        case 0x4565f4u: goto label_4565f4;
        case 0x4565f8u: goto label_4565f8;
        case 0x4565fcu: goto label_4565fc;
        case 0x456600u: goto label_456600;
        case 0x456604u: goto label_456604;
        case 0x456608u: goto label_456608;
        case 0x45660cu: goto label_45660c;
        case 0x456610u: goto label_456610;
        case 0x456614u: goto label_456614;
        case 0x456618u: goto label_456618;
        case 0x45661cu: goto label_45661c;
        case 0x456620u: goto label_456620;
        case 0x456624u: goto label_456624;
        case 0x456628u: goto label_456628;
        case 0x45662cu: goto label_45662c;
        case 0x456630u: goto label_456630;
        case 0x456634u: goto label_456634;
        case 0x456638u: goto label_456638;
        case 0x45663cu: goto label_45663c;
        case 0x456640u: goto label_456640;
        case 0x456644u: goto label_456644;
        case 0x456648u: goto label_456648;
        case 0x45664cu: goto label_45664c;
        case 0x456650u: goto label_456650;
        case 0x456654u: goto label_456654;
        case 0x456658u: goto label_456658;
        case 0x45665cu: goto label_45665c;
        case 0x456660u: goto label_456660;
        case 0x456664u: goto label_456664;
        case 0x456668u: goto label_456668;
        case 0x45666cu: goto label_45666c;
        case 0x456670u: goto label_456670;
        case 0x456674u: goto label_456674;
        case 0x456678u: goto label_456678;
        case 0x45667cu: goto label_45667c;
        case 0x456680u: goto label_456680;
        case 0x456684u: goto label_456684;
        case 0x456688u: goto label_456688;
        case 0x45668cu: goto label_45668c;
        case 0x456690u: goto label_456690;
        case 0x456694u: goto label_456694;
        case 0x456698u: goto label_456698;
        case 0x45669cu: goto label_45669c;
        case 0x4566a0u: goto label_4566a0;
        case 0x4566a4u: goto label_4566a4;
        case 0x4566a8u: goto label_4566a8;
        case 0x4566acu: goto label_4566ac;
        case 0x4566b0u: goto label_4566b0;
        case 0x4566b4u: goto label_4566b4;
        case 0x4566b8u: goto label_4566b8;
        case 0x4566bcu: goto label_4566bc;
        case 0x4566c0u: goto label_4566c0;
        case 0x4566c4u: goto label_4566c4;
        case 0x4566c8u: goto label_4566c8;
        case 0x4566ccu: goto label_4566cc;
        case 0x4566d0u: goto label_4566d0;
        case 0x4566d4u: goto label_4566d4;
        case 0x4566d8u: goto label_4566d8;
        case 0x4566dcu: goto label_4566dc;
        case 0x4566e0u: goto label_4566e0;
        case 0x4566e4u: goto label_4566e4;
        case 0x4566e8u: goto label_4566e8;
        case 0x4566ecu: goto label_4566ec;
        case 0x4566f0u: goto label_4566f0;
        case 0x4566f4u: goto label_4566f4;
        case 0x4566f8u: goto label_4566f8;
        case 0x4566fcu: goto label_4566fc;
        case 0x456700u: goto label_456700;
        case 0x456704u: goto label_456704;
        case 0x456708u: goto label_456708;
        case 0x45670cu: goto label_45670c;
        case 0x456710u: goto label_456710;
        case 0x456714u: goto label_456714;
        case 0x456718u: goto label_456718;
        case 0x45671cu: goto label_45671c;
        case 0x456720u: goto label_456720;
        case 0x456724u: goto label_456724;
        case 0x456728u: goto label_456728;
        case 0x45672cu: goto label_45672c;
        case 0x456730u: goto label_456730;
        case 0x456734u: goto label_456734;
        case 0x456738u: goto label_456738;
        case 0x45673cu: goto label_45673c;
        case 0x456740u: goto label_456740;
        case 0x456744u: goto label_456744;
        case 0x456748u: goto label_456748;
        case 0x45674cu: goto label_45674c;
        case 0x456750u: goto label_456750;
        case 0x456754u: goto label_456754;
        case 0x456758u: goto label_456758;
        case 0x45675cu: goto label_45675c;
        case 0x456760u: goto label_456760;
        case 0x456764u: goto label_456764;
        case 0x456768u: goto label_456768;
        case 0x45676cu: goto label_45676c;
        case 0x456770u: goto label_456770;
        case 0x456774u: goto label_456774;
        case 0x456778u: goto label_456778;
        case 0x45677cu: goto label_45677c;
        case 0x456780u: goto label_456780;
        case 0x456784u: goto label_456784;
        case 0x456788u: goto label_456788;
        case 0x45678cu: goto label_45678c;
        case 0x456790u: goto label_456790;
        case 0x456794u: goto label_456794;
        case 0x456798u: goto label_456798;
        case 0x45679cu: goto label_45679c;
        case 0x4567a0u: goto label_4567a0;
        case 0x4567a4u: goto label_4567a4;
        case 0x4567a8u: goto label_4567a8;
        case 0x4567acu: goto label_4567ac;
        case 0x4567b0u: goto label_4567b0;
        case 0x4567b4u: goto label_4567b4;
        case 0x4567b8u: goto label_4567b8;
        case 0x4567bcu: goto label_4567bc;
        case 0x4567c0u: goto label_4567c0;
        case 0x4567c4u: goto label_4567c4;
        case 0x4567c8u: goto label_4567c8;
        case 0x4567ccu: goto label_4567cc;
        case 0x4567d0u: goto label_4567d0;
        case 0x4567d4u: goto label_4567d4;
        case 0x4567d8u: goto label_4567d8;
        case 0x4567dcu: goto label_4567dc;
        case 0x4567e0u: goto label_4567e0;
        case 0x4567e4u: goto label_4567e4;
        case 0x4567e8u: goto label_4567e8;
        case 0x4567ecu: goto label_4567ec;
        case 0x4567f0u: goto label_4567f0;
        case 0x4567f4u: goto label_4567f4;
        case 0x4567f8u: goto label_4567f8;
        case 0x4567fcu: goto label_4567fc;
        default: break;
    }

    ctx->pc = 0x456558u;

label_456558:
    // 0x456558: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x456558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_45655c:
    // 0x45655c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x45655cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_456560:
    // 0x456560: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x456560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_456564:
    // 0x456564: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x456564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_456568:
    // 0x456568: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x456568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_45656c:
    // 0x45656c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x45656cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_456570:
    // 0x456570: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x456570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_456574:
    // 0x456574: 0xc117188  jal         func_45C620
label_456578:
    if (ctx->pc == 0x456578u) {
        ctx->pc = 0x456578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456574u;
        // 0x456578: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45657Cu;
        goto label_45657c;
    }
    ctx->pc = 0x456574u;
    SET_GPR_U32(ctx, 31, 0x45657Cu);
    ctx->pc = 0x456578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456574u;
    // 0x456578: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x456574u, 0x45657Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45657Cu;
label_45657c:
    // 0x45657c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x45657cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_456580:
    // 0x456580: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x456580u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_456584:
    // 0x456584: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x456584u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_456588:
    // 0x456588: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x456588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_45658c:
    // 0x45658c: 0x40f809  jalr        $v0
label_456590:
    if (ctx->pc == 0x456590u) {
        ctx->pc = 0x456590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45658Cu;
        // 0x456590: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456594u;
        goto label_456594;
    }
    ctx->pc = 0x45658Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x456594u);
        ctx->pc = 0x456590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45658Cu;
        // 0x456590: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45658Cu, 0x456594u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x456594u;
label_456594:
    // 0x456594: 0xc117a02  jal         func_45E808
label_456598:
    if (ctx->pc == 0x456598u) {
        ctx->pc = 0x456598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456594u;
        // 0x456598: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45659Cu;
        goto label_45659c;
    }
    ctx->pc = 0x456594u;
    SET_GPR_U32(ctx, 31, 0x45659Cu);
    ctx->pc = 0x456598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456594u;
    // 0x456598: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x456594u, 0x45659Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45659Cu;
label_45659c:
    // 0x45659c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x45659cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4565a0:
    // 0x4565a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4565a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4565a4:
    // 0x4565a4: 0x24040020  addiu       $a0, $zero, 0x20
    ctx->pc = 0x4565a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_4565a8:
    // 0x4565a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4565a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4565ac:
    // 0x4565ac: 0xc115ce6  jal         func_457398
label_4565b0:
    if (ctx->pc == 0x4565B0u) {
        ctx->pc = 0x4565B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4565ACu;
        // 0x4565b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4565B4u;
        goto label_4565b4;
    }
    ctx->pc = 0x4565ACu;
    SET_GPR_U32(ctx, 31, 0x4565B4u);
    ctx->pc = 0x4565B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4565ACu;
    // 0x4565b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x4565ACu, 0x4565B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4565B4u;
label_4565b4:
    // 0x4565b4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4565b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4565b8:
    // 0x4565b8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4565b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_4565bc:
    // 0x4565bc: 0xc11606c  jal         func_4581B0
label_4565c0:
    if (ctx->pc == 0x4565C0u) {
        ctx->pc = 0x4565C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4565BCu;
        // 0x4565c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4565C4u;
        goto label_4565c4;
    }
    ctx->pc = 0x4565BCu;
    SET_GPR_U32(ctx, 31, 0x4565C4u);
    ctx->pc = 0x4565C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4565BCu;
    // 0x4565c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4581B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4581B0u, 0x4565BCu, 0x4565C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4565C4u;
label_4565c4:
    // 0x4565c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4565c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4565c8:
    // 0x4565c8: 0xc117a4c  jal         func_45E930
label_4565cc:
    if (ctx->pc == 0x4565CCu) {
        ctx->pc = 0x4565CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4565C8u;
        // 0x4565cc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4565D0u;
        goto label_4565d0;
    }
    ctx->pc = 0x4565C8u;
    SET_GPR_U32(ctx, 31, 0x4565D0u);
    ctx->pc = 0x4565CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4565C8u;
    // 0x4565cc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x4565C8u, 0x4565D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4565D0u;
label_4565d0:
    // 0x4565d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4565d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4565d4:
    // 0x4565d4: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x4565d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_4565d8:
    // 0x4565d8: 0xc115d5a  jal         func_457568
label_4565dc:
    if (ctx->pc == 0x4565DCu) {
        ctx->pc = 0x4565DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4565D8u;
        // 0x4565dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4565E0u;
        goto label_4565e0;
    }
    ctx->pc = 0x4565D8u;
    SET_GPR_U32(ctx, 31, 0x4565E0u);
    ctx->pc = 0x4565DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4565D8u;
    // 0x4565dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x4565D8u, 0x4565E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4565E0u;
label_4565e0:
    // 0x4565e0: 0xae300010  sw          $s0, 0x10($s1)
    ctx->pc = 0x4565e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 16));
label_4565e4:
    // 0x4565e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4565e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4565e8:
    // 0x4565e8: 0xc115be0  jal         func_456F80
label_4565ec:
    if (ctx->pc == 0x4565ECu) {
        ctx->pc = 0x4565ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4565E8u;
        // 0x4565ec: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4565F0u;
        goto label_4565f0;
    }
    ctx->pc = 0x4565E8u;
    SET_GPR_U32(ctx, 31, 0x4565F0u);
    ctx->pc = 0x4565ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4565E8u;
    // 0x4565ec: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456F80u, 0x4565E8u, 0x4565F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4565F0u;
label_4565f0:
    // 0x4565f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4565f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4565f4:
    // 0x4565f4: 0xc115be0  jal         func_456F80
label_4565f8:
    if (ctx->pc == 0x4565F8u) {
        ctx->pc = 0x4565F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4565F4u;
        // 0x4565f8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4565FCu;
        goto label_4565fc;
    }
    ctx->pc = 0x4565F4u;
    SET_GPR_U32(ctx, 31, 0x4565FCu);
    ctx->pc = 0x4565F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4565F4u;
    // 0x4565f8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456F80u, 0x4565F4u, 0x4565FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4565FCu;
label_4565fc:
    // 0x4565fc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4565fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_456600:
    // 0x456600: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x456600u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_456604:
    // 0x456604: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x456604u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_456608:
    // 0x456608: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x456608u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45660c:
    // 0x45660c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45660cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_456610:
    // 0x456610: 0x3e00008  jr          $ra
label_456614:
    if (ctx->pc == 0x456614u) {
        ctx->pc = 0x456614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456610u;
        // 0x456614: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456618u;
        goto label_456618;
    }
    ctx->pc = 0x456610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456610u;
        // 0x456614: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x456618u;
label_456618:
    // 0x456618: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x456618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_45661c:
    // 0x45661c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45661cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_456620:
    // 0x456620: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x456620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_456624:
    // 0x456624: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
label_456628:
    if (ctx->pc == 0x456628u) {
        ctx->pc = 0x456628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456624u;
        // 0x456628: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45662Cu;
        goto label_45662c;
    }
    ctx->pc = 0x456624u;
    {
        const bool branch_taken_0x456624 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x456628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456624u;
        // 0x456628: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x456624) {
            ctx->pc = 0x456654u;
            goto label_456654;
        }
    }
    ctx->pc = 0x45662Cu;
label_45662c:
    // 0x45662c: 0xc115be0  jal         func_456F80
label_456630:
    if (ctx->pc == 0x456630u) {
        ctx->pc = 0x456630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45662Cu;
        // 0x456630: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456634u;
        goto label_456634;
    }
    ctx->pc = 0x45662Cu;
    SET_GPR_U32(ctx, 31, 0x456634u);
    ctx->pc = 0x456630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45662Cu;
    // 0x456630: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456F80u, 0x45662Cu, 0x456634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456634u;
label_456634:
    // 0x456634: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x456634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_456638:
    // 0x456638: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x456638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_45663c:
    // 0x45663c: 0xc0d7582  jal         func_35D608
label_456640:
    if (ctx->pc == 0x456640u) {
        ctx->pc = 0x456640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45663Cu;
        // 0x456640: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456644u;
        goto label_456644;
    }
    ctx->pc = 0x45663Cu;
    SET_GPR_U32(ctx, 31, 0x456644u);
    ctx->pc = 0x456640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45663Cu;
    // 0x456640: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D608u, 0x45663Cu, 0x456644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456644u;
label_456644:
    // 0x456644: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x456644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_456648:
    // 0x456648: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x456648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_45664c:
    // 0x45664c: 0xc0d455e  jal         func_351578
label_456650:
    if (ctx->pc == 0x456650u) {
        ctx->pc = 0x456650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45664Cu;
        // 0x456650: 0x8c64002c  lw          $a0, 0x2C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456654u;
        goto label_456654;
    }
    ctx->pc = 0x45664Cu;
    SET_GPR_U32(ctx, 31, 0x456654u);
    ctx->pc = 0x456650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45664Cu;
    // 0x456650: 0x8c64002c  lw          $a0, 0x2C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x351578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x351578u, 0x45664Cu, 0x456654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456654u;
label_456654:
    // 0x456654: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x456654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_456658:
    // 0x456658: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x456658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45665c:
    // 0x45665c: 0x3e00008  jr          $ra
label_456660:
    if (ctx->pc == 0x456660u) {
        ctx->pc = 0x456660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45665Cu;
        // 0x456660: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456664u;
        goto label_456664;
    }
    ctx->pc = 0x45665Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45665Cu;
        // 0x456660: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45665Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x456664u;
label_456664:
    // 0x456664: 0x0  nop
    ctx->pc = 0x456664u;
    // NOP
label_456668:
    // 0x456668: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x456668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_45666c:
    // 0x45666c: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x45666cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_456670:
    // 0x456670: 0x3e00008  jr          $ra
label_456674:
    if (ctx->pc == 0x456674u) {
        ctx->pc = 0x456674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456670u;
        // 0x456674: 0x8c62000c  lw          $v0, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456678u;
        goto label_456678;
    }
    ctx->pc = 0x456670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456670u;
        // 0x456674: 0x8c62000c  lw          $v0, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x456678u;
label_456678:
    // 0x456678: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x456678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_45667c:
    // 0x45667c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45667cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_456680:
    // 0x456680: 0x3e00008  jr          $ra
label_456684:
    if (ctx->pc == 0x456684u) {
        ctx->pc = 0x456684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456680u;
        // 0x456684: 0x8c620018  lw          $v0, 0x18($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456688u;
        goto label_456688;
    }
    ctx->pc = 0x456680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456680u;
        // 0x456684: 0x8c620018  lw          $v0, 0x18($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x456688u;
label_456688:
    // 0x456688: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x456688u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_45668c:
    // 0x45668c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45668cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_456690:
    // 0x456690: 0x3e00008  jr          $ra
label_456694:
    if (ctx->pc == 0x456694u) {
        ctx->pc = 0x456694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456690u;
        // 0x456694: 0x8c620028  lw          $v0, 0x28($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456698u;
        goto label_456698;
    }
    ctx->pc = 0x456690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456690u;
        // 0x456694: 0x8c620028  lw          $v0, 0x28($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x456698u;
label_456698:
    // 0x456698: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x456698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_45669c:
    // 0x45669c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45669cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4566a0:
    // 0x4566a0: 0x3e00008  jr          $ra
label_4566a4:
    if (ctx->pc == 0x4566A4u) {
        ctx->pc = 0x4566A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4566A0u;
        // 0x4566a4: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4566A8u;
        goto label_4566a8;
    }
    ctx->pc = 0x4566A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4566A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4566A0u;
        // 0x4566a4: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4566A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4566A8u;
label_4566a8:
    // 0x4566a8: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x4566a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_4566ac:
    // 0x4566ac: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4566acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4566b0:
    // 0x4566b0: 0x3e00008  jr          $ra
label_4566b4:
    if (ctx->pc == 0x4566B4u) {
        ctx->pc = 0x4566B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4566B0u;
        // 0x4566b4: 0x8c62001c  lw          $v0, 0x1C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4566B8u;
        goto label_4566b8;
    }
    ctx->pc = 0x4566B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4566B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4566B0u;
        // 0x4566b4: 0x8c62001c  lw          $v0, 0x1C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4566B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4566B8u;
label_4566b8:
    // 0x4566b8: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x4566b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_4566bc:
    // 0x4566bc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4566bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4566c0:
    // 0x4566c0: 0x3e00008  jr          $ra
label_4566c4:
    if (ctx->pc == 0x4566C4u) {
        ctx->pc = 0x4566C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4566C0u;
        // 0x4566c4: 0x8c62002c  lw          $v0, 0x2C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4566C8u;
        goto label_4566c8;
    }
    ctx->pc = 0x4566C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4566C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4566C0u;
        // 0x4566c4: 0x8c62002c  lw          $v0, 0x2C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4566C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4566C8u;
label_4566c8:
    // 0x4566c8: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x4566c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_4566cc:
    // 0x4566cc: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x4566ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_4566d0:
    // 0x4566d0: 0x3e00008  jr          $ra
label_4566d4:
    if (ctx->pc == 0x4566D4u) {
        ctx->pc = 0x4566D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4566D0u;
        // 0x4566d4: 0x8c620010  lw          $v0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4566D8u;
        goto label_4566d8;
    }
    ctx->pc = 0x4566D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4566D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4566D0u;
        // 0x4566d4: 0x8c620010  lw          $v0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4566D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4566D8u;
label_4566d8:
    // 0x4566d8: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x4566d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_4566dc:
    // 0x4566dc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4566dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4566e0:
    // 0x4566e0: 0x3e00008  jr          $ra
label_4566e4:
    if (ctx->pc == 0x4566E4u) {
        ctx->pc = 0x4566E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4566E0u;
        // 0x4566e4: 0x8c620030  lw          $v0, 0x30($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4566E8u;
        goto label_4566e8;
    }
    ctx->pc = 0x4566E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4566E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4566E0u;
        // 0x4566e4: 0x8c620030  lw          $v0, 0x30($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4566E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4566E8u;
label_4566e8:
    // 0x4566e8: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x4566e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_4566ec:
    // 0x4566ec: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x4566ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_4566f0:
    // 0x4566f0: 0x3e00008  jr          $ra
label_4566f4:
    if (ctx->pc == 0x4566F4u) {
        ctx->pc = 0x4566F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4566F0u;
        // 0x4566f4: 0x8c620010  lw          $v0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4566F8u;
        goto label_4566f8;
    }
    ctx->pc = 0x4566F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4566F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4566F0u;
        // 0x4566f4: 0x8c620010  lw          $v0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4566F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4566F8u;
label_4566f8:
    // 0x4566f8: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x4566f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_4566fc:
    // 0x4566fc: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x4566fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_456700:
    // 0x456700: 0x3e00008  jr          $ra
label_456704:
    if (ctx->pc == 0x456704u) {
        ctx->pc = 0x456704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456700u;
        // 0x456704: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456708u;
        goto label_456708;
    }
    ctx->pc = 0x456700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456700u;
        // 0x456704: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x456708u;
label_456708:
    // 0x456708: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x456708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_45670c:
    // 0x45670c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45670cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_456710:
    // 0x456710: 0x3e00008  jr          $ra
label_456714:
    if (ctx->pc == 0x456714u) {
        ctx->pc = 0x456714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456710u;
        // 0x456714: 0x8c620014  lw          $v0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456718u;
        goto label_456718;
    }
    ctx->pc = 0x456710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456710u;
        // 0x456714: 0x8c620014  lw          $v0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x456718u;
label_456718:
    // 0x456718: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x456718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_45671c:
    // 0x45671c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45671cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_456720:
    // 0x456720: 0x3e00008  jr          $ra
label_456724:
    if (ctx->pc == 0x456724u) {
        ctx->pc = 0x456724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456720u;
        // 0x456724: 0x8c620020  lw          $v0, 0x20($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456728u;
        goto label_456728;
    }
    ctx->pc = 0x456720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456720u;
        // 0x456724: 0x8c620020  lw          $v0, 0x20($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x456728u;
label_456728:
    // 0x456728: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x456728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_45672c:
    // 0x45672c: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x45672cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_456730:
    // 0x456730: 0x3e00008  jr          $ra
label_456734:
    if (ctx->pc == 0x456734u) {
        ctx->pc = 0x456734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456730u;
        // 0x456734: 0x8c62000c  lw          $v0, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456738u;
        goto label_456738;
    }
    ctx->pc = 0x456730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456730u;
        // 0x456734: 0x8c62000c  lw          $v0, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x456738u;
label_456738:
    // 0x456738: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x456738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_45673c:
    // 0x45673c: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x45673cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_456740:
    // 0x456740: 0x3e00008  jr          $ra
label_456744:
    if (ctx->pc == 0x456744u) {
        ctx->pc = 0x456744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456740u;
        // 0x456744: 0x8c62001c  lw          $v0, 0x1C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456748u;
        goto label_456748;
    }
    ctx->pc = 0x456740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456740u;
        // 0x456744: 0x8c62001c  lw          $v0, 0x1C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x456748u;
label_456748:
    // 0x456748: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x456748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_45674c:
    // 0x45674c: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x45674cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_456750:
    // 0x456750: 0x3e00008  jr          $ra
label_456754:
    if (ctx->pc == 0x456754u) {
        ctx->pc = 0x456754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456750u;
        // 0x456754: 0x8c6200b0  lw          $v0, 0xB0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456758u;
        goto label_456758;
    }
    ctx->pc = 0x456750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456750u;
        // 0x456754: 0x8c6200b0  lw          $v0, 0xB0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x456758u;
label_456758:
    // 0x456758: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x456758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_45675c:
    // 0x45675c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45675cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_456760:
    // 0x456760: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x456760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_456764:
    // 0x456764: 0xc117a02  jal         func_45E808
label_456768:
    if (ctx->pc == 0x456768u) {
        ctx->pc = 0x456768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456764u;
        // 0x456768: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45676Cu;
        goto label_45676c;
    }
    ctx->pc = 0x456764u;
    SET_GPR_U32(ctx, 31, 0x45676Cu);
    ctx->pc = 0x456768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456764u;
    // 0x456768: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x456764u, 0x45676Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45676Cu;
label_45676c:
    // 0x45676c: 0xc117a80  jal         func_45EA00
label_456770:
    if (ctx->pc == 0x456770u) {
        ctx->pc = 0x456770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45676Cu;
        // 0x456770: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456774u;
        goto label_456774;
    }
    ctx->pc = 0x45676Cu;
    SET_GPR_U32(ctx, 31, 0x456774u);
    ctx->pc = 0x456770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45676Cu;
    // 0x456770: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EA00u, 0x45676Cu, 0x456774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456774u;
label_456774:
    // 0x456774: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x456774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_456778:
    // 0x456778: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x456778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_45677c:
    // 0x45677c: 0xc115ddc  jal         func_457770
label_456780:
    if (ctx->pc == 0x456780u) {
        ctx->pc = 0x456780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45677Cu;
        // 0x456780: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456784u;
        goto label_456784;
    }
    ctx->pc = 0x45677Cu;
    SET_GPR_U32(ctx, 31, 0x456784u);
    ctx->pc = 0x456780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45677Cu;
    // 0x456780: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457770u, 0x45677Cu, 0x456784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456784u;
label_456784:
    // 0x456784: 0xc115a00  jal         func_456800
label_456788:
    if (ctx->pc == 0x456788u) {
        ctx->pc = 0x456788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456784u;
        // 0x456788: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45678Cu;
        goto label_45678c;
    }
    ctx->pc = 0x456784u;
    SET_GPR_U32(ctx, 31, 0x45678Cu);
    ctx->pc = 0x456788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456784u;
    // 0x456788: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456800u, 0x456784u, 0x45678Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45678Cu;
label_45678c:
    // 0x45678c: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
label_456790:
    if (ctx->pc == 0x456790u) {
        ctx->pc = 0x456790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45678Cu;
        // 0x456790: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456794u;
        goto label_456794;
    }
    ctx->pc = 0x45678Cu;
    {
        const bool branch_taken_0x45678c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45678c) {
            ctx->pc = 0x456790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45678Cu;
            // 0x456790: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4567F0u;
            goto label_4567f0;
        }
    }
    ctx->pc = 0x456794u;
label_456794:
    // 0x456794: 0xc0f4880  jal         func_3D2200
label_456798:
    if (ctx->pc == 0x456798u) {
        ctx->pc = 0x45679Cu;
        goto label_45679c;
    }
    ctx->pc = 0x456794u;
    SET_GPR_U32(ctx, 31, 0x45679Cu);
    ctx->pc = 0x3D2200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2200u, 0x456794u, 0x45679Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45679Cu;
label_45679c:
    // 0x45679c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x45679cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_4567a0:
    // 0x4567a0: 0x846400f0  lh          $a0, 0xF0($v1)
    ctx->pc = 0x4567a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 240)));
label_4567a4:
    // 0x4567a4: 0x8c6200f4  lw          $v0, 0xF4($v1)
    ctx->pc = 0x4567a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 244)));
label_4567a8:
    // 0x4567a8: 0x40f809  jalr        $v0
label_4567ac:
    if (ctx->pc == 0x4567ACu) {
        ctx->pc = 0x4567ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4567A8u;
        // 0x4567ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4567B0u;
        goto label_4567b0;
    }
    ctx->pc = 0x4567A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4567B0u);
        ctx->pc = 0x4567ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4567A8u;
        // 0x4567ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4567A8u, 0x4567B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4567B0u;
label_4567b0:
    // 0x4567b0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_4567b4:
    if (ctx->pc == 0x4567B4u) {
        ctx->pc = 0x4567B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4567B0u;
        // 0x4567b4: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4567B8u;
        goto label_4567b8;
    }
    ctx->pc = 0x4567B0u;
    {
        const bool branch_taken_0x4567b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4567B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4567B0u;
        // 0x4567b4: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4567b0) {
            ctx->pc = 0x4567C8u;
            goto label_4567c8;
        }
    }
    ctx->pc = 0x4567B8u;
label_4567b8:
    // 0x4567b8: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x4567b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_4567bc:
    // 0x4567bc: 0xc0f59c6  jal         func_3D6718
label_4567c0:
    if (ctx->pc == 0x4567C0u) {
        ctx->pc = 0x4567C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4567BCu;
        // 0x4567c0: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4567C4u;
        goto label_4567c4;
    }
    ctx->pc = 0x4567BCu;
    SET_GPR_U32(ctx, 31, 0x4567C4u);
    ctx->pc = 0x4567C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4567BCu;
    // 0x4567c0: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6718u, 0x4567BCu, 0x4567C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4567C4u;
label_4567c4:
    // 0x4567c4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x4567c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_4567c8:
    // 0x4567c8: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x4567c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_4567cc:
    // 0x4567cc: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x4567ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_4567d0:
    // 0x4567d0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x4567d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_4567d4:
    // 0x4567d4: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x4567d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_4567d8:
    // 0x4567d8: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x4567d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_4567dc:
    // 0x4567dc: 0x60f809  jalr        $v1
label_4567e0:
    if (ctx->pc == 0x4567E0u) {
        ctx->pc = 0x4567E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4567DCu;
        // 0x4567e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4567E4u;
        goto label_4567e4;
    }
    ctx->pc = 0x4567DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4567E4u);
        ctx->pc = 0x4567E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4567DCu;
        // 0x4567e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4567DCu, 0x4567E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4567E4u;
label_4567e4:
    // 0x4567e4: 0xc0f4880  jal         func_3D2200
label_4567e8:
    if (ctx->pc == 0x4567E8u) {
        ctx->pc = 0x4567ECu;
        goto label_4567ec;
    }
    ctx->pc = 0x4567E4u;
    SET_GPR_U32(ctx, 31, 0x4567ECu);
    ctx->pc = 0x3D2200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2200u, 0x4567E4u, 0x4567ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4567ECu;
label_4567ec:
    // 0x4567ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4567ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4567f0:
    // 0x4567f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4567f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4567f4:
    // 0x4567f4: 0x3e00008  jr          $ra
label_4567f8:
    if (ctx->pc == 0x4567F8u) {
        ctx->pc = 0x4567F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4567F4u;
        // 0x4567f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4567FCu;
        goto label_4567fc;
    }
    ctx->pc = 0x4567F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4567F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4567F4u;
        // 0x4567f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4567F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4567FCu;
label_4567fc:
    // 0x4567fc: 0x0  nop
    ctx->pc = 0x4567fcu;
    // NOP
}
