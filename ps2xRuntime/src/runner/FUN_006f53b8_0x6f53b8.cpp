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

// Function: FUN_006f53b8
// Address: 0x6f53b8 - 0x6f5560
void FUN_006f53b8_0x6f53b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f53b8_0x6f53b8");
#endif

    switch (ctx->pc) {
        case 0x6f53b8u: goto label_6f53b8;
        case 0x6f53bcu: goto label_6f53bc;
        case 0x6f53c0u: goto label_6f53c0;
        case 0x6f53c4u: goto label_6f53c4;
        case 0x6f53c8u: goto label_6f53c8;
        case 0x6f53ccu: goto label_6f53cc;
        case 0x6f53d0u: goto label_6f53d0;
        case 0x6f53d4u: goto label_6f53d4;
        case 0x6f53d8u: goto label_6f53d8;
        case 0x6f53dcu: goto label_6f53dc;
        case 0x6f53e0u: goto label_6f53e0;
        case 0x6f53e4u: goto label_6f53e4;
        case 0x6f53e8u: goto label_6f53e8;
        case 0x6f53ecu: goto label_6f53ec;
        case 0x6f53f0u: goto label_6f53f0;
        case 0x6f53f4u: goto label_6f53f4;
        case 0x6f53f8u: goto label_6f53f8;
        case 0x6f53fcu: goto label_6f53fc;
        case 0x6f5400u: goto label_6f5400;
        case 0x6f5404u: goto label_6f5404;
        case 0x6f5408u: goto label_6f5408;
        case 0x6f540cu: goto label_6f540c;
        case 0x6f5410u: goto label_6f5410;
        case 0x6f5414u: goto label_6f5414;
        case 0x6f5418u: goto label_6f5418;
        case 0x6f541cu: goto label_6f541c;
        case 0x6f5420u: goto label_6f5420;
        case 0x6f5424u: goto label_6f5424;
        case 0x6f5428u: goto label_6f5428;
        case 0x6f542cu: goto label_6f542c;
        case 0x6f5430u: goto label_6f5430;
        case 0x6f5434u: goto label_6f5434;
        case 0x6f5438u: goto label_6f5438;
        case 0x6f543cu: goto label_6f543c;
        case 0x6f5440u: goto label_6f5440;
        case 0x6f5444u: goto label_6f5444;
        case 0x6f5448u: goto label_6f5448;
        case 0x6f544cu: goto label_6f544c;
        case 0x6f5450u: goto label_6f5450;
        case 0x6f5454u: goto label_6f5454;
        case 0x6f5458u: goto label_6f5458;
        case 0x6f545cu: goto label_6f545c;
        case 0x6f5460u: goto label_6f5460;
        case 0x6f5464u: goto label_6f5464;
        case 0x6f5468u: goto label_6f5468;
        case 0x6f546cu: goto label_6f546c;
        case 0x6f5470u: goto label_6f5470;
        case 0x6f5474u: goto label_6f5474;
        case 0x6f5478u: goto label_6f5478;
        case 0x6f547cu: goto label_6f547c;
        case 0x6f5480u: goto label_6f5480;
        case 0x6f5484u: goto label_6f5484;
        case 0x6f5488u: goto label_6f5488;
        case 0x6f548cu: goto label_6f548c;
        case 0x6f5490u: goto label_6f5490;
        case 0x6f5494u: goto label_6f5494;
        case 0x6f5498u: goto label_6f5498;
        case 0x6f549cu: goto label_6f549c;
        case 0x6f54a0u: goto label_6f54a0;
        case 0x6f54a4u: goto label_6f54a4;
        case 0x6f54a8u: goto label_6f54a8;
        case 0x6f54acu: goto label_6f54ac;
        case 0x6f54b0u: goto label_6f54b0;
        case 0x6f54b4u: goto label_6f54b4;
        case 0x6f54b8u: goto label_6f54b8;
        case 0x6f54bcu: goto label_6f54bc;
        case 0x6f54c0u: goto label_6f54c0;
        case 0x6f54c4u: goto label_6f54c4;
        case 0x6f54c8u: goto label_6f54c8;
        case 0x6f54ccu: goto label_6f54cc;
        case 0x6f54d0u: goto label_6f54d0;
        case 0x6f54d4u: goto label_6f54d4;
        case 0x6f54d8u: goto label_6f54d8;
        case 0x6f54dcu: goto label_6f54dc;
        case 0x6f54e0u: goto label_6f54e0;
        case 0x6f54e4u: goto label_6f54e4;
        case 0x6f54e8u: goto label_6f54e8;
        case 0x6f54ecu: goto label_6f54ec;
        case 0x6f54f0u: goto label_6f54f0;
        case 0x6f54f4u: goto label_6f54f4;
        case 0x6f54f8u: goto label_6f54f8;
        case 0x6f54fcu: goto label_6f54fc;
        case 0x6f5500u: goto label_6f5500;
        case 0x6f5504u: goto label_6f5504;
        case 0x6f5508u: goto label_6f5508;
        case 0x6f550cu: goto label_6f550c;
        case 0x6f5510u: goto label_6f5510;
        case 0x6f5514u: goto label_6f5514;
        case 0x6f5518u: goto label_6f5518;
        case 0x6f551cu: goto label_6f551c;
        case 0x6f5520u: goto label_6f5520;
        case 0x6f5524u: goto label_6f5524;
        case 0x6f5528u: goto label_6f5528;
        case 0x6f552cu: goto label_6f552c;
        case 0x6f5530u: goto label_6f5530;
        case 0x6f5534u: goto label_6f5534;
        case 0x6f5538u: goto label_6f5538;
        case 0x6f553cu: goto label_6f553c;
        case 0x6f5540u: goto label_6f5540;
        case 0x6f5544u: goto label_6f5544;
        case 0x6f5548u: goto label_6f5548;
        case 0x6f554cu: goto label_6f554c;
        case 0x6f5550u: goto label_6f5550;
        case 0x6f5554u: goto label_6f5554;
        case 0x6f5558u: goto label_6f5558;
        case 0x6f555cu: goto label_6f555c;
        default: break;
    }

    ctx->pc = 0x6f53b8u;

