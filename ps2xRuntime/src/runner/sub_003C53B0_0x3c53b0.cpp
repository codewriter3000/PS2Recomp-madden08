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

// Function: sub_003C53B0
// Address: 0x3c53b0 - 0x3c55f0
void sub_003C53B0_0x3c53b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C53B0_0x3c53b0");
#endif

    switch (ctx->pc) {
        case 0x3c53b0u: goto label_3c53b0;
        case 0x3c53b4u: goto label_3c53b4;
        case 0x3c53b8u: goto label_3c53b8;
        case 0x3c53bcu: goto label_3c53bc;
        case 0x3c53c0u: goto label_3c53c0;
        case 0x3c53c4u: goto label_3c53c4;
        case 0x3c53c8u: goto label_3c53c8;
        case 0x3c53ccu: goto label_3c53cc;
        case 0x3c53d0u: goto label_3c53d0;
        case 0x3c53d4u: goto label_3c53d4;
        case 0x3c53d8u: goto label_3c53d8;
        case 0x3c53dcu: goto label_3c53dc;
        case 0x3c53e0u: goto label_3c53e0;
        case 0x3c53e4u: goto label_3c53e4;
        case 0x3c53e8u: goto label_3c53e8;
        case 0x3c53ecu: goto label_3c53ec;
        case 0x3c53f0u: goto label_3c53f0;
        case 0x3c53f4u: goto label_3c53f4;
        case 0x3c53f8u: goto label_3c53f8;
        case 0x3c53fcu: goto label_3c53fc;
        case 0x3c5400u: goto label_3c5400;
        case 0x3c5404u: goto label_3c5404;
        case 0x3c5408u: goto label_3c5408;
        case 0x3c540cu: goto label_3c540c;
        case 0x3c5410u: goto label_3c5410;
        case 0x3c5414u: goto label_3c5414;
        case 0x3c5418u: goto label_3c5418;
        case 0x3c541cu: goto label_3c541c;
        case 0x3c5420u: goto label_3c5420;
        case 0x3c5424u: goto label_3c5424;
        case 0x3c5428u: goto label_3c5428;
        case 0x3c542cu: goto label_3c542c;
        case 0x3c5430u: goto label_3c5430;
        case 0x3c5434u: goto label_3c5434;
        case 0x3c5438u: goto label_3c5438;
        case 0x3c543cu: goto label_3c543c;
        case 0x3c5440u: goto label_3c5440;
        case 0x3c5444u: goto label_3c5444;
        case 0x3c5448u: goto label_3c5448;
        case 0x3c544cu: goto label_3c544c;
        case 0x3c5450u: goto label_3c5450;
        case 0x3c5454u: goto label_3c5454;
        case 0x3c5458u: goto label_3c5458;
        case 0x3c545cu: goto label_3c545c;
        case 0x3c5460u: goto label_3c5460;
        case 0x3c5464u: goto label_3c5464;
        case 0x3c5468u: goto label_3c5468;
        case 0x3c546cu: goto label_3c546c;
        case 0x3c5470u: goto label_3c5470;
        case 0x3c5474u: goto label_3c5474;
        case 0x3c5478u: goto label_3c5478;
        case 0x3c547cu: goto label_3c547c;
        case 0x3c5480u: goto label_3c5480;
        case 0x3c5484u: goto label_3c5484;
        case 0x3c5488u: goto label_3c5488;
        case 0x3c548cu: goto label_3c548c;
        case 0x3c5490u: goto label_3c5490;
        case 0x3c5494u: goto label_3c5494;
        case 0x3c5498u: goto label_3c5498;
        case 0x3c549cu: goto label_3c549c;
        case 0x3c54a0u: goto label_3c54a0;
        case 0x3c54a4u: goto label_3c54a4;
        case 0x3c54a8u: goto label_3c54a8;
        case 0x3c54acu: goto label_3c54ac;
        case 0x3c54b0u: goto label_3c54b0;
        case 0x3c54b4u: goto label_3c54b4;
        case 0x3c54b8u: goto label_3c54b8;
        case 0x3c54bcu: goto label_3c54bc;
        case 0x3c54c0u: goto label_3c54c0;
        case 0x3c54c4u: goto label_3c54c4;
        case 0x3c54c8u: goto label_3c54c8;
        case 0x3c54ccu: goto label_3c54cc;
        case 0x3c54d0u: goto label_3c54d0;
        case 0x3c54d4u: goto label_3c54d4;
        case 0x3c54d8u: goto label_3c54d8;
        case 0x3c54dcu: goto label_3c54dc;
        case 0x3c54e0u: goto label_3c54e0;
        case 0x3c54e4u: goto label_3c54e4;
        case 0x3c54e8u: goto label_3c54e8;
        case 0x3c54ecu: goto label_3c54ec;
        case 0x3c54f0u: goto label_3c54f0;
        case 0x3c54f4u: goto label_3c54f4;
        case 0x3c54f8u: goto label_3c54f8;
        case 0x3c54fcu: goto label_3c54fc;
        case 0x3c5500u: goto label_3c5500;
        case 0x3c5504u: goto label_3c5504;
        case 0x3c5508u: goto label_3c5508;
        case 0x3c550cu: goto label_3c550c;
        case 0x3c5510u: goto label_3c5510;
        case 0x3c5514u: goto label_3c5514;
        case 0x3c5518u: goto label_3c5518;
        case 0x3c551cu: goto label_3c551c;
        case 0x3c5520u: goto label_3c5520;
        case 0x3c5524u: goto label_3c5524;
        case 0x3c5528u: goto label_3c5528;
        case 0x3c552cu: goto label_3c552c;
        case 0x3c5530u: goto label_3c5530;
        case 0x3c5534u: goto label_3c5534;
        case 0x3c5538u: goto label_3c5538;
        case 0x3c553cu: goto label_3c553c;
        case 0x3c5540u: goto label_3c5540;
        case 0x3c5544u: goto label_3c5544;
        case 0x3c5548u: goto label_3c5548;
        case 0x3c554cu: goto label_3c554c;
        case 0x3c5550u: goto label_3c5550;
        case 0x3c5554u: goto label_3c5554;
        case 0x3c5558u: goto label_3c5558;
        case 0x3c555cu: goto label_3c555c;
        case 0x3c5560u: goto label_3c5560;
        case 0x3c5564u: goto label_3c5564;
        case 0x3c5568u: goto label_3c5568;
        case 0x3c556cu: goto label_3c556c;
        case 0x3c5570u: goto label_3c5570;
        case 0x3c5574u: goto label_3c5574;
        case 0x3c5578u: goto label_3c5578;
        case 0x3c557cu: goto label_3c557c;
        case 0x3c5580u: goto label_3c5580;
        case 0x3c5584u: goto label_3c5584;
        case 0x3c5588u: goto label_3c5588;
        case 0x3c558cu: goto label_3c558c;
        case 0x3c5590u: goto label_3c5590;
        case 0x3c5594u: goto label_3c5594;
        case 0x3c5598u: goto label_3c5598;
        case 0x3c559cu: goto label_3c559c;
        case 0x3c55a0u: goto label_3c55a0;
        case 0x3c55a4u: goto label_3c55a4;
        case 0x3c55a8u: goto label_3c55a8;
        case 0x3c55acu: goto label_3c55ac;
        case 0x3c55b0u: goto label_3c55b0;
        case 0x3c55b4u: goto label_3c55b4;
        case 0x3c55b8u: goto label_3c55b8;
        case 0x3c55bcu: goto label_3c55bc;
        case 0x3c55c0u: goto label_3c55c0;
        case 0x3c55c4u: goto label_3c55c4;
        case 0x3c55c8u: goto label_3c55c8;
        case 0x3c55ccu: goto label_3c55cc;
        case 0x3c55d0u: goto label_3c55d0;
        case 0x3c55d4u: goto label_3c55d4;
        case 0x3c55d8u: goto label_3c55d8;
        case 0x3c55dcu: goto label_3c55dc;
        case 0x3c55e0u: goto label_3c55e0;
        case 0x3c55e4u: goto label_3c55e4;
        case 0x3c55e8u: goto label_3c55e8;
        case 0x3c55ecu: goto label_3c55ec;
        default: break;
    }

    ctx->pc = 0x3c53b0u;

