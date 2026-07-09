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

// Function: FUN_0064e3b0
// Address: 0x64e3b0 - 0x64e7a0
void FUN_0064e3b0_0x64e3b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0064e3b0_0x64e3b0");
#endif

    switch (ctx->pc) {
        case 0x64e3b0u: goto label_64e3b0;
        case 0x64e3b4u: goto label_64e3b4;
        case 0x64e3b8u: goto label_64e3b8;
        case 0x64e3bcu: goto label_64e3bc;
        case 0x64e3c0u: goto label_64e3c0;
        case 0x64e3c4u: goto label_64e3c4;
        case 0x64e3c8u: goto label_64e3c8;
        case 0x64e3ccu: goto label_64e3cc;
        case 0x64e3d0u: goto label_64e3d0;
        case 0x64e3d4u: goto label_64e3d4;
        case 0x64e3d8u: goto label_64e3d8;
        case 0x64e3dcu: goto label_64e3dc;
        case 0x64e3e0u: goto label_64e3e0;
        case 0x64e3e4u: goto label_64e3e4;
        case 0x64e3e8u: goto label_64e3e8;
        case 0x64e3ecu: goto label_64e3ec;
        case 0x64e3f0u: goto label_64e3f0;
        case 0x64e3f4u: goto label_64e3f4;
        case 0x64e3f8u: goto label_64e3f8;
        case 0x64e3fcu: goto label_64e3fc;
        case 0x64e400u: goto label_64e400;
        case 0x64e404u: goto label_64e404;
        case 0x64e408u: goto label_64e408;
        case 0x64e40cu: goto label_64e40c;
        case 0x64e410u: goto label_64e410;
        case 0x64e414u: goto label_64e414;
        case 0x64e418u: goto label_64e418;
        case 0x64e41cu: goto label_64e41c;
        case 0x64e420u: goto label_64e420;
        case 0x64e424u: goto label_64e424;
        case 0x64e428u: goto label_64e428;
        case 0x64e42cu: goto label_64e42c;
        case 0x64e430u: goto label_64e430;
        case 0x64e434u: goto label_64e434;
        case 0x64e438u: goto label_64e438;
        case 0x64e43cu: goto label_64e43c;
        case 0x64e440u: goto label_64e440;
        case 0x64e444u: goto label_64e444;
        case 0x64e448u: goto label_64e448;
        case 0x64e44cu: goto label_64e44c;
        case 0x64e450u: goto label_64e450;
        case 0x64e454u: goto label_64e454;
        case 0x64e458u: goto label_64e458;
        case 0x64e45cu: goto label_64e45c;
        case 0x64e460u: goto label_64e460;
        case 0x64e464u: goto label_64e464;
        case 0x64e468u: goto label_64e468;
        case 0x64e46cu: goto label_64e46c;
        case 0x64e470u: goto label_64e470;
        case 0x64e474u: goto label_64e474;
        case 0x64e478u: goto label_64e478;
        case 0x64e47cu: goto label_64e47c;
        case 0x64e480u: goto label_64e480;
        case 0x64e484u: goto label_64e484;
        case 0x64e488u: goto label_64e488;
        case 0x64e48cu: goto label_64e48c;
        case 0x64e490u: goto label_64e490;
        case 0x64e494u: goto label_64e494;
        case 0x64e498u: goto label_64e498;
        case 0x64e49cu: goto label_64e49c;
        case 0x64e4a0u: goto label_64e4a0;
        case 0x64e4a4u: goto label_64e4a4;
        case 0x64e4a8u: goto label_64e4a8;
        case 0x64e4acu: goto label_64e4ac;
        case 0x64e4b0u: goto label_64e4b0;
        case 0x64e4b4u: goto label_64e4b4;
        case 0x64e4b8u: goto label_64e4b8;
        case 0x64e4bcu: goto label_64e4bc;
        case 0x64e4c0u: goto label_64e4c0;
        case 0x64e4c4u: goto label_64e4c4;
        case 0x64e4c8u: goto label_64e4c8;
        case 0x64e4ccu: goto label_64e4cc;
        case 0x64e4d0u: goto label_64e4d0;
        case 0x64e4d4u: goto label_64e4d4;
        case 0x64e4d8u: goto label_64e4d8;
        case 0x64e4dcu: goto label_64e4dc;
        case 0x64e4e0u: goto label_64e4e0;
        case 0x64e4e4u: goto label_64e4e4;
        case 0x64e4e8u: goto label_64e4e8;
        case 0x64e4ecu: goto label_64e4ec;
        case 0x64e4f0u: goto label_64e4f0;
        case 0x64e4f4u: goto label_64e4f4;
        case 0x64e4f8u: goto label_64e4f8;
        case 0x64e4fcu: goto label_64e4fc;
        case 0x64e500u: goto label_64e500;
        case 0x64e504u: goto label_64e504;
        case 0x64e508u: goto label_64e508;
        case 0x64e50cu: goto label_64e50c;
        case 0x64e510u: goto label_64e510;
        case 0x64e514u: goto label_64e514;
        case 0x64e518u: goto label_64e518;
        case 0x64e51cu: goto label_64e51c;
        case 0x64e520u: goto label_64e520;
        case 0x64e524u: goto label_64e524;
        case 0x64e528u: goto label_64e528;
        case 0x64e52cu: goto label_64e52c;
        case 0x64e530u: goto label_64e530;
        case 0x64e534u: goto label_64e534;
        case 0x64e538u: goto label_64e538;
        case 0x64e53cu: goto label_64e53c;
        case 0x64e540u: goto label_64e540;
        case 0x64e544u: goto label_64e544;
        case 0x64e548u: goto label_64e548;
        case 0x64e54cu: goto label_64e54c;
        case 0x64e550u: goto label_64e550;
        case 0x64e554u: goto label_64e554;
        case 0x64e558u: goto label_64e558;
        case 0x64e55cu: goto label_64e55c;
        case 0x64e560u: goto label_64e560;
        case 0x64e564u: goto label_64e564;
        case 0x64e568u: goto label_64e568;
        case 0x64e56cu: goto label_64e56c;
        case 0x64e570u: goto label_64e570;
        case 0x64e574u: goto label_64e574;
        case 0x64e578u: goto label_64e578;
        case 0x64e57cu: goto label_64e57c;
        case 0x64e580u: goto label_64e580;
        case 0x64e584u: goto label_64e584;
        case 0x64e588u: goto label_64e588;
        case 0x64e58cu: goto label_64e58c;
        case 0x64e590u: goto label_64e590;
        case 0x64e594u: goto label_64e594;
        case 0x64e598u: goto label_64e598;
        case 0x64e59cu: goto label_64e59c;
        case 0x64e5a0u: goto label_64e5a0;
        case 0x64e5a4u: goto label_64e5a4;
        case 0x64e5a8u: goto label_64e5a8;
        case 0x64e5acu: goto label_64e5ac;
        case 0x64e5b0u: goto label_64e5b0;
        case 0x64e5b4u: goto label_64e5b4;
        case 0x64e5b8u: goto label_64e5b8;
        case 0x64e5bcu: goto label_64e5bc;
        case 0x64e5c0u: goto label_64e5c0;
        case 0x64e5c4u: goto label_64e5c4;
        case 0x64e5c8u: goto label_64e5c8;
        case 0x64e5ccu: goto label_64e5cc;
        case 0x64e5d0u: goto label_64e5d0;
        case 0x64e5d4u: goto label_64e5d4;
        case 0x64e5d8u: goto label_64e5d8;
        case 0x64e5dcu: goto label_64e5dc;
        case 0x64e5e0u: goto label_64e5e0;
        case 0x64e5e4u: goto label_64e5e4;
        case 0x64e5e8u: goto label_64e5e8;
        case 0x64e5ecu: goto label_64e5ec;
        case 0x64e5f0u: goto label_64e5f0;
        case 0x64e5f4u: goto label_64e5f4;
        case 0x64e5f8u: goto label_64e5f8;
        case 0x64e5fcu: goto label_64e5fc;
        case 0x64e600u: goto label_64e600;
        case 0x64e604u: goto label_64e604;
        case 0x64e608u: goto label_64e608;
        case 0x64e60cu: goto label_64e60c;
        case 0x64e610u: goto label_64e610;
        case 0x64e614u: goto label_64e614;
        case 0x64e618u: goto label_64e618;
        case 0x64e61cu: goto label_64e61c;
        case 0x64e620u: goto label_64e620;
        case 0x64e624u: goto label_64e624;
        case 0x64e628u: goto label_64e628;
        case 0x64e62cu: goto label_64e62c;
        case 0x64e630u: goto label_64e630;
        case 0x64e634u: goto label_64e634;
        case 0x64e638u: goto label_64e638;
        case 0x64e63cu: goto label_64e63c;
        case 0x64e640u: goto label_64e640;
        case 0x64e644u: goto label_64e644;
        case 0x64e648u: goto label_64e648;
        case 0x64e64cu: goto label_64e64c;
        case 0x64e650u: goto label_64e650;
        case 0x64e654u: goto label_64e654;
        case 0x64e658u: goto label_64e658;
        case 0x64e65cu: goto label_64e65c;
        case 0x64e660u: goto label_64e660;
        case 0x64e664u: goto label_64e664;
        case 0x64e668u: goto label_64e668;
        case 0x64e66cu: goto label_64e66c;
        case 0x64e670u: goto label_64e670;
        case 0x64e674u: goto label_64e674;
        case 0x64e678u: goto label_64e678;
        case 0x64e67cu: goto label_64e67c;
        case 0x64e680u: goto label_64e680;
        case 0x64e684u: goto label_64e684;
        case 0x64e688u: goto label_64e688;
        case 0x64e68cu: goto label_64e68c;
        case 0x64e690u: goto label_64e690;
        case 0x64e694u: goto label_64e694;
        case 0x64e698u: goto label_64e698;
        case 0x64e69cu: goto label_64e69c;
        case 0x64e6a0u: goto label_64e6a0;
        case 0x64e6a4u: goto label_64e6a4;
        case 0x64e6a8u: goto label_64e6a8;
        case 0x64e6acu: goto label_64e6ac;
        case 0x64e6b0u: goto label_64e6b0;
        case 0x64e6b4u: goto label_64e6b4;
        case 0x64e6b8u: goto label_64e6b8;
        case 0x64e6bcu: goto label_64e6bc;
        case 0x64e6c0u: goto label_64e6c0;
        case 0x64e6c4u: goto label_64e6c4;
        case 0x64e6c8u: goto label_64e6c8;
        case 0x64e6ccu: goto label_64e6cc;
        case 0x64e6d0u: goto label_64e6d0;
        case 0x64e6d4u: goto label_64e6d4;
        case 0x64e6d8u: goto label_64e6d8;
        case 0x64e6dcu: goto label_64e6dc;
        case 0x64e6e0u: goto label_64e6e0;
        case 0x64e6e4u: goto label_64e6e4;
        case 0x64e6e8u: goto label_64e6e8;
        case 0x64e6ecu: goto label_64e6ec;
        case 0x64e6f0u: goto label_64e6f0;
        case 0x64e6f4u: goto label_64e6f4;
        case 0x64e6f8u: goto label_64e6f8;
        case 0x64e6fcu: goto label_64e6fc;
        case 0x64e700u: goto label_64e700;
        case 0x64e704u: goto label_64e704;
        case 0x64e708u: goto label_64e708;
        case 0x64e70cu: goto label_64e70c;
        case 0x64e710u: goto label_64e710;
        case 0x64e714u: goto label_64e714;
        case 0x64e718u: goto label_64e718;
        case 0x64e71cu: goto label_64e71c;
        case 0x64e720u: goto label_64e720;
        case 0x64e724u: goto label_64e724;
        case 0x64e728u: goto label_64e728;
        case 0x64e72cu: goto label_64e72c;
        case 0x64e730u: goto label_64e730;
        case 0x64e734u: goto label_64e734;
        case 0x64e738u: goto label_64e738;
        case 0x64e73cu: goto label_64e73c;
        case 0x64e740u: goto label_64e740;
        case 0x64e744u: goto label_64e744;
        case 0x64e748u: goto label_64e748;
        case 0x64e74cu: goto label_64e74c;
        case 0x64e750u: goto label_64e750;
        case 0x64e754u: goto label_64e754;
        case 0x64e758u: goto label_64e758;
        case 0x64e75cu: goto label_64e75c;
        case 0x64e760u: goto label_64e760;
        case 0x64e764u: goto label_64e764;
        case 0x64e768u: goto label_64e768;
        case 0x64e76cu: goto label_64e76c;
        case 0x64e770u: goto label_64e770;
        case 0x64e774u: goto label_64e774;
        case 0x64e778u: goto label_64e778;
        case 0x64e77cu: goto label_64e77c;
        case 0x64e780u: goto label_64e780;
        case 0x64e784u: goto label_64e784;
        case 0x64e788u: goto label_64e788;
        case 0x64e78cu: goto label_64e78c;
        case 0x64e790u: goto label_64e790;
        case 0x64e794u: goto label_64e794;
        case 0x64e798u: goto label_64e798;
        case 0x64e79cu: goto label_64e79c;
        default: break;
    }

    ctx->pc = 0x64e3b0u;

