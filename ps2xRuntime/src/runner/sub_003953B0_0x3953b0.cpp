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

// Function: sub_003953B0
// Address: 0x3953b0 - 0x395570
void sub_003953B0_0x3953b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003953B0_0x3953b0");
#endif

    switch (ctx->pc) {
        case 0x3953b0u: goto label_3953b0;
        case 0x3953b4u: goto label_3953b4;
        case 0x3953b8u: goto label_3953b8;
        case 0x3953bcu: goto label_3953bc;
        case 0x3953c0u: goto label_3953c0;
        case 0x3953c4u: goto label_3953c4;
        case 0x3953c8u: goto label_3953c8;
        case 0x3953ccu: goto label_3953cc;
        case 0x3953d0u: goto label_3953d0;
        case 0x3953d4u: goto label_3953d4;
        case 0x3953d8u: goto label_3953d8;
        case 0x3953dcu: goto label_3953dc;
        case 0x3953e0u: goto label_3953e0;
        case 0x3953e4u: goto label_3953e4;
        case 0x3953e8u: goto label_3953e8;
        case 0x3953ecu: goto label_3953ec;
        case 0x3953f0u: goto label_3953f0;
        case 0x3953f4u: goto label_3953f4;
        case 0x3953f8u: goto label_3953f8;
        case 0x3953fcu: goto label_3953fc;
        case 0x395400u: goto label_395400;
        case 0x395404u: goto label_395404;
        case 0x395408u: goto label_395408;
        case 0x39540cu: goto label_39540c;
        case 0x395410u: goto label_395410;
        case 0x395414u: goto label_395414;
        case 0x395418u: goto label_395418;
        case 0x39541cu: goto label_39541c;
        case 0x395420u: goto label_395420;
        case 0x395424u: goto label_395424;
        case 0x395428u: goto label_395428;
        case 0x39542cu: goto label_39542c;
        case 0x395430u: goto label_395430;
        case 0x395434u: goto label_395434;
        case 0x395438u: goto label_395438;
        case 0x39543cu: goto label_39543c;
        case 0x395440u: goto label_395440;
        case 0x395444u: goto label_395444;
        case 0x395448u: goto label_395448;
        case 0x39544cu: goto label_39544c;
        case 0x395450u: goto label_395450;
        case 0x395454u: goto label_395454;
        case 0x395458u: goto label_395458;
        case 0x39545cu: goto label_39545c;
        case 0x395460u: goto label_395460;
        case 0x395464u: goto label_395464;
        case 0x395468u: goto label_395468;
        case 0x39546cu: goto label_39546c;
        case 0x395470u: goto label_395470;
        case 0x395474u: goto label_395474;
        case 0x395478u: goto label_395478;
        case 0x39547cu: goto label_39547c;
        case 0x395480u: goto label_395480;
        case 0x395484u: goto label_395484;
        case 0x395488u: goto label_395488;
        case 0x39548cu: goto label_39548c;
        case 0x395490u: goto label_395490;
        case 0x395494u: goto label_395494;
        case 0x395498u: goto label_395498;
        case 0x39549cu: goto label_39549c;
        case 0x3954a0u: goto label_3954a0;
        case 0x3954a4u: goto label_3954a4;
        case 0x3954a8u: goto label_3954a8;
        case 0x3954acu: goto label_3954ac;
        case 0x3954b0u: goto label_3954b0;
        case 0x3954b4u: goto label_3954b4;
        case 0x3954b8u: goto label_3954b8;
        case 0x3954bcu: goto label_3954bc;
        case 0x3954c0u: goto label_3954c0;
        case 0x3954c4u: goto label_3954c4;
        case 0x3954c8u: goto label_3954c8;
        case 0x3954ccu: goto label_3954cc;
        case 0x3954d0u: goto label_3954d0;
        case 0x3954d4u: goto label_3954d4;
        case 0x3954d8u: goto label_3954d8;
        case 0x3954dcu: goto label_3954dc;
        case 0x3954e0u: goto label_3954e0;
        case 0x3954e4u: goto label_3954e4;
        case 0x3954e8u: goto label_3954e8;
        case 0x3954ecu: goto label_3954ec;
        case 0x3954f0u: goto label_3954f0;
        case 0x3954f4u: goto label_3954f4;
        case 0x3954f8u: goto label_3954f8;
        case 0x3954fcu: goto label_3954fc;
        case 0x395500u: goto label_395500;
        case 0x395504u: goto label_395504;
        case 0x395508u: goto label_395508;
        case 0x39550cu: goto label_39550c;
        case 0x395510u: goto label_395510;
        case 0x395514u: goto label_395514;
        case 0x395518u: goto label_395518;
        case 0x39551cu: goto label_39551c;
        case 0x395520u: goto label_395520;
        case 0x395524u: goto label_395524;
        case 0x395528u: goto label_395528;
        case 0x39552cu: goto label_39552c;
        case 0x395530u: goto label_395530;
        case 0x395534u: goto label_395534;
        case 0x395538u: goto label_395538;
        case 0x39553cu: goto label_39553c;
        case 0x395540u: goto label_395540;
        case 0x395544u: goto label_395544;
        case 0x395548u: goto label_395548;
        case 0x39554cu: goto label_39554c;
        case 0x395550u: goto label_395550;
        case 0x395554u: goto label_395554;
        case 0x395558u: goto label_395558;
        case 0x39555cu: goto label_39555c;
        case 0x395560u: goto label_395560;
        case 0x395564u: goto label_395564;
        case 0x395568u: goto label_395568;
        case 0x39556cu: goto label_39556c;
        default: break;
    }

    ctx->pc = 0x3953b0u;

