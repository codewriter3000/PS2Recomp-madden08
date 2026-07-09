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

// Function: sub_001E6438
// Address: 0x1e6438 - 0x1e67a0
void sub_001E6438_0x1e6438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E6438_0x1e6438");
#endif

    switch (ctx->pc) {
        case 0x1e6438u: goto label_1e6438;
        case 0x1e643cu: goto label_1e643c;
        case 0x1e6440u: goto label_1e6440;
        case 0x1e6444u: goto label_1e6444;
        case 0x1e6448u: goto label_1e6448;
        case 0x1e644cu: goto label_1e644c;
        case 0x1e6450u: goto label_1e6450;
        case 0x1e6454u: goto label_1e6454;
        case 0x1e6458u: goto label_1e6458;
        case 0x1e645cu: goto label_1e645c;
        case 0x1e6460u: goto label_1e6460;
        case 0x1e6464u: goto label_1e6464;
        case 0x1e6468u: goto label_1e6468;
        case 0x1e646cu: goto label_1e646c;
        case 0x1e6470u: goto label_1e6470;
        case 0x1e6474u: goto label_1e6474;
        case 0x1e6478u: goto label_1e6478;
        case 0x1e647cu: goto label_1e647c;
        case 0x1e6480u: goto label_1e6480;
        case 0x1e6484u: goto label_1e6484;
        case 0x1e6488u: goto label_1e6488;
        case 0x1e648cu: goto label_1e648c;
        case 0x1e6490u: goto label_1e6490;
        case 0x1e6494u: goto label_1e6494;
        case 0x1e6498u: goto label_1e6498;
        case 0x1e649cu: goto label_1e649c;
        case 0x1e64a0u: goto label_1e64a0;
        case 0x1e64a4u: goto label_1e64a4;
        case 0x1e64a8u: goto label_1e64a8;
        case 0x1e64acu: goto label_1e64ac;
        case 0x1e64b0u: goto label_1e64b0;
        case 0x1e64b4u: goto label_1e64b4;
        case 0x1e64b8u: goto label_1e64b8;
        case 0x1e64bcu: goto label_1e64bc;
        case 0x1e64c0u: goto label_1e64c0;
        case 0x1e64c4u: goto label_1e64c4;
        case 0x1e64c8u: goto label_1e64c8;
        case 0x1e64ccu: goto label_1e64cc;
        case 0x1e64d0u: goto label_1e64d0;
        case 0x1e64d4u: goto label_1e64d4;
        case 0x1e64d8u: goto label_1e64d8;
        case 0x1e64dcu: goto label_1e64dc;
        case 0x1e64e0u: goto label_1e64e0;
        case 0x1e64e4u: goto label_1e64e4;
        case 0x1e64e8u: goto label_1e64e8;
        case 0x1e64ecu: goto label_1e64ec;
        case 0x1e64f0u: goto label_1e64f0;
        case 0x1e64f4u: goto label_1e64f4;
        case 0x1e64f8u: goto label_1e64f8;
        case 0x1e64fcu: goto label_1e64fc;
        case 0x1e6500u: goto label_1e6500;
        case 0x1e6504u: goto label_1e6504;
        case 0x1e6508u: goto label_1e6508;
        case 0x1e650cu: goto label_1e650c;
        case 0x1e6510u: goto label_1e6510;
        case 0x1e6514u: goto label_1e6514;
        case 0x1e6518u: goto label_1e6518;
        case 0x1e651cu: goto label_1e651c;
        case 0x1e6520u: goto label_1e6520;
        case 0x1e6524u: goto label_1e6524;
        case 0x1e6528u: goto label_1e6528;
        case 0x1e652cu: goto label_1e652c;
        case 0x1e6530u: goto label_1e6530;
        case 0x1e6534u: goto label_1e6534;
        case 0x1e6538u: goto label_1e6538;
        case 0x1e653cu: goto label_1e653c;
        case 0x1e6540u: goto label_1e6540;
        case 0x1e6544u: goto label_1e6544;
        case 0x1e6548u: goto label_1e6548;
        case 0x1e654cu: goto label_1e654c;
        case 0x1e6550u: goto label_1e6550;
        case 0x1e6554u: goto label_1e6554;
        case 0x1e6558u: goto label_1e6558;
        case 0x1e655cu: goto label_1e655c;
        case 0x1e6560u: goto label_1e6560;
        case 0x1e6564u: goto label_1e6564;
        case 0x1e6568u: goto label_1e6568;
        case 0x1e656cu: goto label_1e656c;
        case 0x1e6570u: goto label_1e6570;
        case 0x1e6574u: goto label_1e6574;
        case 0x1e6578u: goto label_1e6578;
        case 0x1e657cu: goto label_1e657c;
        case 0x1e6580u: goto label_1e6580;
        case 0x1e6584u: goto label_1e6584;
        case 0x1e6588u: goto label_1e6588;
        case 0x1e658cu: goto label_1e658c;
        case 0x1e6590u: goto label_1e6590;
        case 0x1e6594u: goto label_1e6594;
        case 0x1e6598u: goto label_1e6598;
        case 0x1e659cu: goto label_1e659c;
        case 0x1e65a0u: goto label_1e65a0;
        case 0x1e65a4u: goto label_1e65a4;
        case 0x1e65a8u: goto label_1e65a8;
        case 0x1e65acu: goto label_1e65ac;
        case 0x1e65b0u: goto label_1e65b0;
        case 0x1e65b4u: goto label_1e65b4;
        case 0x1e65b8u: goto label_1e65b8;
        case 0x1e65bcu: goto label_1e65bc;
        case 0x1e65c0u: goto label_1e65c0;
        case 0x1e65c4u: goto label_1e65c4;
        case 0x1e65c8u: goto label_1e65c8;
        case 0x1e65ccu: goto label_1e65cc;
        case 0x1e65d0u: goto label_1e65d0;
        case 0x1e65d4u: goto label_1e65d4;
        case 0x1e65d8u: goto label_1e65d8;
        case 0x1e65dcu: goto label_1e65dc;
        case 0x1e65e0u: goto label_1e65e0;
        case 0x1e65e4u: goto label_1e65e4;
        case 0x1e65e8u: goto label_1e65e8;
        case 0x1e65ecu: goto label_1e65ec;
        case 0x1e65f0u: goto label_1e65f0;
        case 0x1e65f4u: goto label_1e65f4;
        case 0x1e65f8u: goto label_1e65f8;
        case 0x1e65fcu: goto label_1e65fc;
        case 0x1e6600u: goto label_1e6600;
        case 0x1e6604u: goto label_1e6604;
        case 0x1e6608u: goto label_1e6608;
        case 0x1e660cu: goto label_1e660c;
        case 0x1e6610u: goto label_1e6610;
        case 0x1e6614u: goto label_1e6614;
        case 0x1e6618u: goto label_1e6618;
        case 0x1e661cu: goto label_1e661c;
        case 0x1e6620u: goto label_1e6620;
        case 0x1e6624u: goto label_1e6624;
        case 0x1e6628u: goto label_1e6628;
        case 0x1e662cu: goto label_1e662c;
        case 0x1e6630u: goto label_1e6630;
        case 0x1e6634u: goto label_1e6634;
        case 0x1e6638u: goto label_1e6638;
        case 0x1e663cu: goto label_1e663c;
        case 0x1e6640u: goto label_1e6640;
        case 0x1e6644u: goto label_1e6644;
        case 0x1e6648u: goto label_1e6648;
        case 0x1e664cu: goto label_1e664c;
        case 0x1e6650u: goto label_1e6650;
        case 0x1e6654u: goto label_1e6654;
        case 0x1e6658u: goto label_1e6658;
        case 0x1e665cu: goto label_1e665c;
        case 0x1e6660u: goto label_1e6660;
        case 0x1e6664u: goto label_1e6664;
        case 0x1e6668u: goto label_1e6668;
        case 0x1e666cu: goto label_1e666c;
        case 0x1e6670u: goto label_1e6670;
        case 0x1e6674u: goto label_1e6674;
        case 0x1e6678u: goto label_1e6678;
        case 0x1e667cu: goto label_1e667c;
        case 0x1e6680u: goto label_1e6680;
        case 0x1e6684u: goto label_1e6684;
        case 0x1e6688u: goto label_1e6688;
        case 0x1e668cu: goto label_1e668c;
        case 0x1e6690u: goto label_1e6690;
        case 0x1e6694u: goto label_1e6694;
        case 0x1e6698u: goto label_1e6698;
        case 0x1e669cu: goto label_1e669c;
        case 0x1e66a0u: goto label_1e66a0;
        case 0x1e66a4u: goto label_1e66a4;
        case 0x1e66a8u: goto label_1e66a8;
        case 0x1e66acu: goto label_1e66ac;
        case 0x1e66b0u: goto label_1e66b0;
        case 0x1e66b4u: goto label_1e66b4;
        case 0x1e66b8u: goto label_1e66b8;
        case 0x1e66bcu: goto label_1e66bc;
        case 0x1e66c0u: goto label_1e66c0;
        case 0x1e66c4u: goto label_1e66c4;
        case 0x1e66c8u: goto label_1e66c8;
        case 0x1e66ccu: goto label_1e66cc;
        case 0x1e66d0u: goto label_1e66d0;
        case 0x1e66d4u: goto label_1e66d4;
        case 0x1e66d8u: goto label_1e66d8;
        case 0x1e66dcu: goto label_1e66dc;
        case 0x1e66e0u: goto label_1e66e0;
        case 0x1e66e4u: goto label_1e66e4;
        case 0x1e66e8u: goto label_1e66e8;
        case 0x1e66ecu: goto label_1e66ec;
        case 0x1e66f0u: goto label_1e66f0;
        case 0x1e66f4u: goto label_1e66f4;
        case 0x1e66f8u: goto label_1e66f8;
        case 0x1e66fcu: goto label_1e66fc;
        case 0x1e6700u: goto label_1e6700;
        case 0x1e6704u: goto label_1e6704;
        case 0x1e6708u: goto label_1e6708;
        case 0x1e670cu: goto label_1e670c;
        case 0x1e6710u: goto label_1e6710;
        case 0x1e6714u: goto label_1e6714;
        case 0x1e6718u: goto label_1e6718;
        case 0x1e671cu: goto label_1e671c;
        case 0x1e6720u: goto label_1e6720;
        case 0x1e6724u: goto label_1e6724;
        case 0x1e6728u: goto label_1e6728;
        case 0x1e672cu: goto label_1e672c;
        case 0x1e6730u: goto label_1e6730;
        case 0x1e6734u: goto label_1e6734;
        case 0x1e6738u: goto label_1e6738;
        case 0x1e673cu: goto label_1e673c;
        case 0x1e6740u: goto label_1e6740;
        case 0x1e6744u: goto label_1e6744;
        case 0x1e6748u: goto label_1e6748;
        case 0x1e674cu: goto label_1e674c;
        case 0x1e6750u: goto label_1e6750;
        case 0x1e6754u: goto label_1e6754;
        case 0x1e6758u: goto label_1e6758;
        case 0x1e675cu: goto label_1e675c;
        case 0x1e6760u: goto label_1e6760;
        case 0x1e6764u: goto label_1e6764;
        case 0x1e6768u: goto label_1e6768;
        case 0x1e676cu: goto label_1e676c;
        case 0x1e6770u: goto label_1e6770;
        case 0x1e6774u: goto label_1e6774;
        case 0x1e6778u: goto label_1e6778;
        case 0x1e677cu: goto label_1e677c;
        case 0x1e6780u: goto label_1e6780;
        case 0x1e6784u: goto label_1e6784;
        case 0x1e6788u: goto label_1e6788;
        case 0x1e678cu: goto label_1e678c;
        case 0x1e6790u: goto label_1e6790;
        case 0x1e6794u: goto label_1e6794;
        case 0x1e6798u: goto label_1e6798;
        case 0x1e679cu: goto label_1e679c;
        default: break;
    }

    ctx->pc = 0x1e6438u;