label_64e3b0:
    // 0x64e3b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x64e3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_64e3b4:
    // 0x64e3b4: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x64e3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_64e3b8:
    // 0x64e3b8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x64e3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_64e3bc:
    // 0x64e3bc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x64e3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_64e3c0:
    // 0x64e3c0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x64e3c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_64e3c4:
    // 0x64e3c4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x64e3c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_64e3c8:
    // 0x64e3c8: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x64e3c8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_64e3cc:
    // 0x64e3cc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x64e3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_64e3d0:
    // 0x64e3d0: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x64e3d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_64e3d4:
    // 0x64e3d4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x64e3d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_64e3d8:
    // 0x64e3d8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64e3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
label_64e3dc:
    // 0x64e3dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64e3dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_64e3e0:
    // 0x64e3e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x64e3e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_64e3e4:
    // 0x64e3e4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x64e3e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_64e3e8:
    // 0x64e3e8: 0x24a57540  addiu       $a1, $a1, 0x7540
    ctx->pc = 0x64e3e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30016));
label_64e3ec:
    // 0x64e3ec: 0xa3b20001  sb          $s2, 0x1($sp)
    ctx->pc = 0x64e3ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 18));
label_64e3f0:
    // 0x64e3f0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x64e3f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_64e3f4:
    // 0x64e3f4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x64e3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_64e3f8:
    // 0x64e3f8: 0xc1ff91c  jal         func_7FE470
