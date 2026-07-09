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

// Function: FUN_002e8500
// Address: 0x2e8500 - 0x2e86e4
void FUN_002e8500_0x2e8500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e8500_0x2e8500");
#endif

    switch (ctx->pc) {
        case 0x2e8500u: goto label_2e8500;
        case 0x2e8504u: goto label_2e8504;
        case 0x2e8508u: goto label_2e8508;
        case 0x2e850cu: goto label_2e850c;
        case 0x2e8510u: goto label_2e8510;
        case 0x2e8514u: goto label_2e8514;
        case 0x2e8518u: goto label_2e8518;
        case 0x2e851cu: goto label_2e851c;
        case 0x2e8520u: goto label_2e8520;
        case 0x2e8524u: goto label_2e8524;
        case 0x2e8528u: goto label_2e8528;
        case 0x2e852cu: goto label_2e852c;
        case 0x2e8530u: goto label_2e8530;
        case 0x2e8534u: goto label_2e8534;
        case 0x2e8538u: goto label_2e8538;
        case 0x2e853cu: goto label_2e853c;
        case 0x2e8540u: goto label_2e8540;
        case 0x2e8544u: goto label_2e8544;
        case 0x2e8548u: goto label_2e8548;
        case 0x2e854cu: goto label_2e854c;
        case 0x2e8550u: goto label_2e8550;
        case 0x2e8554u: goto label_2e8554;
        case 0x2e8558u: goto label_2e8558;
        case 0x2e855cu: goto label_2e855c;
        case 0x2e8560u: goto label_2e8560;
        case 0x2e8564u: goto label_2e8564;
        case 0x2e8568u: goto label_2e8568;
        case 0x2e856cu: goto label_2e856c;
        case 0x2e8570u: goto label_2e8570;
        case 0x2e8574u: goto label_2e8574;
        case 0x2e8578u: goto label_2e8578;
        case 0x2e857cu: goto label_2e857c;
        case 0x2e8580u: goto label_2e8580;
        case 0x2e8584u: goto label_2e8584;
        case 0x2e8588u: goto label_2e8588;
        case 0x2e858cu: goto label_2e858c;
        case 0x2e8590u: goto label_2e8590;
        case 0x2e8594u: goto label_2e8594;
        case 0x2e8598u: goto label_2e8598;
        case 0x2e859cu: goto label_2e859c;
        case 0x2e85a0u: goto label_2e85a0;
        case 0x2e85a4u: goto label_2e85a4;
        case 0x2e85a8u: goto label_2e85a8;
        case 0x2e85acu: goto label_2e85ac;
        case 0x2e85b0u: goto label_2e85b0;
        case 0x2e85b4u: goto label_2e85b4;
        case 0x2e85b8u: goto label_2e85b8;
        case 0x2e85bcu: goto label_2e85bc;
        case 0x2e85c0u: goto label_2e85c0;
        case 0x2e85c4u: goto label_2e85c4;
        case 0x2e85c8u: goto label_2e85c8;
        case 0x2e85ccu: goto label_2e85cc;
        case 0x2e85d0u: goto label_2e85d0;
        case 0x2e85d4u: goto label_2e85d4;
        case 0x2e85d8u: goto label_2e85d8;
        case 0x2e85dcu: goto label_2e85dc;
        case 0x2e85e0u: goto label_2e85e0;
        case 0x2e85e4u: goto label_2e85e4;
        case 0x2e85e8u: goto label_2e85e8;
        case 0x2e85ecu: goto label_2e85ec;
        case 0x2e85f0u: goto label_2e85f0;
        case 0x2e85f4u: goto label_2e85f4;
        case 0x2e85f8u: goto label_2e85f8;
        case 0x2e85fcu: goto label_2e85fc;
        case 0x2e8600u: goto label_2e8600;
        case 0x2e8604u: goto label_2e8604;
        case 0x2e8608u: goto label_2e8608;
        case 0x2e860cu: goto label_2e860c;
        case 0x2e8610u: goto label_2e8610;
        case 0x2e8614u: goto label_2e8614;
        case 0x2e8618u: goto label_2e8618;
        case 0x2e861cu: goto label_2e861c;
        case 0x2e8620u: goto label_2e8620;
        case 0x2e8624u: goto label_2e8624;
        case 0x2e8628u: goto label_2e8628;
        case 0x2e862cu: goto label_2e862c;
        case 0x2e8630u: goto label_2e8630;
        case 0x2e8634u: goto label_2e8634;
        case 0x2e8638u: goto label_2e8638;
        case 0x2e863cu: goto label_2e863c;
        case 0x2e8640u: goto label_2e8640;
        case 0x2e8644u: goto label_2e8644;
        case 0x2e8648u: goto label_2e8648;
        case 0x2e864cu: goto label_2e864c;
        case 0x2e8650u: goto label_2e8650;
        case 0x2e8654u: goto label_2e8654;
        case 0x2e8658u: goto label_2e8658;
        case 0x2e865cu: goto label_2e865c;
        case 0x2e8660u: goto label_2e8660;
        case 0x2e8664u: goto label_2e8664;
        case 0x2e8668u: goto label_2e8668;
        case 0x2e866cu: goto label_2e866c;
        case 0x2e8670u: goto label_2e8670;
        case 0x2e8674u: goto label_2e8674;
        case 0x2e8678u: goto label_2e8678;
        case 0x2e867cu: goto label_2e867c;
        case 0x2e8680u: goto label_2e8680;
        case 0x2e8684u: goto label_2e8684;
        case 0x2e8688u: goto label_2e8688;
        case 0x2e868cu: goto label_2e868c;
        case 0x2e8690u: goto label_2e8690;
        case 0x2e8694u: goto label_2e8694;
        case 0x2e8698u: goto label_2e8698;
        case 0x2e869cu: goto label_2e869c;
        case 0x2e86a0u: goto label_2e86a0;
        case 0x2e86a4u: goto label_2e86a4;
        case 0x2e86a8u: goto label_2e86a8;
        case 0x2e86acu: goto label_2e86ac;
        case 0x2e86b0u: goto label_2e86b0;
        case 0x2e86b4u: goto label_2e86b4;
        case 0x2e86b8u: goto label_2e86b8;
        case 0x2e86bcu: goto label_2e86bc;
        case 0x2e86c0u: goto label_2e86c0;
        case 0x2e86c4u: goto label_2e86c4;
        case 0x2e86c8u: goto label_2e86c8;
        case 0x2e86ccu: goto label_2e86cc;
        case 0x2e86d0u: goto label_2e86d0;
        case 0x2e86d4u: goto label_2e86d4;
        case 0x2e86d8u: goto label_2e86d8;
        case 0x2e86dcu: goto label_2e86dc;
        case 0x2e86e0u: goto label_2e86e0;
        default: break;
    }

    ctx->pc = 0x2e8500u;

