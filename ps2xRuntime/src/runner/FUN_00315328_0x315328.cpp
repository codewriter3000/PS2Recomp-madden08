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

// Function: FUN_00315328
// Address: 0x315328 - 0x315494
void FUN_00315328_0x315328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00315328_0x315328");
#endif

    switch (ctx->pc) {
        case 0x315328u: goto label_315328;
        case 0x31532cu: goto label_31532c;
        case 0x315330u: goto label_315330;
        case 0x315334u: goto label_315334;
        case 0x315338u: goto label_315338;
        case 0x31533cu: goto label_31533c;
        case 0x315340u: goto label_315340;
        case 0x315344u: goto label_315344;
        case 0x315348u: goto label_315348;
        case 0x31534cu: goto label_31534c;
        case 0x315350u: goto label_315350;
        case 0x315354u: goto label_315354;
        case 0x315358u: goto label_315358;
        case 0x31535cu: goto label_31535c;
        case 0x315360u: goto label_315360;
        case 0x315364u: goto label_315364;
        case 0x315368u: goto label_315368;
        case 0x31536cu: goto label_31536c;
        case 0x315370u: goto label_315370;
        case 0x315374u: goto label_315374;
        case 0x315378u: goto label_315378;
        case 0x31537cu: goto label_31537c;
        case 0x315380u: goto label_315380;
        case 0x315384u: goto label_315384;
        case 0x315388u: goto label_315388;
        case 0x31538cu: goto label_31538c;
        case 0x315390u: goto label_315390;
        case 0x315394u: goto label_315394;
        case 0x315398u: goto label_315398;
        case 0x31539cu: goto label_31539c;
        case 0x3153a0u: goto label_3153a0;
        case 0x3153a4u: goto label_3153a4;
        case 0x3153a8u: goto label_3153a8;
        case 0x3153acu: goto label_3153ac;
        case 0x3153b0u: goto label_3153b0;
        case 0x3153b4u: goto label_3153b4;
        case 0x3153b8u: goto label_3153b8;
        case 0x3153bcu: goto label_3153bc;
        case 0x3153c0u: goto label_3153c0;
        case 0x3153c4u: goto label_3153c4;
        case 0x3153c8u: goto label_3153c8;
        case 0x3153ccu: goto label_3153cc;
        case 0x3153d0u: goto label_3153d0;
        case 0x3153d4u: goto label_3153d4;
        case 0x3153d8u: goto label_3153d8;
        case 0x3153dcu: goto label_3153dc;
        case 0x3153e0u: goto label_3153e0;
        case 0x3153e4u: goto label_3153e4;
        case 0x3153e8u: goto label_3153e8;
        case 0x3153ecu: goto label_3153ec;
        case 0x3153f0u: goto label_3153f0;
        case 0x3153f4u: goto label_3153f4;
        case 0x3153f8u: goto label_3153f8;
        case 0x3153fcu: goto label_3153fc;
        case 0x315400u: goto label_315400;
        case 0x315404u: goto label_315404;
        case 0x315408u: goto label_315408;
        case 0x31540cu: goto label_31540c;
        case 0x315410u: goto label_315410;
        case 0x315414u: goto label_315414;
        case 0x315418u: goto label_315418;
        case 0x31541cu: goto label_31541c;
        case 0x315420u: goto label_315420;
        case 0x315424u: goto label_315424;
        case 0x315428u: goto label_315428;
        case 0x31542cu: goto label_31542c;
        case 0x315430u: goto label_315430;
        case 0x315434u: goto label_315434;
        case 0x315438u: goto label_315438;
        case 0x31543cu: goto label_31543c;
        case 0x315440u: goto label_315440;
        case 0x315444u: goto label_315444;
        case 0x315448u: goto label_315448;
        case 0x31544cu: goto label_31544c;
        case 0x315450u: goto label_315450;
        case 0x315454u: goto label_315454;
        case 0x315458u: goto label_315458;
        case 0x31545cu: goto label_31545c;
        case 0x315460u: goto label_315460;
        case 0x315464u: goto label_315464;
        case 0x315468u: goto label_315468;
        case 0x31546cu: goto label_31546c;
        case 0x315470u: goto label_315470;
        case 0x315474u: goto label_315474;
        case 0x315478u: goto label_315478;
        case 0x31547cu: goto label_31547c;
        case 0x315480u: goto label_315480;
        case 0x315484u: goto label_315484;
        case 0x315488u: goto label_315488;
        case 0x31548cu: goto label_31548c;
        case 0x315490u: goto label_315490;
        default: break;
    }

    ctx->pc = 0x315328u;

label_315328:
    // 0x315328: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x315328u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_31532c:
    // 0x31532c: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x31532cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_315330:
    // 0x315330: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x315330u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_315334:
    // 0x315334: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x315334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_315338:
    // 0x315338: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x315338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_31533c:
    // 0x31533c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x31533cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_315340:
    // 0x315340: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x315340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_315344:
    // 0x315344: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x315344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_315348:
    // 0x315348: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x315348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_31534c:
    // 0x31534c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x31534cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_315350:
    // 0x315350: 0xc0c5c68  jal         func_3171A0