label_3953b0:
    // 0x3953b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3953b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3953b4:
    // 0x3953b4: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x3953b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_3953b8:
    // 0x3953b8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3953b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3953bc:
    // 0x3953bc: 0x24c61518  addiu       $a2, $a2, 0x1518
    ctx->pc = 0x3953bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5400));
label_3953c0:
    // 0x3953c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3953c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3953c4:
    // 0x3953c4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3953c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3953c8:
    // 0x3953c8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3953c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3953cc:
    // 0x3953cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3953ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3953d0:
    // 0x3953d0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3953d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3953d4:
    // 0x3953d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3953d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3953d8:
    // 0x3953d8: 0xc0e3caa  jal         func_38F2A8
label_3953dc:
    if (ctx->pc == 0x3953DCu) {
        ctx->pc = 0x3953DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3953D8u;
        // 0x3953dc: 0x26320018  addiu       $s2, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3953E0u;
        goto label_3953e0;
    }
    ctx->pc = 0x3953D8u;
    SET_GPR_U32(ctx, 31, 0x3953E0u);
    ctx->pc = 0x3953DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3953D8u;
    // 0x3953dc: 0x26320018  addiu       $s2, $s1, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x3953D8u, 0x3953E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3953E0u;
label_3953e0:
    // 0x3953e0: 0x2633001c  addiu       $s3, $s1, 0x1C
    ctx->pc = 0x3953e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
label_3953e4:
    // 0x3953e4: 0xc117138  jal         func_45C4E0
label_3953e8:
    if (ctx->pc == 0x3953E8u) {
        ctx->pc = 0x3953E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3953E4u;
        // 0x3953e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3953ECu;
        goto label_3953ec;
    }
    ctx->pc = 0x3953E4u;
    SET_GPR_U32(ctx, 31, 0x3953ECu);
    ctx->pc = 0x3953E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3953E4u;
    // 0x3953e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C4E0u, 0x3953E4u, 0x3953ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3953ECu;
label_3953ec:
    // 0x3953ec: 0xc0de64e  jal         func_379938
label_3953f0:
    if (ctx->pc == 0x3953F0u) {
        ctx->pc = 0x3953F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3953ECu;
        // 0x3953f0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3953F4u;
        goto label_3953f4;
    }
    ctx->pc = 0x3953ECu;
    SET_GPR_U32(ctx, 31, 0x3953F4u);
    ctx->pc = 0x3953F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3953ECu;
    // 0x3953f0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379938u, 0x3953ECu, 0x3953F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3953F4u;
label_3953f4:
    // 0x3953f4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3953f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3953f8:
    // 0x3953f8: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3953f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3953fc:
    // 0x3953fc: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3953fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_395400:
    // 0x395400: 0x2463d760  addiu       $v1, $v1, -0x28A0
    ctx->pc = 0x395400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956896));