label_2e8500:
    // 0x2e8500: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e8500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2e8504:
    // 0x2e8504: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2e8504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2e8508:
    // 0x2e8508: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e8508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2e850c:
    // 0x2e850c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2e850cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e8510:
    // 0x2e8510: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2e8510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2e8514:
    // 0x2e8514: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x2e8514u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2e8518:
    // 0x2e8518: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2e8518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2e851c:
    // 0x2e851c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e851cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e8520:
    // 0x2e8520: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e8520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e8524:
    // 0x2e8524: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2e8524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e8528:
    // 0x2e8528: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2e8528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e852c:
    // 0x2e852c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e852cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e8530:
    // 0x2e8530: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e8530u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e8534:
    // 0x2e8534: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e8534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e8538:
    // 0x2e8538: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e8538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e853c:
    // 0x2e853c: 0x8c73fffc  lw          $s3, -0x4($v1)
    ctx->pc = 0x2e853cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2e8540:
    // 0x2e8540: 0xc0b609c  jal         func_2D8270
label_2e8544:
    if (ctx->pc == 0x2E8544u) {
        ctx->pc = 0x2E8544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8540u;
        // 0x2e8544: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8548u;
        goto label_2e8548;
    }
    ctx->pc = 0x2E8540u;
    SET_GPR_U32(ctx, 31, 0x2E8548u);
    ctx->pc = 0x2E8544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8540u;
    // 0x2e8544: 0x8c50fffc  lw          $s0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8270u, 0x2E8540u, 0x2E8548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8548u;
label_2e8548:
    // 0x2e8548: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2e8548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e854c:
    // 0x2e854c: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