label_64e3fc:
    if (ctx->pc == 0x64E3FCu) {
        ctx->pc = 0x64E3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E3F8u;
        // 0x64e3fc: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E400u;
        goto label_64e400;
    }
    ctx->pc = 0x64E3F8u;
    SET_GPR_U32(ctx, 31, 0x64E400u);
    ctx->pc = 0x64E3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E3F8u;
    // 0x64e3fc: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64E3F8u, 0x64E400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E400u;
label_64e400:
    // 0x64e400: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x64e400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e404:
    // 0x64e404: 0x548000de  bnel        $a0, $zero, . + 4 + (0xDE << 2)
label_64e408:
    if (ctx->pc == 0x64E408u) {
        ctx->pc = 0x64E408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E404u;
        // 0x64e408: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E40Cu;
        goto label_64e40c;
    }
    ctx->pc = 0x64E404u;
    {
        const bool branch_taken_0x64e404 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x64e404) {
            ctx->pc = 0x64E408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64E404u;
            // 0x64e408: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64E780u;
            goto label_64e780;
        }
    }
    ctx->pc = 0x64E40Cu;
label_64e40c:
    // 0x64e40c: 0x56320009  bnel        $s1, $s2, . + 4 + (0x9 << 2)
label_64e410:
    if (ctx->pc == 0x64E410u) {
        ctx->pc = 0x64E410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E40Cu;
        // 0x64e410: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E414u;
        goto label_64e414;
    }
    ctx->pc = 0x64E40Cu;
    {
        const bool branch_taken_0x64e40c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        if (branch_taken_0x64e40c) {
            ctx->pc = 0x64E410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64E40Cu;
            // 0x64e410: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64E434u;
            goto label_64e434;
        }
    }
    ctx->pc = 0x64E414u;
label_64e414:
    // 0x64e414: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64e414u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
label_64e418:
    // 0x64e418: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64e418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_64e41c:
    // 0x64e41c: 0x24a57568  addiu       $a1, $a1, 0x7568
    ctx->pc = 0x64e41cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30056));
label_64e420:
    // 0x64e420: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x64e420u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_64e424:
    // 0x64e424: 0xc1ff91c  jal         func_7FE470
label_64e428:
    if (ctx->pc == 0x64E428u) {
        ctx->pc = 0x64E428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E424u;
        // 0x64e428: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E42Cu;
        goto label_64e42c;
    }
    ctx->pc = 0x64E424u;
    SET_GPR_U32(ctx, 31, 0x64E42Cu);
    ctx->pc = 0x64E428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E424u;
    // 0x64e428: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64E424u, 0x64E42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E42Cu;
label_64e42c:
    // 0x64e42c: 0x10000057  b           . + 4 + (0x57 << 2)
label_64e430:
    if (ctx->pc == 0x64E430u) {
        ctx->pc = 0x64E430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E42Cu;
        // 0x64e430: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E434u;
        goto label_64e434;
    }
    ctx->pc = 0x64E42Cu;
    {
        const bool branch_taken_0x64e42c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64E430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E42Cu;
        // 0x64e430: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e42c) {
            ctx->pc = 0x64E58Cu;
            goto label_64e58c;
        }
    }
    ctx->pc = 0x64E434u;
label_64e434:
    // 0x64e434: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x64e434u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
label_64e438:
    // 0x64e438: 0xc193704  jal         func_64DC10
label_64e43c:
    if (ctx->pc == 0x64E43Cu) {
        ctx->pc = 0x64E43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E438u;
        // 0x64e43c: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E440u;
        goto label_64e440;
    }
    ctx->pc = 0x64E438u;
    SET_GPR_U32(ctx, 31, 0x64E440u);
    ctx->pc = 0x64E43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E438u;
    // 0x64e43c: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DC10u, 0x64E438u, 0x64E440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E440u;
label_64e440:
    // 0x64e440: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x64e440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e444:
    // 0x64e444: 0x54800051  bnel        $a0, $zero, . + 4 + (0x51 << 2)
label_64e448:
    if (ctx->pc == 0x64E448u) {
        ctx->pc = 0x64E448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E444u;
        // 0x64e448: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E44Cu;
        goto label_64e44c;
    }
    ctx->pc = 0x64E444u;
    {
        const bool branch_taken_0x64e444 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x64e444) {
            ctx->pc = 0x64E448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64E444u;
            // 0x64e448: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64E58Cu;
            goto label_64e58c;
        }
    }
    ctx->pc = 0x64E44Cu;
label_64e44c:
    // 0x64e44c: 0x9382a078  lbu         $v0, -0x5F88($gp)
    ctx->pc = 0x64e44cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294942840)));
label_64e450:
    // 0x64e450: 0x14520008  bne         $v0, $s2, . + 4 + (0x8 << 2)
label_64e454:
    if (ctx->pc == 0x64E454u) {
        ctx->pc = 0x64E454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E450u;
        // 0x64e454: 0x8f82a06c  lw          $v0, -0x5F94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942828)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E458u;
        goto label_64e458;
    }
    ctx->pc = 0x64E450u;
    {
        const bool branch_taken_0x64e450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x64E454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E450u;
        // 0x64e454: 0x8f82a06c  lw          $v0, -0x5F94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942828)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e450) {
            ctx->pc = 0x64E474u;
            goto label_64e474;
        }
    }
    ctx->pc = 0x64E458u;
label_64e458:
    // 0x64e458: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_64e45c:
    if (ctx->pc == 0x64E45Cu) {
        ctx->pc = 0x64E45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E458u;
        // 0x64e45c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E460u;
        goto label_64e460;
    }
    ctx->pc = 0x64E458u;
    {
        const bool branch_taken_0x64e458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64E45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E458u;
        // 0x64e45c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e458) {
            ctx->pc = 0x64E474u;
            goto label_64e474;
        }
    }
    ctx->pc = 0x64E460u;
label_64e460:
    // 0x64e460: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64e460u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_64e464:
    // 0x64e464: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x64e464u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_64e468:
    // 0x64e468: 0x40f809  jalr        $v0
label_64e46c:
    if (ctx->pc == 0x64E46Cu) {
        ctx->pc = 0x64E46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E468u;
        // 0x64e46c: 0x37a70001  ori         $a3, $sp, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E470u;
        goto label_64e470;
    }
    ctx->pc = 0x64E468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x64E470u);
        ctx->pc = 0x64E46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E468u;
        // 0x64e46c: 0x37a70001  ori         $a3, $sp, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64E468u, 0x64E470u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x64E470u;
label_64e470:
    // 0x64e470: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x64e470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e474:
    // 0x64e474: 0x54800045  bnel        $a0, $zero, . + 4 + (0x45 << 2)
label_64e478:
    if (ctx->pc == 0x64E478u) {
        ctx->pc = 0x64E478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E474u;
        // 0x64e478: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E47Cu;
        goto label_64e47c;
    }
    ctx->pc = 0x64E474u;
    {
        const bool branch_taken_0x64e474 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x64e474) {
            ctx->pc = 0x64E478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64E474u;
            // 0x64e478: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64E58Cu;
            goto label_64e58c;
        }
    }
    ctx->pc = 0x64E47Cu;
label_64e47c:
    // 0x64e47c: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x64e47cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
label_64e480:
    // 0x64e480: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x64e480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_64e484:
    // 0x64e484: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x64e484u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e488:
    // 0x64e488: 0x1643003d  bne         $s2, $v1, . + 4 + (0x3D << 2)
