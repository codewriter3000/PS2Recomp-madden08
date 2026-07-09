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

// Function: sub_0035F450
// Address: 0x35f450 - 0x35f690
void sub_0035F450_0x35f450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035F450_0x35f450");
#endif

    switch (ctx->pc) {
        case 0x35f450u: goto label_35f450;
        case 0x35f454u: goto label_35f454;
        case 0x35f458u: goto label_35f458;
        case 0x35f45cu: goto label_35f45c;
        case 0x35f460u: goto label_35f460;
        case 0x35f464u: goto label_35f464;
        case 0x35f468u: goto label_35f468;
        case 0x35f46cu: goto label_35f46c;
        case 0x35f470u: goto label_35f470;
        case 0x35f474u: goto label_35f474;
        case 0x35f478u: goto label_35f478;
        case 0x35f47cu: goto label_35f47c;
        case 0x35f480u: goto label_35f480;
        case 0x35f484u: goto label_35f484;
        case 0x35f488u: goto label_35f488;
        case 0x35f48cu: goto label_35f48c;
        case 0x35f490u: goto label_35f490;
        case 0x35f494u: goto label_35f494;
        case 0x35f498u: goto label_35f498;
        case 0x35f49cu: goto label_35f49c;
        case 0x35f4a0u: goto label_35f4a0;
        case 0x35f4a4u: goto label_35f4a4;
        case 0x35f4a8u: goto label_35f4a8;
        case 0x35f4acu: goto label_35f4ac;
        case 0x35f4b0u: goto label_35f4b0;
        case 0x35f4b4u: goto label_35f4b4;
        case 0x35f4b8u: goto label_35f4b8;
        case 0x35f4bcu: goto label_35f4bc;
        case 0x35f4c0u: goto label_35f4c0;
        case 0x35f4c4u: goto label_35f4c4;
        case 0x35f4c8u: goto label_35f4c8;
        case 0x35f4ccu: goto label_35f4cc;
        case 0x35f4d0u: goto label_35f4d0;
        case 0x35f4d4u: goto label_35f4d4;
        case 0x35f4d8u: goto label_35f4d8;
        case 0x35f4dcu: goto label_35f4dc;
        case 0x35f4e0u: goto label_35f4e0;
        case 0x35f4e4u: goto label_35f4e4;
        case 0x35f4e8u: goto label_35f4e8;
        case 0x35f4ecu: goto label_35f4ec;
        case 0x35f4f0u: goto label_35f4f0;
        case 0x35f4f4u: goto label_35f4f4;
        case 0x35f4f8u: goto label_35f4f8;
        case 0x35f4fcu: goto label_35f4fc;
        case 0x35f500u: goto label_35f500;
        case 0x35f504u: goto label_35f504;
        case 0x35f508u: goto label_35f508;
        case 0x35f50cu: goto label_35f50c;
        case 0x35f510u: goto label_35f510;
        case 0x35f514u: goto label_35f514;
        case 0x35f518u: goto label_35f518;
        case 0x35f51cu: goto label_35f51c;
        case 0x35f520u: goto label_35f520;
        case 0x35f524u: goto label_35f524;
        case 0x35f528u: goto label_35f528;
        case 0x35f52cu: goto label_35f52c;
        case 0x35f530u: goto label_35f530;
        case 0x35f534u: goto label_35f534;
        case 0x35f538u: goto label_35f538;
        case 0x35f53cu: goto label_35f53c;
        case 0x35f540u: goto label_35f540;
        case 0x35f544u: goto label_35f544;
        case 0x35f548u: goto label_35f548;
        case 0x35f54cu: goto label_35f54c;
        case 0x35f550u: goto label_35f550;
        case 0x35f554u: goto label_35f554;
        case 0x35f558u: goto label_35f558;
        case 0x35f55cu: goto label_35f55c;
        case 0x35f560u: goto label_35f560;
        case 0x35f564u: goto label_35f564;
        case 0x35f568u: goto label_35f568;
        case 0x35f56cu: goto label_35f56c;
        case 0x35f570u: goto label_35f570;
        case 0x35f574u: goto label_35f574;
        case 0x35f578u: goto label_35f578;
        case 0x35f57cu: goto label_35f57c;
        case 0x35f580u: goto label_35f580;
        case 0x35f584u: goto label_35f584;
        case 0x35f588u: goto label_35f588;
        case 0x35f58cu: goto label_35f58c;
        case 0x35f590u: goto label_35f590;
        case 0x35f594u: goto label_35f594;
        case 0x35f598u: goto label_35f598;
        case 0x35f59cu: goto label_35f59c;
        case 0x35f5a0u: goto label_35f5a0;
        case 0x35f5a4u: goto label_35f5a4;
        case 0x35f5a8u: goto label_35f5a8;
        case 0x35f5acu: goto label_35f5ac;
        case 0x35f5b0u: goto label_35f5b0;
        case 0x35f5b4u: goto label_35f5b4;
        case 0x35f5b8u: goto label_35f5b8;
        case 0x35f5bcu: goto label_35f5bc;
        case 0x35f5c0u: goto label_35f5c0;
        case 0x35f5c4u: goto label_35f5c4;
        case 0x35f5c8u: goto label_35f5c8;
        case 0x35f5ccu: goto label_35f5cc;
        case 0x35f5d0u: goto label_35f5d0;
        case 0x35f5d4u: goto label_35f5d4;
        case 0x35f5d8u: goto label_35f5d8;
        case 0x35f5dcu: goto label_35f5dc;
        case 0x35f5e0u: goto label_35f5e0;
        case 0x35f5e4u: goto label_35f5e4;
        case 0x35f5e8u: goto label_35f5e8;
        case 0x35f5ecu: goto label_35f5ec;
        case 0x35f5f0u: goto label_35f5f0;
        case 0x35f5f4u: goto label_35f5f4;
        case 0x35f5f8u: goto label_35f5f8;
        case 0x35f5fcu: goto label_35f5fc;
        case 0x35f600u: goto label_35f600;
        case 0x35f604u: goto label_35f604;
        case 0x35f608u: goto label_35f608;
        case 0x35f60cu: goto label_35f60c;
        case 0x35f610u: goto label_35f610;
        case 0x35f614u: goto label_35f614;
        case 0x35f618u: goto label_35f618;
        case 0x35f61cu: goto label_35f61c;
        case 0x35f620u: goto label_35f620;
        case 0x35f624u: goto label_35f624;
        case 0x35f628u: goto label_35f628;
        case 0x35f62cu: goto label_35f62c;
        case 0x35f630u: goto label_35f630;
        case 0x35f634u: goto label_35f634;
        case 0x35f638u: goto label_35f638;
        case 0x35f63cu: goto label_35f63c;
        case 0x35f640u: goto label_35f640;
        case 0x35f644u: goto label_35f644;
        case 0x35f648u: goto label_35f648;
        case 0x35f64cu: goto label_35f64c;
        case 0x35f650u: goto label_35f650;
        case 0x35f654u: goto label_35f654;
        case 0x35f658u: goto label_35f658;
        case 0x35f65cu: goto label_35f65c;
        case 0x35f660u: goto label_35f660;
        case 0x35f664u: goto label_35f664;
        case 0x35f668u: goto label_35f668;
        case 0x35f66cu: goto label_35f66c;
        case 0x35f670u: goto label_35f670;
        case 0x35f674u: goto label_35f674;
        case 0x35f678u: goto label_35f678;
        case 0x35f67cu: goto label_35f67c;
        case 0x35f680u: goto label_35f680;
        case 0x35f684u: goto label_35f684;
        case 0x35f688u: goto label_35f688;
        case 0x35f68cu: goto label_35f68c;
        default: break;
    }

    ctx->pc = 0x35f450u;