label_2e8550:
    if (ctx->pc == 0x2E8550u) {
        ctx->pc = 0x2E8554u;
        goto label_2e8554;
    }
    ctx->pc = 0x2E854Cu;
    {
        const bool branch_taken_0x2e854c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2e854c) {
            ctx->pc = 0x2E8578u;
            goto label_2e8578;
        }
    }
    ctx->pc = 0x2E8554u;
label_2e8554:
    // 0x2e8554: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2e8554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2e8558:
    // 0x2e8558: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2e8558u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2e855c:
    // 0x2e855c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2e8560:
    if (ctx->pc == 0x2E8560u) {
        ctx->pc = 0x2E8560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E855Cu;
        // 0x2e8560: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8564u;
        goto label_2e8564;
    }
    ctx->pc = 0x2E855Cu;
    {
        const bool branch_taken_0x2e855c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E855Cu;
        // 0x2e8560: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e855c) {
            ctx->pc = 0x2E8574u;
            goto label_2e8574;
        }
    }
    ctx->pc = 0x2E8564u;
label_2e8564:
    // 0x2e8564: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e8564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e8568:
    // 0x2e8568: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x2e8568u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
label_2e856c:
    // 0x2e856c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
label_2e8570:
    if (ctx->pc == 0x2E8570u) {
        ctx->pc = 0x2E8570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E856Cu;
        // 0x2e8570: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8574u;
        goto label_2e8574;
    }
    ctx->pc = 0x2E856Cu;
    {
        const bool branch_taken_0x2e856c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E8570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E856Cu;
        // 0x2e8570: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e856c) {
            ctx->pc = 0x2E8578u;
            goto label_2e8578;
        }
    }
    ctx->pc = 0x2E8574u;
label_2e8574:
    // 0x2e8574: 0x8c5243dc  lw          $s2, 0x43DC($v0)
    ctx->pc = 0x2e8574u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 17372)));
label_2e8578:
    // 0x2e8578: 0x56400032  bnel        $s2, $zero, . + 4 + (0x32 << 2)
label_2e857c:
    if (ctx->pc == 0x2E857Cu) {
        ctx->pc = 0x2E857Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8578u;
        // 0x2e857c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8580u;
        goto label_2e8580;
    }
    ctx->pc = 0x2E8578u;
    {
        const bool branch_taken_0x2e8578 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e8578) {
            ctx->pc = 0x2E857Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E8578u;
            // 0x2e857c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E8644u;
            goto label_2e8644;
        }
    }
    ctx->pc = 0x2E8580u;
label_2e8580:
    // 0x2e8580: 0xc0c5b7a  jal         func_316DE8
label_2e8584:
    if (ctx->pc == 0x2E8584u) {
        ctx->pc = 0x2E8584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8580u;
        // 0x2e8584: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8588u;
        goto label_2e8588;
    }
    ctx->pc = 0x2E8580u;
    SET_GPR_U32(ctx, 31, 0x2E8588u);
    ctx->pc = 0x2E8584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8580u;
    // 0x2e8584: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E8580u, 0x2E8588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8588u;
label_2e8588:
    // 0x2e8588: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e8588u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e858c:
    // 0x2e858c: 0xc0c5b7a  jal         func_316DE8
label_2e8590:
    if (ctx->pc == 0x2E8590u) {
        ctx->pc = 0x2E8590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E858Cu;
        // 0x2e8590: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8594u;
        goto label_2e8594;
    }
    ctx->pc = 0x2E858Cu;
    SET_GPR_U32(ctx, 31, 0x2E8594u);
    ctx->pc = 0x2E8590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E858Cu;
    // 0x2e8590: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2E858Cu, 0x2E8594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8594u;
label_2e8594:
    // 0x2e8594: 0x2029804  sllv        $s3, $v0, $s0
    ctx->pc = 0x2e8594u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 16) & 0x1F));
label_2e8598:
    // 0x2e8598: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2e8598u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2e859c:
    // 0x2e859c: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2e859cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2e85a0:
    // 0x2e85a0: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_2e85a4:
    if (ctx->pc == 0x2E85A4u) {
        ctx->pc = 0x2E85A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E85A0u;
        // 0x2e85a4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E85A8u;
        goto label_2e85a8;
    }
    ctx->pc = 0x2E85A0u;
    {
        const bool branch_taken_0x2e85a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E85A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E85A0u;
        // 0x2e85a4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e85a0) {
            ctx->pc = 0x2E860Cu;
            goto label_2e860c;
        }
    }
    ctx->pc = 0x2E85A8u;