label_64e48c:
    if (ctx->pc == 0x64E48Cu) {
        ctx->pc = 0x64E48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E488u;
        // 0x64e48c: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E490u;
        goto label_64e490;
    }
    ctx->pc = 0x64E488u;
    {
        const bool branch_taken_0x64e488 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        ctx->pc = 0x64E48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E488u;
        // 0x64e48c: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e488) {
            ctx->pc = 0x64E580u;
            goto label_64e580;
        }
    }
    ctx->pc = 0x64E490u;
label_64e490:
    // 0x64e490: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64e490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_64e494:
    // 0x64e494: 0xc1ff91c  jal         func_7FE470
label_64e498:
    if (ctx->pc == 0x64E498u) {
        ctx->pc = 0x64E498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E494u;
        // 0x64e498: 0x24a575a0  addiu       $a1, $a1, 0x75A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E49Cu;
        goto label_64e49c;
    }
    ctx->pc = 0x64E494u;
    SET_GPR_U32(ctx, 31, 0x64E49Cu);
    ctx->pc = 0x64E498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E494u;
    // 0x64e498: 0x24a575a0  addiu       $a1, $a1, 0x75A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64E494u, 0x64E49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E49Cu;
label_64e49c:
    // 0x64e49c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x64e49cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e4a0:
    // 0x64e4a0: 0x14800036  bnez        $a0, . + 4 + (0x36 << 2)
label_64e4a4:
    if (ctx->pc == 0x64E4A4u) {
        ctx->pc = 0x64E4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E4A0u;
        // 0x64e4a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E4A8u;
        goto label_64e4a8;
    }
    ctx->pc = 0x64E4A0u;
    {
        const bool branch_taken_0x64e4a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E4A0u;
        // 0x64e4a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e4a0) {
            ctx->pc = 0x64E57Cu;
            goto label_64e57c;
        }
    }
    ctx->pc = 0x64E4A8u;
label_64e4a8:
    // 0x64e4a8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64e4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
label_64e4ac:
    // 0x64e4ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64e4acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_64e4b0:
    // 0x64e4b0: 0xc1ff91c  jal         func_7FE470
label_64e4b4:
    if (ctx->pc == 0x64E4B4u) {
        ctx->pc = 0x64E4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E4B0u;
        // 0x64e4b4: 0x24a575b8  addiu       $a1, $a1, 0x75B8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30136));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E4B8u;
        goto label_64e4b8;
    }
    ctx->pc = 0x64E4B0u;
    SET_GPR_U32(ctx, 31, 0x64E4B8u);
    ctx->pc = 0x64E4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E4B0u;
    // 0x64e4b4: 0x24a575b8  addiu       $a1, $a1, 0x75B8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64E4B0u, 0x64E4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E4B8u;
label_64e4b8:
    // 0x64e4b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x64e4b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e4bc:
    // 0x64e4bc: 0x1480002f  bnez        $a0, . + 4 + (0x2F << 2)
label_64e4c0:
    if (ctx->pc == 0x64E4C0u) {
        ctx->pc = 0x64E4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E4BCu;
        // 0x64e4c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E4C4u;
        goto label_64e4c4;
    }
    ctx->pc = 0x64E4BCu;
    {
        const bool branch_taken_0x64e4bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E4BCu;
        // 0x64e4c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e4bc) {
            ctx->pc = 0x64E57Cu;
            goto label_64e57c;
        }
    }
    ctx->pc = 0x64E4C4u;
label_64e4c4:
    // 0x64e4c4: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64e4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_64e4c8:
    // 0x64e4c8: 0xc193888  jal         func_64E220
label_64e4cc:
    if (ctx->pc == 0x64E4CCu) {
        ctx->pc = 0x64E4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E4C8u;
        // 0x64e4cc: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E4D0u;
        goto label_64e4d0;
    }
    ctx->pc = 0x64E4C8u;
    SET_GPR_U32(ctx, 31, 0x64E4D0u);
    ctx->pc = 0x64E4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E4C8u;
    // 0x64e4cc: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64E220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64E220u, 0x64E4C8u, 0x64E4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E4D0u;
label_64e4d0:
    // 0x64e4d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x64e4d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e4d4:
    // 0x64e4d4: 0x14800029  bnez        $a0, . + 4 + (0x29 << 2)
label_64e4d8:
    if (ctx->pc == 0x64E4D8u) {
        ctx->pc = 0x64E4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E4D4u;
        // 0x64e4d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E4DCu;
        goto label_64e4dc;
    }
    ctx->pc = 0x64E4D4u;
    {
        const bool branch_taken_0x64e4d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E4D4u;
        // 0x64e4d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e4d4) {
            ctx->pc = 0x64E57Cu;
            goto label_64e57c;
        }
    }
    ctx->pc = 0x64E4DCu;
label_64e4dc:
    // 0x64e4dc: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64e4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_64e4e0:
    // 0x64e4e0: 0xc1938a0  jal         func_64E280
label_64e4e4:
    if (ctx->pc == 0x64E4E4u) {
        ctx->pc = 0x64E4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E4E0u;
        // 0x64e4e4: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E4E8u;
        goto label_64e4e8;
    }
    ctx->pc = 0x64E4E0u;
    SET_GPR_U32(ctx, 31, 0x64E4E8u);
    ctx->pc = 0x64E4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E4E0u;
    // 0x64e4e4: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64E280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64E280u, 0x64E4E0u, 0x64E4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E4E8u;
label_64e4e8:
    // 0x64e4e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x64e4e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e4ec:
    // 0x64e4ec: 0x14800023  bnez        $a0, . + 4 + (0x23 << 2)
label_64e4f0:
    if (ctx->pc == 0x64E4F0u) {
        ctx->pc = 0x64E4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E4ECu;
        // 0x64e4f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E4F4u;
        goto label_64e4f4;
    }
    ctx->pc = 0x64E4ECu;
    {
        const bool branch_taken_0x64e4ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E4ECu;
        // 0x64e4f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e4ec) {
            ctx->pc = 0x64E57Cu;
            goto label_64e57c;
        }
    }
    ctx->pc = 0x64E4F4u;
label_64e4f4:
    // 0x64e4f4: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x64e4f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_64e4f8:
    // 0x64e4f8: 0x14520008  bne         $v0, $s2, . + 4 + (0x8 << 2)
label_64e4fc:
    if (ctx->pc == 0x64E4FCu) {
        ctx->pc = 0x64E500u;
        goto label_64e500;
    }
    ctx->pc = 0x64E4F8u;
    {
        const bool branch_taken_0x64e4f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x64e4f8) {
            ctx->pc = 0x64E51Cu;
            goto label_64e51c;
        }
    }
    ctx->pc = 0x64E500u;
label_64e500:
    // 0x64e500: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
label_64e504:
    if (ctx->pc == 0x64E504u) {
        ctx->pc = 0x64E504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E500u;
        // 0x64e504: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E508u;
        goto label_64e508;
    }
    ctx->pc = 0x64E500u;
    {
        const bool branch_taken_0x64e500 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x64E504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E500u;
        // 0x64e504: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e500) {
            ctx->pc = 0x64E51Cu;
            goto label_64e51c;
        }
    }
    ctx->pc = 0x64E508u;
label_64e508:
    // 0x64e508: 0x3c044147  lui         $a0, 0x4147
    ctx->pc = 0x64e508u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16711 << 16));