label_1e6438:
    // 0x1e6438: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1e6438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_1e643c:
    // 0x1e643c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1e643cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_1e6440:
    // 0x1e6440: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1e6440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1e6444:
    // 0x1e6444: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x1e6444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_1e6448:
    // 0x1e6448: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x1e6448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_1e644c:
    // 0x1e644c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1e644cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e6450:
    // 0x1e6450: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1e6450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_1e6454:
    // 0x1e6454: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x1e6454u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e6458:
    // 0x1e6458: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1e6458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_1e645c:
    // 0x1e645c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1e645cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_1e6460:
    // 0x1e6460: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1e6460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_1e6464:
    // 0x1e6464: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1e6464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_1e6468:
    // 0x1e6468: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1e6468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_1e646c:
    // 0x1e646c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e646cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1e6470:
    // 0x1e6470: 0xc065e1e  jal         func_197878
label_1e6474:
    if (ctx->pc == 0x1E6474u) {
        ctx->pc = 0x1E6474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6470u;
        // 0x1e6474: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6478u;
        goto label_1e6478;
    }
    ctx->pc = 0x1E6470u;
    SET_GPR_U32(ctx, 31, 0x1E6478u);
    ctx->pc = 0x1E6474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6470u;
    // 0x1e6474: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197878u, 0x1E6470u, 0x1E6478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6478u;