label_6f53b8:
    // 0x6f53b8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6f53b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_6f53bc:
    // 0x6f53bc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6f53bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_6f53c0:
    // 0x6f53c0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6f53c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_6f53c4:
    // 0x6f53c4: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x6f53c4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
label_6f53c8:
    // 0x6f53c8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6f53c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_6f53cc:
    // 0x6f53cc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6f53ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6f53d0:
    // 0x6f53d0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x6f53d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_6f53d4:
    // 0x6f53d4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6f53d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6f53d8:
    // 0x6f53d8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x6f53d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_6f53dc:
    // 0x6f53dc: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6f53dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_6f53e0:
    // 0x6f53e0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6f53e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_6f53e4:
    // 0x6f53e4: 0xc1bd6ea  jal         func_6F5BA8
label_6f53e8:
    if (ctx->pc == 0x6F53E8u) {
        ctx->pc = 0x6F53E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F53E4u;
        // 0x6f53e8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F53ECu;
        goto label_6f53ec;
    }
    ctx->pc = 0x6F53E4u;
    SET_GPR_U32(ctx, 31, 0x6F53ECu);
    ctx->pc = 0x6F53E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F53E4u;
    // 0x6f53e8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5BA8u, 0x6F53E4u, 0x6F53ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F53ECu;
label_6f53ec:
    // 0x6f53ec: 0x12000052  beqz        $s0, . + 4 + (0x52 << 2)
label_6f53f0:
    if (ctx->pc == 0x6F53F0u) {
        ctx->pc = 0x6F53F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F53ECu;
        // 0x6f53f0: 0x305400ff  andi        $s4, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F53F4u;
        goto label_6f53f4;
    }
    ctx->pc = 0x6F53ECu;
    {
        const bool branch_taken_0x6f53ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F53F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F53ECu;
        // 0x6f53f0: 0x305400ff  andi        $s4, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f53ec) {
            ctx->pc = 0x6F5538u;
            goto label_6f5538;
        }
    }
    ctx->pc = 0x6F53F4u;