label_395404:
    // 0x395404: 0x2484d780  addiu       $a0, $a0, -0x2880
    ctx->pc = 0x395404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956928));
label_395408:
    // 0x395408: 0x2442d738  addiu       $v0, $v0, -0x28C8
    ctx->pc = 0x395408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956856));
label_39540c:
    // 0x39540c: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x39540cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
label_395410:
    // 0x395410: 0xae240004  sw          $a0, 0x4($s1)
    ctx->pc = 0x395410u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 4));
label_395414:
    // 0x395414: 0xc115ad6  jal         func_456B58
label_395418:
    if (ctx->pc == 0x395418u) {
        ctx->pc = 0x395418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395414u;
        // 0x395418: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39541Cu;
        goto label_39541c;
    }
    ctx->pc = 0x395414u;
    SET_GPR_U32(ctx, 31, 0x39541Cu);
    ctx->pc = 0x395418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395414u;
    // 0x395418: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x395414u, 0x39541Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39541Cu;
label_39541c:
    // 0x39541c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39541cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_395420:
    // 0x395420: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x395420u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_395424:
    // 0x395424: 0x8c65003c  lw          $a1, 0x3C($v1)
    ctx->pc = 0x395424u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_395428:
    // 0x395428: 0xa0f809  jalr        $a1
label_39542c:
    if (ctx->pc == 0x39542Cu) {
        ctx->pc = 0x39542Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395428u;
        // 0x39542c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395430u;
        goto label_395430;
    }
    ctx->pc = 0x395428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x395430u);
        ctx->pc = 0x39542Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395428u;
        // 0x39542c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395428u, 0x395430u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395430u;
label_395430:
    // 0x395430: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x395430u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_395434:
    // 0x395434: 0xafb20000  sw          $s2, 0x0($sp)
    ctx->pc = 0x395434u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
label_395438:
    // 0x395438: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x395438u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_39543c:
    // 0x39543c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x39543cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_395440:
    // 0x395440: 0xc117028  jal         func_45C0A0
label_395444:
    if (ctx->pc == 0x395444u) {
        ctx->pc = 0x395444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395440u;
        // 0x395444: 0x10200a  movz        $a0, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395448u;
        goto label_395448;
    }
    ctx->pc = 0x395440u;
    SET_GPR_U32(ctx, 31, 0x395448u);
    ctx->pc = 0x395444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395440u;
    // 0x395444: 0x10200a  movz        $a0, $zero, $s0 (Delay Slot)
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x395440u, 0x395448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395448u;
label_395448:
    // 0x395448: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x395448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_39544c:
    // 0x39544c: 0xafb30004  sw          $s3, 0x4($sp)
    ctx->pc = 0x39544cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
label_395450:
    // 0x395450: 0x10200a  movz        $a0, $zero, $s0
    ctx->pc = 0x395450u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_395454:
    // 0x395454: 0xc117028  jal         func_45C0A0
label_395458:
    if (ctx->pc == 0x395458u) {
        ctx->pc = 0x395458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395454u;
        // 0x395458: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x39545Cu;
        goto label_39545c;
    }
    ctx->pc = 0x395454u;
    SET_GPR_U32(ctx, 31, 0x39545Cu);
    ctx->pc = 0x395458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395454u;
    // 0x395458: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x395454u, 0x39545Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39545Cu;
label_39545c:
    // 0x39545c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x39545cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_395460:
    // 0x395460: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x395460u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_395464:
    // 0x395464: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x395464u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_395468:
    // 0x395468: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x395468u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_39546c:
    // 0x39546c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x39546cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_395470:
    // 0x395470: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x395470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_395474:
    // 0x395474: 0x3e00008  jr          $ra
label_395478:
    if (ctx->pc == 0x395478u) {
        ctx->pc = 0x395478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395474u;
        // 0x395478: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39547Cu;
        goto label_39547c;
    }
    ctx->pc = 0x395474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x395478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395474u;
        // 0x395478: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39547Cu;
label_39547c:
    // 0x39547c: 0x0  nop
    ctx->pc = 0x39547cu;
    // NOP