label_3c53b0:
    // 0x3c53b0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x3c53b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_3c53b4:
    // 0x3c53b4: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x3c53b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
label_3c53b8:
    // 0x3c53b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3c53b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c53bc:
    // 0x3c53bc: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x3c53bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
label_3c53c0:
    // 0x3c53c0: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x3c53c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
label_3c53c4:
    // 0x3c53c4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x3c53c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3c53c8:
    // 0x3c53c8: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x3c53c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
label_3c53cc:
    // 0x3c53cc: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x3c53ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
label_3c53d0:
    // 0x3c53d0: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x3c53d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
label_3c53d4:
    // 0x3c53d4: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x3c53d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
label_3c53d8:
    // 0x3c53d8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x3c53d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_3c53dc:
    // 0x3c53dc: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x3c53dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_3c53e0:
    // 0x3c53e0: 0xc0ca8d8  jal         func_32A360
label_3c53e4:
    if (ctx->pc == 0x3C53E4u) {
        ctx->pc = 0x3C53E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C53E0u;
        // 0x3c53e4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C53E8u;
        goto label_3c53e8;
    }
    ctx->pc = 0x3C53E0u;
    SET_GPR_U32(ctx, 31, 0x3C53E8u);
    ctx->pc = 0x3C53E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C53E0u;
    // 0x3c53e4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A360u, 0x3C53E0u, 0x3C53E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C53E8u;