label_1e6478:
    // 0x1e6478: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x1e6478u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_1e647c:
    // 0x1e647c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e647cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e6480:
    // 0x1e6480: 0x10600023  beqz        $v1, . + 4 + (0x23 << 2)
label_1e6484:
    if (ctx->pc == 0x1E6484u) {
        ctx->pc = 0x1E6484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6480u;
        // 0x1e6484: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6488u;
        goto label_1e6488;
    }
    ctx->pc = 0x1E6480u;
    {
        const bool branch_taken_0x1e6480 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6480u;
        // 0x1e6484: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6480) {
            ctx->pc = 0x1E6510u;
            goto label_1e6510;
        }
    }
    ctx->pc = 0x1E6488u;
label_1e6488:
    // 0x1e6488: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x1e6488u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
label_1e648c:
    // 0x1e648c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e648cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e6490:
    // 0x1e6490: 0xc1fe7b6  jal         func_7F9ED8
label_1e6494:
    if (ctx->pc == 0x1E6494u) {
        ctx->pc = 0x1E6494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6490u;
        // 0x1e6494: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6498u;
        goto label_1e6498;
    }
    ctx->pc = 0x1E6490u;
    SET_GPR_U32(ctx, 31, 0x1E6498u);
    ctx->pc = 0x1E6494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6490u;
    // 0x1e6494: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1E6490u, 0x1E6498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6498u;
label_1e6498:
    // 0x1e6498: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1e649c:
    if (ctx->pc == 0x1E649Cu) {
        ctx->pc = 0x1E649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6498u;
        // 0x1e649c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E64A0u;
        goto label_1e64a0;
    }
    ctx->pc = 0x1E6498u;
    {
        const bool branch_taken_0x1e6498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E649Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6498u;
        // 0x1e649c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6498) {
            ctx->pc = 0x1E64B4u;
            goto label_1e64b4;
        }
    }
    ctx->pc = 0x1E64A0u;
label_1e64a0:
    // 0x1e64a0: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x1e64a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
label_1e64a4:
    // 0x1e64a4: 0x34a54952  ori         $a1, $a1, 0x4952
    ctx->pc = 0x1e64a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
label_1e64a8:
    // 0x1e64a8: 0xc19bb3a  jal         func_66ECE8
label_1e64ac:
    if (ctx->pc == 0x1E64ACu) {
        ctx->pc = 0x1E64ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E64A8u;
        // 0x1e64ac: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E64B0u;
        goto label_1e64b0;
    }
    ctx->pc = 0x1E64A8u;
    SET_GPR_U32(ctx, 31, 0x1E64B0u);
    ctx->pc = 0x1E64ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E64A8u;
    // 0x1e64ac: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1E64A8u, 0x1E64B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E64B0u;
label_1e64b0:
    // 0x1e64b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e64b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e64b4:
    // 0x1e64b4: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x1e64b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
label_1e64b8:
    // 0x1e64b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e64b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e64bc:
    // 0x1e64bc: 0xc1fe7b6  jal         func_7F9ED8
label_1e64c0:
    if (ctx->pc == 0x1E64C0u) {
        ctx->pc = 0x1E64C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E64BCu;
        // 0x1e64c0: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E64C4u;
        goto label_1e64c4;
    }
    ctx->pc = 0x1E64BCu;
    SET_GPR_U32(ctx, 31, 0x1E64C4u);
    ctx->pc = 0x1E64C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E64BCu;
    // 0x1e64c0: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1E64BCu, 0x1E64C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E64C4u;
label_1e64c4:
    // 0x1e64c4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1e64c8:
    if (ctx->pc == 0x1E64C8u) {
        ctx->pc = 0x1E64C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E64C4u;
        // 0x1e64c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E64CCu;
        goto label_1e64cc;
    }
    ctx->pc = 0x1E64C4u;
    {
        const bool branch_taken_0x1e64c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E64C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E64C4u;
        // 0x1e64c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e64c4) {
            ctx->pc = 0x1E64E0u;
            goto label_1e64e0;
        }
    }
    ctx->pc = 0x1E64CCu;
label_1e64cc:
    // 0x1e64cc: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x1e64ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
label_1e64d0:
    // 0x1e64d0: 0x34a54c52  ori         $a1, $a1, 0x4C52
    ctx->pc = 0x1e64d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
label_1e64d4:
    // 0x1e64d4: 0xc19bb3a  jal         func_66ECE8
label_1e64d8:
    if (ctx->pc == 0x1E64D8u) {
        ctx->pc = 0x1E64D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E64D4u;
        // 0x1e64d8: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E64DCu;
        goto label_1e64dc;
    }
    ctx->pc = 0x1E64D4u;
    SET_GPR_U32(ctx, 31, 0x1E64DCu);
    ctx->pc = 0x1E64D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E64D4u;
    // 0x1e64d8: 0x241e0001  addiu       $fp, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1E64D4u, 0x1E64DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E64DCu;
label_1e64dc:
    // 0x1e64dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e64dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e64e0:
    // 0x1e64e0: 0x3c054d54  lui         $a1, 0x4D54
    ctx->pc = 0x1e64e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
label_1e64e4:
    // 0x1e64e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e64e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e64e8:
    // 0x1e64e8: 0xc1fe7b6  jal         func_7F9ED8
label_1e64ec:
    if (ctx->pc == 0x1E64ECu) {
        ctx->pc = 0x1E64ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E64E8u;
        // 0x1e64ec: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E64F0u;
        goto label_1e64f0;
    }
    ctx->pc = 0x1E64E8u;
    SET_GPR_U32(ctx, 31, 0x1E64F0u);
    ctx->pc = 0x1E64ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E64E8u;
    // 0x1e64ec: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1E64E8u, 0x1E64F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E64F0u;
label_1e64f0:
    // 0x1e64f0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_1e64f4:
    if (ctx->pc == 0x1E64F4u) {
        ctx->pc = 0x1E64F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E64F0u;
        // 0x1e64f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E64F8u;
        goto label_1e64f8;
    }
    ctx->pc = 0x1E64F0u;
    {
        const bool branch_taken_0x1e64f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E64F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E64F0u;
        // 0x1e64f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e64f0) {
            ctx->pc = 0x1E6510u;
            goto label_1e6510;
        }
    }
    ctx->pc = 0x1E64F8u;