label_6f53f4:
    // 0x6f53f4: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x6f53f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_6f53f8:
    // 0x6f53f8: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x6f53f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
label_6f53fc:
    // 0x6f53fc: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
label_6f5400:
    if (ctx->pc == 0x6F5400u) {
        ctx->pc = 0x6F5400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F53FCu;
        // 0x6f5400: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5404u;
        goto label_6f5404;
    }
    ctx->pc = 0x6F53FCu;
    {
        const bool branch_taken_0x6f53fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F53FCu;
        // 0x6f5400: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f53fc) {
            ctx->pc = 0x6F54A8u;
            goto label_6f54a8;
        }
    }
    ctx->pc = 0x6F5404u;
label_6f5404:
    // 0x6f5404: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f5404u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6f5408:
    // 0x6f5408: 0x24422440  addiu       $v0, $v0, 0x2440
    ctx->pc = 0x6f5408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9280));
label_6f540c:
    // 0x6f540c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f540cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6f5410:
    // 0x6f5410: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6f5410u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6f5414:
    // 0x6f5414: 0x800008  jr          $a0
label_6f5418:
    if (ctx->pc == 0x6F5418u) {
        ctx->pc = 0x6F541Cu;
        goto label_6f541c;
    }
    ctx->pc = 0x6F5414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6F541Cu: goto label_6f541c;
            case 0x6F5424u: goto label_6f5424;
            case 0x6F5448u: goto label_6f5448;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F5414u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6F541Cu;
label_6f541c:
    // 0x6f541c: 0x1000000b  b           . + 4 + (0xB << 2)
label_6f5420:
    if (ctx->pc == 0x6F5420u) {
        ctx->pc = 0x6F5420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F541Cu;
        // 0x6f5420: 0x24110009  addiu       $s1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5424u;
        goto label_6f5424;
    }
    ctx->pc = 0x6F541Cu;
    {
        const bool branch_taken_0x6f541c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F541Cu;
        // 0x6f5420: 0x24110009  addiu       $s1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f541c) {
            ctx->pc = 0x6F544Cu;
            goto label_6f544c;
        }
    }
    ctx->pc = 0x6F5424u;
label_6f5424:
    // 0x6f5424: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f5424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6f5428:
    // 0x6f5428: 0xc1d07e8  jal         func_741FA0
label_6f542c:
    if (ctx->pc == 0x6F542Cu) {
        ctx->pc = 0x6F542Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5428u;
        // 0x6f542c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5430u;
        goto label_6f5430;
    }
    ctx->pc = 0x6F5428u;
    SET_GPR_U32(ctx, 31, 0x6F5430u);
    ctx->pc = 0x6F542Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5428u;
    // 0x6f542c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x6F5428u, 0x6F5430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5430u;
label_6f5430:
    // 0x6f5430: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6f5430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f5434:
    // 0x6f5434: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
label_6f5438:
    if (ctx->pc == 0x6F5438u) {
        ctx->pc = 0x6F5438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5434u;
        // 0x6f5438: 0x2411000a  addiu       $s1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F543Cu;
        goto label_6f543c;
    }
    ctx->pc = 0x6F5434u;
    {
        const bool branch_taken_0x6f5434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6F5438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5434u;
        // 0x6f5438: 0x2411000a  addiu       $s1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5434) {
            ctx->pc = 0x6F544Cu;
            goto label_6f544c;
        }
    }
    ctx->pc = 0x6F543Cu;
label_6f543c:
    // 0x6f543c: 0x2411000d  addiu       $s1, $zero, 0xD
    ctx->pc = 0x6f543cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_6f5440:
    // 0x6f5440: 0x10000002  b           . + 4 + (0x2 << 2)
label_6f5444:
    if (ctx->pc == 0x6F5444u) {
        ctx->pc = 0x6F5444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5440u;
        // 0x6f5444: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5448u;
        goto label_6f5448;
    }
    ctx->pc = 0x6F5440u;
    {
        const bool branch_taken_0x6f5440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5440u;
        // 0x6f5444: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5440) {
            ctx->pc = 0x6F544Cu;
            goto label_6f544c;
        }
    }
    ctx->pc = 0x6F5448u;
