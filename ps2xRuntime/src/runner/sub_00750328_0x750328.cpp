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

// Function: sub_00750328
// Address: 0x750328 - 0x750638
void sub_00750328_0x750328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00750328_0x750328");
#endif

    switch (ctx->pc) {
        case 0x750328u: goto label_750328;
        case 0x75032cu: goto label_75032c;
        case 0x750330u: goto label_750330;
        case 0x750334u: goto label_750334;
        case 0x750338u: goto label_750338;
        case 0x75033cu: goto label_75033c;
        case 0x750340u: goto label_750340;
        case 0x750344u: goto label_750344;
        case 0x750348u: goto label_750348;
        case 0x75034cu: goto label_75034c;
        case 0x750350u: goto label_750350;
        case 0x750354u: goto label_750354;
        case 0x750358u: goto label_750358;
        case 0x75035cu: goto label_75035c;
        case 0x750360u: goto label_750360;
        case 0x750364u: goto label_750364;
        case 0x750368u: goto label_750368;
        case 0x75036cu: goto label_75036c;
        case 0x750370u: goto label_750370;
        case 0x750374u: goto label_750374;
        case 0x750378u: goto label_750378;
        case 0x75037cu: goto label_75037c;
        case 0x750380u: goto label_750380;
        case 0x750384u: goto label_750384;
        case 0x750388u: goto label_750388;
        case 0x75038cu: goto label_75038c;
        case 0x750390u: goto label_750390;
        case 0x750394u: goto label_750394;
        case 0x750398u: goto label_750398;
        case 0x75039cu: goto label_75039c;
        case 0x7503a0u: goto label_7503a0;
        case 0x7503a4u: goto label_7503a4;
        case 0x7503a8u: goto label_7503a8;
        case 0x7503acu: goto label_7503ac;
        case 0x7503b0u: goto label_7503b0;
        case 0x7503b4u: goto label_7503b4;
        case 0x7503b8u: goto label_7503b8;
        case 0x7503bcu: goto label_7503bc;
        case 0x7503c0u: goto label_7503c0;
        case 0x7503c4u: goto label_7503c4;
        case 0x7503c8u: goto label_7503c8;
        case 0x7503ccu: goto label_7503cc;
        case 0x7503d0u: goto label_7503d0;
        case 0x7503d4u: goto label_7503d4;
        case 0x7503d8u: goto label_7503d8;
        case 0x7503dcu: goto label_7503dc;
        case 0x7503e0u: goto label_7503e0;
        case 0x7503e4u: goto label_7503e4;
        case 0x7503e8u: goto label_7503e8;
        case 0x7503ecu: goto label_7503ec;
        case 0x7503f0u: goto label_7503f0;
        case 0x7503f4u: goto label_7503f4;
        case 0x7503f8u: goto label_7503f8;
        case 0x7503fcu: goto label_7503fc;
        case 0x750400u: goto label_750400;
        case 0x750404u: goto label_750404;
        case 0x750408u: goto label_750408;
        case 0x75040cu: goto label_75040c;
        case 0x750410u: goto label_750410;
        case 0x750414u: goto label_750414;
        case 0x750418u: goto label_750418;
        case 0x75041cu: goto label_75041c;
        case 0x750420u: goto label_750420;
        case 0x750424u: goto label_750424;
        case 0x750428u: goto label_750428;
        case 0x75042cu: goto label_75042c;
        case 0x750430u: goto label_750430;
        case 0x750434u: goto label_750434;
        case 0x750438u: goto label_750438;
        case 0x75043cu: goto label_75043c;
        case 0x750440u: goto label_750440;
        case 0x750444u: goto label_750444;
        case 0x750448u: goto label_750448;
        case 0x75044cu: goto label_75044c;
        case 0x750450u: goto label_750450;
        case 0x750454u: goto label_750454;
        case 0x750458u: goto label_750458;
        case 0x75045cu: goto label_75045c;
        case 0x750460u: goto label_750460;
        case 0x750464u: goto label_750464;
        case 0x750468u: goto label_750468;
        case 0x75046cu: goto label_75046c;
        case 0x750470u: goto label_750470;
        case 0x750474u: goto label_750474;
        case 0x750478u: goto label_750478;
        case 0x75047cu: goto label_75047c;
        case 0x750480u: goto label_750480;
        case 0x750484u: goto label_750484;
        case 0x750488u: goto label_750488;
        case 0x75048cu: goto label_75048c;
        case 0x750490u: goto label_750490;
        case 0x750494u: goto label_750494;
        case 0x750498u: goto label_750498;
        case 0x75049cu: goto label_75049c;
        case 0x7504a0u: goto label_7504a0;
        case 0x7504a4u: goto label_7504a4;
        case 0x7504a8u: goto label_7504a8;
        case 0x7504acu: goto label_7504ac;
        case 0x7504b0u: goto label_7504b0;
        case 0x7504b4u: goto label_7504b4;
        case 0x7504b8u: goto label_7504b8;
        case 0x7504bcu: goto label_7504bc;
        case 0x7504c0u: goto label_7504c0;
        case 0x7504c4u: goto label_7504c4;
        case 0x7504c8u: goto label_7504c8;
        case 0x7504ccu: goto label_7504cc;
        case 0x7504d0u: goto label_7504d0;
        case 0x7504d4u: goto label_7504d4;
        case 0x7504d8u: goto label_7504d8;
        case 0x7504dcu: goto label_7504dc;
        case 0x7504e0u: goto label_7504e0;
        case 0x7504e4u: goto label_7504e4;
        case 0x7504e8u: goto label_7504e8;
        case 0x7504ecu: goto label_7504ec;
        case 0x7504f0u: goto label_7504f0;
        case 0x7504f4u: goto label_7504f4;
        case 0x7504f8u: goto label_7504f8;
        case 0x7504fcu: goto label_7504fc;
        case 0x750500u: goto label_750500;
        case 0x750504u: goto label_750504;
        case 0x750508u: goto label_750508;
        case 0x75050cu: goto label_75050c;
        case 0x750510u: goto label_750510;
        case 0x750514u: goto label_750514;
        case 0x750518u: goto label_750518;
        case 0x75051cu: goto label_75051c;
        case 0x750520u: goto label_750520;
        case 0x750524u: goto label_750524;
        case 0x750528u: goto label_750528;
        case 0x75052cu: goto label_75052c;
        case 0x750530u: goto label_750530;
        case 0x750534u: goto label_750534;
        case 0x750538u: goto label_750538;
        case 0x75053cu: goto label_75053c;
        case 0x750540u: goto label_750540;
        case 0x750544u: goto label_750544;
        case 0x750548u: goto label_750548;
        case 0x75054cu: goto label_75054c;
        case 0x750550u: goto label_750550;
        case 0x750554u: goto label_750554;
        case 0x750558u: goto label_750558;
        case 0x75055cu: goto label_75055c;
        case 0x750560u: goto label_750560;
        case 0x750564u: goto label_750564;
        case 0x750568u: goto label_750568;
        case 0x75056cu: goto label_75056c;
        case 0x750570u: goto label_750570;
        case 0x750574u: goto label_750574;
        case 0x750578u: goto label_750578;
        case 0x75057cu: goto label_75057c;
        case 0x750580u: goto label_750580;
        case 0x750584u: goto label_750584;
        case 0x750588u: goto label_750588;
        case 0x75058cu: goto label_75058c;
        case 0x750590u: goto label_750590;
        case 0x750594u: goto label_750594;
        case 0x750598u: goto label_750598;
        case 0x75059cu: goto label_75059c;
        case 0x7505a0u: goto label_7505a0;
        case 0x7505a4u: goto label_7505a4;
        case 0x7505a8u: goto label_7505a8;
        case 0x7505acu: goto label_7505ac;
        case 0x7505b0u: goto label_7505b0;
        case 0x7505b4u: goto label_7505b4;
        case 0x7505b8u: goto label_7505b8;
        case 0x7505bcu: goto label_7505bc;
        case 0x7505c0u: goto label_7505c0;
        case 0x7505c4u: goto label_7505c4;
        case 0x7505c8u: goto label_7505c8;
        case 0x7505ccu: goto label_7505cc;
        case 0x7505d0u: goto label_7505d0;
        case 0x7505d4u: goto label_7505d4;
        case 0x7505d8u: goto label_7505d8;
        case 0x7505dcu: goto label_7505dc;
        case 0x7505e0u: goto label_7505e0;
        case 0x7505e4u: goto label_7505e4;
        case 0x7505e8u: goto label_7505e8;
        case 0x7505ecu: goto label_7505ec;
        case 0x7505f0u: goto label_7505f0;
        case 0x7505f4u: goto label_7505f4;
        case 0x7505f8u: goto label_7505f8;
        case 0x7505fcu: goto label_7505fc;
        case 0x750600u: goto label_750600;
        case 0x750604u: goto label_750604;
        case 0x750608u: goto label_750608;
        case 0x75060cu: goto label_75060c;
        case 0x750610u: goto label_750610;
        case 0x750614u: goto label_750614;
        case 0x750618u: goto label_750618;
        case 0x75061cu: goto label_75061c;
        case 0x750620u: goto label_750620;
        case 0x750624u: goto label_750624;
        case 0x750628u: goto label_750628;
        case 0x75062cu: goto label_75062c;
        case 0x750630u: goto label_750630;
        case 0x750634u: goto label_750634;
        default: break;
    }

    ctx->pc = 0x750328u;

