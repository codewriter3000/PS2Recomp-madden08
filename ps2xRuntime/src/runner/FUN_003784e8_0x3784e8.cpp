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

// Function: FUN_003784e8
// Address: 0x3784e8 - 0x3785b0
void FUN_003784e8_0x3784e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003784e8_0x3784e8");
#endif

    switch (ctx->pc) {
        case 0x3784e8u: goto label_3784e8;
        case 0x3784ecu: goto label_3784ec;
        case 0x3784f0u: goto label_3784f0;
        case 0x3784f4u: goto label_3784f4;
        case 0x3784f8u: goto label_3784f8;
        case 0x3784fcu: goto label_3784fc;
        case 0x378500u: goto label_378500;
        case 0x378504u: goto label_378504;
        case 0x378508u: goto label_378508;
        case 0x37850cu: goto label_37850c;
        case 0x378510u: goto label_378510;
        case 0x378514u: goto label_378514;
        case 0x378518u: goto label_378518;
        case 0x37851cu: goto label_37851c;
        case 0x378520u: goto label_378520;
        case 0x378524u: goto label_378524;
        case 0x378528u: goto label_378528;
        case 0x37852cu: goto label_37852c;
        case 0x378530u: goto label_378530;
        case 0x378534u: goto label_378534;
        case 0x378538u: goto label_378538;
        case 0x37853cu: goto label_37853c;
        case 0x378540u: goto label_378540;
        case 0x378544u: goto label_378544;
        case 0x378548u: goto label_378548;
        case 0x37854cu: goto label_37854c;
        case 0x378550u: goto label_378550;
        case 0x378554u: goto label_378554;
        case 0x378558u: goto label_378558;
        case 0x37855cu: goto label_37855c;
        case 0x378560u: goto label_378560;
        case 0x378564u: goto label_378564;
        case 0x378568u: goto label_378568;
        case 0x37856cu: goto label_37856c;
        case 0x378570u: goto label_378570;
        case 0x378574u: goto label_378574;
        case 0x378578u: goto label_378578;
        case 0x37857cu: goto label_37857c;
        case 0x378580u: goto label_378580;
        case 0x378584u: goto label_378584;
        case 0x378588u: goto label_378588;
        case 0x37858cu: goto label_37858c;
        case 0x378590u: goto label_378590;
        case 0x378594u: goto label_378594;
        case 0x378598u: goto label_378598;
        case 0x37859cu: goto label_37859c;
        case 0x3785a0u: goto label_3785a0;
        case 0x3785a4u: goto label_3785a4;
        case 0x3785a8u: goto label_3785a8;
        case 0x3785acu: goto label_3785ac;
        default: break;
    }

    ctx->pc = 0x3784e8u;

label_3784e8:
    // 0x3784e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3784e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3784ec:
    // 0x3784ec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3784ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3784f0:
    // 0x3784f0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3784f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3784f4:
    // 0x3784f4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3784f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3784f8:
    // 0x3784f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3784f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3784fc:
    // 0x3784fc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3784fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_378500:
    // 0x378500: 0x26120023  addiu       $s2, $s0, 0x23
    ctx->pc = 0x378500u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 35));
label_378504:
    // 0x378504: 0x8f9120f0  lw          $s1, 0x20F0($gp)
    ctx->pc = 0x378504u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_378508:
    // 0x378508: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x378508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_37850c:
    // 0x37850c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x37850cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_378510:
    // 0x378510: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x378510u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_378514:
    // 0x378514: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x378514u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_378518:
    // 0x378518: 0x84a40080  lh          $a0, 0x80($a1)
    ctx->pc = 0x378518u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 128)));
label_37851c:
    // 0x37851c: 0x8ca20084  lw          $v0, 0x84($a1)
    ctx->pc = 0x37851cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 132)));
label_378520:
    // 0x378520: 0x40f809  jalr        $v0
label_378524:
    if (ctx->pc == 0x378524u) {
        ctx->pc = 0x378524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378520u;
        // 0x378524: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378528u;
        goto label_378528;
    }
    ctx->pc = 0x378520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x378528u);
        ctx->pc = 0x378524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378520u;
        // 0x378524: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378520u, 0x378528u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378528u;