label_64e50c:
    // 0x64e50c: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x64e50cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_64e510:
    // 0x64e510: 0xc194346  jal         func_650D18
label_64e514:
    if (ctx->pc == 0x64E514u) {
        ctx->pc = 0x64E514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E510u;
        // 0x64e514: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E518u;
        goto label_64e518;
    }
    ctx->pc = 0x64E510u;
    SET_GPR_U32(ctx, 31, 0x64E518u);
    ctx->pc = 0x64E514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E510u;
    // 0x64e514: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x650D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x650D18u, 0x64E510u, 0x64E518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E518u;
label_64e518:
    // 0x64e518: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x64e518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e51c:
    // 0x64e51c: 0x14800017  bnez        $a0, . + 4 + (0x17 << 2)
label_64e520:
    if (ctx->pc == 0x64E520u) {
        ctx->pc = 0x64E520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E51Cu;
        // 0x64e520: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E524u;
        goto label_64e524;
    }
    ctx->pc = 0x64E51Cu;
    {
        const bool branch_taken_0x64e51c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E51Cu;
        // 0x64e520: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e51c) {
            ctx->pc = 0x64E57Cu;
            goto label_64e57c;
        }
    }
    ctx->pc = 0x64E524u;
label_64e524:
    // 0x64e524: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
label_64e528:
    if (ctx->pc == 0x64E528u) {
        ctx->pc = 0x64E52Cu;
        goto label_64e52c;
    }
    ctx->pc = 0x64E524u;
    {
        const bool branch_taken_0x64e524 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x64e524) {
            ctx->pc = 0x64E55Cu;
            goto label_64e55c;
        }
    }
    ctx->pc = 0x64E52Cu;
label_64e52c:
    // 0x64e52c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64e52cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_64e530:
    // 0x64e530: 0x3c054147  lui         $a1, 0x4147
    ctx->pc = 0x64e530u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16711 << 16));
label_64e534:
    // 0x64e534: 0xc06a9ae  jal         func_1AA6B8
label_64e538:
    if (ctx->pc == 0x64E538u) {
        ctx->pc = 0x64E538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E534u;
        // 0x64e538: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E53Cu;
        goto label_64e53c;
    }
    ctx->pc = 0x64E534u;
    SET_GPR_U32(ctx, 31, 0x64E53Cu);
    ctx->pc = 0x64E538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E534u;
    // 0x64e538: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AA6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AA6B8u, 0x64E534u, 0x64E53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E53Cu;
label_64e53c:
    // 0x64e53c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x64e53cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e540:
    // 0x64e540: 0x1480000e  bnez        $a0, . + 4 + (0xE << 2)
label_64e544:
    if (ctx->pc == 0x64E544u) {
        ctx->pc = 0x64E544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E540u;
        // 0x64e544: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E548u;
        goto label_64e548;
    }
    ctx->pc = 0x64E540u;
    {
        const bool branch_taken_0x64e540 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E540u;
        // 0x64e544: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e540) {
            ctx->pc = 0x64E57Cu;
            goto label_64e57c;
        }
    }
    ctx->pc = 0x64E548u;
label_64e548:
    // 0x64e548: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x64e548u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_64e54c:
    // 0x64e54c: 0x3c054147  lui         $a1, 0x4147
    ctx->pc = 0x64e54cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16711 << 16));
label_64e550:
    // 0x64e550: 0xc06a9ae  jal         func_1AA6B8
label_64e554:
    if (ctx->pc == 0x64E554u) {
        ctx->pc = 0x64E554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E550u;
        // 0x64e554: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E558u;
        goto label_64e558;
    }
    ctx->pc = 0x64E550u;
    SET_GPR_U32(ctx, 31, 0x64E558u);
    ctx->pc = 0x64E554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E550u;
    // 0x64e554: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AA6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AA6B8u, 0x64E550u, 0x64E558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E558u;
label_64e558:
    // 0x64e558: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x64e558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e55c:
    // 0x64e55c: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
label_64e560:
    if (ctx->pc == 0x64E560u) {
        ctx->pc = 0x64E560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E55Cu;
        // 0x64e560: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E564u;
        goto label_64e564;
    }
    ctx->pc = 0x64E55Cu;
    {
        const bool branch_taken_0x64e55c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E55Cu;
        // 0x64e560: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e55c) {
            ctx->pc = 0x64E57Cu;
            goto label_64e57c;
        }
    }
    ctx->pc = 0x64E564u;
label_64e564:
    // 0x64e564: 0x56000006  bnel        $s0, $zero, . + 4 + (0x6 << 2)
label_64e568:
    if (ctx->pc == 0x64E568u) {
        ctx->pc = 0x64E568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E564u;
        // 0x64e568: 0xa382a078  sb          $v0, -0x5F88($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294942840), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E56Cu;
        goto label_64e56c;
    }
    ctx->pc = 0x64E564u;
    {
        const bool branch_taken_0x64e564 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x64e564) {
            ctx->pc = 0x64E568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64E564u;
            // 0x64e568: 0xa382a078  sb          $v0, -0x5F88($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294942840), (uint8_t)GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64E580u;
            goto label_64e580;
        }
    }
    ctx->pc = 0x64E56Cu;
label_64e56c:
    // 0x64e56c: 0xc1934ba  jal         func_64D2E8
label_64e570:
    if (ctx->pc == 0x64E570u) {
        ctx->pc = 0x64E574u;
        goto label_64e574;
    }
    ctx->pc = 0x64E56Cu;
    SET_GPR_U32(ctx, 31, 0x64E574u);
    ctx->pc = 0x64D2E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D2E8u, 0x64E56Cu, 0x64E574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E574u;
label_64e574:
    // 0x64e574: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x64e574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e578:
    // 0x64e578: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x64e578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_64e57c:
    // 0x64e57c: 0xa382a078  sb          $v0, -0x5F88($gp)
    ctx->pc = 0x64e57cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294942840), (uint8_t)GPR_U32(ctx, 2));
label_64e580:
    // 0x64e580: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_64e584:
    if (ctx->pc == 0x64E584u) {
        ctx->pc = 0x64E584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E580u;
        // 0x64e584: 0x93a30001  lbu         $v1, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E588u;
        goto label_64e588;
    }
    ctx->pc = 0x64E580u;
    {
        const bool branch_taken_0x64e580 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x64E584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E580u;
        // 0x64e584: 0x93a30001  lbu         $v1, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e580) {
            ctx->pc = 0x64E598u;
            goto label_64e598;
        }
    }
    ctx->pc = 0x64E588u;
label_64e588:
    // 0x64e588: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x64e588u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
label_64e58c:
    // 0x64e58c: 0x5480007c  bnel        $a0, $zero, . + 4 + (0x7C << 2)
label_64e590:
    if (ctx->pc == 0x64E590u) {
        ctx->pc = 0x64E590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E58Cu;
        // 0x64e590: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E594u;
        goto label_64e594;
    }
    ctx->pc = 0x64E58Cu;
    {
        const bool branch_taken_0x64e58c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x64e58c) {
            ctx->pc = 0x64E590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64E58Cu;
            // 0x64e590: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64E780u;
            goto label_64e780;
        }
    }
    ctx->pc = 0x64E594u;
label_64e594:
    // 0x64e594: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x64e594u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