label_35f450:
    // 0x35f450: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x35f450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_35f454:
    // 0x35f454: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x35f454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_35f458:
    // 0x35f458: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x35f458u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35f45c:
    // 0x35f45c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x35f45cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_35f460:
    // 0x35f460: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x35f460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_35f464:
    // 0x35f464: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x35f464u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35f468:
    // 0x35f468: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x35f468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_35f46c:
    // 0x35f46c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35f46cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35f470:
    // 0x35f470: 0xc0d7658  jal         func_35D960
label_35f474:
    if (ctx->pc == 0x35F474u) {
        ctx->pc = 0x35F474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F470u;
        // 0x35f474: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F478u;
        goto label_35f478;
    }
    ctx->pc = 0x35F470u;
    SET_GPR_U32(ctx, 31, 0x35F478u);
    ctx->pc = 0x35F474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F470u;
    // 0x35f474: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D960u, 0x35F470u, 0x35F478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F478u;
label_35f478:
    // 0x35f478: 0x26500008  addiu       $s0, $s2, 0x8
    ctx->pc = 0x35f478u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_35f47c:
    // 0x35f47c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35f47cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_35f480:
    // 0x35f480: 0x2442a0b8  addiu       $v0, $v0, -0x5F48
    ctx->pc = 0x35f480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942904));