label_1e64f8:
    // 0x1e64f8: 0x3c054d54  lui         $a1, 0x4D54
    ctx->pc = 0x1e64f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
label_1e64fc:
    // 0x1e64fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e64fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e6500:
    // 0x1e6500: 0x34a54c52  ori         $a1, $a1, 0x4C52
    ctx->pc = 0x1e6500u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
label_1e6504:
    // 0x1e6504: 0xc19bb3a  jal         func_66ECE8
label_1e6508:
    if (ctx->pc == 0x1E6508u) {
        ctx->pc = 0x1E6508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6504u;
        // 0x1e6508: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E650Cu;
        goto label_1e650c;
    }
    ctx->pc = 0x1E6504u;
    SET_GPR_U32(ctx, 31, 0x1E650Cu);
    ctx->pc = 0x1E6508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6504u;
    // 0x1e6508: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1E6504u, 0x1E650Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E650Cu;
label_1e650c:
    // 0x1e650c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e650cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e6510:
    // 0x1e6510: 0xc1946fe  jal         func_651BF8
label_1e6514:
    if (ctx->pc == 0x1E6514u) {
        ctx->pc = 0x1E6514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6510u;
        // 0x1e6514: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6518u;
        goto label_1e6518;
    }
    ctx->pc = 0x1E6510u;
    SET_GPR_U32(ctx, 31, 0x1E6518u);
    ctx->pc = 0x1E6514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6510u;
    // 0x1e6514: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1E6510u, 0x1E6518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6518u;
label_1e6518:
    // 0x1e6518: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1e6518u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e651c:
    // 0x1e651c: 0x1260002f  beqz        $s3, . + 4 + (0x2F << 2)
label_1e6520:
    if (ctx->pc == 0x1E6520u) {
        ctx->pc = 0x1E6524u;
        goto label_1e6524;
    }
    ctx->pc = 0x1E651Cu;
    {
        const bool branch_taken_0x1e651c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e651c) {
            ctx->pc = 0x1E65DCu;
            goto label_1e65dc;
        }
    }
    ctx->pc = 0x1E6524u;
label_1e6524:
    // 0x1e6524: 0x3c160013  lui         $s6, 0x13
    ctx->pc = 0x1e6524u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)19 << 16));
label_1e6528:
    // 0x1e6528: 0x3c150013  lui         $s5, 0x13
    ctx->pc = 0x1e6528u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19 << 16));
label_1e652c:
    // 0x1e652c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1e652cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e6530:
    // 0x1e6530: 0xc194700  jal         func_651C00
label_1e6534:
    if (ctx->pc == 0x1E6534u) {
        ctx->pc = 0x1E6534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6530u;
        // 0x1e6534: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6538u;
        goto label_1e6538;
    }
    ctx->pc = 0x1E6530u;
    SET_GPR_U32(ctx, 31, 0x1E6538u);
    ctx->pc = 0x1E6534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6530u;
    // 0x1e6534: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1E6530u, 0x1E6538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6538u;
label_1e6538:
    // 0x1e6538: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1e6538u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e653c:
    // 0x1e653c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e653cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e6540:
    // 0x1e6540: 0x26c5b4e0  addiu       $a1, $s6, -0x4B20
    ctx->pc = 0x1e6540u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294948064));
label_1e6544:
    // 0x1e6544: 0x27a60002  addiu       $a2, $sp, 0x2
    ctx->pc = 0x1e6544u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
label_1e6548:
    // 0x1e6548: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x1e6548u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1e654c:
    // 0x1e654c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1e654cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e6550:
    // 0x1e6550: 0xc1ff91c  jal         func_7FE470
label_1e6554:
    if (ctx->pc == 0x1E6554u) {
        ctx->pc = 0x1E6554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6550u;
        // 0x1e6554: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6558u;
        goto label_1e6558;
    }
    ctx->pc = 0x1E6550u;
    SET_GPR_U32(ctx, 31, 0x1E6558u);
    ctx->pc = 0x1E6554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6550u;
    // 0x1e6554: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E6550u, 0x1E6558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6558u;
label_1e6558:
    // 0x1e6558: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e6558u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e655c:
    // 0x1e655c: 0x1600001f  bnez        $s0, . + 4 + (0x1F << 2)
label_1e6560:
    if (ctx->pc == 0x1E6560u) {
        ctx->pc = 0x1E6560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E655Cu;
        // 0x1e6560: 0x97a20002  lhu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6564u;
        goto label_1e6564;
    }
    ctx->pc = 0x1E655Cu;
    {
        const bool branch_taken_0x1e655c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E655Cu;
        // 0x1e6560: 0x97a20002  lhu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e655c) {
            ctx->pc = 0x1E65DCu;
            goto label_1e65dc;
        }
    }
    ctx->pc = 0x1E6564u;
label_1e6564:
    // 0x1e6564: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_1e6568:
    if (ctx->pc == 0x1E6568u) {
        ctx->pc = 0x1E6568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6564u;
        // 0x1e6568: 0x26a5b540  addiu       $a1, $s5, -0x4AC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294948160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E656Cu;
        goto label_1e656c;
    }
    ctx->pc = 0x1E6564u;
    {
        const bool branch_taken_0x1e6564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6564u;
        // 0x1e6568: 0x26a5b540  addiu       $a1, $s5, -0x4AC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294948160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6564) {
            ctx->pc = 0x1E65C4u;
            goto label_1e65c4;
        }
    }
    ctx->pc = 0x1E656Cu;
label_1e656c:
    // 0x1e656c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e656cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e6570:
    // 0x1e6570: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x1e6570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_1e6574:
    // 0x1e6574: 0x27a70008  addiu       $a3, $sp, 0x8
    ctx->pc = 0x1e6574u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_1e6578:
    // 0x1e6578: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1e6578u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1e657c:
    // 0x1e657c: 0xc1ff91c  jal         func_7FE470
label_1e6580:
    if (ctx->pc == 0x1E6580u) {
        ctx->pc = 0x1E6580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E657Cu;
        // 0x1e6580: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6584u;
        goto label_1e6584;
    }
    ctx->pc = 0x1E657Cu;
    SET_GPR_U32(ctx, 31, 0x1E6584u);
    ctx->pc = 0x1E6580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E657Cu;
    // 0x1e6580: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E657Cu, 0x1E6584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6584u;
label_1e6584:
    // 0x1e6584: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_1e6588:
    if (ctx->pc == 0x1E6588u) {
        ctx->pc = 0x1E6588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6584u;
        // 0x1e6588: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E658Cu;
        goto label_1e658c;
    }
    ctx->pc = 0x1E6584u;
    {
        const bool branch_taken_0x1e6584 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6584u;
        // 0x1e6588: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6584) {
            ctx->pc = 0x1E65B8u;
            goto label_1e65b8;
        }
    }
    ctx->pc = 0x1E658Cu;