label_64e598:
    // 0x64e598: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x64e598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_64e59c:
    // 0x64e59c: 0x14620074  bne         $v1, $v0, . + 4 + (0x74 << 2)
label_64e5a0:
    if (ctx->pc == 0x64E5A0u) {
        ctx->pc = 0x64E5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E59Cu;
        // 0x64e5a0: 0x8f82a070  lw          $v0, -0x5F90($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942832)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E5A4u;
        goto label_64e5a4;
    }
    ctx->pc = 0x64E59Cu;
    {
        const bool branch_taken_0x64e59c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x64E5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E59Cu;
        // 0x64e5a0: 0x8f82a070  lw          $v0, -0x5F90($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942832)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e59c) {
            ctx->pc = 0x64E770u;
            goto label_64e770;
        }
    }
    ctx->pc = 0x64E5A4u;
label_64e5a4:
    // 0x64e5a4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_64e5a8:
    if (ctx->pc == 0x64E5A8u) {
        ctx->pc = 0x64E5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E5A4u;
        // 0x64e5a8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E5ACu;
        goto label_64e5ac;
    }
    ctx->pc = 0x64E5A4u;
    {
        const bool branch_taken_0x64e5a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64E5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E5A4u;
        // 0x64e5a8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e5a4) {
            ctx->pc = 0x64E5C0u;
            goto label_64e5c0;
        }
    }
    ctx->pc = 0x64E5ACu;
label_64e5ac:
    // 0x64e5ac: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64e5acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_64e5b0:
    // 0x64e5b0: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x64e5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_64e5b4:
    // 0x64e5b4: 0x40f809  jalr        $v0
label_64e5b8:
    if (ctx->pc == 0x64E5B8u) {
        ctx->pc = 0x64E5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E5B4u;
        // 0x64e5b8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E5BCu;
        goto label_64e5bc;
    }
    ctx->pc = 0x64E5B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x64E5BCu);
        ctx->pc = 0x64E5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E5B4u;
        // 0x64e5b8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64E5B4u, 0x64E5BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x64E5BCu;
label_64e5bc:
    // 0x64e5bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x64e5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e5c0:
    // 0x64e5c0: 0x14800040  bnez        $a0, . + 4 + (0x40 << 2)
label_64e5c4:
    if (ctx->pc == 0x64E5C4u) {
        ctx->pc = 0x64E5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E5C0u;
        // 0x64e5c4: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E5C8u;
        goto label_64e5c8;
    }
    ctx->pc = 0x64E5C0u;
    {
        const bool branch_taken_0x64e5c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E5C0u;
        // 0x64e5c4: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e5c0) {
            ctx->pc = 0x64E6C4u;
            goto label_64e6c4;
        }
    }
    ctx->pc = 0x64E5C8u;
label_64e5c8:
    // 0x64e5c8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64e5c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_64e5cc:
    // 0x64e5cc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x64e5ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_64e5d0:
    // 0x64e5d0: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x64e5d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_64e5d4:
    // 0x64e5d4: 0xc082dfa  jal         func_20B7E8
label_64e5d8:
    if (ctx->pc == 0x64E5D8u) {
        ctx->pc = 0x64E5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E5D4u;
        // 0x64e5d8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E5DCu;
        goto label_64e5dc;
    }
    ctx->pc = 0x64E5D4u;
    SET_GPR_U32(ctx, 31, 0x64E5DCu);
    ctx->pc = 0x64E5D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E5D4u;
    // 0x64e5d8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20B7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B7E8u, 0x64E5D4u, 0x64E5DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E5DCu;
label_64e5dc:
    // 0x64e5dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x64e5dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e5e0:
    // 0x64e5e0: 0x14800038  bnez        $a0, . + 4 + (0x38 << 2)
label_64e5e4:
    if (ctx->pc == 0x64E5E4u) {
        ctx->pc = 0x64E5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E5E0u;
        // 0x64e5e4: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E5E8u;
        goto label_64e5e8;
    }
    ctx->pc = 0x64E5E0u;
    {
        const bool branch_taken_0x64e5e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E5E0u;
        // 0x64e5e4: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e5e0) {
            ctx->pc = 0x64E6C4u;
            goto label_64e6c4;
        }
    }
    ctx->pc = 0x64E5E8u;
label_64e5e8:
    // 0x64e5e8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64e5e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_64e5ec:
    // 0x64e5ec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x64e5ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_64e5f0:
    // 0x64e5f0: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x64e5f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_64e5f4:
    // 0x64e5f4: 0xc1999c6  jal         func_666718
label_64e5f8:
    if (ctx->pc == 0x64E5F8u) {
        ctx->pc = 0x64E5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E5F4u;
        // 0x64e5f8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E5FCu;
        goto label_64e5fc;
    }
    ctx->pc = 0x64E5F4u;
    SET_GPR_U32(ctx, 31, 0x64E5FCu);
    ctx->pc = 0x64E5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E5F4u;
    // 0x64e5f8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x666718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666718u, 0x64E5F4u, 0x64E5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E5FCu;
label_64e5fc:
    // 0x64e5fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x64e5fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e600:
    // 0x64e600: 0x14800030  bnez        $a0, . + 4 + (0x30 << 2)
label_64e604:
    if (ctx->pc == 0x64E604u) {
        ctx->pc = 0x64E604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E600u;
        // 0x64e604: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E608u;
        goto label_64e608;
    }
    ctx->pc = 0x64E600u;
    {
        const bool branch_taken_0x64e600 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E600u;
        // 0x64e604: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e600) {
            ctx->pc = 0x64E6C4u;
            goto label_64e6c4;
        }
    }
    ctx->pc = 0x64E608u;
label_64e608:
    // 0x64e608: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64e608u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_64e60c:
    // 0x64e60c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x64e60cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_64e610:
    // 0x64e610: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x64e610u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_64e614:
    // 0x64e614: 0xc1907a6  jal         func_641E98
label_64e618:
    if (ctx->pc == 0x64E618u) {
        ctx->pc = 0x64E618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E614u;
        // 0x64e618: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E61Cu;
        goto label_64e61c;
    }
    ctx->pc = 0x64E614u;
    SET_GPR_U32(ctx, 31, 0x64E61Cu);
    ctx->pc = 0x64E618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E614u;
    // 0x64e618: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x641E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x641E98u, 0x64E614u, 0x64E61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E61Cu;
label_64e61c:
    // 0x64e61c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x64e61cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e620:
    // 0x64e620: 0x14800028  bnez        $a0, . + 4 + (0x28 << 2)
label_64e624:
    if (ctx->pc == 0x64E624u) {
        ctx->pc = 0x64E624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E620u;
        // 0x64e624: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E628u;
        goto label_64e628;
    }
    ctx->pc = 0x64E620u;
    {
        const bool branch_taken_0x64e620 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E620u;
        // 0x64e624: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e620) {
            ctx->pc = 0x64E6C4u;
            goto label_64e6c4;
        }
    }
    ctx->pc = 0x64E628u;
label_64e628:
    // 0x64e628: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64e628u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_64e62c:
    // 0x64e62c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x64e62cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_64e630:
    // 0x64e630: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x64e630u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_64e634:
    // 0x64e634: 0xc199ba2  jal         func_666E88
label_64e638:
    if (ctx->pc == 0x64E638u) {
        ctx->pc = 0x64E638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E634u;
        // 0x64e638: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E63Cu;
        goto label_64e63c;
    }
    ctx->pc = 0x64E634u;
    SET_GPR_U32(ctx, 31, 0x64E63Cu);
    ctx->pc = 0x64E638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E634u;
    // 0x64e638: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x666E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666E88u, 0x64E634u, 0x64E63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E63Cu;