label_6f5448:
    // 0x6f5448: 0x2411000d  addiu       $s1, $zero, 0xD
    ctx->pc = 0x6f5448u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_6f544c:
    // 0x6f544c: 0x2622fff7  addiu       $v0, $s1, -0x9
    ctx->pc = 0x6f544cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967287));
label_6f5450:
    // 0x6f5450: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6f5450u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_6f5454:
    // 0x6f5454: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_6f5458:
    if (ctx->pc == 0x6F5458u) {
        ctx->pc = 0x6F545Cu;
        goto label_6f545c;
    }
    ctx->pc = 0x6F5454u;
    {
        const bool branch_taken_0x6f5454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f5454) {
            ctx->pc = 0x6F546Cu;
            goto label_6f546c;
        }
    }
    ctx->pc = 0x6F545Cu;
label_6f545c:
    // 0x6f545c: 0x12400037  beqz        $s2, . + 4 + (0x37 << 2)
label_6f5460:
    if (ctx->pc == 0x6F5460u) {
        ctx->pc = 0x6F5460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F545Cu;
        // 0x6f5460: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5464u;
        goto label_6f5464;
    }
    ctx->pc = 0x6F545Cu;
    {
        const bool branch_taken_0x6f545c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F545Cu;
        // 0x6f5460: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f545c) {
            ctx->pc = 0x6F553Cu;
            goto label_6f553c;
        }
    }
    ctx->pc = 0x6F5464u;
label_6f5464:
    // 0x6f5464: 0x10000012  b           . + 4 + (0x12 << 2)
label_6f5468:
    if (ctx->pc == 0x6F5468u) {
        ctx->pc = 0x6F5468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5464u;
        // 0x6f5468: 0x96420b1e  lhu         $v0, 0xB1E($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2846)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F546Cu;
        goto label_6f546c;
    }
    ctx->pc = 0x6F5464u;
    {
        const bool branch_taken_0x6f5464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5464u;
        // 0x6f5468: 0x96420b1e  lhu         $v0, 0xB1E($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2846)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5464) {
            ctx->pc = 0x6F54B0u;
            goto label_6f54b0;
        }
    }
    ctx->pc = 0x6F546Cu;
label_6f546c:
    // 0x6f546c: 0xc1782b6  jal         func_5E0AD8
label_6f5470:
    if (ctx->pc == 0x6F5470u) {
        ctx->pc = 0x6F5474u;
        goto label_6f5474;
    }
    ctx->pc = 0x6F546Cu;
    SET_GPR_U32(ctx, 31, 0x6F5474u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6F546Cu, 0x6F5474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5474u;
label_6f5474:
    // 0x6f5474: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6f5474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f5478:
    // 0x6f5478: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6f5478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_6f547c:
    // 0x6f547c: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
label_6f5480:
    if (ctx->pc == 0x6F5480u) {
        ctx->pc = 0x6F5480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F547Cu;
        // 0x6f5480: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5484u;
        goto label_6f5484;
    }
    ctx->pc = 0x6F547Cu;
    {
        const bool branch_taken_0x6f547c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F5480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F547Cu;
        // 0x6f5480: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f547c) {
            ctx->pc = 0x6F5498u;
            goto label_6f5498;
        }
    }
    ctx->pc = 0x6F5484u;
label_6f5484:
    // 0x6f5484: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x6f5484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_6f5488:
    // 0x6f5488: 0xc14fc6c  jal         func_53F1B0
label_6f548c:
    if (ctx->pc == 0x6F548Cu) {
        ctx->pc = 0x6F548Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5488u;
        // 0x6f548c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5490u;
        goto label_6f5490;
    }
    ctx->pc = 0x6F5488u;
    SET_GPR_U32(ctx, 31, 0x6F5490u);
    ctx->pc = 0x6F548Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5488u;
    // 0x6f548c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x6F5488u, 0x6F5490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5490u;
label_6f5490:
    // 0x6f5490: 0x10000003  b           . + 4 + (0x3 << 2)