label_1e658c:
    // 0x1e658c: 0x1454000a  bne         $v0, $s4, . + 4 + (0xA << 2)
label_1e6590:
    if (ctx->pc == 0x1E6590u) {
        ctx->pc = 0x1E6594u;
        goto label_1e6594;
    }
    ctx->pc = 0x1E658Cu;
    {
        const bool branch_taken_0x1e658c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x1e658c) {
            ctx->pc = 0x1E65B8u;
            goto label_1e65b8;
        }
    }
    ctx->pc = 0x1E6594u;
label_1e6594:
    // 0x1e6594: 0xc07954e  jal         func_1E5538
label_1e6598:
    if (ctx->pc == 0x1E6598u) {
        ctx->pc = 0x1E6598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6594u;
        // 0x1e6598: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E659Cu;
        goto label_1e659c;
    }
    ctx->pc = 0x1E6594u;
    SET_GPR_U32(ctx, 31, 0x1E659Cu);
    ctx->pc = 0x1E6598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6594u;
    // 0x1e6598: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5538u, 0x1E6594u, 0x1E659Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E659Cu;
label_1e659c:
    // 0x1e659c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e659cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e65a0:
    // 0x1e65a0: 0x1600000e  bnez        $s0, . + 4 + (0xE << 2)
label_1e65a4:
    if (ctx->pc == 0x1E65A4u) {
        ctx->pc = 0x1E65A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E65A0u;
        // 0x1e65a4: 0x93a50004  lbu         $a1, 0x4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E65A8u;
        goto label_1e65a8;
    }
    ctx->pc = 0x1E65A0u;
    {
        const bool branch_taken_0x1e65a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E65A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E65A0u;
        // 0x1e65a4: 0x93a50004  lbu         $a1, 0x4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e65a0) {
            ctx->pc = 0x1E65DCu;
            goto label_1e65dc;
        }
    }
    ctx->pc = 0x1E65A8u;
label_1e65a8:
    // 0x1e65a8: 0xc079696  jal         func_1E5A58
label_1e65ac:
    if (ctx->pc == 0x1E65ACu) {
        ctx->pc = 0x1E65ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E65A8u;
        // 0x1e65ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E65B0u;
        goto label_1e65b0;
    }
    ctx->pc = 0x1E65A8u;
    SET_GPR_U32(ctx, 31, 0x1E65B0u);
    ctx->pc = 0x1E65ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E65A8u;
    // 0x1e65ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5A58u, 0x1E65A8u, 0x1E65B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E65B0u;
label_1e65b0:
    // 0x1e65b0: 0x10000004  b           . + 4 + (0x4 << 2)
label_1e65b4:
    if (ctx->pc == 0x1E65B4u) {
        ctx->pc = 0x1E65B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E65B0u;
        // 0x1e65b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E65B8u;
        goto label_1e65b8;
    }
    ctx->pc = 0x1E65B0u;
    {
        const bool branch_taken_0x1e65b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E65B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E65B0u;
        // 0x1e65b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e65b0) {
            ctx->pc = 0x1E65C4u;
            goto label_1e65c4;
        }
    }
    ctx->pc = 0x1E65B8u;
label_1e65b8:
    // 0x1e65b8: 0xc079898  jal         func_1E6260
label_1e65bc:
    if (ctx->pc == 0x1E65BCu) {
        ctx->pc = 0x1E65BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E65B8u;
        // 0x1e65bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E65C0u;
        goto label_1e65c0;
    }
    ctx->pc = 0x1E65B8u;
    SET_GPR_U32(ctx, 31, 0x1E65C0u);
    ctx->pc = 0x1E65BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E65B8u;
    // 0x1e65bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6260u, 0x1E65B8u, 0x1E65C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E65C0u;
label_1e65c0:
    // 0x1e65c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e65c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e65c4:
    // 0x1e65c4: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
label_1e65c8:
    if (ctx->pc == 0x1E65C8u) {
        ctx->pc = 0x1E65C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E65C4u;
        // 0x1e65c8: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E65CCu;
        goto label_1e65cc;
    }
    ctx->pc = 0x1E65C4u;
    {
        const bool branch_taken_0x1e65c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E65C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E65C4u;
        // 0x1e65c8: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e65c4) {
            ctx->pc = 0x1E65DCu;
            goto label_1e65dc;
        }
    }
    ctx->pc = 0x1E65CCu;
label_1e65cc:
    // 0x1e65cc: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x1e65ccu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1e65d0:
    // 0x1e65d0: 0x253182b  sltu        $v1, $s2, $s3
    ctx->pc = 0x1e65d0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_1e65d4:
    // 0x1e65d4: 0x1460ffd6  bnez        $v1, . + 4 + (-0x2A << 2)
label_1e65d8:
    if (ctx->pc == 0x1E65D8u) {
        ctx->pc = 0x1E65DCu;
        goto label_1e65dc;
    }
    ctx->pc = 0x1E65D4u;
    {
        const bool branch_taken_0x1e65d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e65d4) {
            ctx->pc = 0x1E6530u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e6530;
        }
    }
    ctx->pc = 0x1E65DCu;
label_1e65dc:
    // 0x1e65dc: 0x12e00005  beqz        $s7, . + 4 + (0x5 << 2)
label_1e65e0:
    if (ctx->pc == 0x1E65E0u) {
        ctx->pc = 0x1E65E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E65DCu;
        // 0x1e65e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E65E4u;
        goto label_1e65e4;
    }
    ctx->pc = 0x1E65DCu;
    {
        const bool branch_taken_0x1e65dc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E65E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E65DCu;
        // 0x1e65e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e65dc) {
            ctx->pc = 0x1E65F4u;
            goto label_1e65f4;
        }
    }
    ctx->pc = 0x1E65E4u;
label_1e65e4:
    // 0x1e65e4: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x1e65e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
label_1e65e8:
    // 0x1e65e8: 0xc19bb72  jal         func_66EDC8
label_1e65ec:
    if (ctx->pc == 0x1E65ECu) {
        ctx->pc = 0x1E65ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E65E8u;
        // 0x1e65ec: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E65F0u;
        goto label_1e65f0;
    }
    ctx->pc = 0x1E65E8u;
    SET_GPR_U32(ctx, 31, 0x1E65F0u);
    ctx->pc = 0x1E65ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E65E8u;
    // 0x1e65ec: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1E65E8u, 0x1E65F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E65F0u;