label_395480:
    // 0x395480: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x395480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_395484:
    // 0x395484: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x395484u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_395488:
    // 0x395488: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x395488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_39548c:
    // 0x39548c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x39548cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_395490:
    // 0x395490: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x395490u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_395494:
    // 0x395494: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x395494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_395498:
    // 0x395498: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x395498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_39549c:
    // 0x39549c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x39549cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3954a0:
    // 0x3954a0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3954a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_3954a4:
    // 0x3954a4: 0x24c6d780  addiu       $a2, $a2, -0x2880
    ctx->pc = 0x3954a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956928));
label_3954a8:
    // 0x3954a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3954a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_3954ac:
    // 0x3954ac: 0x2463d738  addiu       $v1, $v1, -0x28C8
    ctx->pc = 0x3954acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956856));
label_3954b0:
    // 0x3954b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3954b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3954b4:
    // 0x3954b4: 0x2442d760  addiu       $v0, $v0, -0x28A0
    ctx->pc = 0x3954b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956896));
label_3954b8:
    // 0x3954b8: 0xae860004  sw          $a2, 0x4($s4)
    ctx->pc = 0x3954b8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 6));
label_3954bc:
    // 0x3954bc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3954bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3954c0:
    // 0x3954c0: 0xae83001c  sw          $v1, 0x1C($s4)
    ctx->pc = 0x3954c0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 28), GPR_U32(ctx, 3));
label_3954c4:
    // 0x3954c4: 0x26930018  addiu       $s3, $s4, 0x18
    ctx->pc = 0x3954c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
label_3954c8:
    // 0x3954c8: 0xae820018  sw          $v0, 0x18($s4)
    ctx->pc = 0x3954c8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
label_3954cc:
    // 0x3954cc: 0xc115ad6  jal         func_456B58
label_3954d0:
    if (ctx->pc == 0x3954D0u) {
        ctx->pc = 0x3954D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3954CCu;
        // 0x3954d0: 0x2692001c  addiu       $s2, $s4, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3954D4u;
        goto label_3954d4;
    }
    ctx->pc = 0x3954CCu;
    SET_GPR_U32(ctx, 31, 0x3954D4u);
    ctx->pc = 0x3954D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3954CCu;
    // 0x3954d0: 0x2692001c  addiu       $s2, $s4, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3954CCu, 0x3954D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3954D4u;
label_3954d4:
    // 0x3954d4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3954d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3954d8:
    // 0x3954d8: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x3954d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_3954dc:
    // 0x3954dc: 0x8c65003c  lw          $a1, 0x3C($v1)
    ctx->pc = 0x3954dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_3954e0:
    // 0x3954e0: 0xa0f809  jalr        $a1
label_3954e4:
    if (ctx->pc == 0x3954E4u) {
        ctx->pc = 0x3954E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3954E0u;
        // 0x3954e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3954E8u;
        goto label_3954e8;
    }
    ctx->pc = 0x3954E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3954E8u);
        ctx->pc = 0x3954E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3954E0u;
        // 0x3954e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3954E0u, 0x3954E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3954E8u;
label_3954e8:
    // 0x3954e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3954e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3954ec:
    // 0x3954ec: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3954ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3954f0:
    // 0x3954f0: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x3954f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3954f4:
    // 0x3954f4: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x3954f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
label_3954f8:
    // 0x3954f8: 0xc11703a  jal         func_45C0E8
label_3954fc:
    if (ctx->pc == 0x3954FCu) {
        ctx->pc = 0x3954FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3954F8u;
        // 0x3954fc: 0x10200a  movz        $a0, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395500u;
        goto label_395500;
    }
    ctx->pc = 0x3954F8u;
    SET_GPR_U32(ctx, 31, 0x395500u);
    ctx->pc = 0x3954FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3954F8u;
    // 0x3954fc: 0x10200a  movz        $a0, $zero, $s0 (Delay Slot)
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x3954F8u, 0x395500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395500u;
label_395500:
    // 0x395500: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x395500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_395504:
    // 0x395504: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x395504u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_395508:
    // 0x395508: 0xafb20004  sw          $s2, 0x4($sp)
    ctx->pc = 0x395508u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