label_6f5494:
    if (ctx->pc == 0x6F5494u) {
        ctx->pc = 0x6F5498u;
        goto label_6f5498;
    }
    ctx->pc = 0x6F5490u;
    {
        const bool branch_taken_0x6f5490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f5490) {
            ctx->pc = 0x6F54A0u;
            goto label_6f54a0;
        }
    }
    ctx->pc = 0x6F5498u;
label_6f5498:
    // 0x6f5498: 0xc14fc6c  jal         func_53F1B0
label_6f549c:
    if (ctx->pc == 0x6F549Cu) {
        ctx->pc = 0x6F549Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5498u;
        // 0x6f549c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F54A0u;
        goto label_6f54a0;
    }
    ctx->pc = 0x6F5498u;
    SET_GPR_U32(ctx, 31, 0x6F54A0u);
    ctx->pc = 0x6F549Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5498u;
    // 0x6f549c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x6F5498u, 0x6F54A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F54A0u;
label_6f54a0:
    // 0x6f54a0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_6f54a4:
    if (ctx->pc == 0x6F54A4u) {
        ctx->pc = 0x6F54A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F54A0u;
        // 0x6f54a4: 0x94420b1e  lhu         $v0, 0xB1E($v0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2846)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F54A8u;
        goto label_6f54a8;
    }
    ctx->pc = 0x6F54A0u;
    {
        const bool branch_taken_0x6f54a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f54a0) {
            ctx->pc = 0x6F54A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F54A0u;
            // 0x6f54a4: 0x94420b1e  lhu         $v0, 0xB1E($v0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2846)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F54B0u;
            goto label_6f54b0;
        }
    }
    ctx->pc = 0x6F54A8u;
label_6f54a8:
    // 0x6f54a8: 0x10000024  b           . + 4 + (0x24 << 2)
label_6f54ac:
    if (ctx->pc == 0x6F54ACu) {
        ctx->pc = 0x6F54ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F54A8u;
        // 0x6f54ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F54B0u;
        goto label_6f54b0;
    }
    ctx->pc = 0x6F54A8u;
    {
        const bool branch_taken_0x6f54a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F54ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F54A8u;
        // 0x6f54ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f54a8) {
            ctx->pc = 0x6F553Cu;
            goto label_6f553c;
        }
    }
    ctx->pc = 0x6F54B0u;
label_6f54b0:
    // 0x6f54b0: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x6f54b0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
label_6f54b4:
    // 0x6f54b4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f54b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f54b8:
    // 0x6f54b8: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x6f54b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_6f54bc:
    // 0x6f54bc: 0x2442d8c8  addiu       $v0, $v0, -0x2738
    ctx->pc = 0x6f54bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957256));
label_6f54c0:
    // 0x6f54c0: 0x24057fff  addiu       $a1, $zero, 0x7FFF
    ctx->pc = 0x6f54c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_6f54c4:
    // 0x6f54c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f54c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6f54c8:
    // 0x6f54c8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6f54c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f54cc:
    // 0x6f54cc: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x6f54ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6f54d0:
    // 0x6f54d0: 0x2402005a  addiu       $v0, $zero, 0x5A
    ctx->pc = 0x6f54d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
label_6f54d4:
    // 0x6f54d4: 0xa7a50002  sh          $a1, 0x2($sp)
    ctx->pc = 0x6f54d4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 5));
label_6f54d8:
    // 0x6f54d8: 0xa3a40006  sb          $a0, 0x6($sp)
    ctx->pc = 0x6f54d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 6), (uint8_t)GPR_U32(ctx, 4));
label_6f54dc:
    // 0x6f54dc: 0xa3b40004  sb          $s4, 0x4($sp)
    ctx->pc = 0x6f54dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 20));
label_6f54e0:
    // 0x6f54e0: 0xa3b50005  sb          $s5, 0x5($sp)
    ctx->pc = 0x6f54e0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 5), (uint8_t)GPR_U32(ctx, 21));
label_6f54e4:
    // 0x6f54e4: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