label_35f484:
    // 0x35f484: 0xc117194  jal         func_45C650
label_35f488:
    if (ctx->pc == 0x35F488u) {
        ctx->pc = 0x35F488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F484u;
        // 0x35f488: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F48Cu;
        goto label_35f48c;
    }
    ctx->pc = 0x35F484u;
    SET_GPR_U32(ctx, 31, 0x35F48Cu);
    ctx->pc = 0x35F488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F484u;
    // 0x35f488: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x35F484u, 0x35F48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F48Cu;
label_35f48c:
    // 0x35f48c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35f48cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35f490:
    // 0x35f490: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x35f490u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35f494:
    // 0x35f494: 0xc117ac4  jal         func_45EB10
label_35f498:
    if (ctx->pc == 0x35F498u) {
        ctx->pc = 0x35F498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F494u;
        // 0x35f498: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F49Cu;
        goto label_35f49c;
    }
    ctx->pc = 0x35F494u;
    SET_GPR_U32(ctx, 31, 0x35F49Cu);
    ctx->pc = 0x35F498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F494u;
    // 0x35f498: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x35F494u, 0x35F49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F49Cu;
label_35f49c:
    // 0x35f49c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x35f49cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35f4a0:
    // 0x35f4a0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x35f4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_35f4a4:
    // 0x35f4a4: 0xae420058  sw          $v0, 0x58($s2)
    ctx->pc = 0x35f4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 2));
label_35f4a8:
    // 0x35f4a8: 0xae43001c  sw          $v1, 0x1C($s2)
    ctx->pc = 0x35f4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 3));
label_35f4ac:
    // 0x35f4ac: 0xae400020  sw          $zero, 0x20($s2)
    ctx->pc = 0x35f4acu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 0));
label_35f4b0:
    // 0x35f4b0: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
label_35f4b4:
    if (ctx->pc == 0x35F4B4u) {
        ctx->pc = 0x35F4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F4B0u;
        // 0x35f4b4: 0xae40005c  sw          $zero, 0x5C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F4B8u;
        goto label_35f4b8;
    }
    ctx->pc = 0x35F4B0u;
    {
        const bool branch_taken_0x35f4b0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F4B0u;
        // 0x35f4b4: 0xae40005c  sw          $zero, 0x5C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 92), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f4b0) {
            ctx->pc = 0x35F4C4u;
            goto label_35f4c4;
        }
    }
    ctx->pc = 0x35F4B8u;
label_35f4b8:
    // 0x35f4b8: 0xae430054  sw          $v1, 0x54($s2)
    ctx->pc = 0x35f4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 3));