label_39550c:
    // 0x39550c: 0xc11703a  jal         func_45C0E8
label_395510:
    if (ctx->pc == 0x395510u) {
        ctx->pc = 0x395510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39550Cu;
        // 0x395510: 0x10200a  movz        $a0, $zero, $s0 (Delay Slot)
        if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395514u;
        goto label_395514;
    }
    ctx->pc = 0x39550Cu;
    SET_GPR_U32(ctx, 31, 0x395514u);
    ctx->pc = 0x395510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39550Cu;
    // 0x395510: 0x10200a  movz        $a0, $zero, $s0 (Delay Slot)
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x39550Cu, 0x395514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395514u;
label_395514:
    // 0x395514: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x395514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_395518:
    // 0x395518: 0xc0de654  jal         func_379950
label_39551c:
    if (ctx->pc == 0x39551Cu) {
        ctx->pc = 0x39551Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395518u;
        // 0x39551c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395520u;
        goto label_395520;
    }
    ctx->pc = 0x395518u;
    SET_GPR_U32(ctx, 31, 0x395520u);
    ctx->pc = 0x39551Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395518u;
    // 0x39551c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379950u, 0x395518u, 0x395520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395520u;
label_395520:
    // 0x395520: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x395520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_395524:
    // 0x395524: 0xc11713e  jal         func_45C4F8
label_395528:
    if (ctx->pc == 0x395528u) {
        ctx->pc = 0x395528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395524u;
        // 0x395528: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39552Cu;
        goto label_39552c;
    }
    ctx->pc = 0x395524u;
    SET_GPR_U32(ctx, 31, 0x39552Cu);
    ctx->pc = 0x395528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395524u;
    // 0x395528: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C4F8u, 0x395524u, 0x39552Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39552Cu;
label_39552c:
    // 0x39552c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x39552cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_395530:
    // 0x395530: 0xc0e3ccc  jal         func_38F330
label_395534:
    if (ctx->pc == 0x395534u) {
        ctx->pc = 0x395534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395530u;
        // 0x395534: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395538u;
        goto label_395538;
    }
    ctx->pc = 0x395530u;
    SET_GPR_U32(ctx, 31, 0x395538u);
    ctx->pc = 0x395534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395530u;
    // 0x395534: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x395530u, 0x395538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395538u;
label_395538:
    // 0x395538: 0x32310001  andi        $s1, $s1, 0x1
    ctx->pc = 0x395538u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_39553c:
    // 0x39553c: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
label_395540:
    if (ctx->pc == 0x395540u) {
        ctx->pc = 0x395540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39553Cu;
        // 0x395540: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395544u;
        goto label_395544;
    }
    ctx->pc = 0x39553Cu;
    {
        const bool branch_taken_0x39553c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x395540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39553Cu;
        // 0x395540: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39553c) {
            ctx->pc = 0x395550u;
            goto label_395550;
        }
    }
    ctx->pc = 0x395544u;
label_395544:
    // 0x395544: 0xc115cfa  jal         func_4573E8
label_395548:
    if (ctx->pc == 0x395548u) {
        ctx->pc = 0x395548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395544u;
        // 0x395548: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39554Cu;
        goto label_39554c;
    }
    ctx->pc = 0x395544u;
    SET_GPR_U32(ctx, 31, 0x39554Cu);
    ctx->pc = 0x395548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395544u;
    // 0x395548: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x395544u, 0x39554Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39554Cu;
label_39554c:
    // 0x39554c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x39554cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_395550:
    // 0x395550: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x395550u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_395554:
    // 0x395554: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x395554u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_395558:
    // 0x395558: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x395558u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_39555c:
    // 0x39555c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x39555cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_395560:
    // 0x395560: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x395560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_395564:
    // 0x395564: 0x3e00008  jr          $ra
label_395568:
    if (ctx->pc == 0x395568u) {
        ctx->pc = 0x395568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395564u;
        // 0x395568: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39556Cu;
        goto label_39556c;
    }
    ctx->pc = 0x395564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x395568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395564u;
        // 0x395568: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39556Cu;
label_39556c:
    // 0x39556c: 0x0  nop
    ctx->pc = 0x39556cu;
    // NOP
}