label_315354:
    if (ctx->pc == 0x315354u) {
        ctx->pc = 0x315354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315350u;
        // 0x315354: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315358u;
        goto label_315358;
    }
    ctx->pc = 0x315350u;
    SET_GPR_U32(ctx, 31, 0x315358u);
    ctx->pc = 0x315354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315350u;
    // 0x315354: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x315350u, 0x315358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315358u;
label_315358:
    // 0x315358: 0xc0c8040  jal         func_320100
label_31535c:
    if (ctx->pc == 0x31535Cu) {
        ctx->pc = 0x31535Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315358u;
        // 0x31535c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315360u;
        goto label_315360;
    }
    ctx->pc = 0x315358u;
    SET_GPR_U32(ctx, 31, 0x315360u);
    ctx->pc = 0x31535Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315358u;
    // 0x31535c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x320100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x320100u, 0x315358u, 0x315360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315360u;
label_315360:
    // 0x315360: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x315360u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_315364:
    // 0x315364: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x315364u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_315368:
    // 0x315368: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
label_31536c:
    if (ctx->pc == 0x31536Cu) {
        ctx->pc = 0x31536Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315368u;
        // 0x31536c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315370u;
        goto label_315370;
    }
    ctx->pc = 0x315368u;
    {
        const bool branch_taken_0x315368 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31536Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315368u;
        // 0x31536c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315368) {
            ctx->pc = 0x3153F0u;
            goto label_3153f0;
        }
    }
    ctx->pc = 0x315370u;
label_315370:
    // 0x315370: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x315370u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_315374:
    // 0x315374: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x315374u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_315378:
    // 0x315378: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x315378u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_31537c:
    // 0x31537c: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x31537cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_315380:
    // 0x315380: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x315380u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_315384:
    // 0x315384: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x315384u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_315388:
    // 0x315388: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x315388u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_31538c:
    // 0x31538c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x31538cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_315390:
    // 0x315390: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x315390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_315394:
    // 0x315394: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x315394u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_315398:
    // 0x315398: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_31539c:
    if (ctx->pc == 0x31539Cu) {
        ctx->pc = 0x31539Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315398u;
        // 0x31539c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3153A0u;
        goto label_3153a0;
    }
    ctx->pc = 0x315398u;
    {
        const bool branch_taken_0x315398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x315398) {
            ctx->pc = 0x31539Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x315398u;
            // 0x31539c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3153B4u;
            goto label_3153b4;
        }
    }
    ctx->pc = 0x3153A0u;
label_3153a0:
    // 0x3153a0: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x3153a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_3153a4:
    // 0x3153a4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3153a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_3153a8:
    // 0x3153a8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x3153a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_3153ac:
    // 0x3153ac: 0x10000006  b           . + 4 + (0x6 << 2)
label_3153b0:
    if (ctx->pc == 0x3153B0u) {
        ctx->pc = 0x3153B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153ACu;
        // 0x3153b0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3153B4u;
        goto label_3153b4;
    }
    ctx->pc = 0x3153ACu;
    {
        const bool branch_taken_0x3153ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3153B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153ACu;
        // 0x3153b0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3153ac) {
            ctx->pc = 0x3153C8u;
            goto label_3153c8;
        }
    }
    ctx->pc = 0x3153B4u;
label_3153b4:
    // 0x3153b4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x3153b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_3153b8:
    // 0x3153b8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x3153b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_3153bc:
    // 0x3153bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3153bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3153c0:
    // 0x3153c0: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x3153c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_3153c4:
    // 0x3153c4: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x3153c4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_3153c8:
    // 0x3153c8: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x3153c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3153cc:
    // 0x3153cc: 0xc0c9d22  jal         func_327488
label_3153d0:
    if (ctx->pc == 0x3153D0u) {
        ctx->pc = 0x3153D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153CCu;
        // 0x3153d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3153D4u;
        goto label_3153d4;
    }
    ctx->pc = 0x3153CCu;
    SET_GPR_U32(ctx, 31, 0x3153D4u);
    ctx->pc = 0x3153D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3153CCu;
    // 0x3153d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x3153CCu, 0x3153D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3153D4u;
label_3153d4:
    // 0x3153d4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_3153d8:
    if (ctx->pc == 0x3153D8u) {
        ctx->pc = 0x3153D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153D4u;
        // 0x3153d8: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3153DCu;
        goto label_3153dc;
    }
    ctx->pc = 0x3153D4u;
    {
        const bool branch_taken_0x3153d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3153D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153D4u;
        // 0x3153d8: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3153d4) {
            ctx->pc = 0x315410u;
            goto label_315410;
        }
    }
    ctx->pc = 0x3153DCu;
label_3153dc:
    // 0x3153dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3153dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3153e0:
    // 0x3153e0: 0xc0c7c90  jal         func_31F240