label_35f4bc:
    // 0x35f4bc: 0x10000002  b           . + 4 + (0x2 << 2)
label_35f4c0:
    if (ctx->pc == 0x35F4C0u) {
        ctx->pc = 0x35F4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F4BCu;
        // 0x35f4c0: 0xae53003c  sw          $s3, 0x3C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F4C4u;
        goto label_35f4c4;
    }
    ctx->pc = 0x35F4BCu;
    {
        const bool branch_taken_0x35f4bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F4BCu;
        // 0x35f4c0: 0xae53003c  sw          $s3, 0x3C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f4bc) {
            ctx->pc = 0x35F4C8u;
            goto label_35f4c8;
        }
    }
    ctx->pc = 0x35F4C4u;
label_35f4c4:
    // 0x35f4c4: 0xae400054  sw          $zero, 0x54($s2)
    ctx->pc = 0x35f4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 0));
label_35f4c8:
    // 0x35f4c8: 0x26440024  addiu       $a0, $s2, 0x24
    ctx->pc = 0x35f4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
label_35f4cc:
    // 0x35f4cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35f4ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35f4d0:
    // 0x35f4d0: 0xc1eb53a  jal         func_7AD4E8
label_35f4d4:
    if (ctx->pc == 0x35F4D4u) {
        ctx->pc = 0x35F4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F4D0u;
        // 0x35f4d4: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F4D8u;
        goto label_35f4d8;
    }
    ctx->pc = 0x35F4D0u;
    SET_GPR_U32(ctx, 31, 0x35F4D8u);
    ctx->pc = 0x35F4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F4D0u;
    // 0x35f4d4: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x35F4D0u, 0x35F4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F4D8u;
label_35f4d8:
    // 0x35f4d8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x35f4d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35f4dc:
    // 0x35f4dc: 0xae52004c  sw          $s2, 0x4C($s2)
    ctx->pc = 0x35f4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 18));
label_35f4e0:
    // 0x35f4e0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x35f4e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35f4e4:
    // 0x35f4e4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x35f4e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35f4e8:
    // 0x35f4e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x35f4e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35f4ec:
    // 0x35f4ec: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x35f4ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35f4f0:
    // 0x35f4f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35f4f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35f4f4:
    // 0x35f4f4: 0x3e00008  jr          $ra
label_35f4f8:
    if (ctx->pc == 0x35F4F8u) {
        ctx->pc = 0x35F4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F4F4u;
        // 0x35f4f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F4FCu;
        goto label_35f4fc;
    }
    ctx->pc = 0x35F4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35F4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F4F4u;
        // 0x35f4f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F4F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35F4FCu;
label_35f4fc:
    // 0x35f4fc: 0x0  nop
    ctx->pc = 0x35f4fcu;
    // NOP
label_35f500:
    // 0x35f500: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35f500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_35f504:
    // 0x35f504: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35f504u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_35f508:
    // 0x35f508: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35f508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_35f50c:
    // 0x35f50c: 0x2442a0b8  addiu       $v0, $v0, -0x5F48
    ctx->pc = 0x35f50cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942904));
label_35f510:
    // 0x35f510: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35f510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_35f514:
    // 0x35f514: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35f514u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35f518:
    // 0x35f518: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35f518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35f51c:
    // 0x35f51c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x35f51cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_35f520:
    // 0x35f520: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x35f520u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_35f524:
    // 0x35f524: 0x8e04005c  lw          $a0, 0x5C($s0)
    ctx->pc = 0x35f524u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_35f528:
    // 0x35f528: 0x14830010  bne         $a0, $v1, . + 4 + (0x10 << 2)
label_35f52c:
    if (ctx->pc == 0x35F52Cu) {
        ctx->pc = 0x35F52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F528u;
        // 0x35f52c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F530u;
        goto label_35f530;
    }
    ctx->pc = 0x35F528u;
    {
        const bool branch_taken_0x35f528 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x35F52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F528u;
        // 0x35f52c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f528) {
            ctx->pc = 0x35F56Cu;
            goto label_35f56c;
        }
    }
    ctx->pc = 0x35F530u;