label_3c53e8:
    // 0x3c53e8: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c53e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c53ec:
    // 0x3c53ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3c53ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3c53f0:
    // 0x3c53f0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3c53f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c53f4:
    // 0x3c53f4: 0xc0c9d30  jal         func_3274C0
label_3c53f8:
    if (ctx->pc == 0x3C53F8u) {
        ctx->pc = 0x3C53F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C53F4u;
        // 0x3c53f8: 0x24a59ab0  addiu       $a1, $a1, -0x6550 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941360));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C53FCu;
        goto label_3c53fc;
    }
    ctx->pc = 0x3C53F4u;
    SET_GPR_U32(ctx, 31, 0x3C53FCu);
    ctx->pc = 0x3C53F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C53F4u;
    // 0x3c53f8: 0x24a59ab0  addiu       $a1, $a1, -0x6550 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3C53F4u, 0x3C53FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C53FCu;
label_3c53fc:
    // 0x3c53fc: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x3c53fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3c5400:
    // 0x3c5400: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c5400u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c5404:
    // 0x3c5404: 0x24a59ac0  addiu       $a1, $a1, -0x6540
    ctx->pc = 0x3c5404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941376));
label_3c5408:
    // 0x3c5408: 0xc0c9d30  jal         func_3274C0
label_3c540c:
    if (ctx->pc == 0x3C540Cu) {
        ctx->pc = 0x3C540Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5408u;
        // 0x3c540c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5410u;
        goto label_3c5410;
    }
    ctx->pc = 0x3C5408u;
    SET_GPR_U32(ctx, 31, 0x3C5410u);
    ctx->pc = 0x3C540Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5408u;
    // 0x3c540c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3C5408u, 0x3C5410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5410u;
label_3c5410:
    // 0x3c5410: 0x220b82d  daddu       $s7, $s1, $zero
    ctx->pc = 0x3c5410u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c5414:
    // 0x3c5414: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x3c5414u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_3c5418:
    // 0x3c5418: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c5418u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c541c:
    // 0x3c541c: 0x24a59ad0  addiu       $a1, $a1, -0x6530
    ctx->pc = 0x3c541cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941392));
label_3c5420:
    // 0x3c5420: 0xc0c9d30  jal         func_3274C0
label_3c5424:
    if (ctx->pc == 0x3C5424u) {
        ctx->pc = 0x3C5424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5420u;
        // 0x3c5424: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5428u;
        goto label_3c5428;
    }
    ctx->pc = 0x3C5420u;
    SET_GPR_U32(ctx, 31, 0x3C5428u);
    ctx->pc = 0x3C5424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5420u;
    // 0x3c5424: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3C5420u, 0x3C5428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5428u;
label_3c5428:
    // 0x3c5428: 0x240b02d  daddu       $s6, $s2, $zero
    ctx->pc = 0x3c5428u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c542c:
    // 0x3c542c: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x3c542cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_3c5430:
    // 0x3c5430: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c5430u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c5434:
    // 0x3c5434: 0x24a59ae0  addiu       $a1, $a1, -0x6520
    ctx->pc = 0x3c5434u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941408));
label_3c5438:
    // 0x3c5438: 0xc0c9d30  jal         func_3274C0