label_6f54e8:
    if (ctx->pc == 0x6F54E8u) {
        ctx->pc = 0x6F54E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F54E4u;
        // 0x6f54e8: 0xa3a20007  sb          $v0, 0x7($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F54ECu;
        goto label_6f54ec;
    }
    ctx->pc = 0x6F54E4u;
    {
        const bool branch_taken_0x6f54e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F54E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F54E4u;
        // 0x6f54e8: 0xa3a20007  sb          $v0, 0x7($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 7), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f54e4) {
            ctx->pc = 0x6F5538u;
            goto label_6f5538;
        }
    }
    ctx->pc = 0x6F54ECu;
label_6f54ec:
    // 0x6f54ec: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x6f54ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_6f54f0:
    // 0x6f54f0: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x6f54f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_6f54f4:
    // 0x6f54f4: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x6f54f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_6f54f8:
    // 0x6f54f8: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x6f54f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_6f54fc:
    // 0x6f54fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f54fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6f5500:
    // 0x6f5500: 0xdfa60010  ld          $a2, 0x10($sp)
    ctx->pc = 0x6f5500u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_6f5504:
    // 0x6f5504: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x6f5504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_6f5508:
    // 0x6f5508: 0x40f809  jalr        $v0
label_6f550c:
    if (ctx->pc == 0x6F550Cu) {
        ctx->pc = 0x6F550Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5508u;
        // 0x6f550c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5510u;
        goto label_6f5510;
    }
    ctx->pc = 0x6F5508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F5510u);
        ctx->pc = 0x6F550Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5508u;
        // 0x6f550c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F5508u, 0x6F5510u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F5510u;
label_6f5510:
    // 0x6f5510: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x6f5510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_6f5514:
    // 0x6f5514: 0x40f809  jalr        $v0
label_6f5518:
    if (ctx->pc == 0x6F5518u) {
        ctx->pc = 0x6F5518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5514u;
        // 0x6f5518: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F551Cu;
        goto label_6f551c;
    }
    ctx->pc = 0x6F5514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F551Cu);
        ctx->pc = 0x6F5518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5514u;
        // 0x6f5518: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F5514u, 0x6F551Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F551Cu;
label_6f551c:
    // 0x6f551c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6f551cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f5520:
    // 0x6f5520: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f5520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f5524:
    // 0x6f5524: 0x16620005  bne         $s3, $v0, . + 4 + (0x5 << 2)
label_6f5528:
    if (ctx->pc == 0x6F5528u) {
        ctx->pc = 0x6F5528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5524u;
        // 0x6f5528: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F552Cu;
        goto label_6f552c;
    }
    ctx->pc = 0x6F5524u;
    {
        const bool branch_taken_0x6f5524 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F5528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5524u;
        // 0x6f5528: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5524) {
            ctx->pc = 0x6F553Cu;
            goto label_6f553c;
        }
    }
    ctx->pc = 0x6F552Cu;
label_6f552c:
    // 0x6f552c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x6f552cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_6f5530:
    // 0x6f5530: 0x40f809  jalr        $v0
label_6f5534:
    if (ctx->pc == 0x6F5534u) {
        ctx->pc = 0x6F5534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5530u;
        // 0x6f5534: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5538u;
        goto label_6f5538;
    }
    ctx->pc = 0x6F5530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F5538u);
        ctx->pc = 0x6F5534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5530u;
        // 0x6f5534: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F5530u, 0x6F5538u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F5538u;
label_6f5538:
    // 0x6f5538: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6f5538u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6f553c:
    // 0x6f553c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6f553cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_6f5540:
    // 0x6f5540: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6f5540u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_6f5544:
    // 0x6f5544: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6f5544u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_6f5548:
    // 0x6f5548: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6f5548u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_6f554c:
    // 0x6f554c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x6f554cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6f5550:
    // 0x6f5550: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x6f5550u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6f5554:
    // 0x6f5554: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6f5554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_6f5558:
    // 0x6f5558: 0x3e00008  jr          $ra
label_6f555c:
    if (ctx->pc == 0x6F555Cu) {
        ctx->pc = 0x6F555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5558u;
        // 0x6f555c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F5560u;
        goto label_fallthrough_0x6f5558;
    }
    ctx->pc = 0x6F5558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F555Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5558u;
        // 0x6f555c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F5558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6f5558:
    ctx->pc = 0x6F5560u;
}