label_750328:
    // 0x750328: 0x10a4021  addu        $t0, $t0, $t2
    ctx->pc = 0x750328u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 10)));
label_75032c:
    // 0x75032c: 0x12a4821  addu        $t1, $t1, $t2
    ctx->pc = 0x75032cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
label_750330:
    // 0x750330: 0x2508fffc  addiu       $t0, $t0, -0x4
    ctx->pc = 0x750330u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967292));
label_750334:
    // 0x750334: 0x8d0b0000  lw          $t3, 0x0($t0)
    ctx->pc = 0x750334u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_750338:
    // 0x750338: 0x2529fffc  addiu       $t1, $t1, -0x4
    ctx->pc = 0x750338u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967292));
label_75033c:
    // 0x75033c: 0xad2b0000  sw          $t3, 0x0($t1)
    ctx->pc = 0x75033cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 11));
label_750340:
    // 0x750340: 0x254afffc  addiu       $t2, $t2, -0x4
    ctx->pc = 0x750340u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967292));
label_750344:
    // 0x750344: 0x1540fffa  bnez        $t2, . + 4 + (-0x6 << 2)
label_750348:
    if (ctx->pc == 0x750348u) {
        ctx->pc = 0x75034Cu;
        goto label_75034c;
    }
    ctx->pc = 0x750344u;
    {
        const bool branch_taken_0x750344 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x750344) {
            ctx->pc = 0x750330u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_750330;
        }
    }
    ctx->pc = 0x75034Cu;
label_75034c:
    // 0x75034c: 0x3e00008  jr          $ra
label_750350:
    if (ctx->pc == 0x750350u) {
        ctx->pc = 0x750354u;
        goto label_750354;
    }
    ctx->pc = 0x75034Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75034Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x750354u;
label_750354:
    // 0x750354: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x750354u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_750358:
    // 0x750358: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x750358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_75035c:
    // 0x75035c: 0x42000039  di
    ctx->pc = 0x75035cu;
    ctx->cop0_status &= ~0x10000; // Disable interrupts
label_750360:
    // 0x750360: 0x40086000  mfc0        $t0, Status
    ctx->pc = 0x750360u;
    SET_GPR_S32(ctx, 8, (int32_t)ctx->cop0_status);
