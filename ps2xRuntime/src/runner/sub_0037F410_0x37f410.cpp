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

// Function: sub_0037F410
// Address: 0x37f410 - 0x37f638
void sub_0037F410_0x37f410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0037F410_0x37f410");
#endif

    switch (ctx->pc) {
        case 0x37f410u: goto label_37f410;
        case 0x37f414u: goto label_37f414;
        case 0x37f418u: goto label_37f418;
        case 0x37f41cu: goto label_37f41c;
        case 0x37f420u: goto label_37f420;
        case 0x37f424u: goto label_37f424;
        case 0x37f428u: goto label_37f428;
        case 0x37f42cu: goto label_37f42c;
        case 0x37f430u: goto label_37f430;
        case 0x37f434u: goto label_37f434;
        case 0x37f438u: goto label_37f438;
        case 0x37f43cu: goto label_37f43c;
        case 0x37f440u: goto label_37f440;
        case 0x37f444u: goto label_37f444;
        case 0x37f448u: goto label_37f448;
        case 0x37f44cu: goto label_37f44c;
        case 0x37f450u: goto label_37f450;
        case 0x37f454u: goto label_37f454;
        case 0x37f458u: goto label_37f458;
        case 0x37f45cu: goto label_37f45c;
        case 0x37f460u: goto label_37f460;
        case 0x37f464u: goto label_37f464;
        case 0x37f468u: goto label_37f468;
        case 0x37f46cu: goto label_37f46c;
        case 0x37f470u: goto label_37f470;
        case 0x37f474u: goto label_37f474;
        case 0x37f478u: goto label_37f478;
        case 0x37f47cu: goto label_37f47c;
        case 0x37f480u: goto label_37f480;
        case 0x37f484u: goto label_37f484;
        case 0x37f488u: goto label_37f488;
        case 0x37f48cu: goto label_37f48c;
        case 0x37f490u: goto label_37f490;
        case 0x37f494u: goto label_37f494;
        case 0x37f498u: goto label_37f498;
        case 0x37f49cu: goto label_37f49c;
        case 0x37f4a0u: goto label_37f4a0;
        case 0x37f4a4u: goto label_37f4a4;
        case 0x37f4a8u: goto label_37f4a8;
        case 0x37f4acu: goto label_37f4ac;
        case 0x37f4b0u: goto label_37f4b0;
        case 0x37f4b4u: goto label_37f4b4;
        case 0x37f4b8u: goto label_37f4b8;
        case 0x37f4bcu: goto label_37f4bc;
        case 0x37f4c0u: goto label_37f4c0;
        case 0x37f4c4u: goto label_37f4c4;
        case 0x37f4c8u: goto label_37f4c8;
        case 0x37f4ccu: goto label_37f4cc;
        case 0x37f4d0u: goto label_37f4d0;
        case 0x37f4d4u: goto label_37f4d4;
        case 0x37f4d8u: goto label_37f4d8;
        case 0x37f4dcu: goto label_37f4dc;
        case 0x37f4e0u: goto label_37f4e0;
        case 0x37f4e4u: goto label_37f4e4;
        case 0x37f4e8u: goto label_37f4e8;
        case 0x37f4ecu: goto label_37f4ec;
        case 0x37f4f0u: goto label_37f4f0;
        case 0x37f4f4u: goto label_37f4f4;
        case 0x37f4f8u: goto label_37f4f8;
        case 0x37f4fcu: goto label_37f4fc;
        case 0x37f500u: goto label_37f500;
        case 0x37f504u: goto label_37f504;
        case 0x37f508u: goto label_37f508;
        case 0x37f50cu: goto label_37f50c;
        case 0x37f510u: goto label_37f510;
        case 0x37f514u: goto label_37f514;
        case 0x37f518u: goto label_37f518;
        case 0x37f51cu: goto label_37f51c;
        case 0x37f520u: goto label_37f520;
        case 0x37f524u: goto label_37f524;
        case 0x37f528u: goto label_37f528;
        case 0x37f52cu: goto label_37f52c;
        case 0x37f530u: goto label_37f530;
        case 0x37f534u: goto label_37f534;
        case 0x37f538u: goto label_37f538;
        case 0x37f53cu: goto label_37f53c;
        case 0x37f540u: goto label_37f540;
        case 0x37f544u: goto label_37f544;
        case 0x37f548u: goto label_37f548;
        case 0x37f54cu: goto label_37f54c;
        case 0x37f550u: goto label_37f550;
        case 0x37f554u: goto label_37f554;
        case 0x37f558u: goto label_37f558;
        case 0x37f55cu: goto label_37f55c;
        case 0x37f560u: goto label_37f560;
        case 0x37f564u: goto label_37f564;
        case 0x37f568u: goto label_37f568;
        case 0x37f56cu: goto label_37f56c;
        case 0x37f570u: goto label_37f570;
        case 0x37f574u: goto label_37f574;
        case 0x37f578u: goto label_37f578;
        case 0x37f57cu: goto label_37f57c;
        case 0x37f580u: goto label_37f580;
        case 0x37f584u: goto label_37f584;
        case 0x37f588u: goto label_37f588;
        case 0x37f58cu: goto label_37f58c;
        case 0x37f590u: goto label_37f590;
        case 0x37f594u: goto label_37f594;
        case 0x37f598u: goto label_37f598;
        case 0x37f59cu: goto label_37f59c;
        case 0x37f5a0u: goto label_37f5a0;
        case 0x37f5a4u: goto label_37f5a4;
        case 0x37f5a8u: goto label_37f5a8;
        case 0x37f5acu: goto label_37f5ac;
        case 0x37f5b0u: goto label_37f5b0;
        case 0x37f5b4u: goto label_37f5b4;
        case 0x37f5b8u: goto label_37f5b8;
        case 0x37f5bcu: goto label_37f5bc;
        case 0x37f5c0u: goto label_37f5c0;
        case 0x37f5c4u: goto label_37f5c4;
        case 0x37f5c8u: goto label_37f5c8;
        case 0x37f5ccu: goto label_37f5cc;
        case 0x37f5d0u: goto label_37f5d0;
        case 0x37f5d4u: goto label_37f5d4;
        case 0x37f5d8u: goto label_37f5d8;
        case 0x37f5dcu: goto label_37f5dc;
        case 0x37f5e0u: goto label_37f5e0;
        case 0x37f5e4u: goto label_37f5e4;
        case 0x37f5e8u: goto label_37f5e8;
        case 0x37f5ecu: goto label_37f5ec;
        case 0x37f5f0u: goto label_37f5f0;
        case 0x37f5f4u: goto label_37f5f4;
        case 0x37f5f8u: goto label_37f5f8;
        case 0x37f5fcu: goto label_37f5fc;
        case 0x37f600u: goto label_37f600;
        case 0x37f604u: goto label_37f604;
        case 0x37f608u: goto label_37f608;
        case 0x37f60cu: goto label_37f60c;
        case 0x37f610u: goto label_37f610;
        case 0x37f614u: goto label_37f614;
        case 0x37f618u: goto label_37f618;
        case 0x37f61cu: goto label_37f61c;
        case 0x37f620u: goto label_37f620;
        case 0x37f624u: goto label_37f624;
        case 0x37f628u: goto label_37f628;
        case 0x37f62cu: goto label_37f62c;
        case 0x37f630u: goto label_37f630;
        case 0x37f634u: goto label_37f634;
        default: break;
    }

    ctx->pc = 0x37f410u;