label_3c543c:
    if (ctx->pc == 0x3C543Cu) {
        ctx->pc = 0x3C543Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5438u;
        // 0x3c543c: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5440u;
        goto label_3c5440;
    }
    ctx->pc = 0x3C5438u;
    SET_GPR_U32(ctx, 31, 0x3C5440u);
    ctx->pc = 0x3C543Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5438u;
    // 0x3c543c: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3C5438u, 0x3C5440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5440u;
label_3c5440:
    // 0x3c5440: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3c5440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c5444:
    // 0x3c5444: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c5444u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c5448:
    // 0x3c5448: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3c5448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c544c:
    // 0x3c544c: 0x40f809  jalr        $v0
label_3c5450:
    if (ctx->pc == 0x3C5450u) {
        ctx->pc = 0x3C5450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C544Cu;
        // 0x3c5450: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5454u;
        goto label_3c5454;
    }
    ctx->pc = 0x3C544Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C5454u);
        ctx->pc = 0x3C5450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C544Cu;
        // 0x3c5450: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C544Cu, 0x3C5454u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C5454u;
label_3c5454:
    // 0x3c5454: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c5454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c5458:
    // 0x3c5458: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3c5458u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3c545c:
    // 0x3c545c: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x3c545cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3c5460:
    // 0x3c5460: 0xa0f809  jalr        $a1
label_3c5464:
    if (ctx->pc == 0x3C5464u) {
        ctx->pc = 0x3C5464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5460u;
        // 0x3c5464: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5468u;
        goto label_3c5468;
    }
    ctx->pc = 0x3C5460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C5468u);
        ctx->pc = 0x3C5464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5460u;
        // 0x3c5464: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5460u, 0x3C5468u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C5468u;
label_3c5468:
    // 0x3c5468: 0xc0e9520  jal         func_3A5480
label_3c546c:
    if (ctx->pc == 0x3C546Cu) {
        ctx->pc = 0x3C546Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5468u;
        // 0x3c546c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5470u;
        goto label_3c5470;
    }
    ctx->pc = 0x3C5468u;
    SET_GPR_U32(ctx, 31, 0x3C5470u);
    ctx->pc = 0x3C546Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5468u;
    // 0x3c546c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3C5468u, 0x3C5470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5470u;
label_3c5470:
    // 0x3c5470: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3c5470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3c5474:
    // 0x3c5474: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3c5474u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c5478:
    // 0x3c5478: 0xc0ca932  jal         func_32A4C8
label_3c547c:
    if (ctx->pc == 0x3C547Cu) {
        ctx->pc = 0x3C547Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5478u;
        // 0x3c547c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5480u;
        goto label_3c5480;
    }
    ctx->pc = 0x3C5478u;
    SET_GPR_U32(ctx, 31, 0x3C5480u);
    ctx->pc = 0x3C547Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5478u;
    // 0x3c547c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3C5478u, 0x3C5480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5480u;
label_3c5480:
    // 0x3c5480: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3c5480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c5484:
    // 0x3c5484: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c5484u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c5488:
    // 0x3c5488: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c5488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c548c:
    // 0x3c548c: 0x40f809  jalr        $v0
label_3c5490:
    if (ctx->pc == 0x3C5490u) {
        ctx->pc = 0x3C5490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C548Cu;
        // 0x3c5490: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5494u;
        goto label_3c5494;
    }
    ctx->pc = 0x3C548Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C5494u);
        ctx->pc = 0x3C5490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C548Cu;
        // 0x3c5490: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C548Cu, 0x3C5494u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C5494u;
label_3c5494:
    // 0x3c5494: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c5494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c5498:
    // 0x3c5498: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3c5498u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3c549c:
    // 0x3c549c: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x3c549cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3c54a0:
    // 0x3c54a0: 0xa0f809  jalr        $a1
label_3c54a4:
    if (ctx->pc == 0x3C54A4u) {
        ctx->pc = 0x3C54A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C54A0u;
        // 0x3c54a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C54A8u;
        goto label_3c54a8;
    }
    ctx->pc = 0x3C54A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C54A8u);
        ctx->pc = 0x3C54A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C54A0u;
        // 0x3c54a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C54A0u, 0x3C54A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C54A8u;
label_3c54a8:
    // 0x3c54a8: 0xc0e9520  jal         func_3A5480
