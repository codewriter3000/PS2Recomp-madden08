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

// Function: FUN_00315498
// Address: 0x315498 - 0x315604
void FUN_00315498_0x315498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00315498_0x315498");
#endif

    switch (ctx->pc) {
        case 0x315498u: goto label_315498;
        case 0x31549cu: goto label_31549c;
        case 0x3154a0u: goto label_3154a0;
        case 0x3154a4u: goto label_3154a4;
        case 0x3154a8u: goto label_3154a8;
        case 0x3154acu: goto label_3154ac;
        case 0x3154b0u: goto label_3154b0;
        case 0x3154b4u: goto label_3154b4;
        case 0x3154b8u: goto label_3154b8;
        case 0x3154bcu: goto label_3154bc;
        case 0x3154c0u: goto label_3154c0;
        case 0x3154c4u: goto label_3154c4;
        case 0x3154c8u: goto label_3154c8;
        case 0x3154ccu: goto label_3154cc;
        case 0x3154d0u: goto label_3154d0;
        case 0x3154d4u: goto label_3154d4;
        case 0x3154d8u: goto label_3154d8;
        case 0x3154dcu: goto label_3154dc;
        case 0x3154e0u: goto label_3154e0;
        case 0x3154e4u: goto label_3154e4;
        case 0x3154e8u: goto label_3154e8;
        case 0x3154ecu: goto label_3154ec;
        case 0x3154f0u: goto label_3154f0;
        case 0x3154f4u: goto label_3154f4;
        case 0x3154f8u: goto label_3154f8;
        case 0x3154fcu: goto label_3154fc;
        case 0x315500u: goto label_315500;
        case 0x315504u: goto label_315504;
        case 0x315508u: goto label_315508;
        case 0x31550cu: goto label_31550c;
        case 0x315510u: goto label_315510;
        case 0x315514u: goto label_315514;
        case 0x315518u: goto label_315518;
        case 0x31551cu: goto label_31551c;
        case 0x315520u: goto label_315520;
        case 0x315524u: goto label_315524;
        case 0x315528u: goto label_315528;
        case 0x31552cu: goto label_31552c;
        case 0x315530u: goto label_315530;
        case 0x315534u: goto label_315534;
        case 0x315538u: goto label_315538;
        case 0x31553cu: goto label_31553c;
        case 0x315540u: goto label_315540;
        case 0x315544u: goto label_315544;
        case 0x315548u: goto label_315548;
        case 0x31554cu: goto label_31554c;
        case 0x315550u: goto label_315550;
        case 0x315554u: goto label_315554;
        case 0x315558u: goto label_315558;
        case 0x31555cu: goto label_31555c;
        case 0x315560u: goto label_315560;
        case 0x315564u: goto label_315564;
        case 0x315568u: goto label_315568;
        case 0x31556cu: goto label_31556c;
        case 0x315570u: goto label_315570;
        case 0x315574u: goto label_315574;
        case 0x315578u: goto label_315578;
        case 0x31557cu: goto label_31557c;
        case 0x315580u: goto label_315580;
        case 0x315584u: goto label_315584;
        case 0x315588u: goto label_315588;
        case 0x31558cu: goto label_31558c;
        case 0x315590u: goto label_315590;
        case 0x315594u: goto label_315594;
        case 0x315598u: goto label_315598;
        case 0x31559cu: goto label_31559c;
        case 0x3155a0u: goto label_3155a0;
        case 0x3155a4u: goto label_3155a4;
        case 0x3155a8u: goto label_3155a8;
        case 0x3155acu: goto label_3155ac;
        case 0x3155b0u: goto label_3155b0;
        case 0x3155b4u: goto label_3155b4;
        case 0x3155b8u: goto label_3155b8;
        case 0x3155bcu: goto label_3155bc;
        case 0x3155c0u: goto label_3155c0;
        case 0x3155c4u: goto label_3155c4;
        case 0x3155c8u: goto label_3155c8;
        case 0x3155ccu: goto label_3155cc;
        case 0x3155d0u: goto label_3155d0;
        case 0x3155d4u: goto label_3155d4;
        case 0x3155d8u: goto label_3155d8;
        case 0x3155dcu: goto label_3155dc;
        case 0x3155e0u: goto label_3155e0;
        case 0x3155e4u: goto label_3155e4;
        case 0x3155e8u: goto label_3155e8;
        case 0x3155ecu: goto label_3155ec;
        case 0x3155f0u: goto label_3155f0;
        case 0x3155f4u: goto label_3155f4;
        case 0x3155f8u: goto label_3155f8;
        case 0x3155fcu: goto label_3155fc;
        case 0x315600u: goto label_315600;
        default: break;
    }

    ctx->pc = 0x315498u;