label_37f410:
    // 0x37f410: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x37f410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_37f414:
    // 0x37f414: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x37f414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_37f418:
    // 0x37f418: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x37f418u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37f41c:
    // 0x37f41c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x37f41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_37f420:
    // 0x37f420: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x37f420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_37f424:
    // 0x37f424: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x37f424u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_37f428:
    // 0x37f428: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x37f428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_37f42c:
    // 0x37f42c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x37f42cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_37f430:
    // 0x37f430: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x37f430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_37f434:
    // 0x37f434: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x37f434u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_37f438:
    // 0x37f438: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x37f438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_37f43c:
    // 0x37f43c: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x37f43cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_37f440:
    // 0x37f440: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x37f440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_37f444:
    // 0x37f444: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37f444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37f448:
    // 0x37f448: 0xc115cd0  jal         func_457340
label_37f44c:
    if (ctx->pc == 0x37F44Cu) {
        ctx->pc = 0x37F44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F448u;
        // 0x37f44c: 0x120b02d  daddu       $s6, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F450u;
        goto label_37f450;
    }
    ctx->pc = 0x37F448u;
    SET_GPR_U32(ctx, 31, 0x37F450u);
    ctx->pc = 0x37F44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F448u;
    // 0x37f44c: 0x120b02d  daddu       $s6, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x37F448u, 0x37F450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F450u;