label_3c54ac:
    if (ctx->pc == 0x3C54ACu) {
        ctx->pc = 0x3C54ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C54A8u;
        // 0x3c54ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C54B0u;
        goto label_3c54b0;
    }
    ctx->pc = 0x3C54A8u;
    SET_GPR_U32(ctx, 31, 0x3C54B0u);
    ctx->pc = 0x3C54ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C54A8u;
    // 0x3c54ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3C54A8u, 0x3C54B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C54B0u;
label_3c54b0:
    // 0x3c54b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3c54b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c54b4:
    // 0x3c54b4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3c54b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c54b8:
    // 0x3c54b8: 0xc0ca932  jal         func_32A4C8
label_3c54bc:
    if (ctx->pc == 0x3C54BCu) {
        ctx->pc = 0x3C54BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C54B8u;
        // 0x3c54bc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C54C0u;
        goto label_3c54c0;
    }
    ctx->pc = 0x3C54B8u;
    SET_GPR_U32(ctx, 31, 0x3C54C0u);
    ctx->pc = 0x3C54BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C54B8u;
    // 0x3c54bc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3C54B8u, 0x3C54C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C54C0u;
label_3c54c0:
    // 0x3c54c0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3c54c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c54c4:
    // 0x3c54c4: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3c54c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3c54c8:
    // 0x3c54c8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3c54c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3c54cc:
    // 0x3c54cc: 0x40f809  jalr        $v0
label_3c54d0:
    if (ctx->pc == 0x3C54D0u) {
        ctx->pc = 0x3C54D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C54CCu;
        // 0x3c54d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C54D4u;
        goto label_3c54d4;
    }
    ctx->pc = 0x3C54CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C54D4u);
        ctx->pc = 0x3C54D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C54CCu;
        // 0x3c54d0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C54CCu, 0x3C54D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C54D4u;
label_3c54d4:
    // 0x3c54d4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c54d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c54d8:
    // 0x3c54d8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3c54d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3c54dc:
    // 0x3c54dc: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x3c54dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3c54e0:
    // 0x3c54e0: 0xa0f809  jalr        $a1
label_3c54e4:
    if (ctx->pc == 0x3C54E4u) {
        ctx->pc = 0x3C54E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C54E0u;
        // 0x3c54e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C54E8u;
        goto label_3c54e8;
    }
    ctx->pc = 0x3C54E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C54E8u);
        ctx->pc = 0x3C54E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C54E0u;
        // 0x3c54e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C54E0u, 0x3C54E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C54E8u;
label_3c54e8:
    // 0x3c54e8: 0xc0e9520  jal         func_3A5480
label_3c54ec:
    if (ctx->pc == 0x3C54ECu) {
        ctx->pc = 0x3C54ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C54E8u;
        // 0x3c54ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C54F0u;
        goto label_3c54f0;
    }
    ctx->pc = 0x3C54E8u;
    SET_GPR_U32(ctx, 31, 0x3C54F0u);
    ctx->pc = 0x3C54ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C54E8u;
    // 0x3c54ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3C54E8u, 0x3C54F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C54F0u;
label_3c54f0:
    // 0x3c54f0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3c54f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c54f4:
    // 0x3c54f4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3c54f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c54f8:
    // 0x3c54f8: 0xc0ca932  jal         func_32A4C8
label_3c54fc:
    if (ctx->pc == 0x3C54FCu) {
        ctx->pc = 0x3C54FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C54F8u;
        // 0x3c54fc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5500u;
        goto label_3c5500;
    }
    ctx->pc = 0x3C54F8u;
    SET_GPR_U32(ctx, 31, 0x3C5500u);
    ctx->pc = 0x3C54FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C54F8u;
    // 0x3c54fc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3C54F8u, 0x3C5500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5500u;
label_3c5500:
    // 0x3c5500: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3c5500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c5504:
    // 0x3c5504: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3c5504u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3c5508:
    // 0x3c5508: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3c5508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3c550c:
    // 0x3c550c: 0x40f809  jalr        $v0
label_3c5510:
    if (ctx->pc == 0x3C5510u) {
        ctx->pc = 0x3C5510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C550Cu;
        // 0x3c5510: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5514u;
        goto label_3c5514;
    }
    ctx->pc = 0x3C550Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C5514u);
        ctx->pc = 0x3C5510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C550Cu;
        // 0x3c5510: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C550Cu, 0x3C5514u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C5514u;