label_1e65f0:
    // 0x1e65f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e65f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e65f4:
    // 0x1e65f4: 0x13c00005  beqz        $fp, . + 4 + (0x5 << 2)
label_1e65f8:
    if (ctx->pc == 0x1E65F8u) {
        ctx->pc = 0x1E65F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E65F4u;
        // 0x1e65f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E65FCu;
        goto label_1e65fc;
    }
    ctx->pc = 0x1E65F4u;
    {
        const bool branch_taken_0x1e65f4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E65F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E65F4u;
        // 0x1e65f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e65f4) {
            ctx->pc = 0x1E660Cu;
            goto label_1e660c;
        }
    }
    ctx->pc = 0x1E65FCu;
label_1e65fc:
    // 0x1e65fc: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x1e65fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
label_1e6600:
    // 0x1e6600: 0xc19bb72  jal         func_66EDC8
label_1e6604:
    if (ctx->pc == 0x1E6604u) {
        ctx->pc = 0x1E6604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6600u;
        // 0x1e6604: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6608u;
        goto label_1e6608;
    }
    ctx->pc = 0x1E6600u;
    SET_GPR_U32(ctx, 31, 0x1E6608u);
    ctx->pc = 0x1E6604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6600u;
    // 0x1e6604: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1E6600u, 0x1E6608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6608u;
label_1e6608:
    // 0x1e6608: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e6608u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e660c:
    // 0x1e660c: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x1e660cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_1e6610:
    // 0x1e6610: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1e6614:
    if (ctx->pc == 0x1E6614u) {
        ctx->pc = 0x1E6614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6610u;
        // 0x1e6614: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6618u;
        goto label_1e6618;
    }
    ctx->pc = 0x1E6610u;
    {
        const bool branch_taken_0x1e6610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6610u;
        // 0x1e6614: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6610) {
            ctx->pc = 0x1E6628u;
            goto label_1e6628;
        }
    }
    ctx->pc = 0x1E6618u;
label_1e6618:
    // 0x1e6618: 0x3c054d54  lui         $a1, 0x4D54
    ctx->pc = 0x1e6618u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
label_1e661c:
    // 0x1e661c: 0xc19bb72  jal         func_66EDC8
label_1e6620:
    if (ctx->pc == 0x1E6620u) {
        ctx->pc = 0x1E6620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E661Cu;
        // 0x1e6620: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6624u;
        goto label_1e6624;
    }
    ctx->pc = 0x1E661Cu;
    SET_GPR_U32(ctx, 31, 0x1E6624u);
    ctx->pc = 0x1E6620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E661Cu;
    // 0x1e6620: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1E661Cu, 0x1E6624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6624u;
label_1e6624:
    // 0x1e6624: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e6624u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e6628:
    // 0x1e6628: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e6628u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e662c:
    // 0x1e662c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1e662cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1e6630:
    // 0x1e6630: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1e6630u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1e6634:
    // 0x1e6634: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1e6634u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1e6638:
    // 0x1e6638: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1e6638u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1e663c:
    // 0x1e663c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1e663cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1e6640:
    // 0x1e6640: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1e6640u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1e6644:
    // 0x1e6644: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1e6644u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1e6648:
    // 0x1e6648: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x1e6648u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1e664c:
    // 0x1e664c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x1e664cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1e6650:
    // 0x1e6650: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e6650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1e6654:
    // 0x1e6654: 0x3e00008  jr          $ra
label_1e6658:
    if (ctx->pc == 0x1E6658u) {
        ctx->pc = 0x1E6658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6654u;
        // 0x1e6658: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E665Cu;
        goto label_1e665c;
    }
    ctx->pc = 0x1E6654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E6658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6654u;
        // 0x1e6658: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E665Cu;
label_1e665c:
    // 0x1e665c: 0x0  nop
    ctx->pc = 0x1e665cu;
    // NOP
label_1e6660:
    // 0x1e6660: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e6660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1e6664:
    // 0x1e6664: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e6664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e6668:
    // 0x1e6668: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1e6668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_1e666c:
    // 0x1e666c: 0x10c20047  beq         $a2, $v0, . + 4 + (0x47 << 2)
label_1e6670:
    if (ctx->pc == 0x1E6670u) {
        ctx->pc = 0x1E6670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E666Cu;
        // 0x1e6670: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6674u;
        goto label_1e6674;
    }
    ctx->pc = 0x1E666Cu;
    {
        const bool branch_taken_0x1e666c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E6670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E666Cu;
        // 0x1e6670: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e666c) {
            ctx->pc = 0x1E678Cu;
            goto label_1e678c;
        }
    }
    ctx->pc = 0x1E6674u;
label_1e6674:
    // 0x1e6674: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x1e6674u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
label_1e6678:
    // 0x1e6678: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
label_1e667c:
    if (ctx->pc == 0x1E667Cu) {
        ctx->pc = 0x1E667Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6678u;
        // 0x1e667c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6680u;
        goto label_1e6680;
    }
    ctx->pc = 0x1E6678u;
    {
        const bool branch_taken_0x1e6678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E667Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6678u;
        // 0x1e667c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6678) {
            ctx->pc = 0x1E6790u;
            goto label_1e6790;
        }
    }
    ctx->pc = 0x1E6680u;
label_1e6680:
    // 0x1e6680: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1e6680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1e6684:
    // 0x1e6684: 0x10c20042  beq         $a2, $v0, . + 4 + (0x42 << 2)
label_1e6688:
    if (ctx->pc == 0x1E6688u) {
        ctx->pc = 0x1E6688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6684u;
        // 0x1e6688: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E668Cu;
        goto label_1e668c;
    }
    ctx->pc = 0x1E6684u;
    {
        const bool branch_taken_0x1e6684 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E6688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6684u;
        // 0x1e6688: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6684) {
            ctx->pc = 0x1E6790u;
            goto label_1e6790;
        }
    }
    ctx->pc = 0x1E668Cu;
label_1e668c:
    // 0x1e668c: 0x14c20041  bne         $a2, $v0, . + 4 + (0x41 << 2)
label_1e6690:
    if (ctx->pc == 0x1E6690u) {
        ctx->pc = 0x1E6690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E668Cu;
        // 0x1e6690: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6694u;
        goto label_1e6694;
    }
    ctx->pc = 0x1E668Cu;
    {
        const bool branch_taken_0x1e668c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E6690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E668Cu;
        // 0x1e6690: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e668c) {
            ctx->pc = 0x1E6794u;
            goto label_1e6794;
        }
    }
    ctx->pc = 0x1E6694u;