label_37f450:
    // 0x37f450: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37f450u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_37f454:
    // 0x37f454: 0xae70000c  sw          $s0, 0xC($s3)
    ctx->pc = 0x37f454u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 16));
label_37f458:
    // 0x37f458: 0x2463efe8  addiu       $v1, $v1, -0x1018
    ctx->pc = 0x37f458u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963176));
label_37f45c:
    // 0x37f45c: 0xae710010  sw          $s1, 0x10($s3)
    ctx->pc = 0x37f45cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 17));
label_37f460:
    // 0x37f460: 0xae600008  sw          $zero, 0x8($s3)
    ctx->pc = 0x37f460u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
label_37f464:
    // 0x37f464: 0xae600014  sw          $zero, 0x14($s3)
    ctx->pc = 0x37f464u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 0));
label_37f468:
    // 0x37f468: 0xae600018  sw          $zero, 0x18($s3)
    ctx->pc = 0x37f468u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 0));
label_37f46c:
    // 0x37f46c: 0xc117170  jal         func_45C5C0
label_37f470:
    if (ctx->pc == 0x37F470u) {
        ctx->pc = 0x37F470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F46Cu;
        // 0x37f470: 0xae630004  sw          $v1, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F474u;
        goto label_37f474;
    }
    ctx->pc = 0x37F46Cu;
    SET_GPR_U32(ctx, 31, 0x37F474u);
    ctx->pc = 0x37F470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F46Cu;
    // 0x37f470: 0xae630004  sw          $v1, 0x4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37F46Cu, 0x37F474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F474u;
label_37f474:
    // 0x37f474: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x37f474u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37f478:
    // 0x37f478: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x37f478u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_37f47c:
    // 0x37f47c: 0x8e900000  lw          $s0, 0x0($s4)
    ctx->pc = 0x37f47cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_37f480:
    // 0x37f480: 0x86110008  lh          $s1, 0x8($s0)
    ctx->pc = 0x37f480u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_37f484:
    // 0x37f484: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x37f484u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_37f488:
    // 0x37f488: 0xc1eb99e  jal         func_7AE678
label_37f48c:
    if (ctx->pc == 0x37F48Cu) {
        ctx->pc = 0x37F48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F488u;
        // 0x37f48c: 0x2918821  addu        $s1, $s4, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F490u;
        goto label_37f490;
    }
    ctx->pc = 0x37F488u;
    SET_GPR_U32(ctx, 31, 0x37F490u);
    ctx->pc = 0x37F48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F488u;
    // 0x37f48c: 0x2918821  addu        $s1, $s4, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x37F488u, 0x37F490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F490u;