label_315498:
    // 0x315498: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x315498u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_31549c:
    // 0x31549c: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x31549cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3154a0:
    // 0x3154a0: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x3154a0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_3154a4:
    // 0x3154a4: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x3154a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_3154a8:
    // 0x3154a8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3154a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3154ac:
    // 0x3154ac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3154acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3154b0:
    // 0x3154b0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3154b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_3154b4:
    // 0x3154b4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3154b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3154b8:
    // 0x3154b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3154b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3154bc:
    // 0x3154bc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3154bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3154c0:
    // 0x3154c0: 0xc0c5c68  jal         func_3171A0
label_3154c4:
    if (ctx->pc == 0x3154C4u) {
        ctx->pc = 0x3154C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3154C0u;
        // 0x3154c4: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3154C8u;
        goto label_3154c8;
    }
    ctx->pc = 0x3154C0u;
    SET_GPR_U32(ctx, 31, 0x3154C8u);
    ctx->pc = 0x3154C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3154C0u;
    // 0x3154c4: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x3154C0u, 0x3154C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3154C8u;
label_3154c8:
    // 0x3154c8: 0xc0c80b8  jal         func_3202E0
label_3154cc:
    if (ctx->pc == 0x3154CCu) {
        ctx->pc = 0x3154CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3154C8u;
        // 0x3154cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3154D0u;
        goto label_3154d0;
    }
    ctx->pc = 0x3154C8u;
    SET_GPR_U32(ctx, 31, 0x3154D0u);
    ctx->pc = 0x3154CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3154C8u;
    // 0x3154cc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3202E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3202E0u, 0x3154C8u, 0x3154D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3154D0u;
label_3154d0:
    // 0x3154d0: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x3154d0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_3154d4:
    // 0x3154d4: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x3154d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_3154d8:
    // 0x3154d8: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_3154dc:
    if (ctx->pc == 0x3154DCu) {
        ctx->pc = 0x3154DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3154D8u;
        // 0x3154dc: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3154E0u;
        goto label_3154e0;
    }
    ctx->pc = 0x3154D8u;
    {
        const bool branch_taken_0x3154d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3154DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3154D8u;
        // 0x3154dc: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3154d8) {
            ctx->pc = 0x315560u;
            goto label_315560;
        }
    }
    ctx->pc = 0x3154E0u;
label_3154e0:
    // 0x3154e0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3154e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3154e4:
    // 0x3154e4: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3154e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3154e8:
    // 0x3154e8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x3154e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_3154ec:
    // 0x3154ec: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x3154ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_3154f0:
    // 0x3154f0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x3154f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_3154f4:
    // 0x3154f4: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x3154f4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_3154f8:
    // 0x3154f8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x3154f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_3154fc:
    // 0x3154fc: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x3154fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_315500:
    // 0x315500: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x315500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_315504:
    // 0x315504: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x315504u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_315508:
    // 0x315508: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31550c:
    if (ctx->pc == 0x31550Cu) {
        ctx->pc = 0x31550Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315508u;
        // 0x31550c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315510u;
        goto label_315510;
    }
    ctx->pc = 0x315508u;
    {
        const bool branch_taken_0x315508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x315508) {
            ctx->pc = 0x31550Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315508u;
            // 0x31550c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x315524u;
            goto label_315524;
        }
    }
    ctx->pc = 0x315510u;