label_64e63c:
    // 0x64e63c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x64e63cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e640:
    // 0x64e640: 0x14800020  bnez        $a0, . + 4 + (0x20 << 2)
label_64e644:
    if (ctx->pc == 0x64E644u) {
        ctx->pc = 0x64E644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E640u;
        // 0x64e644: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E648u;
        goto label_64e648;
    }
    ctx->pc = 0x64E640u;
    {
        const bool branch_taken_0x64e640 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E640u;
        // 0x64e644: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e640) {
            ctx->pc = 0x64E6C4u;
            goto label_64e6c4;
        }
    }
    ctx->pc = 0x64E648u;
label_64e648:
    // 0x64e648: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64e648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_64e64c:
    // 0x64e64c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x64e64cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_64e650:
    // 0x64e650: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x64e650u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_64e654:
    // 0x64e654: 0xc18e654  jal         func_639950
label_64e658:
    if (ctx->pc == 0x64E658u) {
        ctx->pc = 0x64E658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E654u;
        // 0x64e658: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E65Cu;
        goto label_64e65c;
    }
    ctx->pc = 0x64E654u;
    SET_GPR_U32(ctx, 31, 0x64E65Cu);
    ctx->pc = 0x64E658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E654u;
    // 0x64e658: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639950u, 0x64E654u, 0x64E65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E65Cu;
label_64e65c:
    // 0x64e65c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x64e65cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e660:
    // 0x64e660: 0x14800018  bnez        $a0, . + 4 + (0x18 << 2)
label_64e664:
    if (ctx->pc == 0x64E664u) {
        ctx->pc = 0x64E664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E660u;
        // 0x64e664: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E668u;
        goto label_64e668;
    }
    ctx->pc = 0x64E660u;
    {
        const bool branch_taken_0x64e660 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E660u;
        // 0x64e664: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e660) {
            ctx->pc = 0x64E6C4u;
            goto label_64e6c4;
        }
    }
    ctx->pc = 0x64E668u;
label_64e668:
    // 0x64e668: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64e668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_64e66c:
    // 0x64e66c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x64e66cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_64e670:
    // 0x64e670: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x64e670u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_64e674:
    // 0x64e674: 0xc18f422  jal         func_63D088
label_64e678:
    if (ctx->pc == 0x64E678u) {
        ctx->pc = 0x64E678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E674u;
        // 0x64e678: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E67Cu;
        goto label_64e67c;
    }
    ctx->pc = 0x64E674u;
    SET_GPR_U32(ctx, 31, 0x64E67Cu);
    ctx->pc = 0x64E678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E674u;
    // 0x64e678: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D088u, 0x64E674u, 0x64E67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E67Cu;
label_64e67c:
    // 0x64e67c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x64e67cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e680:
    // 0x64e680: 0x14800010  bnez        $a0, . + 4 + (0x10 << 2)
label_64e684:
    if (ctx->pc == 0x64E684u) {
        ctx->pc = 0x64E684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E680u;
        // 0x64e684: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E688u;
        goto label_64e688;
    }
    ctx->pc = 0x64E680u;
    {
        const bool branch_taken_0x64e680 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E680u;
        // 0x64e684: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e680) {
            ctx->pc = 0x64E6C4u;
            goto label_64e6c4;
        }
    }
    ctx->pc = 0x64E688u;
label_64e688:
    // 0x64e688: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64e688u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_64e68c:
    // 0x64e68c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x64e68cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_64e690:
    // 0x64e690: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x64e690u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_64e694:
    // 0x64e694: 0xc19342e  jal         func_64D0B8
label_64e698:
    if (ctx->pc == 0x64E698u) {
        ctx->pc = 0x64E698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E694u;
        // 0x64e698: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E69Cu;
        goto label_64e69c;
    }
    ctx->pc = 0x64E694u;
    SET_GPR_U32(ctx, 31, 0x64E69Cu);
    ctx->pc = 0x64E698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E694u;
    // 0x64e698: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D0B8u, 0x64E694u, 0x64E69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E69Cu;
label_64e69c:
    // 0x64e69c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x64e69cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e6a0:
    // 0x64e6a0: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
label_64e6a4:
    if (ctx->pc == 0x64E6A4u) {
        ctx->pc = 0x64E6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E6A0u;
        // 0x64e6a4: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E6A8u;
        goto label_64e6a8;
    }
    ctx->pc = 0x64E6A0u;
    {
        const bool branch_taken_0x64e6a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x64E6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E6A0u;
        // 0x64e6a4: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e6a0) {
            ctx->pc = 0x64E6C4u;
            goto label_64e6c4;
        }
    }
    ctx->pc = 0x64E6A8u;
label_64e6a8:
    // 0x64e6a8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64e6a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_64e6ac:
    // 0x64e6ac: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x64e6acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_64e6b0:
    // 0x64e6b0: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x64e6b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_64e6b4:
    // 0x64e6b4: 0xc0679dc  jal         func_19E770
label_64e6b8:
    if (ctx->pc == 0x64E6B8u) {
        ctx->pc = 0x64E6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E6B4u;
        // 0x64e6b8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E6BCu;
        goto label_64e6bc;
    }
    ctx->pc = 0x64E6B4u;
    SET_GPR_U32(ctx, 31, 0x64E6BCu);
    ctx->pc = 0x64E6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E6B4u;
    // 0x64e6b8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19E770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19E770u, 0x64E6B4u, 0x64E6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E6BCu;
label_64e6bc:
    // 0x64e6bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x64e6bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e6c0:
    // 0x64e6c0: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x64e6c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_64e6c4:
    // 0x64e6c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x64e6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_64e6c8:
    // 0x64e6c8: 0x14620029  bne         $v1, $v0, . + 4 + (0x29 << 2)
label_64e6cc:
    if (ctx->pc == 0x64E6CCu) {
        ctx->pc = 0x64E6D0u;
        goto label_64e6d0;
    }
    ctx->pc = 0x64E6C8u;
    {
        const bool branch_taken_0x64e6c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x64e6c8) {
            ctx->pc = 0x64E770u;
            goto label_64e770;
        }
    }
    ctx->pc = 0x64E6D0u;
label_64e6d0:
    // 0x64e6d0: 0x5480002b  bnel        $a0, $zero, . + 4 + (0x2B << 2)
label_64e6d4:
    if (ctx->pc == 0x64E6D4u) {
        ctx->pc = 0x64E6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E6D0u;
        // 0x64e6d4: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E6D8u;
        goto label_64e6d8;
    }
    ctx->pc = 0x64E6D0u;
    {
        const bool branch_taken_0x64e6d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x64e6d0) {
            ctx->pc = 0x64E6D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64E6D0u;
            // 0x64e6d4: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64E780u;
            goto label_64e780;
        }
    }
    ctx->pc = 0x64E6D8u;
label_64e6d8:
    // 0x64e6d8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64e6d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_64e6dc:
    // 0x64e6dc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x64e6dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_64e6e0:
    // 0x64e6e0: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x64e6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_64e6e4:
    // 0x64e6e4: 0xc07b7ac  jal         func_1EDEB0