label_2e85a8:
    // 0x2e85a8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2e85a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e85ac:
    // 0x2e85ac: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2e85acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e85b0:
    // 0x2e85b0: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2e85b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2e85b4:
    // 0x2e85b4: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2e85b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2e85b8:
    // 0x2e85b8: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2e85b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2e85bc:
    // 0x2e85bc: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2e85bcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2e85c0:
    // 0x2e85c0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e85c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e85c4:
    // 0x2e85c4: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2e85c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e85c8:
    // 0x2e85c8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2e85c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2e85cc:
    // 0x2e85cc: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2e85ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2e85d0:
    // 0x2e85d0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2e85d4:
    if (ctx->pc == 0x2E85D4u) {
        ctx->pc = 0x2E85D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E85D0u;
        // 0x2e85d4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E85D8u;
        goto label_2e85d8;
    }
    ctx->pc = 0x2E85D0u;
    {
        const bool branch_taken_0x2e85d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e85d0) {
            ctx->pc = 0x2E85D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E85D0u;
            // 0x2e85d4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E85ECu;
            goto label_2e85ec;
        }
    }
    ctx->pc = 0x2E85D8u;
label_2e85d8:
    // 0x2e85d8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2e85d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2e85dc:
    // 0x2e85dc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2e85dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2e85e0:
    // 0x2e85e0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2e85e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2e85e4:
    // 0x2e85e4: 0x10000006  b           . + 4 + (0x6 << 2)
label_2e85e8:
    if (ctx->pc == 0x2E85E8u) {
        ctx->pc = 0x2E85E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E85E4u;
        // 0x2e85e8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E85ECu;
        goto label_2e85ec;
    }
    ctx->pc = 0x2E85E4u;
    {
        const bool branch_taken_0x2e85e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E85E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E85E4u;
        // 0x2e85e8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e85e4) {
            ctx->pc = 0x2E8600u;
            goto label_2e8600;
        }
    }
    ctx->pc = 0x2E85ECu;
label_2e85ec:
    // 0x2e85ec: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2e85ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2e85f0:
    // 0x2e85f0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2e85f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2e85f4:
    // 0x2e85f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2e85f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2e85f8:
    // 0x2e85f8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2e85f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2e85fc:
    // 0x2e85fc: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2e85fcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2e8600:
    // 0x2e8600: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e8600u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e8604:
    // 0x2e8604: 0x1000000e  b           . + 4 + (0xE << 2)
label_2e8608:
    if (ctx->pc == 0x2E8608u) {
        ctx->pc = 0x2E8608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8604u;
        // 0x2e8608: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E860Cu;
        goto label_2e860c;
    }
    ctx->pc = 0x2E8604u;
    {
        const bool branch_taken_0x2e8604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E8608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8604u;
        // 0x2e8608: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8604) {
            ctx->pc = 0x2E8640u;
            goto label_2e8640;
        }
    }
    ctx->pc = 0x2E860Cu;
label_2e860c:
    // 0x2e860c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2e860cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2e8610:
    // 0x2e8610: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2e8610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2e8614:
    // 0x2e8614: 0x40f809  jalr        $v0
label_2e8618:
    if (ctx->pc == 0x2E8618u) {
        ctx->pc = 0x2E8618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8614u;
        // 0x2e8618: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E861Cu;
        goto label_2e861c;
    }
    ctx->pc = 0x2E8614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2E861Cu);
        ctx->pc = 0x2E8618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8614u;
        // 0x2e8618: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E8614u, 0x2E861Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E861Cu;
label_2e861c:
    // 0x2e861c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2e861cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e8620:
    // 0x2e8620: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2e8620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2e8624:
    // 0x2e8624: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2e8624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2e8628:
    // 0x2e8628: 0xc0ca318  jal         func_328C60
label_2e862c:
    if (ctx->pc == 0x2E862Cu) {
        ctx->pc = 0x2E862Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8628u;
        // 0x2e862c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8630u;
        goto label_2e8630;
    }
    ctx->pc = 0x2E8628u;
    SET_GPR_U32(ctx, 31, 0x2E8630u);
    ctx->pc = 0x2E862Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E8628u;
    // 0x2e862c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2E8628u, 0x2E8630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E8630u;