label_750364:
    // 0x750364: 0x2409ffef  addiu       $t1, $zero, -0x11
    ctx->pc = 0x750364u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
label_750368:
    // 0x750368: 0x1094024  and         $t0, $t0, $t1
    ctx->pc = 0x750368u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 9));
label_75036c:
    // 0x75036c: 0x40886000  mtc0        $t0, Status
    ctx->pc = 0x75036cu;
    ctx->cop0_status = GPR_U32(ctx, 8) & 0xFF57FFFF;
label_750370:
    // 0x750370: 0x3c180075  lui         $t8, 0x75
    ctx->pc = 0x750370u;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)117 << 16));
label_750374:
    // 0x750374: 0x271804fc  addiu       $t8, $t8, 0x4FC
    ctx->pc = 0x750374u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 1276));
label_750378:
    // 0x750378: 0x8f0c0000  lw          $t4, 0x0($t8)
    ctx->pc = 0x750378u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 0)));
label_75037c:
    // 0x75037c: 0x8f0d0004  lw          $t5, 0x4($t8)
    ctx->pc = 0x75037cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 4)));
label_750380:
    // 0x750380: 0x8f0e0008  lw          $t6, 0x8($t8)
    ctx->pc = 0x750380u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 8)));
label_750384:
    // 0x750384: 0x8f0f000c  lw          $t7, 0xC($t8)
    ctx->pc = 0x750384u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 24), 12)));
label_750388:
    // 0x750388: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x750388u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
label_75038c:
    // 0x75038c: 0x3c090098  lui         $t1, 0x98
    ctx->pc = 0x75038cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)152 << 16));
label_750390:
    // 0x750390: 0x25291ed0  addiu       $t1, $t1, 0x1ED0
    ctx->pc = 0x750390u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 7888));
label_750394:
    // 0x750394: 0xc1d40ca  jal         func_750328
label_750398:
    if (ctx->pc == 0x750398u) {
        ctx->pc = 0x750398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750394u;
        // 0x750398: 0x240a0040  addiu       $t2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x75039Cu;
        goto label_75039c;
    }
    ctx->pc = 0x750394u;
    SET_GPR_U32(ctx, 31, 0x75039Cu);
    ctx->pc = 0x750398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750394u;
    // 0x750398: 0x240a0040  addiu       $t2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750328u;
    goto label_750328;
    ctx->pc = 0x75039Cu;
label_75039c:
    // 0x75039c: 0xad0c0000  sw          $t4, 0x0($t0)
    ctx->pc = 0x75039cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 12));
label_7503a0:
    // 0x7503a0: 0xad0d0004  sw          $t5, 0x4($t0)
    ctx->pc = 0x7503a0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 13));
label_7503a4:
    // 0x7503a4: 0xad0e0008  sw          $t6, 0x8($t0)
    ctx->pc = 0x7503a4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 14));
label_7503a8:
    // 0x7503a8: 0xad0f000c  sw          $t7, 0xC($t0)
    ctx->pc = 0x7503a8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 15));
label_7503ac:
    // 0x7503ac: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x7503acu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
label_7503b0:
    // 0x7503b0: 0x35080080  ori         $t0, $t0, 0x80
    ctx->pc = 0x7503b0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)128);
label_7503b4:
    // 0x7503b4: 0x3c090098  lui         $t1, 0x98
    ctx->pc = 0x7503b4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)152 << 16));
label_7503b8:
    // 0x7503b8: 0x25291f10  addiu       $t1, $t1, 0x1F10
    ctx->pc = 0x7503b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 7952));
label_7503bc:
    // 0x7503bc: 0xc1d40ca  jal         func_750328
label_7503c0:
    if (ctx->pc == 0x7503C0u) {
        ctx->pc = 0x7503C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7503BCu;
        // 0x7503c0: 0x240a0040  addiu       $t2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7503C4u;
        goto label_7503c4;
    }
    ctx->pc = 0x7503BCu;
    SET_GPR_U32(ctx, 31, 0x7503C4u);
    ctx->pc = 0x7503C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7503BCu;
    // 0x7503c0: 0x240a0040  addiu       $t2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750328u;
    goto label_750328;
    ctx->pc = 0x7503C4u;
label_7503c4:
    // 0x7503c4: 0xad0c0000  sw          $t4, 0x0($t0)
    ctx->pc = 0x7503c4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 12));
label_7503c8:
    // 0x7503c8: 0xad0d0004  sw          $t5, 0x4($t0)
    ctx->pc = 0x7503c8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 13));
label_7503cc:
    // 0x7503cc: 0xad0e0008  sw          $t6, 0x8($t0)
    ctx->pc = 0x7503ccu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 14));
label_7503d0:
    // 0x7503d0: 0xad0f000c  sw          $t7, 0xC($t0)
    ctx->pc = 0x7503d0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 15));
label_7503d4:
    // 0x7503d4: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x7503d4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
label_7503d8:
    // 0x7503d8: 0x35080100  ori         $t0, $t0, 0x100
    ctx->pc = 0x7503d8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)256);
label_7503dc:
    // 0x7503dc: 0x3c090098  lui         $t1, 0x98
    ctx->pc = 0x7503dcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)152 << 16));
label_7503e0:
    // 0x7503e0: 0x25291f50  addiu       $t1, $t1, 0x1F50
    ctx->pc = 0x7503e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8016));
label_7503e4:
    // 0x7503e4: 0xc1d40ca  jal         func_750328
label_7503e8:
    if (ctx->pc == 0x7503E8u) {
        ctx->pc = 0x7503E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7503E4u;
        // 0x7503e8: 0x240a0040  addiu       $t2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7503ECu;
        goto label_7503ec;
    }
    ctx->pc = 0x7503E4u;
    SET_GPR_U32(ctx, 31, 0x7503ECu);
    ctx->pc = 0x7503E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7503E4u;
    // 0x7503e8: 0x240a0040  addiu       $t2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750328u;
    goto label_750328;
    ctx->pc = 0x7503ECu;