label_37f490:
    // 0x37f490: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37f490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37f494:
    // 0x37f494: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x37f494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37f498:
    // 0x37f498: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x37f498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_37f49c:
    // 0x37f49c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x37f49cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37f4a0:
    // 0x37f4a0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x37f4a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37f4a4:
    // 0x37f4a4: 0x60f809  jalr        $v1
label_37f4a8:
    if (ctx->pc == 0x37F4A8u) {
        ctx->pc = 0x37F4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F4A4u;
        // 0x37f4a8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F4ACu;
        goto label_37f4ac;
    }
    ctx->pc = 0x37F4A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37F4ACu);
        ctx->pc = 0x37F4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F4A4u;
        // 0x37f4a8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F4A4u, 0x37F4ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37F4ACu;
label_37f4ac:
    // 0x37f4ac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x37f4acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_37f4b0:
    // 0x37f4b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x37f4b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37f4b4:
    // 0x37f4b4: 0xc1eb8d2  jal         func_7AE348
label_37f4b8:
    if (ctx->pc == 0x37F4B8u) {
        ctx->pc = 0x37F4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F4B4u;
        // 0x37f4b8: 0xae620008  sw          $v0, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F4BCu;
        goto label_37f4bc;
    }
    ctx->pc = 0x37F4B4u;
    SET_GPR_U32(ctx, 31, 0x37F4BCu);
    ctx->pc = 0x37F4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F4B4u;
    // 0x37f4b8: 0xae620008  sw          $v0, 0x8($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x37F4B4u, 0x37F4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F4BCu;
label_37f4bc:
    // 0x37f4bc: 0x12a00011  beqz        $s5, . + 4 + (0x11 << 2)
label_37f4c0:
    if (ctx->pc == 0x37F4C0u) {
        ctx->pc = 0x37F4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F4BCu;
        // 0x37f4c0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F4C4u;
        goto label_37f4c4;
    }
    ctx->pc = 0x37F4BCu;
    {
        const bool branch_taken_0x37f4bc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x37F4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F4BCu;
        // 0x37f4c0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f4bc) {
            ctx->pc = 0x37F504u;
            goto label_37f504;
        }
    }
    ctx->pc = 0x37F4C4u;
label_37f4c4:
    // 0x37f4c4: 0x8e900000  lw          $s0, 0x0($s4)
    ctx->pc = 0x37f4c4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_37f4c8:
    // 0x37f4c8: 0x86110008  lh          $s1, 0x8($s0)
    ctx->pc = 0x37f4c8u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_37f4cc:
    // 0x37f4cc: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x37f4ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_37f4d0:
    // 0x37f4d0: 0xc1eb99e  jal         func_7AE678
label_37f4d4:
    if (ctx->pc == 0x37F4D4u) {
        ctx->pc = 0x37F4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F4D0u;
        // 0x37f4d4: 0x2918821  addu        $s1, $s4, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F4D8u;
        goto label_37f4d8;
    }
    ctx->pc = 0x37F4D0u;
    SET_GPR_U32(ctx, 31, 0x37F4D8u);
    ctx->pc = 0x37F4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F4D0u;
    // 0x37f4d4: 0x2918821  addu        $s1, $s4, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x37F4D0u, 0x37F4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F4D8u;
label_37f4d8:
    // 0x37f4d8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37f4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37f4dc:
    // 0x37f4dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x37f4dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37f4e0:
    // 0x37f4e0: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x37f4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_37f4e4:
    // 0x37f4e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x37f4e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37f4e8:
    // 0x37f4e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x37f4e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37f4ec:
    // 0x37f4ec: 0x60f809  jalr        $v1
label_37f4f0:
    if (ctx->pc == 0x37F4F0u) {
        ctx->pc = 0x37F4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F4ECu;
        // 0x37f4f0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F4F4u;
        goto label_37f4f4;
    }
    ctx->pc = 0x37F4ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37F4F4u);
        ctx->pc = 0x37F4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F4ECu;
        // 0x37f4f0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F4ECu, 0x37F4F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37F4F4u;