label_3c5514:
    // 0x3c5514: 0x24500008  addiu       $s0, $v0, 0x8
    ctx->pc = 0x3c5514u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3c5518:
    // 0x3c5518: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x3c5518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_3c551c:
    // 0x3c551c: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3c551cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3c5520:
    // 0x3c5520: 0xc0eafda  jal         func_3ABF68
label_3c5524:
    if (ctx->pc == 0x3C5524u) {
        ctx->pc = 0x3C5524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5520u;
        // 0x3c5524: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5528u;
        goto label_3c5528;
    }
    ctx->pc = 0x3C5520u;
    SET_GPR_U32(ctx, 31, 0x3C5528u);
    ctx->pc = 0x3C5524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5520u;
    // 0x3c5524: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x3C5520u, 0x3C5528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5528u;
label_3c5528:
    // 0x3c5528: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x3c5528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3c552c:
    // 0x3c552c: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
label_3c5530:
    if (ctx->pc == 0x3C5530u) {
        ctx->pc = 0x3C5530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C552Cu;
        // 0x3c5530: 0x8fa60040  lw          $a2, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5534u;
        goto label_3c5534;
    }
    ctx->pc = 0x3C552Cu;
    {
        const bool branch_taken_0x3c552c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C5530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C552Cu;
        // 0x3c5530: 0x8fa60040  lw          $a2, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c552c) {
            ctx->pc = 0x3C5580u;
            goto label_3c5580;
        }
    }
    ctx->pc = 0x3C5534u;
label_3c5534:
    // 0x3c5534: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3c5534u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3c5538:
    // 0x3c5538: 0xc116efa  jal         func_45BBE8
label_3c553c:
    if (ctx->pc == 0x3C553Cu) {
        ctx->pc = 0x3C553Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5538u;
        // 0x3c553c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5540u;
        goto label_3c5540;
    }
    ctx->pc = 0x3C5538u;
    SET_GPR_U32(ctx, 31, 0x3C5540u);
    ctx->pc = 0x3C553Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5538u;
    // 0x3c553c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3C5538u, 0x3C5540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5540u;
label_3c5540:
    // 0x3c5540: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c5540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c5544:
    // 0x3c5544: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c5544u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c5548:
    // 0x3c5548: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c5548u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c554c:
    // 0x3c554c: 0xa0f809  jalr        $a1
label_3c5550:
    if (ctx->pc == 0x3C5550u) {
        ctx->pc = 0x3C5550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C554Cu;
        // 0x3c5550: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5554u;
        goto label_3c5554;
    }
    ctx->pc = 0x3C554Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C5554u);
        ctx->pc = 0x3C5550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C554Cu;
        // 0x3c5550: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C554Cu, 0x3C5554u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C5554u;
label_3c5554:
    // 0x3c5554: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x3c5554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
label_3c5558:
    // 0x3c5558: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3c5558u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3c555c:
    // 0x3c555c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c555cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c5560:
    // 0x3c5560: 0xc0eafe8  jal         func_3ABFA0
label_3c5564:
    if (ctx->pc == 0x3C5564u) {
        ctx->pc = 0x3C5564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5560u;
        // 0x3c5564: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5568u;
        goto label_3c5568;
    }
    ctx->pc = 0x3C5560u;
    SET_GPR_U32(ctx, 31, 0x3C5568u);
    ctx->pc = 0x3C5564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5560u;
    // 0x3c5564: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3C5560u, 0x3C5568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5568u;
label_3c5568:
    // 0x3c5568: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3c5568u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_3c556c:
    // 0x3c556c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x3c556cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3c5570:
    // 0x3c5570: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x3c5570u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3c5574:
    // 0x3c5574: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
label_3c5578:
    if (ctx->pc == 0x3C5578u) {
        ctx->pc = 0x3C5578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5574u;
        // 0x3c5578: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C557Cu;
        goto label_3c557c;
    }
    ctx->pc = 0x3C5574u;
    {
        const bool branch_taken_0x3c5574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C5578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5574u;
        // 0x3c5578: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c5574) {
            ctx->pc = 0x3C5538u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3c5538;
        }
    }
    ctx->pc = 0x3C557Cu;