label_1e6694:
    // 0x1e6694: 0x3c025352  lui         $v0, 0x5352
    ctx->pc = 0x1e6694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21330 << 16));
label_1e6698:
    // 0x1e6698: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x1e6698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
label_1e669c:
    // 0x1e669c: 0x14a2003d  bne         $a1, $v0, . + 4 + (0x3D << 2)
label_1e66a0:
    if (ctx->pc == 0x1E66A0u) {
        ctx->pc = 0x1E66A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E669Cu;
        // 0x1e66a0: 0x8f82d848  lw          $v0, -0x27B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E66A4u;
        goto label_1e66a4;
    }
    ctx->pc = 0x1E669Cu;
    {
        const bool branch_taken_0x1e669c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E66A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E669Cu;
        // 0x1e66a0: 0x8f82d848  lw          $v0, -0x27B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e669c) {
            ctx->pc = 0x1E6794u;
            goto label_1e6794;
        }
    }
    ctx->pc = 0x1E66A4u;
label_1e66a4:
    // 0x1e66a4: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
label_1e66a8:
    if (ctx->pc == 0x1E66A8u) {
        ctx->pc = 0x1E66A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E66A4u;
        // 0x1e66a8: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E66ACu;
        goto label_1e66ac;
    }
    ctx->pc = 0x1E66A4u;
    {
        const bool branch_taken_0x1e66a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E66A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E66A4u;
        // 0x1e66a8: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e66a4) {
            ctx->pc = 0x1E6794u;
            goto label_1e6794;
        }
    }
    ctx->pc = 0x1E66ACu;
label_1e66ac:
    // 0x1e66ac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1e66acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1e66b0:
    // 0x1e66b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1e66b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1e66b4:
    // 0x1e66b4: 0x3c075352  lui         $a3, 0x5352
    ctx->pc = 0x1e66b4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21330 << 16));
label_1e66b8:
    // 0x1e66b8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1e66b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_1e66bc:
    // 0x1e66bc: 0x24a50728  addiu       $a1, $a1, 0x728
    ctx->pc = 0x1e66bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1832));
label_1e66c0:
    // 0x1e66c0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1e66c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_1e66c4:
    // 0x1e66c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e66c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e66c8:
    // 0x1e66c8: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1e66c8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
label_1e66cc:
    // 0x1e66cc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e66ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1e66d0:
    // 0x1e66d0: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1e66d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_1e66d4:
    // 0x1e66d4: 0xc1ff91c  jal         func_7FE470
label_1e66d8:
    if (ctx->pc == 0x1E66D8u) {
        ctx->pc = 0x1E66D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E66D4u;
        // 0x1e66d8: 0x34e74c50  ori         $a3, $a3, 0x4C50 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E66DCu;
        goto label_1e66dc;
    }
    ctx->pc = 0x1E66D4u;
    SET_GPR_U32(ctx, 31, 0x1E66DCu);
    ctx->pc = 0x1E66D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E66D4u;
    // 0x1e66d8: 0x34e74c50  ori         $a3, $a3, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E66D4u, 0x1E66DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E66DCu;
label_1e66dc:
    // 0x1e66dc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1e66dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e66e0:
    // 0x1e66e0: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
label_1e66e4:
    if (ctx->pc == 0x1E66E4u) {
        ctx->pc = 0x1E66E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E66E0u;
        // 0x1e66e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E66E8u;
        goto label_1e66e8;
    }
    ctx->pc = 0x1E66E0u;
    {
        const bool branch_taken_0x1e66e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E66E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E66E0u;
        // 0x1e66e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e66e0) {
            ctx->pc = 0x1E6730u;
            goto label_1e6730;
        }
    }
    ctx->pc = 0x1E66E8u;
label_1e66e8:
    // 0x1e66e8: 0x3c100013  lui         $s0, 0x13
    ctx->pc = 0x1e66e8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)19 << 16));
label_1e66ec:
    // 0x1e66ec: 0x0  nop
    ctx->pc = 0x1e66ecu;
    // NOP
label_1e66f0:
    // 0x1e66f0: 0x2605b598  addiu       $a1, $s0, -0x4A68
    ctx->pc = 0x1e66f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948248));
label_1e66f4:
    // 0x1e66f4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e66f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1e66f8:
    // 0x1e66f8: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1e66f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1e66fc:
    // 0x1e66fc: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x1e66fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_1e6700:
    // 0x1e6700: 0xc1ff91c  jal         func_7FE470
label_1e6704:
    if (ctx->pc == 0x1E6704u) {
        ctx->pc = 0x1E6704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6700u;
        // 0x1e6704: 0x27a90018  addiu       $t1, $sp, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6708u;
        goto label_1e6708;
    }
    ctx->pc = 0x1E6700u;
    SET_GPR_U32(ctx, 31, 0x1E6708u);
    ctx->pc = 0x1E6704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6700u;
    // 0x1e6704: 0x27a90018  addiu       $t1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E6700u, 0x1E6708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6708u;
label_1e6708:
    // 0x1e6708: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1e6708u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e670c:
    // 0x1e670c: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
label_1e6710:
    if (ctx->pc == 0x1E6710u) {
        ctx->pc = 0x1E6710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E670Cu;
        // 0x1e6710: 0x8f82d848  lw          $v0, -0x27B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6714u;
        goto label_1e6714;
    }
    ctx->pc = 0x1E670Cu;
    {
        const bool branch_taken_0x1e670c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E670Cu;
        // 0x1e6710: 0x8f82d848  lw          $v0, -0x27B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e670c) {
            ctx->pc = 0x1E6730u;
            goto label_1e6730;
        }
    }
    ctx->pc = 0x1E6714u;
label_1e6714:
    // 0x1e6714: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1e6714u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1e6718:
    // 0x1e6718: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x1e6718u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1e671c:
    // 0x1e671c: 0x40f809  jalr        $v0
label_1e6720:
    if (ctx->pc == 0x1E6720u) {
        ctx->pc = 0x1E6720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E671Cu;
        // 0x1e6720: 0x8fa60018  lw          $a2, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6724u;
        goto label_1e6724;
    }
    ctx->pc = 0x1E671Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E6724u);
        ctx->pc = 0x1E6720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E671Cu;
        // 0x1e6720: 0x8fa60018  lw          $a2, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E671Cu, 0x1E6724u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E6724u;
label_1e6724:
    // 0x1e6724: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1e6724u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e6728:
    // 0x1e6728: 0x1060fff1  beqz        $v1, . + 4 + (-0xF << 2)