label_7503ec:
    // 0x7503ec: 0xad0c0000  sw          $t4, 0x0($t0)
    ctx->pc = 0x7503ecu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 12));
label_7503f0:
    // 0x7503f0: 0xad0d0004  sw          $t5, 0x4($t0)
    ctx->pc = 0x7503f0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 13));
label_7503f4:
    // 0x7503f4: 0xad0e0008  sw          $t6, 0x8($t0)
    ctx->pc = 0x7503f4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 14));
label_7503f8:
    // 0x7503f8: 0xad0f000c  sw          $t7, 0xC($t0)
    ctx->pc = 0x7503f8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 15));
label_7503fc:
    // 0x7503fc: 0x3c088000  lui         $t0, 0x8000
    ctx->pc = 0x7503fcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
label_750400:
    // 0x750400: 0x35080180  ori         $t0, $t0, 0x180
    ctx->pc = 0x750400u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)384);
label_750404:
    // 0x750404: 0x3c090098  lui         $t1, 0x98
    ctx->pc = 0x750404u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)152 << 16));
label_750408:
    // 0x750408: 0x25291f90  addiu       $t1, $t1, 0x1F90
    ctx->pc = 0x750408u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8080));
label_75040c:
    // 0x75040c: 0xc1d40ca  jal         func_750328
label_750410:
    if (ctx->pc == 0x750410u) {
        ctx->pc = 0x750410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75040Cu;
        // 0x750410: 0x240a0040  addiu       $t2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x750414u;
        goto label_750414;
    }
    ctx->pc = 0x75040Cu;
    SET_GPR_U32(ctx, 31, 0x750414u);
    ctx->pc = 0x750410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75040Cu;
    // 0x750410: 0x240a0040  addiu       $t2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750328u;
    goto label_750328;
    ctx->pc = 0x750414u;
label_750414:
    // 0x750414: 0xad0c0000  sw          $t4, 0x0($t0)
    ctx->pc = 0x750414u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 12));
label_750418:
    // 0x750418: 0xad0d0004  sw          $t5, 0x4($t0)
    ctx->pc = 0x750418u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 13));
label_75041c:
    // 0x75041c: 0xad0e0008  sw          $t6, 0x8($t0)
    ctx->pc = 0x75041cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 14));
label_750420:
    // 0x750420: 0xad0f000c  sw          $t7, 0xC($t0)
    ctx->pc = 0x750420u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 15));
label_750424:
    // 0x750424: 0x40086000  mfc0        $t0, Status
    ctx->pc = 0x750424u;
    SET_GPR_S32(ctx, 8, (int32_t)ctx->cop0_status);
label_750428:
    // 0x750428: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x750428u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_75042c:
    // 0x75042c: 0x1094025  or          $t0, $t0, $t1
    ctx->pc = 0x75042cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 9));
label_750430:
    // 0x750430: 0x40886000  mtc0        $t0, Status
    ctx->pc = 0x750430u;
    ctx->cop0_status = GPR_U32(ctx, 8) & 0xFF57FFFF;
label_750434:
    // 0x750434: 0x42000038  ei
    ctx->pc = 0x750434u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_750438:
    // 0x750438: 0xc207e88  jal         func_81FA20
label_75043c:
    if (ctx->pc == 0x75043Cu) {
        ctx->pc = 0x75043Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750438u;
        // 0x75043c: 0x24040000  addiu       $a0, $zero, 0x0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x750440u;
        goto label_750440;
    }
    ctx->pc = 0x750438u;
    SET_GPR_U32(ctx, 31, 0x750440u);
    ctx->pc = 0x75043Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750438u;
    // 0x75043c: 0x24040000  addiu       $a0, $zero, 0x0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x750438u, 0x750440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750440u;
label_750440:
    // 0x750440: 0xc207e88  jal         func_81FA20
label_750444:
    if (ctx->pc == 0x750444u) {
        ctx->pc = 0x750444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750440u;
        // 0x750444: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x750448u;
        goto label_750448;
    }
    ctx->pc = 0x750440u;
    SET_GPR_U32(ctx, 31, 0x750448u);
    ctx->pc = 0x750444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750440u;
    // 0x750444: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x750440u, 0x750448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x750448u;
label_750448:
    // 0x750448: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x750448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_75044c:
    // 0x75044c: 0x3e00008  jr          $ra
label_750450:
    if (ctx->pc == 0x750450u) {
        ctx->pc = 0x750450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75044Cu;
        // 0x750450: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x750454u;
        goto label_750454;
    }
    ctx->pc = 0x75044Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x750450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75044Cu;
        // 0x750450: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75044Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x750454u;
label_750454:
    // 0x750454: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x750454u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_750458:
    // 0x750458: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x750458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_75045c:
    // 0x75045c: 0x42000039  di
    ctx->pc = 0x75045cu;
    ctx->cop0_status &= ~0x10000; // Disable interrupts
label_750460:
    // 0x750460: 0x40086000  mfc0        $t0, Status
    ctx->pc = 0x750460u;
    SET_GPR_S32(ctx, 8, (int32_t)ctx->cop0_status);
label_750464:
    // 0x750464: 0x2409ffef  addiu       $t1, $zero, -0x11
    ctx->pc = 0x750464u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
label_750468:
    // 0x750468: 0x1094024  and         $t0, $t0, $t1
    ctx->pc = 0x750468u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & GPR_U64(ctx, 9));
label_75046c:
    // 0x75046c: 0x40886000  mtc0        $t0, Status
    ctx->pc = 0x75046cu;
    ctx->cop0_status = GPR_U32(ctx, 8) & 0xFF57FFFF;
label_750470:
    // 0x750470: 0x3c080098  lui         $t0, 0x98
    ctx->pc = 0x750470u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)152 << 16));
label_750474:
    // 0x750474: 0x25081ed0  addiu       $t0, $t0, 0x1ED0
    ctx->pc = 0x750474u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 7888));