label_315510:
    // 0x315510: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x315510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_315514:
    // 0x315514: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x315514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_315518:
    // 0x315518: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x315518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_31551c:
    // 0x31551c: 0x10000006  b           . + 4 + (0x6 << 2)
label_315520:
    if (ctx->pc == 0x315520u) {
        ctx->pc = 0x315520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31551Cu;
        // 0x315520: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315524u;
        goto label_315524;
    }
    ctx->pc = 0x31551Cu;
    {
        const bool branch_taken_0x31551c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x315520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31551Cu;
        // 0x315520: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31551c) {
            ctx->pc = 0x315538u;
            goto label_315538;
        }
    }
    ctx->pc = 0x315524u;
label_315524:
    // 0x315524: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x315524u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_315528:
    // 0x315528: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x315528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_31552c:
    // 0x31552c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31552cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_315530:
    // 0x315530: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x315530u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_315534:
    // 0x315534: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x315534u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_315538:
    // 0x315538: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x315538u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31553c:
    // 0x31553c: 0xc0c9d22  jal         func_327488
label_315540:
    if (ctx->pc == 0x315540u) {
        ctx->pc = 0x315540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31553Cu;
        // 0x315540: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315544u;
        goto label_315544;
    }
    ctx->pc = 0x31553Cu;
    SET_GPR_U32(ctx, 31, 0x315544u);
    ctx->pc = 0x315540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31553Cu;
    // 0x315540: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x31553Cu, 0x315544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315544u;
label_315544:
    // 0x315544: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_315548:
    if (ctx->pc == 0x315548u) {
        ctx->pc = 0x315548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315544u;
        // 0x315548: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31554Cu;
        goto label_31554c;
    }
    ctx->pc = 0x315544u;
    {
        const bool branch_taken_0x315544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x315548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315544u;
        // 0x315548: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315544) {
            ctx->pc = 0x315580u;
            goto label_315580;
        }
    }
    ctx->pc = 0x31554Cu;
label_31554c:
    // 0x31554c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x31554cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_315550:
    // 0x315550: 0xc0c7c90  jal         func_31F240
label_315554:
    if (ctx->pc == 0x315554u) {
        ctx->pc = 0x315554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315550u;
        // 0x315554: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315558u;
        goto label_315558;
    }
    ctx->pc = 0x315550u;
    SET_GPR_U32(ctx, 31, 0x315558u);
    ctx->pc = 0x315554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315550u;
    // 0x315554: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x315550u, 0x315558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315558u;
label_315558:
    // 0x315558: 0x10000009  b           . + 4 + (0x9 << 2)
label_31555c:
    if (ctx->pc == 0x31555Cu) {
        ctx->pc = 0x31555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315558u;
        // 0x31555c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315560u;
        goto label_315560;
    }
    ctx->pc = 0x315558u;
    {
        const bool branch_taken_0x315558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315558u;
        // 0x31555c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315558) {
            ctx->pc = 0x315580u;
            goto label_315580;
        }
    }
    ctx->pc = 0x315560u;
label_315560:
    // 0x315560: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x315560u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_315564:
    // 0x315564: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x315564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_315568:
    // 0x315568: 0x40f809  jalr        $v0
label_31556c:
    if (ctx->pc == 0x31556Cu) {
        ctx->pc = 0x31556Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315568u;
        // 0x31556c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315570u;
        goto label_315570;
    }
    ctx->pc = 0x315568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x315570u);
        ctx->pc = 0x31556Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315568u;
        // 0x31556c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315568u, 0x315570u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315570u;
label_315570:
    // 0x315570: 0xc0c4dba  jal         func_3136E8