label_37f4f4:
    // 0x37f4f4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x37f4f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_37f4f8:
    // 0x37f4f8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x37f4f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37f4fc:
    // 0x37f4fc: 0xc1eb8d2  jal         func_7AE348
label_37f500:
    if (ctx->pc == 0x37F500u) {
        ctx->pc = 0x37F500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F4FCu;
        // 0x37f500: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F504u;
        goto label_37f504;
    }
    ctx->pc = 0x37F4FCu;
    SET_GPR_U32(ctx, 31, 0x37F504u);
    ctx->pc = 0x37F500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F4FCu;
    // 0x37f500: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x37F4FCu, 0x37F504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F504u;
label_37f504:
    // 0x37f504: 0x12c00011  beqz        $s6, . + 4 + (0x11 << 2)
label_37f508:
    if (ctx->pc == 0x37F508u) {
        ctx->pc = 0x37F508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F504u;
        // 0x37f508: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F50Cu;
        goto label_37f50c;
    }
    ctx->pc = 0x37F504u;
    {
        const bool branch_taken_0x37f504 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x37F508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F504u;
        // 0x37f508: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f504) {
            ctx->pc = 0x37F54Cu;
            goto label_37f54c;
        }
    }
    ctx->pc = 0x37F50Cu;
label_37f50c:
    // 0x37f50c: 0x8e900000  lw          $s0, 0x0($s4)
    ctx->pc = 0x37f50cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_37f510:
    // 0x37f510: 0x86110008  lh          $s1, 0x8($s0)
    ctx->pc = 0x37f510u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
label_37f514:
    // 0x37f514: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x37f514u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_37f518:
    // 0x37f518: 0xc1eb99e  jal         func_7AE678
label_37f51c:
    if (ctx->pc == 0x37F51Cu) {
        ctx->pc = 0x37F51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F518u;
        // 0x37f51c: 0x2918821  addu        $s1, $s4, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F520u;
        goto label_37f520;
    }
    ctx->pc = 0x37F518u;
    SET_GPR_U32(ctx, 31, 0x37F520u);
    ctx->pc = 0x37F51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F518u;
    // 0x37f51c: 0x2918821  addu        $s1, $s4, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x37F518u, 0x37F520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F520u;
label_37f520:
    // 0x37f520: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x37f520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_37f524:
    // 0x37f524: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x37f524u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37f528:
    // 0x37f528: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x37f528u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_37f52c:
    // 0x37f52c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x37f52cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37f530:
    // 0x37f530: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x37f530u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37f534:
    // 0x37f534: 0x60f809  jalr        $v1
label_37f538:
    if (ctx->pc == 0x37F538u) {
        ctx->pc = 0x37F538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F534u;
        // 0x37f538: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F53Cu;
        goto label_37f53c;
    }
    ctx->pc = 0x37F534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37F53Cu);
        ctx->pc = 0x37F538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F534u;
        // 0x37f538: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F534u, 0x37F53Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37F53Cu;
label_37f53c:
    // 0x37f53c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x37f53cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_37f540:
    // 0x37f540: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x37f540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37f544:
    // 0x37f544: 0xc1eb8d2  jal         func_7AE348
label_37f548:
    if (ctx->pc == 0x37F548u) {
        ctx->pc = 0x37F548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F544u;
        // 0x37f548: 0xae620018  sw          $v0, 0x18($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F54Cu;
        goto label_37f54c;
    }
    ctx->pc = 0x37F544u;
    SET_GPR_U32(ctx, 31, 0x37F54Cu);
    ctx->pc = 0x37F548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F544u;
    // 0x37f548: 0xae620018  sw          $v0, 0x18($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x37F544u, 0x37F54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F54Cu;