label_35f530:
    // 0x35f530: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x35f530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_35f534:
    // 0x35f534: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35f534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35f538:
    // 0x35f538: 0x5462000d  bnel        $v1, $v0, . + 4 + (0xD << 2)
label_35f53c:
    if (ctx->pc == 0x35F53Cu) {
        ctx->pc = 0x35F53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F538u;
        // 0x35f53c: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F540u;
        goto label_35f540;
    }
    ctx->pc = 0x35F538u;
    {
        const bool branch_taken_0x35f538 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x35f538) {
            ctx->pc = 0x35F53Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35F538u;
            // 0x35f53c: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35F570u;
            goto label_35f570;
        }
    }
    ctx->pc = 0x35F540u;
label_35f540:
    // 0x35f540: 0x8e020058  lw          $v0, 0x58($s0)
    ctx->pc = 0x35f540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_35f544:
    // 0x35f544: 0x18400009  blez        $v0, . + 4 + (0x9 << 2)
label_35f548:
    if (ctx->pc == 0x35F548u) {
        ctx->pc = 0x35F548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F544u;
        // 0x35f548: 0x8f8520f0  lw          $a1, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F54Cu;
        goto label_35f54c;
    }
    ctx->pc = 0x35F544u;
    {
        const bool branch_taken_0x35f544 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x35F548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F544u;
        // 0x35f548: 0x8f8520f0  lw          $a1, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f544) {
            ctx->pc = 0x35F56Cu;
            goto label_35f56c;
        }
    }
    ctx->pc = 0x35F54Cu;
label_35f54c:
    // 0x35f54c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x35f54cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_35f550:
    // 0x35f550: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x35f550u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_35f554:
    // 0x35f554: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x35f554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_35f558:
    // 0x35f558: 0x40f809  jalr        $v0
label_35f55c:
    if (ctx->pc == 0x35F55Cu) {
        ctx->pc = 0x35F55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F558u;
        // 0x35f55c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F560u;
        goto label_35f560;
    }
    ctx->pc = 0x35F558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35F560u);
        ctx->pc = 0x35F55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F558u;
        // 0x35f55c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F558u, 0x35F560u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35F560u;
label_35f560:
    // 0x35f560: 0x8c440060  lw          $a0, 0x60($v0)
    ctx->pc = 0x35f560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
label_35f564:
    // 0x35f564: 0xc0ffdc2  jal         func_3FF708
label_35f568:
    if (ctx->pc == 0x35F568u) {
        ctx->pc = 0x35F568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F564u;
        // 0x35f568: 0x8e050058  lw          $a1, 0x58($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F56Cu;
        goto label_35f56c;
    }
    ctx->pc = 0x35F564u;
    SET_GPR_U32(ctx, 31, 0x35F56Cu);
    ctx->pc = 0x35F568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F564u;
    // 0x35f568: 0x8e050058  lw          $a1, 0x58($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF708u, 0x35F564u, 0x35F56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F56Cu;
label_35f56c:
    // 0x35f56c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x35f56cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_35f570:
    // 0x35f570: 0xc117b14  jal         func_45EC50
label_35f574:
    if (ctx->pc == 0x35F574u) {
        ctx->pc = 0x35F574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F570u;
        // 0x35f574: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F578u;
        goto label_35f578;
    }
    ctx->pc = 0x35F570u;
    SET_GPR_U32(ctx, 31, 0x35F578u);
    ctx->pc = 0x35F574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F570u;
    // 0x35f574: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x35F570u, 0x35F578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F578u;
label_35f578:
    // 0x35f578: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35f578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35f57c:
    // 0x35f57c: 0xc0d7666  jal         func_35D998