label_750478:
    // 0x750478: 0x3c098000  lui         $t1, 0x8000
    ctx->pc = 0x750478u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32768 << 16));
label_75047c:
    // 0x75047c: 0xc1d40ca  jal         func_750328
label_750480:
    if (ctx->pc == 0x750480u) {
        ctx->pc = 0x750480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75047Cu;
        // 0x750480: 0x240a0040  addiu       $t2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x750484u;
        goto label_750484;
    }
    ctx->pc = 0x75047Cu;
    SET_GPR_U32(ctx, 31, 0x750484u);
    ctx->pc = 0x750480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75047Cu;
    // 0x750480: 0x240a0040  addiu       $t2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750328u;
    goto label_750328;
    ctx->pc = 0x750484u;
label_750484:
    // 0x750484: 0x3c080098  lui         $t0, 0x98
    ctx->pc = 0x750484u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)152 << 16));
label_750488:
    // 0x750488: 0x25081f10  addiu       $t0, $t0, 0x1F10
    ctx->pc = 0x750488u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 7952));
label_75048c:
    // 0x75048c: 0x3c098000  lui         $t1, 0x8000
    ctx->pc = 0x75048cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32768 << 16));
label_750490:
    // 0x750490: 0x35290080  ori         $t1, $t1, 0x80
    ctx->pc = 0x750490u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)128);
label_750494:
    // 0x750494: 0xc1d40ca  jal         func_750328
label_750498:
    if (ctx->pc == 0x750498u) {
        ctx->pc = 0x750498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x750494u;
        // 0x750498: 0x240a0040  addiu       $t2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x75049Cu;
        goto label_75049c;
    }
    ctx->pc = 0x750494u;
    SET_GPR_U32(ctx, 31, 0x75049Cu);
    ctx->pc = 0x750498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x750494u;
    // 0x750498: 0x240a0040  addiu       $t2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750328u;
    goto label_750328;
    ctx->pc = 0x75049Cu;
label_75049c:
    // 0x75049c: 0x3c080098  lui         $t0, 0x98
    ctx->pc = 0x75049cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)152 << 16));
label_7504a0:
    // 0x7504a0: 0x25081f50  addiu       $t0, $t0, 0x1F50
    ctx->pc = 0x7504a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8016));
label_7504a4:
    // 0x7504a4: 0x3c098000  lui         $t1, 0x8000
    ctx->pc = 0x7504a4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32768 << 16));
label_7504a8:
    // 0x7504a8: 0x35290100  ori         $t1, $t1, 0x100
    ctx->pc = 0x7504a8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)256);
label_7504ac:
    // 0x7504ac: 0xc1d40ca  jal         func_750328
label_7504b0:
    if (ctx->pc == 0x7504B0u) {
        ctx->pc = 0x7504B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7504ACu;
        // 0x7504b0: 0x240a0040  addiu       $t2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7504B4u;
        goto label_7504b4;
    }
    ctx->pc = 0x7504ACu;
    SET_GPR_U32(ctx, 31, 0x7504B4u);
    ctx->pc = 0x7504B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7504ACu;
    // 0x7504b0: 0x240a0040  addiu       $t2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750328u;
    goto label_750328;
    ctx->pc = 0x7504B4u;
label_7504b4:
    // 0x7504b4: 0x3c080098  lui         $t0, 0x98
    ctx->pc = 0x7504b4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)152 << 16));
label_7504b8:
    // 0x7504b8: 0x25081f90  addiu       $t0, $t0, 0x1F90
    ctx->pc = 0x7504b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8080));
label_7504bc:
    // 0x7504bc: 0x3c098000  lui         $t1, 0x8000
    ctx->pc = 0x7504bcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)32768 << 16));
label_7504c0:
    // 0x7504c0: 0x35290180  ori         $t1, $t1, 0x180
    ctx->pc = 0x7504c0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)384);
label_7504c4:
    // 0x7504c4: 0xc1d40ca  jal         func_750328
label_7504c8:
    if (ctx->pc == 0x7504C8u) {
        ctx->pc = 0x7504C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7504C4u;
        // 0x7504c8: 0x240a0040  addiu       $t2, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7504CCu;
        goto label_7504cc;
    }
    ctx->pc = 0x7504C4u;
    SET_GPR_U32(ctx, 31, 0x7504CCu);
    ctx->pc = 0x7504C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7504C4u;
    // 0x7504c8: 0x240a0040  addiu       $t2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750328u;
    goto label_750328;
    ctx->pc = 0x7504CCu;
label_7504cc:
    // 0x7504cc: 0x40086000  mfc0        $t0, Status
    ctx->pc = 0x7504ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ctx->cop0_status);
label_7504d0:
    // 0x7504d0: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x7504d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_7504d4:
    // 0x7504d4: 0x1094025  or          $t0, $t0, $t1
    ctx->pc = 0x7504d4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 9));
label_7504d8:
    // 0x7504d8: 0x40886000  mtc0        $t0, Status
    ctx->pc = 0x7504d8u;
    ctx->cop0_status = GPR_U32(ctx, 8) & 0xFF57FFFF;
label_7504dc:
    // 0x7504dc: 0x42000038  ei
    ctx->pc = 0x7504dcu;
    ctx->cop0_status |= 0x10000; // Enable interrupts
label_7504e0:
    // 0x7504e0: 0xc207e88  jal         func_81FA20
label_7504e4:
    if (ctx->pc == 0x7504E4u) {
        ctx->pc = 0x7504E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7504E0u;
        // 0x7504e4: 0x24040000  addiu       $a0, $zero, 0x0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7504E8u;
        goto label_7504e8;
    }
    ctx->pc = 0x7504E0u;
    SET_GPR_U32(ctx, 31, 0x7504E8u);
    ctx->pc = 0x7504E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7504E0u;
    // 0x7504e4: 0x24040000  addiu       $a0, $zero, 0x0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x7504E0u, 0x7504E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7504E8u;