label_378528:
    // 0x378528: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x378528u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_37852c:
    // 0x37852c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x37852cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_378530:
    // 0x378530: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x378530u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_378534:
    // 0x378534: 0xc0fbe96  jal         func_3EFA58
label_378538:
    if (ctx->pc == 0x378538u) {
        ctx->pc = 0x378538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378534u;
        // 0x378538: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37853Cu;
        goto label_37853c;
    }
    ctx->pc = 0x378534u;
    SET_GPR_U32(ctx, 31, 0x37853Cu);
    ctx->pc = 0x378538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378534u;
    // 0x378538: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EFA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EFA58u, 0x378534u, 0x37853Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37853Cu;
label_37853c:
    // 0x37853c: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x37853cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_378540:
    // 0x378540: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x378540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_378544:
    // 0x378544: 0x8c45001c  lw          $a1, 0x1C($v0)
    ctx->pc = 0x378544u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_378548:
    // 0x378548: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x378548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_37854c:
    // 0x37854c: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x37854cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_378550:
    // 0x378550: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x378550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_378554:
    // 0x378554: 0x40f809  jalr        $v0
label_378558:
    if (ctx->pc == 0x378558u) {
        ctx->pc = 0x378558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378554u;
        // 0x378558: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37855Cu;
        goto label_37855c;
    }
    ctx->pc = 0x378554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37855Cu);
        ctx->pc = 0x378558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378554u;
        // 0x378558: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378554u, 0x37855Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37855Cu;
label_37855c:
    // 0x37855c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x37855cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_378560:
    // 0x378560: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x378560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_378564:
    // 0x378564: 0xc0fbf0a  jal         func_3EFC28
label_378568:
    if (ctx->pc == 0x378568u) {
        ctx->pc = 0x378568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378564u;
        // 0x378568: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37856Cu;
        goto label_37856c;
    }
    ctx->pc = 0x378564u;
    SET_GPR_U32(ctx, 31, 0x37856Cu);
    ctx->pc = 0x378568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378564u;
    // 0x378568: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EFC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EFC28u, 0x378564u, 0x37856Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37856Cu;
label_37856c:
    // 0x37856c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x37856cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_378570:
    // 0x378570: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x378570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_378574:
    // 0x378574: 0xc1eb53a  jal         func_7AD4E8
label_378578:
    if (ctx->pc == 0x378578u) {
        ctx->pc = 0x378578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378574u;
        // 0x378578: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37857Cu;
        goto label_37857c;
    }
    ctx->pc = 0x378574u;
    SET_GPR_U32(ctx, 31, 0x37857Cu);
    ctx->pc = 0x378578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378574u;
    // 0x378578: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x378574u, 0x37857Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37857Cu;
label_37857c:
    // 0x37857c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x37857cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_378580:
    // 0x378580: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x378580u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_378584:
    // 0x378584: 0x93a40000  lbu         $a0, 0x0($sp)
    ctx->pc = 0x378584u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_378588:
    // 0x378588: 0x31a03  sra         $v1, $v1, 8
    ctx->pc = 0x378588u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 8));
label_37858c:
    // 0x37858c: 0xa2000025  sb          $zero, 0x25($s0)
    ctx->pc = 0x37858cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 37), (uint8_t)GPR_U32(ctx, 0));
label_378590:
    // 0x378590: 0xa2030023  sb          $v1, 0x23($s0)
    ctx->pc = 0x378590u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 35), (uint8_t)GPR_U32(ctx, 3));
label_378594:
    // 0x378594: 0xa2040024  sb          $a0, 0x24($s0)
    ctx->pc = 0x378594u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 36), (uint8_t)GPR_U32(ctx, 4));
label_378598:
    // 0x378598: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x378598u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_37859c:
    // 0x37859c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x37859cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3785a0:
    // 0x3785a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3785a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3785a4:
    // 0x3785a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3785a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3785a8:
    // 0x3785a8: 0x3e00008  jr          $ra
label_3785ac:
    if (ctx->pc == 0x3785ACu) {
        ctx->pc = 0x3785ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3785A8u;
        // 0x3785ac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3785B0u;
        goto label_fallthrough_0x3785a8;
    }
    ctx->pc = 0x3785A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3785ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3785A8u;
        // 0x3785ac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3785A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3785a8:
    ctx->pc = 0x3785B0u;
}