label_3153e4:
    if (ctx->pc == 0x3153E4u) {
        ctx->pc = 0x3153E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153E0u;
        // 0x3153e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3153E8u;
        goto label_3153e8;
    }
    ctx->pc = 0x3153E0u;
    SET_GPR_U32(ctx, 31, 0x3153E8u);
    ctx->pc = 0x3153E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3153E0u;
    // 0x3153e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x3153E0u, 0x3153E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3153E8u;
label_3153e8:
    // 0x3153e8: 0x10000009  b           . + 4 + (0x9 << 2)
label_3153ec:
    if (ctx->pc == 0x3153ECu) {
        ctx->pc = 0x3153ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153E8u;
        // 0x3153ec: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3153F0u;
        goto label_3153f0;
    }
    ctx->pc = 0x3153E8u;
    {
        const bool branch_taken_0x3153e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3153ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153E8u;
        // 0x3153ec: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3153e8) {
            ctx->pc = 0x315410u;
            goto label_315410;
        }
    }
    ctx->pc = 0x3153F0u;
label_3153f0:
    // 0x3153f0: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3153f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3153f4:
    // 0x3153f4: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x3153f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_3153f8:
    // 0x3153f8: 0x40f809  jalr        $v0
label_3153fc:
    if (ctx->pc == 0x3153FCu) {
        ctx->pc = 0x3153FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153F8u;
        // 0x3153fc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315400u;
        goto label_315400;
    }
    ctx->pc = 0x3153F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x315400u);
        ctx->pc = 0x3153FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3153F8u;
        // 0x3153fc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3153F8u, 0x315400u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315400u;
label_315400:
    // 0x315400: 0xc0c4dba  jal         func_3136E8
label_315404:
    if (ctx->pc == 0x315404u) {
        ctx->pc = 0x315404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315400u;
        // 0x315404: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315408u;
        goto label_315408;
    }
    ctx->pc = 0x315400u;
    SET_GPR_U32(ctx, 31, 0x315408u);
    ctx->pc = 0x315404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x315400u;
    // 0x315404: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x315400u, 0x315408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x315408u;
label_315408:
    // 0x315408: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x315408u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31540c:
    // 0x31540c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x31540cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_315410:
    // 0x315410: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x315410u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_315414:
    // 0x315414: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x315414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_315418:
    // 0x315418: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x315418u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_31541c:
    // 0x31541c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x31541cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_315420:
    // 0x315420: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x315420u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_315424:
    // 0x315424: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x315424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_315428:
    // 0x315428: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x315428u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31542c:
    // 0x31542c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_315430:
    if (ctx->pc == 0x315430u) {
        ctx->pc = 0x315430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31542Cu;
        // 0x315430: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315434u;
        goto label_315434;
    }
    ctx->pc = 0x31542Cu;
    {
        const bool branch_taken_0x31542c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x315430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31542Cu;
        // 0x315430: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31542c) {
            ctx->pc = 0x315448u;
            goto label_315448;
        }
    }
    ctx->pc = 0x315434u;
label_315434:
    // 0x315434: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x315434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_315438:
    // 0x315438: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x315438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31543c:
    // 0x31543c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31543cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_315440:
    // 0x315440: 0xa0f809  jalr        $a1
label_315444:
    if (ctx->pc == 0x315444u) {
        ctx->pc = 0x315448u;
        goto label_315448;
    }
    ctx->pc = 0x315440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x315448u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315440u, 0x315448u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x315448u;
label_315448:
    // 0x315448: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x315448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_31544c:
    // 0x31544c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x31544cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_315450:
    // 0x315450: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x315450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_315454:
    // 0x315454: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x315454u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_315458:
    // 0x315458: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x315458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_31545c:
    // 0x31545c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x31545cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_315460:
    // 0x315460: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_315464:
    if (ctx->pc == 0x315464u) {
        ctx->pc = 0x315464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315460u;
        // 0x315464: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315468u;
        goto label_315468;
    }
    ctx->pc = 0x315460u;
    {
        const bool branch_taken_0x315460 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x315464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x315460u;
        // 0x315464: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x315460) {
            ctx->pc = 0x31547Cu;
            goto label_31547c;
        }
    }
    ctx->pc = 0x315468u;
label_315468:
    // 0x315468: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x315468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31546c:
    // 0x31546c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x31546cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_315470:
    // 0x315470: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x315470u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_315474:
    // 0x315474: 0xa0f809  jalr        $a1
label_315478:
    if (ctx->pc == 0x315478u) {
        ctx->pc = 0x31547Cu;
        goto label_31547c;
    }
    ctx->pc = 0x315474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31547Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x315474u, 0x31547Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31547Cu;
label_31547c:
    // 0x31547c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x31547cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_315480:
    // 0x315480: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x315480u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_315484:
    // 0x315484: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x315484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_315488:
    // 0x315488: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x315488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_31548c:
    // 0x31548c: 0x3e00008  jr          $ra
label_315490:
    if (ctx->pc == 0x315490u) {
        ctx->pc = 0x315490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31548Cu;
        // 0x315490: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x315494u;
        goto label_fallthrough_0x31548c;
    }
    ctx->pc = 0x31548Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x315490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31548Cu;
        // 0x315490: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31548Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x31548c:
    ctx->pc = 0x315494u;
}