label_7504e8:
    // 0x7504e8: 0xc207e88  jal         func_81FA20
label_7504ec:
    if (ctx->pc == 0x7504ECu) {
        ctx->pc = 0x7504ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7504E8u;
        // 0x7504ec: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7504F0u;
        goto label_7504f0;
    }
    ctx->pc = 0x7504E8u;
    SET_GPR_U32(ctx, 31, 0x7504F0u);
    ctx->pc = 0x7504ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7504E8u;
    // 0x7504ec: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x7504E8u, 0x7504F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7504F0u;
label_7504f0:
    // 0x7504f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7504f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7504f4:
    // 0x7504f4: 0x3e00008  jr          $ra
label_7504f8:
    if (ctx->pc == 0x7504F8u) {
        ctx->pc = 0x7504F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7504F4u;
        // 0x7504f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7504FCu;
        goto label_7504fc;
    }
    ctx->pc = 0x7504F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7504F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7504F4u;
        // 0x7504f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7504F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7504FCu;
label_7504fc:
    // 0x7504fc: 0x3c1a0075  lui         $k0, 0x75
    ctx->pc = 0x7504fcu;
    SET_GPR_S32(ctx, 26, (int32_t)((uint32_t)117 << 16));
label_750500:
    // 0x750500: 0x275a050c  addiu       $k0, $k0, 0x50C
    ctx->pc = 0x750500u;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 26), 1292));
label_750504:
    // 0x750504: 0x3400008  jr          $k0
label_750508:
    if (ctx->pc == 0x750508u) {
        ctx->pc = 0x75050Cu;
        goto label_75050c;
    }
    ctx->pc = 0x750504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 26);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x750504u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x75050Cu;
label_75050c:
    // 0x75050c: 0x3c1a0098  lui         $k0, 0x98
    ctx->pc = 0x75050cu;
    SET_GPR_S32(ctx, 26, (int32_t)((uint32_t)152 << 16));
label_750510:
    // 0x750510: 0x275afda0  addiu       $k0, $k0, -0x260
    ctx->pc = 0x750510u;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 26), 4294966688));
label_750514:
    // 0x750514: 0x0  nop
    ctx->pc = 0x750514u;
    // NOP
label_750518:
    // 0x750518: 0xaf410008  sw          $at, 0x8($k0)
    ctx->pc = 0x750518u;
    WRITE32(ADD32(GPR_U32(ctx, 26), 8), GPR_U32(ctx, 1));
label_75051c:
    // 0x75051c: 0xaf420010  sw          $v0, 0x10($k0)
    ctx->pc = 0x75051cu;
    WRITE32(ADD32(GPR_U32(ctx, 26), 16), GPR_U32(ctx, 2));
label_750520:
    // 0x750520: 0x40016800  mfc0        $at, Cause
    ctx->pc = 0x750520u;
    SET_GPR_S32(ctx, 1, (int32_t)ctx->cop0_cause);
label_750524:
    // 0x750524: 0x34021eff  ori         $v0, $zero, 0x1EFF
    ctx->pc = 0x750524u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)7935);
label_750528:
    // 0x750528: 0x10882  srl         $at, $at, 2
    ctx->pc = 0x750528u;
    SET_GPR_S32(ctx, 1, (int32_t)SRL32(GPR_U32(ctx, 1), 2));
label_75052c:
    // 0x75052c: 0x3021001f  andi        $at, $at, 0x1F
    ctx->pc = 0x75052cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) & (uint64_t)(uint16_t)31);
label_750530:
    // 0x750530: 0x221006  srlv        $v0, $v0, $at
    ctx->pc = 0x750530u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), GPR_U32(ctx, 1) & 0x1F));
label_750534:
    // 0x750534: 0x8f410008  lw          $at, 0x8($k0)
    ctx->pc = 0x750534u;
    SET_GPR_S32(ctx, 1, (int32_t)READ32(ADD32(GPR_U32(ctx, 26), 8)));
label_750538:
    // 0x750538: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x750538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_75053c:
    // 0x75053c: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
label_750540:
    if (ctx->pc == 0x750540u) {
        ctx->pc = 0x750540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75053Cu;
        // 0x750540: 0x8f420010  lw          $v0, 0x10($k0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 26), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x750544u;
        goto label_750544;
    }
    ctx->pc = 0x75053Cu;
    {
        const bool branch_taken_0x75053c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x750540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75053Cu;
        // 0x750540: 0x8f420010  lw          $v0, 0x10($k0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 26), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75053c) {
            ctx->pc = 0x750628u;
            goto label_750628;
        }
    }
    ctx->pc = 0x750544u;
label_750544:
    // 0x750544: 0xff400000  sd          $zero, 0x0($k0)
    ctx->pc = 0x750544u;
    WRITE64(ADD32(GPR_U32(ctx, 26), 0), GPR_U64(ctx, 0));
label_750548:
    // 0x750548: 0xff430018  sd          $v1, 0x18($k0)
    ctx->pc = 0x750548u;
    WRITE64(ADD32(GPR_U32(ctx, 26), 24), GPR_U64(ctx, 3));
label_75054c:
    // 0x75054c: 0xff440020  sd          $a0, 0x20($k0)
    ctx->pc = 0x75054cu;
    WRITE64(ADD32(GPR_U32(ctx, 26), 32), GPR_U64(ctx, 4));
label_750550:
    // 0x750550: 0xff450028  sd          $a1, 0x28($k0)
    ctx->pc = 0x750550u;
    WRITE64(ADD32(GPR_U32(ctx, 26), 40), GPR_U64(ctx, 5));
label_750554:
    // 0x750554: 0xff460030  sd          $a2, 0x30($k0)
    ctx->pc = 0x750554u;
    WRITE64(ADD32(GPR_U32(ctx, 26), 48), GPR_U64(ctx, 6));