label_35f580:
    if (ctx->pc == 0x35F580u) {
        ctx->pc = 0x35F580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F57Cu;
        // 0x35f580: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F584u;
        goto label_35f584;
    }
    ctx->pc = 0x35F57Cu;
    SET_GPR_U32(ctx, 31, 0x35F584u);
    ctx->pc = 0x35F580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F57Cu;
    // 0x35f580: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D998u, 0x35F57Cu, 0x35F584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F584u;
label_35f584:
    // 0x35f584: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x35f584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_35f588:
    // 0x35f588: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_35f58c:
    if (ctx->pc == 0x35F58Cu) {
        ctx->pc = 0x35F58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F588u;
        // 0x35f58c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F590u;
        goto label_35f590;
    }
    ctx->pc = 0x35F588u;
    {
        const bool branch_taken_0x35f588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35f588) {
            ctx->pc = 0x35F58Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35F588u;
            // 0x35f58c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35F59Cu;
            goto label_35f59c;
        }
    }
    ctx->pc = 0x35F590u;
label_35f590:
    // 0x35f590: 0xc115cfa  jal         func_4573E8
label_35f594:
    if (ctx->pc == 0x35F594u) {
        ctx->pc = 0x35F594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F590u;
        // 0x35f594: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F598u;
        goto label_35f598;
    }
    ctx->pc = 0x35F590u;
    SET_GPR_U32(ctx, 31, 0x35F598u);
    ctx->pc = 0x35F594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F590u;
    // 0x35f594: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x35F590u, 0x35F598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F598u;
label_35f598:
    // 0x35f598: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35f598u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35f59c:
    // 0x35f59c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35f59cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35f5a0:
    // 0x35f5a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35f5a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35f5a4:
    // 0x35f5a4: 0x3e00008  jr          $ra
label_35f5a8:
    if (ctx->pc == 0x35F5A8u) {
        ctx->pc = 0x35F5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F5A4u;
        // 0x35f5a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F5ACu;
        goto label_35f5ac;
    }
    ctx->pc = 0x35F5A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35F5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F5A4u;
        // 0x35f5a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F5A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35F5ACu;
label_35f5ac:
    // 0x35f5ac: 0x0  nop
    ctx->pc = 0x35f5acu;
    // NOP
label_35f5b0:
    // 0x35f5b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35f5b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_35f5b4:
    // 0x35f5b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35f5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_35f5b8:
    // 0x35f5b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35f5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_35f5bc:
    // 0x35f5bc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35f5bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35f5c0:
    // 0x35f5c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35f5c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35f5c4:
    // 0x35f5c4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x35f5c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_35f5c8:
    // 0x35f5c8: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x35f5c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_35f5cc:
    // 0x35f5cc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x35f5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_35f5d0:
    // 0x35f5d0: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x35f5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_35f5d4:
    // 0x35f5d4: 0x2c830009  sltiu       $v1, $a0, 0x9
    ctx->pc = 0x35f5d4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
label_35f5d8:
    // 0x35f5d8: 0x10600027  beqz        $v1, . + 4 + (0x27 << 2)
label_35f5dc:
    if (ctx->pc == 0x35F5DCu) {
        ctx->pc = 0x35F5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F5D8u;
        // 0x35f5dc: 0x8e080028  lw          $t0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F5E0u;
        goto label_35f5e0;
    }
    ctx->pc = 0x35F5D8u;
    {
        const bool branch_taken_0x35f5d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F5D8u;
        // 0x35f5dc: 0x8e080028  lw          $t0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f5d8) {
            ctx->pc = 0x35F678u;
            goto label_35f678;
        }
    }
    ctx->pc = 0x35F5E0u;
label_35f5e0:
    // 0x35f5e0: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x35f5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_35f5e4:
    // 0x35f5e4: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x35f5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_35f5e8:
    // 0x35f5e8: 0x2442e940  addiu       $v0, $v0, -0x16C0
    ctx->pc = 0x35f5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961472));
label_35f5ec:
    // 0x35f5ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x35f5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_35f5f0:
    // 0x35f5f0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x35f5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_35f5f4:
    // 0x35f5f4: 0x800008  jr          $a0