label_3c557c:
    // 0x3c557c: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x3c557cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_3c5580:
    // 0x3c5580: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3c5580u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3c5584:
    // 0x3c5584: 0xc0ca932  jal         func_32A4C8
label_3c5588:
    if (ctx->pc == 0x3C5588u) {
        ctx->pc = 0x3C5588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5584u;
        // 0x3c5588: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C558Cu;
        goto label_3c558c;
    }
    ctx->pc = 0x3C5584u;
    SET_GPR_U32(ctx, 31, 0x3C558Cu);
    ctx->pc = 0x3C5588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5584u;
    // 0x3c5588: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3C5584u, 0x3C558Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C558Cu;
label_3c558c:
    // 0x3c558c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3c558cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3c5590:
    // 0x3c5590: 0xc0c9d42  jal         func_327508
label_3c5594:
    if (ctx->pc == 0x3C5594u) {
        ctx->pc = 0x3C5594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5590u;
        // 0x3c5594: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C5598u;
        goto label_3c5598;
    }
    ctx->pc = 0x3C5590u;
    SET_GPR_U32(ctx, 31, 0x3C5598u);
    ctx->pc = 0x3C5594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5590u;
    // 0x3c5594: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3C5590u, 0x3C5598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5598u;
label_3c5598:
    // 0x3c5598: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3c5598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3c559c:
    // 0x3c559c: 0xc0c9d42  jal         func_327508
label_3c55a0:
    if (ctx->pc == 0x3C55A0u) {
        ctx->pc = 0x3C55A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C559Cu;
        // 0x3c55a0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C55A4u;
        goto label_3c55a4;
    }
    ctx->pc = 0x3C559Cu;
    SET_GPR_U32(ctx, 31, 0x3C55A4u);
    ctx->pc = 0x3C55A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C559Cu;
    // 0x3c55a0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3C559Cu, 0x3C55A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C55A4u;
label_3c55a4:
    // 0x3c55a4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3c55a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3c55a8:
    // 0x3c55a8: 0xc0c9d42  jal         func_327508
label_3c55ac:
    if (ctx->pc == 0x3C55ACu) {
        ctx->pc = 0x3C55ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C55A8u;
        // 0x3c55ac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C55B0u;
        goto label_3c55b0;
    }
    ctx->pc = 0x3C55A8u;
    SET_GPR_U32(ctx, 31, 0x3C55B0u);
    ctx->pc = 0x3C55ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C55A8u;
    // 0x3c55ac: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3C55A8u, 0x3C55B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C55B0u;
label_3c55b0:
    // 0x3c55b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3c55b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3c55b4:
    // 0x3c55b4: 0xc0c9d42  jal         func_327508
label_3c55b8:
    if (ctx->pc == 0x3C55B8u) {
        ctx->pc = 0x3C55B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C55B4u;
        // 0x3c55b8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C55BCu;
        goto label_3c55bc;
    }
    ctx->pc = 0x3C55B4u;
    SET_GPR_U32(ctx, 31, 0x3C55BCu);
    ctx->pc = 0x3C55B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C55B4u;
    // 0x3c55b8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3C55B4u, 0x3C55BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C55BCu;
label_3c55bc:
    // 0x3c55bc: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x3c55bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3c55c0:
    // 0x3c55c0: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x3c55c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_3c55c4:
    // 0x3c55c4: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x3c55c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_3c55c8:
    // 0x3c55c8: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x3c55c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_3c55cc:
    // 0x3c55cc: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x3c55ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3c55d0:
    // 0x3c55d0: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x3c55d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3c55d4:
    // 0x3c55d4: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x3c55d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3c55d8:
    // 0x3c55d8: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x3c55d8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3c55dc:
    // 0x3c55dc: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x3c55dcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3c55e0:
    // 0x3c55e0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x3c55e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_3c55e4:
    // 0x3c55e4: 0x3e00008  jr          $ra
label_3c55e8:
    if (ctx->pc == 0x3C55E8u) {
        ctx->pc = 0x3C55E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C55E4u;
        // 0x3c55e8: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C55ECu;
        goto label_3c55ec;
    }
    ctx->pc = 0x3C55E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C55E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C55E4u;
        // 0x3c55e8: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C55E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C55ECu;
label_3c55ec:
    // 0x3c55ec: 0x0  nop
    ctx->pc = 0x3c55ecu;
    // NOP
}