label_750558:
    // 0x750558: 0xff470038  sd          $a3, 0x38($k0)
    ctx->pc = 0x750558u;
    WRITE64(ADD32(GPR_U32(ctx, 26), 56), GPR_U64(ctx, 7));
label_75055c:
    // 0x75055c: 0xff480040  sd          $t0, 0x40($k0)
    ctx->pc = 0x75055cu;
    WRITE64(ADD32(GPR_U32(ctx, 26), 64), GPR_U64(ctx, 8));
label_750560:
    // 0x750560: 0xff490048  sd          $t1, 0x48($k0)
    ctx->pc = 0x750560u;
    WRITE64(ADD32(GPR_U32(ctx, 26), 72), GPR_U64(ctx, 9));
label_750564:
    // 0x750564: 0xff4a0050  sd          $t2, 0x50($k0)
    ctx->pc = 0x750564u;
    WRITE64(ADD32(GPR_U32(ctx, 26), 80), GPR_U64(ctx, 10));
label_750568:
    // 0x750568: 0xff4b0058  sd          $t3, 0x58($k0)
    ctx->pc = 0x750568u;
    WRITE64(ADD32(GPR_U32(ctx, 26), 88), GPR_U64(ctx, 11));
label_75056c:
    // 0x75056c: 0xff4c0060  sd          $t4, 0x60($k0)
    ctx->pc = 0x75056cu;
    WRITE64(ADD32(GPR_U32(ctx, 26), 96), GPR_U64(ctx, 12));
label_750570:
    // 0x750570: 0xff4d0068  sd          $t5, 0x68($k0)
    ctx->pc = 0x750570u;
    WRITE64(ADD32(GPR_U32(ctx, 26), 104), GPR_U64(ctx, 13));
label_750574:
    // 0x750574: 0xff4e0070  sd          $t6, 0x70($k0)
    ctx->pc = 0x750574u;
    WRITE64(ADD32(GPR_U32(ctx, 26), 112), GPR_U64(ctx, 14));
label_750578:
    // 0x750578: 0xff4f0078  sd          $t7, 0x78($k0)
    ctx->pc = 0x750578u;
    WRITE64(ADD32(GPR_U32(ctx, 26), 120), GPR_U64(ctx, 15));
label_75057c:
    // 0x75057c: 0xff500080  sd          $s0, 0x80($k0)
    ctx->pc = 0x75057cu;
    WRITE64(ADD32(GPR_U32(ctx, 26), 128), GPR_U64(ctx, 16));
label_750580:
    // 0x750580: 0xff510088  sd          $s1, 0x88($k0)
    ctx->pc = 0x750580u;
    WRITE64(ADD32(GPR_U32(ctx, 26), 136), GPR_U64(ctx, 17));
label_750584:
    // 0x750584: 0xff520090  sd          $s2, 0x90($k0)
    ctx->pc = 0x750584u;
    WRITE64(ADD32(GPR_U32(ctx, 26), 144), GPR_U64(ctx, 18));
label_750588:
    // 0x750588: 0xff530098  sd          $s3, 0x98($k0)
    ctx->pc = 0x750588u;
    WRITE64(ADD32(GPR_U32(ctx, 26), 152), GPR_U64(ctx, 19));
label_75058c:
    // 0x75058c: 0xff5400a0  sd          $s4, 0xA0($k0)
    ctx->pc = 0x75058cu;
    WRITE64(ADD32(GPR_U32(ctx, 26), 160), GPR_U64(ctx, 20));
label_750590:
    // 0x750590: 0xff5500a8  sd          $s5, 0xA8($k0)
    ctx->pc = 0x750590u;
    WRITE64(ADD32(GPR_U32(ctx, 26), 168), GPR_U64(ctx, 21));
label_750594:
    // 0x750594: 0xff5600b0  sd          $s6, 0xB0($k0)
    ctx->pc = 0x750594u;
    WRITE64(ADD32(GPR_U32(ctx, 26), 176), GPR_U64(ctx, 22));
label_750598:
    // 0x750598: 0xff5700b8  sd          $s7, 0xB8($k0)
    ctx->pc = 0x750598u;
    WRITE64(ADD32(GPR_U32(ctx, 26), 184), GPR_U64(ctx, 23));
label_75059c:
    // 0x75059c: 0xff5800c0  sd          $t8, 0xC0($k0)
    ctx->pc = 0x75059cu;
    WRITE64(ADD32(GPR_U32(ctx, 26), 192), GPR_U64(ctx, 24));
label_7505a0:
    // 0x7505a0: 0xff5900c8  sd          $t9, 0xC8($k0)
    ctx->pc = 0x7505a0u;
    WRITE64(ADD32(GPR_U32(ctx, 26), 200), GPR_U64(ctx, 25));
label_7505a4:
    // 0x7505a4: 0xff5a00d0  sd          $k0, 0xD0($k0)
    ctx->pc = 0x7505a4u;
    WRITE64(ADD32(GPR_U32(ctx, 26), 208), GPR_U64(ctx, 26));
label_7505a8:
    // 0x7505a8: 0xff5b00d8  sd          $k1, 0xD8($k0)
    ctx->pc = 0x7505a8u;
    WRITE64(ADD32(GPR_U32(ctx, 26), 216), GPR_U64(ctx, 27));
label_7505ac:
    // 0x7505ac: 0xff5c00e0  sd          $gp, 0xE0($k0)
    ctx->pc = 0x7505acu;
    WRITE64(ADD32(GPR_U32(ctx, 26), 224), GPR_U64(ctx, 28));
label_7505b0:
    // 0x7505b0: 0xff5d00e8  sd          $sp, 0xE8($k0)
    ctx->pc = 0x7505b0u;
    WRITE64(ADD32(GPR_U32(ctx, 26), 232), GPR_U64(ctx, 29));