label_64e6e8:
    if (ctx->pc == 0x64E6E8u) {
        ctx->pc = 0x64E6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E6E4u;
        // 0x64e6e8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E6ECu;
        goto label_64e6ec;
    }
    ctx->pc = 0x64E6E4u;
    SET_GPR_U32(ctx, 31, 0x64E6ECu);
    ctx->pc = 0x64E6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E6E4u;
    // 0x64e6e8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDEB0u, 0x64E6E4u, 0x64E6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E6ECu;
label_64e6ec:
    // 0x64e6ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x64e6ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e6f0:
    // 0x64e6f0: 0x54800023  bnel        $a0, $zero, . + 4 + (0x23 << 2)
label_64e6f4:
    if (ctx->pc == 0x64E6F4u) {
        ctx->pc = 0x64E6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E6F0u;
        // 0x64e6f4: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E6F8u;
        goto label_64e6f8;
    }
    ctx->pc = 0x64E6F0u;
    {
        const bool branch_taken_0x64e6f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x64e6f0) {
            ctx->pc = 0x64E6F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64E6F0u;
            // 0x64e6f4: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64E780u;
            goto label_64e780;
        }
    }
    ctx->pc = 0x64E6F8u;
label_64e6f8:
    // 0x64e6f8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64e6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_64e6fc:
    // 0x64e6fc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x64e6fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_64e700:
    // 0x64e700: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x64e700u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_64e704:
    // 0x64e704: 0xc07a672  jal         func_1E99C8
label_64e708:
    if (ctx->pc == 0x64E708u) {
        ctx->pc = 0x64E708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E704u;
        // 0x64e708: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E70Cu;
        goto label_64e70c;
    }
    ctx->pc = 0x64E704u;
    SET_GPR_U32(ctx, 31, 0x64E70Cu);
    ctx->pc = 0x64E708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E704u;
    // 0x64e708: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E99C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E99C8u, 0x64E704u, 0x64E70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E70Cu;
label_64e70c:
    // 0x64e70c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x64e70cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e710:
    // 0x64e710: 0x5480001b  bnel        $a0, $zero, . + 4 + (0x1B << 2)
label_64e714:
    if (ctx->pc == 0x64E714u) {
        ctx->pc = 0x64E714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E710u;
        // 0x64e714: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E718u;
        goto label_64e718;
    }
    ctx->pc = 0x64E710u;
    {
        const bool branch_taken_0x64e710 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x64e710) {
            ctx->pc = 0x64E714u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64E710u;
            // 0x64e714: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64E780u;
            goto label_64e780;
        }
    }
    ctx->pc = 0x64E718u;
label_64e718:
    // 0x64e718: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64e718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_64e71c:
    // 0x64e71c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x64e71cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_64e720:
    // 0x64e720: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x64e720u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_64e724:
    // 0x64e724: 0xc07e0e2  jal         func_1F8388
label_64e728:
    if (ctx->pc == 0x64E728u) {
        ctx->pc = 0x64E728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E724u;
        // 0x64e728: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E72Cu;
        goto label_64e72c;
    }
    ctx->pc = 0x64E724u;
    SET_GPR_U32(ctx, 31, 0x64E72Cu);
    ctx->pc = 0x64E728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E724u;
    // 0x64e728: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8388u, 0x64E724u, 0x64E72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E72Cu;
label_64e72c:
    // 0x64e72c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x64e72cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e730:
    // 0x64e730: 0x54800013  bnel        $a0, $zero, . + 4 + (0x13 << 2)
label_64e734:
    if (ctx->pc == 0x64E734u) {
        ctx->pc = 0x64E734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E730u;
        // 0x64e734: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E738u;
        goto label_64e738;
    }
    ctx->pc = 0x64E730u;
    {
        const bool branch_taken_0x64e730 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x64e730) {
            ctx->pc = 0x64E734u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64E730u;
            // 0x64e734: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64E780u;
            goto label_64e780;
        }
    }
    ctx->pc = 0x64E738u;
label_64e738:
    // 0x64e738: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64e738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_64e73c:
    // 0x64e73c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x64e73cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_64e740:
    // 0x64e740: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x64e740u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_64e744:
    // 0x64e744: 0xc07ee4e  jal         func_1FB938
label_64e748:
    if (ctx->pc == 0x64E748u) {
        ctx->pc = 0x64E748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E744u;
        // 0x64e748: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E74Cu;
        goto label_64e74c;
    }
    ctx->pc = 0x64E744u;
    SET_GPR_U32(ctx, 31, 0x64E74Cu);
    ctx->pc = 0x64E748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E744u;
    // 0x64e748: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FB938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB938u, 0x64E744u, 0x64E74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E74Cu;
label_64e74c:
    // 0x64e74c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x64e74cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e750:
    // 0x64e750: 0x5480000b  bnel        $a0, $zero, . + 4 + (0xB << 2)
label_64e754:
    if (ctx->pc == 0x64E754u) {
        ctx->pc = 0x64E754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E750u;
        // 0x64e754: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E758u;
        goto label_64e758;
    }
    ctx->pc = 0x64E750u;
    {
        const bool branch_taken_0x64e750 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x64e750) {
            ctx->pc = 0x64E754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64E750u;
            // 0x64e754: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64E780u;
            goto label_64e780;
        }
    }
    ctx->pc = 0x64E758u;
label_64e758:
    // 0x64e758: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x64e758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_64e75c:
    // 0x64e75c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x64e75cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_64e760:
    // 0x64e760: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x64e760u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_64e764:
    // 0x64e764: 0xc0806c0  jal         func_201B00
label_64e768:
    if (ctx->pc == 0x64E768u) {
        ctx->pc = 0x64E768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E764u;
        // 0x64e768: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E76Cu;
        goto label_64e76c;
    }
    ctx->pc = 0x64E764u;
    SET_GPR_U32(ctx, 31, 0x64E76Cu);
    ctx->pc = 0x64E768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64E764u;
    // 0x64e768: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201B00u, 0x64E764u, 0x64E76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64E76Cu;
label_64e76c:
    // 0x64e76c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x64e76cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_64e770:
    // 0x64e770: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
label_64e774:
    if (ctx->pc == 0x64E774u) {
        ctx->pc = 0x64E774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E770u;
        // 0x64e774: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E778u;
        goto label_64e778;
    }
    ctx->pc = 0x64E770u;
    {
        const bool branch_taken_0x64e770 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x64e770) {
            ctx->pc = 0x64E774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64E770u;
            // 0x64e774: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64E780u;
            goto label_64e780;
        }
    }
    ctx->pc = 0x64E778u;
label_64e778:
    // 0x64e778: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x64e778u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
label_64e77c:
    // 0x64e77c: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x64e77cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
label_64e780:
    // 0x64e780: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x64e780u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_64e784:
    // 0x64e784: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x64e784u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_64e788:
    // 0x64e788: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x64e788u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_64e78c:
    // 0x64e78c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x64e78cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_64e790:
    // 0x64e790: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x64e790u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_64e794:
    // 0x64e794: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x64e794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_64e798:
    // 0x64e798: 0x3e00008  jr          $ra
label_64e79c:
    if (ctx->pc == 0x64E79Cu) {
        ctx->pc = 0x64E79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E798u;
        // 0x64e79c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E7A0u;
        goto label_fallthrough_0x64e798;
    }
    ctx->pc = 0x64E798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64E79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E798u;
        // 0x64e79c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64E798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x64e798:
    ctx->pc = 0x64E7A0u;
}