label_2e8630:
    // 0x2e8630: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2e8630u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2e8634:
    // 0x2e8634: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2e8634u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2e8638:
    // 0x2e8638: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2e8638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2e863c:
    // 0x2e863c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2e863cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2e8640:
    // 0x2e8640: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e8640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e8644:
    // 0x2e8644: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e8644u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e8648:
    // 0x2e8648: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
label_2e864c:
    if (ctx->pc == 0x2E864Cu) {
        ctx->pc = 0x2E864Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8648u;
        // 0x2e864c: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8650u;
        goto label_2e8650;
    }
    ctx->pc = 0x2E8648u;
    {
        const bool branch_taken_0x2e8648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2E864Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8648u;
        // 0x2e864c: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e8648) {
            ctx->pc = 0x2E86C8u;
            goto label_2e86c8;
        }
    }
    ctx->pc = 0x2E8650u;
label_2e8650:
    // 0x2e8650: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2e8650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e8654:
    // 0x2e8654: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2e8654u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e8658:
    // 0x2e8658: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e8658u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e865c:
    // 0x2e865c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e865cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e8660:
    // 0x2e8660: 0x60f809  jalr        $v1
label_2e8664:
    if (ctx->pc == 0x2E8664u) {
        ctx->pc = 0x2E8664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8660u;
        // 0x2e8664: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E8668u;
        goto label_2e8668;
    }
    ctx->pc = 0x2E8660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E8668u);
        ctx->pc = 0x2E8664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8660u;
        // 0x2e8664: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E8660u, 0x2E8668u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E8668u;
label_2e8668:
    // 0x2e8668: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2e8668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e866c:
    // 0x2e866c: 0x0  nop
    ctx->pc = 0x2e866cu;
    // NOP
label_2e8670:
    // 0x2e8670: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e8670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e8674:
    // 0x2e8674: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2e8674u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2e8678:
    // 0x2e8678: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e8678u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e867c:
    // 0x2e867c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2e867cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2e8680:
    // 0x2e8680: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e8680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e8684:
    // 0x2e8684: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e8684u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e8688:
    // 0x2e8688: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e8688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e868c:
    // 0x2e868c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e868cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e8690:
    // 0x2e8690: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e8690u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e8694:
    // 0x2e8694: 0xa0f809  jalr        $a1
label_2e8698:
    if (ctx->pc == 0x2E8698u) {
        ctx->pc = 0x2E8698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8694u;
        // 0x2e8698: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E869Cu;
        goto label_2e869c;
    }
    ctx->pc = 0x2E8694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E869Cu);
        ctx->pc = 0x2E8698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E8694u;
        // 0x2e8698: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E8694u, 0x2E869Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E869Cu;
label_2e869c:
    // 0x2e869c: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x2e869cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2e86a0:
    // 0x2e86a0: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e86a4:
    if (ctx->pc == 0x2E86A4u) {
        ctx->pc = 0x2E86A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E86A0u;
        // 0x2e86a4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E86A8u;
        goto label_2e86a8;
    }
    ctx->pc = 0x2E86A0u;
    {
        const bool branch_taken_0x2e86a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E86A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E86A0u;
        // 0x2e86a4: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e86a0) {
            ctx->pc = 0x2E8670u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e8670;
        }
    }
    ctx->pc = 0x2E86A8u;
label_2e86a8:
    // 0x2e86a8: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2e86a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2e86ac:
    // 0x2e86ac: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e86acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e86b0:
    // 0x2e86b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e86b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e86b4:
    // 0x2e86b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e86b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e86b8:
    // 0x2e86b8: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x2e86b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_2e86bc:
    // 0x2e86bc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2e86bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2e86c0:
    // 0x2e86c0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2e86c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2e86c4:
    // 0x2e86c4: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2e86c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2e86c8:
    // 0x2e86c8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2e86c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e86cc:
    // 0x2e86cc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2e86ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e86d0:
    // 0x2e86d0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e86d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e86d4:
    // 0x2e86d4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2e86d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e86d8:
    // 0x2e86d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e86d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e86dc:
    // 0x2e86dc: 0x3e00008  jr          $ra
label_2e86e0:
    if (ctx->pc == 0x2E86E0u) {
        ctx->pc = 0x2E86E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E86DCu;
        // 0x2e86e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E86E4u;
        goto label_fallthrough_0x2e86dc;
    }
    ctx->pc = 0x2E86DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E86E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E86DCu;
        // 0x2e86e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E86DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e86dc:
    ctx->pc = 0x2E86E4u;
}