label_7505b4:
    // 0x7505b4: 0xff5e00f0  sd          $fp, 0xF0($k0)
    ctx->pc = 0x7505b4u;
    WRITE64(ADD32(GPR_U32(ctx, 26), 240), GPR_U64(ctx, 30));
label_7505b8:
    // 0x7505b8: 0xff5f00f8  sd          $ra, 0xF8($k0)
    ctx->pc = 0x7505b8u;
    WRITE64(ADD32(GPR_U32(ctx, 26), 248), GPR_U64(ctx, 31));
label_7505bc:
    // 0x7505bc: 0x1010  mfhi        $v0
    ctx->pc = 0x7505bcu;
    SET_GPR_U64(ctx, 2, ctx->hi);
label_7505c0:
    // 0x7505c0: 0xff420100  sd          $v0, 0x100($k0)
    ctx->pc = 0x7505c0u;
    WRITE64(ADD32(GPR_U32(ctx, 26), 256), GPR_U64(ctx, 2));
label_7505c4:
    // 0x7505c4: 0x1012  mflo        $v0
    ctx->pc = 0x7505c4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
label_7505c8:
    // 0x7505c8: 0xff420108  sd          $v0, 0x108($k0)
    ctx->pc = 0x7505c8u;
    WRITE64(ADD32(GPR_U32(ctx, 26), 264), GPR_U64(ctx, 2));
label_7505cc:
    // 0x7505cc: 0x40026000  mfc0        $v0, Status
    ctx->pc = 0x7505ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_status);
label_7505d0:
    // 0x7505d0: 0x0  nop
    ctx->pc = 0x7505d0u;
    // NOP
label_7505d4:
    // 0x7505d4: 0x0  nop
    ctx->pc = 0x7505d4u;
    // NOP
label_7505d8:
    // 0x7505d8: 0xaf420120  sw          $v0, 0x120($k0)
    ctx->pc = 0x7505d8u;
    WRITE32(ADD32(GPR_U32(ctx, 26), 288), GPR_U32(ctx, 2));
label_7505dc:
    // 0x7505dc: 0x40026800  mfc0        $v0, Cause
    ctx->pc = 0x7505dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_cause);
label_7505e0:
    // 0x7505e0: 0x0  nop
    ctx->pc = 0x7505e0u;
    // NOP
label_7505e4:
    // 0x7505e4: 0x0  nop
    ctx->pc = 0x7505e4u;
    // NOP
label_7505e8:
    // 0x7505e8: 0xaf420124  sw          $v0, 0x124($k0)
    ctx->pc = 0x7505e8u;
    WRITE32(ADD32(GPR_U32(ctx, 26), 292), GPR_U32(ctx, 2));
label_7505ec:
    // 0x7505ec: 0x40027000  mfc0        $v0, EPC
    ctx->pc = 0x7505ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_epc);
label_7505f0:
    // 0x7505f0: 0x0  nop
    ctx->pc = 0x7505f0u;
    // NOP
label_7505f4:
    // 0x7505f4: 0x0  nop
    ctx->pc = 0x7505f4u;
    // NOP
label_7505f8:
    // 0x7505f8: 0xaf420128  sw          $v0, 0x128($k0)
    ctx->pc = 0x7505f8u;
    WRITE32(ADD32(GPR_U32(ctx, 26), 296), GPR_U32(ctx, 2));
label_7505fc:
    // 0x7505fc: 0x2403ffe0  addiu       $v1, $zero, -0x20
    ctx->pc = 0x7505fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967264));
label_750600:
    // 0x750600: 0x40026000  mfc0        $v0, Status
    ctx->pc = 0x750600u;
    SET_GPR_S32(ctx, 2, (int32_t)ctx->cop0_status);
label_750604:
    // 0x750604: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x750604u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_750608:
    // 0x750608: 0x40826000  mtc0        $v0, Status
    ctx->pc = 0x750608u;
    ctx->cop0_status = GPR_U32(ctx, 2) & 0xFF57FFFF;
label_75060c:
    // 0x75060c: 0xf  sync
    ctx->pc = 0x75060cu;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
label_750610:
    // 0x750610: 0x3c1d0098  lui         $sp, 0x98
    ctx->pc = 0x750610u;
    SET_GPR_S32(ctx, 29, (int32_t)((uint32_t)152 << 16));
label_750614:
    // 0x750614: 0x27bd1ed0  addiu       $sp, $sp, 0x1ED0
    ctx->pc = 0x750614u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 7888));
label_750618:
    // 0x750618: 0x3c1a0075  lui         $k0, 0x75
    ctx->pc = 0x750618u;
    SET_GPR_S32(ctx, 26, (int32_t)((uint32_t)117 << 16));
label_75061c:
    // 0x75061c: 0x275a0c18  addiu       $k0, $k0, 0xC18
    ctx->pc = 0x75061cu;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 26), 3096));
label_750620:
    // 0x750620: 0x3400008  jr          $k0
label_750624:
    if (ctx->pc == 0x750624u) {
        ctx->pc = 0x750628u;
        goto label_750628;
    }
    ctx->pc = 0x750620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 26);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x750620u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x750628u;
label_750628:
    // 0x750628: 0x3c1a0098  lui         $k0, 0x98
    ctx->pc = 0x750628u;
    SET_GPR_S32(ctx, 26, (int32_t)((uint32_t)152 << 16));
label_75062c:
    // 0x75062c: 0x275a1f90  addiu       $k0, $k0, 0x1F90
    ctx->pc = 0x75062cu;
    SET_GPR_S32(ctx, 26, (int32_t)ADD32(GPR_U32(ctx, 26), 8080));
label_750630:
    // 0x750630: 0x3400008  jr          $k0
label_750634:
    if (ctx->pc == 0x750634u) {
        ctx->pc = 0x750638u;
        goto label_fallthrough_0x750630;
    }
    ctx->pc = 0x750630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 26);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x750630u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_fallthrough_0x750630:
    ctx->pc = 0x750638u;
}