label_1e672c:
    if (ctx->pc == 0x1E672Cu) {
        ctx->pc = 0x1E672Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6728u;
        // 0x1e672c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6730u;
        goto label_1e6730;
    }
    ctx->pc = 0x1E6728u;
    {
        const bool branch_taken_0x1e6728 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E672Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6728u;
        // 0x1e672c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6728) {
            ctx->pc = 0x1E66F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e66f0;
        }
    }
    ctx->pc = 0x1E6730u;
label_1e6730:
    // 0x1e6730: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_1e6734:
    if (ctx->pc == 0x1E6734u) {
        ctx->pc = 0x1E6734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6730u;
        // 0x1e6734: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6738u;
        goto label_1e6738;
    }
    ctx->pc = 0x1E6730u;
    {
        const bool branch_taken_0x1e6730 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6730u;
        // 0x1e6734: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6730) {
            ctx->pc = 0x1E6754u;
            goto label_1e6754;
        }
    }
    ctx->pc = 0x1E6738u;
label_1e6738:
    // 0x1e6738: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1e6738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1e673c:
    // 0x1e673c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_1e6740:
    if (ctx->pc == 0x1E6740u) {
        ctx->pc = 0x1E6740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E673Cu;
        // 0x1e6740: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6744u;
        goto label_1e6744;
    }
    ctx->pc = 0x1E673Cu;
    {
        const bool branch_taken_0x1e673c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E6740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E673Cu;
        // 0x1e6740: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e673c) {
            ctx->pc = 0x1E6754u;
            goto label_1e6754;
        }
    }
    ctx->pc = 0x1E6744u;
label_1e6744:
    // 0x1e6744: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_1e6748:
    if (ctx->pc == 0x1E6748u) {
        ctx->pc = 0x1E6748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6744u;
        // 0x1e6748: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E674Cu;
        goto label_1e674c;
    }
    ctx->pc = 0x1E6744u;
    {
        const bool branch_taken_0x1e6744 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E6748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6744u;
        // 0x1e6748: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6744) {
            ctx->pc = 0x1E6754u;
            goto label_1e6754;
        }
    }
    ctx->pc = 0x1E674Cu;
label_1e674c:
    // 0x1e674c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_1e6750:
    if (ctx->pc == 0x1E6750u) {
        ctx->pc = 0x1E6750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E674Cu;
        // 0x1e6750: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6754u;
        goto label_1e6754;
    }
    ctx->pc = 0x1E674Cu;
    {
        const bool branch_taken_0x1e674c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E6750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E674Cu;
        // 0x1e6750: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e674c) {
            ctx->pc = 0x1E675Cu;
            goto label_1e675c;
        }
    }
    ctx->pc = 0x1E6754u;
label_1e6754:
    // 0x1e6754: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e6754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e6758:
    // 0x1e6758: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e6758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e675c:
    // 0x1e675c: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
label_1e6760:
    if (ctx->pc == 0x1E6760u) {
        ctx->pc = 0x1E6760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E675Cu;
        // 0x1e6760: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6764u;
        goto label_1e6764;
    }
    ctx->pc = 0x1E675Cu;
    {
        const bool branch_taken_0x1e675c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E6760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E675Cu;
        // 0x1e6760: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e675c) {
            ctx->pc = 0x1E677Cu;
            goto label_1e677c;
        }
    }
    ctx->pc = 0x1E6764u;
label_1e6764:
    // 0x1e6764: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_1e6768:
    if (ctx->pc == 0x1E6768u) {
        ctx->pc = 0x1E6768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6764u;
        // 0x1e6768: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E676Cu;
        goto label_1e676c;
    }
    ctx->pc = 0x1E6764u;
    {
        const bool branch_taken_0x1e6764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6764u;
        // 0x1e6768: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6764) {
            ctx->pc = 0x1E6790u;
            goto label_1e6790;
        }
    }
    ctx->pc = 0x1E676Cu;
label_1e676c:
    // 0x1e676c: 0xc1ff972  jal         func_7FE5C8
label_1e6770:
    if (ctx->pc == 0x1E6770u) {
        ctx->pc = 0x1E6770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E676Cu;
        // 0x1e6770: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6774u;
        goto label_1e6774;
    }
    ctx->pc = 0x1E676Cu;
    SET_GPR_U32(ctx, 31, 0x1E6774u);
    ctx->pc = 0x1E6770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E676Cu;
    // 0x1e6770: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E676Cu, 0x1E6774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6774u;
label_1e6774:
    // 0x1e6774: 0x10000006  b           . + 4 + (0x6 << 2)
label_1e6778:
    if (ctx->pc == 0x1E6778u) {
        ctx->pc = 0x1E6778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6774u;
        // 0x1e6778: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E677Cu;
        goto label_1e677c;
    }
    ctx->pc = 0x1E6774u;
    {
        const bool branch_taken_0x1e6774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6774u;
        // 0x1e6778: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6774) {
            ctx->pc = 0x1E6790u;
            goto label_1e6790;
        }
    }
    ctx->pc = 0x1E677Cu;
label_1e677c:
    // 0x1e677c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1e6780:
    if (ctx->pc == 0x1E6780u) {
        ctx->pc = 0x1E6780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E677Cu;
        // 0x1e6780: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E6784u;
        goto label_1e6784;
    }
    ctx->pc = 0x1E677Cu;
    {
        const bool branch_taken_0x1e677c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E677Cu;
        // 0x1e6780: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e677c) {
            ctx->pc = 0x1E6790u;
            goto label_1e6790;
        }
    }
    ctx->pc = 0x1E6784u;
label_1e6784:
    // 0x1e6784: 0xc1ff972  jal         func_7FE5C8
label_1e6788:
    if (ctx->pc == 0x1E6788u) {
        ctx->pc = 0x1E6788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6784u;
        // 0x1e6788: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E678Cu;
        goto label_1e678c;
    }
    ctx->pc = 0x1E6784u;
    SET_GPR_U32(ctx, 31, 0x1E678Cu);
    ctx->pc = 0x1E6788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6784u;
    // 0x1e6788: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E6784u, 0x1E678Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E678Cu;
label_1e678c:
    // 0x1e678c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1e678cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1e6790:
    // 0x1e6790: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e6790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1e6794:
    // 0x1e6794: 0x3e00008  jr          $ra
label_1e6798:
    if (ctx->pc == 0x1E6798u) {
        ctx->pc = 0x1E6798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6794u;
        // 0x1e6798: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E679Cu;
        goto label_1e679c;
    }
    ctx->pc = 0x1E6794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E6798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6794u;
        // 0x1e6798: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E679Cu;
label_1e679c:
    // 0x1e679c: 0x0  nop
    ctx->pc = 0x1e679cu;
    // NOP
}