label_35f5f8:
    if (ctx->pc == 0x35F5F8u) {
        ctx->pc = 0x35F5FCu;
        goto label_35f5fc;
    }
    ctx->pc = 0x35F5F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x35F5FCu: goto label_35f5fc;
            case 0x35F610u: goto label_35f610;
            case 0x35F650u: goto label_35f650;
            case 0x35F65Cu: goto label_35f65c;
            case 0x35F668u: goto label_35f668;
            case 0x35F678u: goto label_35f678;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F5F4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x35F5FCu;
label_35f5fc:
    // 0x35f5fc: 0x8d020054  lw          $v0, 0x54($t0)
    ctx->pc = 0x35f5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 84)));
label_35f600:
    // 0x35f600: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_35f604:
    if (ctx->pc == 0x35F604u) {
        ctx->pc = 0x35F604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F600u;
        // 0x35f604: 0xae050018  sw          $a1, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F608u;
        goto label_35f608;
    }
    ctx->pc = 0x35F600u;
    {
        const bool branch_taken_0x35f600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35f600) {
            ctx->pc = 0x35F604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35F600u;
            // 0x35f604: 0xae050018  sw          $a1, 0x18($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35F608u;
            goto label_35f608;
        }
    }
    ctx->pc = 0x35F608u;
label_35f608:
    // 0x35f608: 0x1000001b  b           . + 4 + (0x1B << 2)
label_35f60c:
    if (ctx->pc == 0x35F60Cu) {
        ctx->pc = 0x35F60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F608u;
        // 0x35f60c: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F610u;
        goto label_35f610;
    }
    ctx->pc = 0x35F608u;
    {
        const bool branch_taken_0x35f608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F608u;
        // 0x35f60c: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f608) {
            ctx->pc = 0x35F678u;
            goto label_35f678;
        }
    }
    ctx->pc = 0x35F610u;
label_35f610:
    // 0x35f610: 0x8d020054  lw          $v0, 0x54($t0)
    ctx->pc = 0x35f610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 84)));
label_35f614:
    // 0x35f614: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_35f618:
    if (ctx->pc == 0x35F618u) {
        ctx->pc = 0x35F618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F614u;
        // 0x35f618: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F61Cu;
        goto label_35f61c;
    }
    ctx->pc = 0x35F614u;
    {
        const bool branch_taken_0x35f614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F614u;
        // 0x35f618: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f614) {
            ctx->pc = 0x35F634u;
            goto label_35f634;
        }
    }
    ctx->pc = 0x35F61Cu;
label_35f61c:
    // 0x35f61c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x35f61cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_35f620:
    // 0x35f620: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x35f620u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_35f624:
    // 0x35f624: 0xc1eb55c  jal         func_7AD570
label_35f628:
    if (ctx->pc == 0x35F628u) {
        ctx->pc = 0x35F628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F624u;
        // 0x35f628: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F62Cu;
        goto label_35f62c;
    }
    ctx->pc = 0x35F624u;
    SET_GPR_U32(ctx, 31, 0x35F62Cu);
    ctx->pc = 0x35F628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F624u;
    // 0x35f628: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x35F624u, 0x35F62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F62Cu;
label_35f62c:
    // 0x35f62c: 0x10000005  b           . + 4 + (0x5 << 2)
label_35f630:
    if (ctx->pc == 0x35F630u) {
        ctx->pc = 0x35F630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F62Cu;
        // 0x35f630: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F634u;
        goto label_35f634;
    }
    ctx->pc = 0x35F62Cu;
    {
        const bool branch_taken_0x35f62c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F62Cu;
        // 0x35f630: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f62c) {
            ctx->pc = 0x35F644u;
            goto label_35f644;
        }
    }
    ctx->pc = 0x35F634u;