label_37f54c:
    // 0x37f54c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x37f54cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_37f550:
    // 0x37f550: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x37f550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_37f554:
    // 0x37f554: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x37f554u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_37f558:
    // 0x37f558: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x37f558u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_37f55c:
    // 0x37f55c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x37f55cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_37f560:
    // 0x37f560: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x37f560u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37f564:
    // 0x37f564: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x37f564u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37f568:
    // 0x37f568: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x37f568u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37f56c:
    // 0x37f56c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37f56cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37f570:
    // 0x37f570: 0x3e00008  jr          $ra
label_37f574:
    if (ctx->pc == 0x37F574u) {
        ctx->pc = 0x37F574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F570u;
        // 0x37f574: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F578u;
        goto label_37f578;
    }
    ctx->pc = 0x37F570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37F574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F570u;
        // 0x37f574: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37F578u;
label_37f578:
    // 0x37f578: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x37f578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_37f57c:
    // 0x37f57c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37f57cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_37f580:
    // 0x37f580: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x37f580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_37f584:
    // 0x37f584: 0x2442efe8  addiu       $v0, $v0, -0x1018
    ctx->pc = 0x37f584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963176));
label_37f588:
    // 0x37f588: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37f588u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37f58c:
    // 0x37f58c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x37f58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_37f590:
    // 0x37f590: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x37f590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_37f594:
    // 0x37f594: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37f594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37f598:
    // 0x37f598: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x37f598u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_37f59c:
    // 0x37f59c: 0xc117170  jal         func_45C5C0
label_37f5a0:
    if (ctx->pc == 0x37F5A0u) {
        ctx->pc = 0x37F5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F59Cu;
        // 0x37f5a0: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F5A4u;
        goto label_37f5a4;
    }
    ctx->pc = 0x37F59Cu;
    SET_GPR_U32(ctx, 31, 0x37F5A4u);
    ctx->pc = 0x37F5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F59Cu;
    // 0x37f5a0: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37F59Cu, 0x37F5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F5A4u;
label_37f5a4:
    // 0x37f5a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x37f5a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37f5a8:
    // 0x37f5a8: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x37f5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_37f5ac:
    // 0x37f5ac: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x37f5acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_37f5b0:
    // 0x37f5b0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x37f5b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_37f5b4:
    // 0x37f5b4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x37f5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_37f5b8:
    // 0x37f5b8: 0x60f809  jalr        $v1
label_37f5bc:
    if (ctx->pc == 0x37F5BCu) {
        ctx->pc = 0x37F5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F5B8u;
        // 0x37f5bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F5C0u;
        goto label_37f5c0;
    }
    ctx->pc = 0x37F5B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37F5C0u);
        ctx->pc = 0x37F5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F5B8u;
        // 0x37f5bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F5B8u, 0x37F5C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37F5C0u;
label_37f5c0:
    // 0x37f5c0: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x37f5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_37f5c4:
    // 0x37f5c4: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_37f5c8:
    if (ctx->pc == 0x37F5C8u) {
        ctx->pc = 0x37F5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F5C4u;
        // 0x37f5c8: 0x8e250018  lw          $a1, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F5CCu;
        goto label_37f5cc;
    }
    ctx->pc = 0x37F5C4u;
    {
        const bool branch_taken_0x37f5c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x37f5c4) {
            ctx->pc = 0x37F5C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37F5C4u;
            // 0x37f5c8: 0x8e250018  lw          $a1, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37F5E4u;
            goto label_37f5e4;
        }
    }
    ctx->pc = 0x37F5CCu;
label_37f5cc:
    // 0x37f5cc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x37f5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_37f5d0:
    // 0x37f5d0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x37f5d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_37f5d4:
    // 0x37f5d4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x37f5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_37f5d8:
    // 0x37f5d8: 0x60f809  jalr        $v1