label_315574:
    if (ctx->pc == 0x315574u) {
        ctx->pc = 0x315574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315570u;
        // 0x315574: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315578u;
        goto label_315578;
    }
    ctx->pc = 0x315570u;
    SET_GPR_U32(ctx, 31, 0x315578u);
    ctx->pc = 0x315574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315570u;
    // 0x315574: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x315570u, 0x315578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315578u;
label_315578:
    // 0x315578: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x315578u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31557c:
    // 0x31557c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x31557cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_315580:
    // 0x315580: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x315580u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_315584:
    // 0x315584: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x315584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_315588:
    // 0x315588: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x315588u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_31558c:
    // 0x31558c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x31558cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_315590:
    // 0x315590: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x315590u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_315594:
    // 0x315594: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x315594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_315598:
    // 0x315598: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x315598u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31559c:
    // 0x31559c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_3155a0:
    if (ctx->pc == 0x3155A0u) {
        ctx->pc = 0x3155A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31559Cu;
        // 0x3155a0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3155A4u;
        goto label_3155a4;
    }
    ctx->pc = 0x31559Cu;
    {
        const bool branch_taken_0x31559c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3155A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31559Cu;
        // 0x3155a0: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31559c) {
            ctx->pc = 0x3155B8u;
            goto label_3155b8;
        }
    }
    ctx->pc = 0x3155A4u;
label_3155a4:
    // 0x3155a4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3155a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3155a8:
    // 0x3155a8: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x3155a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_3155ac:
    // 0x3155ac: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3155acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3155b0:
    // 0x3155b0: 0xa0f809  jalr        $a1
label_3155b4:
    if (ctx->pc == 0x3155B4u) {
        ctx->pc = 0x3155B8u;
        goto label_3155b8;
    }
    ctx->pc = 0x3155B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3155B8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3155B0u, 0x3155B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3155B8u;
label_3155b8:
    // 0x3155b8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3155b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3155bc:
    // 0x3155bc: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3155bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3155c0:
    // 0x3155c0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3155c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3155c4:
    // 0x3155c4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3155c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3155c8:
    // 0x3155c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3155c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3155cc:
    // 0x3155cc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3155ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3155d0:
    // 0x3155d0: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_3155d4:
    if (ctx->pc == 0x3155D4u) {
        ctx->pc = 0x3155D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3155D0u;
        // 0x3155d4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3155D8u;
        goto label_3155d8;
    }
    ctx->pc = 0x3155D0u;
    {
        const bool branch_taken_0x3155d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3155D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3155D0u;
        // 0x3155d4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3155d0) {
            ctx->pc = 0x3155ECu;
            goto label_3155ec;
        }
    }
    ctx->pc = 0x3155D8u;
label_3155d8:
    // 0x3155d8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3155d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3155dc:
    // 0x3155dc: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x3155dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_3155e0:
    // 0x3155e0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x3155e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3155e4:
    // 0x3155e4: 0xa0f809  jalr        $a1
label_3155e8:
    if (ctx->pc == 0x3155E8u) {
        ctx->pc = 0x3155ECu;
        goto label_3155ec;
    }
    ctx->pc = 0x3155E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3155ECu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3155E4u, 0x3155ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3155ECu;
label_3155ec:
    // 0x3155ec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3155ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3155f0:
    // 0x3155f0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3155f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3155f4:
    // 0x3155f4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3155f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3155f8:
    // 0x3155f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3155f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3155fc:
    // 0x3155fc: 0x3e00008  jr          $ra
label_315600:
    if (ctx->pc == 0x315600u) {
        ctx->pc = 0x315600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3155FCu;
        // 0x315600: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315604u;
        goto label_fallthrough_0x3155fc;
    }
    ctx->pc = 0x3155FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x315600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3155FCu;
        // 0x315600: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3155FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3155fc:
    ctx->pc = 0x315604u;
}