label_35f634:
    // 0x35f634: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x35f634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_35f638:
    // 0x35f638: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_35f63c:
    if (ctx->pc == 0x35F63Cu) {
        ctx->pc = 0x35F63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F638u;
        // 0x35f63c: 0xae050018  sw          $a1, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F640u;
        goto label_35f640;
    }
    ctx->pc = 0x35F638u;
    {
        const bool branch_taken_0x35f638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35f638) {
            ctx->pc = 0x35F63Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35F638u;
            // 0x35f63c: 0xae050018  sw          $a1, 0x18($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35F640u;
            goto label_35f640;
        }
    }
    ctx->pc = 0x35F640u;
label_35f640:
    // 0x35f640: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x35f640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_35f644:
    // 0x35f644: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x35f644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_35f648:
    // 0x35f648: 0x1000000b  b           . + 4 + (0xB << 2)
label_35f64c:
    if (ctx->pc == 0x35F64Cu) {
        ctx->pc = 0x35F64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F648u;
        // 0x35f64c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F650u;
        goto label_35f650;
    }
    ctx->pc = 0x35F648u;
    {
        const bool branch_taken_0x35f648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F648u;
        // 0x35f64c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f648) {
            ctx->pc = 0x35F678u;
            goto label_35f678;
        }
    }
    ctx->pc = 0x35F650u;
label_35f650:
    // 0x35f650: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x35f650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_35f654:
    // 0x35f654: 0x10000008  b           . + 4 + (0x8 << 2)
label_35f658:
    if (ctx->pc == 0x35F658u) {
        ctx->pc = 0x35F658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F654u;
        // 0x35f658: 0xad020020  sw          $v0, 0x20($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F65Cu;
        goto label_35f65c;
    }
    ctx->pc = 0x35F654u;
    {
        const bool branch_taken_0x35f654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F654u;
        // 0x35f658: 0xad020020  sw          $v0, 0x20($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f654) {
            ctx->pc = 0x35F678u;
            goto label_35f678;
        }
    }
    ctx->pc = 0x35F65Cu;
label_35f65c:
    // 0x35f65c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x35f65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_35f660:
    // 0x35f660: 0x10000005  b           . + 4 + (0x5 << 2)
label_35f664:
    if (ctx->pc == 0x35F664u) {
        ctx->pc = 0x35F664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F660u;
        // 0x35f664: 0xad020020  sw          $v0, 0x20($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F668u;
        goto label_35f668;
    }
    ctx->pc = 0x35F660u;
    {
        const bool branch_taken_0x35f660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F660u;
        // 0x35f664: 0xad020020  sw          $v0, 0x20($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f660) {
            ctx->pc = 0x35F678u;
            goto label_35f678;
        }
    }
    ctx->pc = 0x35F668u;
label_35f668:
    // 0x35f668: 0x8d030020  lw          $v1, 0x20($t0)
    ctx->pc = 0x35f668u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 32)));
label_35f66c:
    // 0x35f66c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x35f66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_35f670:
    // 0x35f670: 0xad020058  sw          $v0, 0x58($t0)
    ctx->pc = 0x35f670u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 88), GPR_U32(ctx, 2));
label_35f674:
    // 0x35f674: 0xad03001c  sw          $v1, 0x1C($t0)
    ctx->pc = 0x35f674u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 28), GPR_U32(ctx, 3));
label_35f678:
    // 0x35f678: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35f678u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35f67c:
    // 0x35f67c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35f67cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35f680:
    // 0x35f680: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35f680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35f684:
    // 0x35f684: 0x3e00008  jr          $ra
label_35f688:
    if (ctx->pc == 0x35F688u) {
        ctx->pc = 0x35F688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F684u;
        // 0x35f688: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35F68Cu;
        goto label_35f68c;
    }
    ctx->pc = 0x35F684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35F688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F684u;
        // 0x35f688: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35F68Cu;
label_35f68c:
    // 0x35f68c: 0x0  nop
    ctx->pc = 0x35f68cu;
    // NOP
}