label_37f5dc:
    if (ctx->pc == 0x37F5DCu) {
        ctx->pc = 0x37F5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F5D8u;
        // 0x37f5dc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F5E0u;
        goto label_37f5e0;
    }
    ctx->pc = 0x37F5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37F5E0u);
        ctx->pc = 0x37F5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F5D8u;
        // 0x37f5dc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F5D8u, 0x37F5E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37F5E0u;
label_37f5e0:
    // 0x37f5e0: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x37f5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_37f5e4:
    // 0x37f5e4: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_37f5e8:
    if (ctx->pc == 0x37F5E8u) {
        ctx->pc = 0x37F5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F5E4u;
        // 0x37f5e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F5ECu;
        goto label_37f5ec;
    }
    ctx->pc = 0x37F5E4u;
    {
        const bool branch_taken_0x37f5e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x37f5e4) {
            ctx->pc = 0x37F5E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37F5E4u;
            // 0x37f5e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37F604u;
            goto label_37f604;
        }
    }
    ctx->pc = 0x37F5ECu;
label_37f5ec:
    // 0x37f5ec: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x37f5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_37f5f0:
    // 0x37f5f0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x37f5f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_37f5f4:
    // 0x37f5f4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x37f5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_37f5f8:
    // 0x37f5f8: 0x60f809  jalr        $v1
label_37f5fc:
    if (ctx->pc == 0x37F5FCu) {
        ctx->pc = 0x37F5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F5F8u;
        // 0x37f5fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F600u;
        goto label_37f600;
    }
    ctx->pc = 0x37F5F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x37F600u);
        ctx->pc = 0x37F5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F5F8u;
        // 0x37f5fc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F5F8u, 0x37F600u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37F600u;
label_37f600:
    // 0x37f600: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x37f600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37f604:
    // 0x37f604: 0xc115cda  jal         func_457368
label_37f608:
    if (ctx->pc == 0x37F608u) {
        ctx->pc = 0x37F608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F604u;
        // 0x37f608: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F60Cu;
        goto label_37f60c;
    }
    ctx->pc = 0x37F604u;
    SET_GPR_U32(ctx, 31, 0x37F60Cu);
    ctx->pc = 0x37F608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F604u;
    // 0x37f608: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x37F604u, 0x37F60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F60Cu;
label_37f60c:
    // 0x37f60c: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x37f60cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_37f610:
    // 0x37f610: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_37f614:
    if (ctx->pc == 0x37F614u) {
        ctx->pc = 0x37F614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F610u;
        // 0x37f614: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F618u;
        goto label_37f618;
    }
    ctx->pc = 0x37F610u;
    {
        const bool branch_taken_0x37f610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x37F614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F610u;
        // 0x37f614: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37f610) {
            ctx->pc = 0x37F624u;
            goto label_37f624;
        }
    }
    ctx->pc = 0x37F618u;
label_37f618:
    // 0x37f618: 0xc115cfa  jal         func_4573E8
label_37f61c:
    if (ctx->pc == 0x37F61Cu) {
        ctx->pc = 0x37F61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F618u;
        // 0x37f61c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F620u;
        goto label_37f620;
    }
    ctx->pc = 0x37F618u;
    SET_GPR_U32(ctx, 31, 0x37F620u);
    ctx->pc = 0x37F61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37F618u;
    // 0x37f61c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37F618u, 0x37F620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37F620u;
label_37f620:
    // 0x37f620: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x37f620u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37f624:
    // 0x37f624: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x37f624u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37f628:
    // 0x37f628: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x37f628u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37f62c:
    // 0x37f62c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37f62cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37f630:
    // 0x37f630: 0x3e00008  jr          $ra
label_37f634:
    if (ctx->pc == 0x37F634u) {
        ctx->pc = 0x37F634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F630u;
        // 0x37f634: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37F638u;
        goto label_fallthrough_0x37f630;
    }
    ctx->pc = 0x37F630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37F634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37F630u;
        // 0x37f634: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37F630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x37f630:
    ctx->pc = 0x37F638u;
}
