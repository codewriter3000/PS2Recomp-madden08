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

// Function: FUN_0030f088
// Address: 0x30f088 - 0x30f3d4
void FUN_0030f088_0x30f088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030f088_0x30f088");
#endif

    switch (ctx->pc) {
        case 0x30f088u: goto label_30f088;
        case 0x30f08cu: goto label_30f08c;
        case 0x30f090u: goto label_30f090;
        case 0x30f094u: goto label_30f094;
        case 0x30f098u: goto label_30f098;
        case 0x30f09cu: goto label_30f09c;
        case 0x30f0a0u: goto label_30f0a0;
        case 0x30f0a4u: goto label_30f0a4;
        case 0x30f0a8u: goto label_30f0a8;
        case 0x30f0acu: goto label_30f0ac;
        case 0x30f0b0u: goto label_30f0b0;
        case 0x30f0b4u: goto label_30f0b4;
        case 0x30f0b8u: goto label_30f0b8;
        case 0x30f0bcu: goto label_30f0bc;
        case 0x30f0c0u: goto label_30f0c0;
        case 0x30f0c4u: goto label_30f0c4;
        case 0x30f0c8u: goto label_30f0c8;
        case 0x30f0ccu: goto label_30f0cc;
        case 0x30f0d0u: goto label_30f0d0;
        case 0x30f0d4u: goto label_30f0d4;
        case 0x30f0d8u: goto label_30f0d8;
        case 0x30f0dcu: goto label_30f0dc;
        case 0x30f0e0u: goto label_30f0e0;
        case 0x30f0e4u: goto label_30f0e4;
        case 0x30f0e8u: goto label_30f0e8;
        case 0x30f0ecu: goto label_30f0ec;
        case 0x30f0f0u: goto label_30f0f0;
        case 0x30f0f4u: goto label_30f0f4;
        case 0x30f0f8u: goto label_30f0f8;
        case 0x30f0fcu: goto label_30f0fc;
        case 0x30f100u: goto label_30f100;
        case 0x30f104u: goto label_30f104;
        case 0x30f108u: goto label_30f108;
        case 0x30f10cu: goto label_30f10c;
        case 0x30f110u: goto label_30f110;
        case 0x30f114u: goto label_30f114;
        case 0x30f118u: goto label_30f118;
        case 0x30f11cu: goto label_30f11c;
        case 0x30f120u: goto label_30f120;
        case 0x30f124u: goto label_30f124;
        case 0x30f128u: goto label_30f128;
        case 0x30f12cu: goto label_30f12c;
        case 0x30f130u: goto label_30f130;
        case 0x30f134u: goto label_30f134;
        case 0x30f138u: goto label_30f138;
        case 0x30f13cu: goto label_30f13c;
        case 0x30f140u: goto label_30f140;
        case 0x30f144u: goto label_30f144;
        case 0x30f148u: goto label_30f148;
        case 0x30f14cu: goto label_30f14c;
        case 0x30f150u: goto label_30f150;
        case 0x30f154u: goto label_30f154;
        case 0x30f158u: goto label_30f158;
        case 0x30f15cu: goto label_30f15c;
        case 0x30f160u: goto label_30f160;
        case 0x30f164u: goto label_30f164;
        case 0x30f168u: goto label_30f168;
        case 0x30f16cu: goto label_30f16c;
        case 0x30f170u: goto label_30f170;
        case 0x30f174u: goto label_30f174;
        case 0x30f178u: goto label_30f178;
        case 0x30f17cu: goto label_30f17c;
        case 0x30f180u: goto label_30f180;
        case 0x30f184u: goto label_30f184;
        case 0x30f188u: goto label_30f188;
        case 0x30f18cu: goto label_30f18c;
        case 0x30f190u: goto label_30f190;
        case 0x30f194u: goto label_30f194;
        case 0x30f198u: goto label_30f198;
        case 0x30f19cu: goto label_30f19c;
        case 0x30f1a0u: goto label_30f1a0;
        case 0x30f1a4u: goto label_30f1a4;
        case 0x30f1a8u: goto label_30f1a8;
        case 0x30f1acu: goto label_30f1ac;
        case 0x30f1b0u: goto label_30f1b0;
        case 0x30f1b4u: goto label_30f1b4;
        case 0x30f1b8u: goto label_30f1b8;
        case 0x30f1bcu: goto label_30f1bc;
        case 0x30f1c0u: goto label_30f1c0;
        case 0x30f1c4u: goto label_30f1c4;
        case 0x30f1c8u: goto label_30f1c8;
        case 0x30f1ccu: goto label_30f1cc;
        case 0x30f1d0u: goto label_30f1d0;
        case 0x30f1d4u: goto label_30f1d4;
        case 0x30f1d8u: goto label_30f1d8;
        case 0x30f1dcu: goto label_30f1dc;
        case 0x30f1e0u: goto label_30f1e0;
        case 0x30f1e4u: goto label_30f1e4;
        case 0x30f1e8u: goto label_30f1e8;
        case 0x30f1ecu: goto label_30f1ec;
        case 0x30f1f0u: goto label_30f1f0;
        case 0x30f1f4u: goto label_30f1f4;
        case 0x30f1f8u: goto label_30f1f8;
        case 0x30f1fcu: goto label_30f1fc;
        case 0x30f200u: goto label_30f200;
        case 0x30f204u: goto label_30f204;
        case 0x30f208u: goto label_30f208;
        case 0x30f20cu: goto label_30f20c;
        case 0x30f210u: goto label_30f210;
        case 0x30f214u: goto label_30f214;
        case 0x30f218u: goto label_30f218;
        case 0x30f21cu: goto label_30f21c;
        case 0x30f220u: goto label_30f220;
        case 0x30f224u: goto label_30f224;
        case 0x30f228u: goto label_30f228;
        case 0x30f22cu: goto label_30f22c;
        case 0x30f230u: goto label_30f230;
        case 0x30f234u: goto label_30f234;
        case 0x30f238u: goto label_30f238;
        case 0x30f23cu: goto label_30f23c;
        case 0x30f240u: goto label_30f240;
        case 0x30f244u: goto label_30f244;
        case 0x30f248u: goto label_30f248;
        case 0x30f24cu: goto label_30f24c;
        case 0x30f250u: goto label_30f250;
        case 0x30f254u: goto label_30f254;
        case 0x30f258u: goto label_30f258;
        case 0x30f25cu: goto label_30f25c;
        case 0x30f260u: goto label_30f260;
        case 0x30f264u: goto label_30f264;
        case 0x30f268u: goto label_30f268;
        case 0x30f26cu: goto label_30f26c;
        case 0x30f270u: goto label_30f270;
        case 0x30f274u: goto label_30f274;
        case 0x30f278u: goto label_30f278;
        case 0x30f27cu: goto label_30f27c;
        case 0x30f280u: goto label_30f280;
        case 0x30f284u: goto label_30f284;
        case 0x30f288u: goto label_30f288;
        case 0x30f28cu: goto label_30f28c;
        case 0x30f290u: goto label_30f290;
        case 0x30f294u: goto label_30f294;
        case 0x30f298u: goto label_30f298;
        case 0x30f29cu: goto label_30f29c;
        case 0x30f2a0u: goto label_30f2a0;
        case 0x30f2a4u: goto label_30f2a4;
        case 0x30f2a8u: goto label_30f2a8;
        case 0x30f2acu: goto label_30f2ac;
        case 0x30f2b0u: goto label_30f2b0;
        case 0x30f2b4u: goto label_30f2b4;
        case 0x30f2b8u: goto label_30f2b8;
        case 0x30f2bcu: goto label_30f2bc;
        case 0x30f2c0u: goto label_30f2c0;
        case 0x30f2c4u: goto label_30f2c4;
        case 0x30f2c8u: goto label_30f2c8;
        case 0x30f2ccu: goto label_30f2cc;
        case 0x30f2d0u: goto label_30f2d0;
        case 0x30f2d4u: goto label_30f2d4;
        case 0x30f2d8u: goto label_30f2d8;
        case 0x30f2dcu: goto label_30f2dc;
        case 0x30f2e0u: goto label_30f2e0;
        case 0x30f2e4u: goto label_30f2e4;
        case 0x30f2e8u: goto label_30f2e8;
        case 0x30f2ecu: goto label_30f2ec;
        case 0x30f2f0u: goto label_30f2f0;
        case 0x30f2f4u: goto label_30f2f4;
        case 0x30f2f8u: goto label_30f2f8;
        case 0x30f2fcu: goto label_30f2fc;
        case 0x30f300u: goto label_30f300;
        case 0x30f304u: goto label_30f304;
        case 0x30f308u: goto label_30f308;
        case 0x30f30cu: goto label_30f30c;
        case 0x30f310u: goto label_30f310;
        case 0x30f314u: goto label_30f314;
        case 0x30f318u: goto label_30f318;
        case 0x30f31cu: goto label_30f31c;
        case 0x30f320u: goto label_30f320;
        case 0x30f324u: goto label_30f324;
        case 0x30f328u: goto label_30f328;
        case 0x30f32cu: goto label_30f32c;
        case 0x30f330u: goto label_30f330;
        case 0x30f334u: goto label_30f334;
        case 0x30f338u: goto label_30f338;
        case 0x30f33cu: goto label_30f33c;
        case 0x30f340u: goto label_30f340;
        case 0x30f344u: goto label_30f344;
        case 0x30f348u: goto label_30f348;
        case 0x30f34cu: goto label_30f34c;
        case 0x30f350u: goto label_30f350;
        case 0x30f354u: goto label_30f354;
        case 0x30f358u: goto label_30f358;
        case 0x30f35cu: goto label_30f35c;
        case 0x30f360u: goto label_30f360;
        case 0x30f364u: goto label_30f364;
        case 0x30f368u: goto label_30f368;
        case 0x30f36cu: goto label_30f36c;
        case 0x30f370u: goto label_30f370;
        case 0x30f374u: goto label_30f374;
        case 0x30f378u: goto label_30f378;
        case 0x30f37cu: goto label_30f37c;
        case 0x30f380u: goto label_30f380;
        case 0x30f384u: goto label_30f384;
        case 0x30f388u: goto label_30f388;
        case 0x30f38cu: goto label_30f38c;
        case 0x30f390u: goto label_30f390;
        case 0x30f394u: goto label_30f394;
        case 0x30f398u: goto label_30f398;
        case 0x30f39cu: goto label_30f39c;
        case 0x30f3a0u: goto label_30f3a0;
        case 0x30f3a4u: goto label_30f3a4;
        case 0x30f3a8u: goto label_30f3a8;
        case 0x30f3acu: goto label_30f3ac;
        case 0x30f3b0u: goto label_30f3b0;
        case 0x30f3b4u: goto label_30f3b4;
        case 0x30f3b8u: goto label_30f3b8;
        case 0x30f3bcu: goto label_30f3bc;
        case 0x30f3c0u: goto label_30f3c0;
        case 0x30f3c4u: goto label_30f3c4;
        case 0x30f3c8u: goto label_30f3c8;
        case 0x30f3ccu: goto label_30f3cc;
        case 0x30f3d0u: goto label_30f3d0;
        default: break;
    }

    ctx->pc = 0x30f088u;

label_30f088:
    // 0x30f088: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x30f088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_30f08c:
    // 0x30f08c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x30f08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_30f090:
    // 0x30f090: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x30f090u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_30f094:
    // 0x30f094: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x30f094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_30f098:
    // 0x30f098: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x30f098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_30f09c:
    // 0x30f09c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x30f09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_30f0a0:
    // 0x30f0a0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x30f0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_30f0a4:
    // 0x30f0a4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x30f0a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_30f0a8:
    // 0x30f0a8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x30f0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_30f0ac:
    // 0x30f0ac: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x30f0acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_30f0b0:
    // 0x30f0b0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x30f0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_30f0b4:
    // 0x30f0b4: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
label_30f0b8:
    if (ctx->pc == 0x30F0B8u) {
        ctx->pc = 0x30F0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F0B4u;
        // 0x30f0b8: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F0BCu;
        goto label_30f0bc;
    }
    ctx->pc = 0x30F0B4u;
    {
        const bool branch_taken_0x30f0b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F0B4u;
        // 0x30f0b8: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f0b4) {
            ctx->pc = 0x30F168u;
            goto label_30f168;
        }
    }
    ctx->pc = 0x30F0BCu;
label_30f0bc:
    // 0x30f0bc: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x30f0bcu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_30f0c0:
    // 0x30f0c0: 0x8d062cbc  lw          $a2, 0x2CBC($t0)
    ctx->pc = 0x30f0c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11452)));
label_30f0c4:
    // 0x30f0c4: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_30f0c8:
    if (ctx->pc == 0x30F0C8u) {
        ctx->pc = 0x30F0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F0C4u;
        // 0x30f0c8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F0CCu;
        goto label_30f0cc;
    }
    ctx->pc = 0x30F0C4u;
    {
        const bool branch_taken_0x30f0c4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F0C4u;
        // 0x30f0c8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f0c4) {
            ctx->pc = 0x30F130u;
            goto label_30f130;
        }
    }
    ctx->pc = 0x30F0CCu;
label_30f0cc:
    // 0x30f0cc: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x30f0ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30f0d0:
    // 0x30f0d0: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x30f0d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_30f0d4:
    // 0x30f0d4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30f0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30f0d8:
    // 0x30f0d8: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x30f0d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30f0dc:
    // 0x30f0dc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30f0dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30f0e0:
    // 0x30f0e0: 0xad052cbc  sw          $a1, 0x2CBC($t0)
    ctx->pc = 0x30f0e0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11452), GPR_U32(ctx, 5));
label_30f0e4:
    // 0x30f0e4: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x30f0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_30f0e8:
    // 0x30f0e8: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x30f0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_30f0ec:
    // 0x30f0ec: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x30f0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_30f0f0:
    // 0x30f0f0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30f0f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30f0f4:
    // 0x30f0f4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30f0f8:
    if (ctx->pc == 0x30F0F8u) {
        ctx->pc = 0x30F0F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F0F4u;
        // 0x30f0f8: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F0FCu;
        goto label_30f0fc;
    }
    ctx->pc = 0x30F0F4u;
    {
        const bool branch_taken_0x30f0f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30f0f4) {
            ctx->pc = 0x30F0F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30F0F4u;
            // 0x30f0f8: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30F110u;
            goto label_30f110;
        }
    }
    ctx->pc = 0x30F0FCu;
label_30f0fc:
    // 0x30f0fc: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30f0fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30f100:
    // 0x30f100: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30f100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30f104:
    // 0x30f104: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30f104u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30f108:
    // 0x30f108: 0x10000006  b           . + 4 + (0x6 << 2)
label_30f10c:
    if (ctx->pc == 0x30F10Cu) {
        ctx->pc = 0x30F10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F108u;
        // 0x30f10c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F110u;
        goto label_30f110;
    }
    ctx->pc = 0x30F108u;
    {
        const bool branch_taken_0x30f108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F108u;
        // 0x30f10c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f108) {
            ctx->pc = 0x30F124u;
            goto label_30f124;
        }
    }
    ctx->pc = 0x30F110u;
label_30f110:
    // 0x30f110: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30f110u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30f114:
    // 0x30f114: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30f114u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30f118:
    // 0x30f118: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30f118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30f11c:
    // 0x30f11c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x30f11cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_30f120:
    // 0x30f120: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x30f120u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_30f124:
    // 0x30f124: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x30f124u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_30f128:
    // 0x30f128: 0x100000a1  b           . + 4 + (0xA1 << 2)
label_30f12c:
    if (ctx->pc == 0x30F12Cu) {
        ctx->pc = 0x30F12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F128u;
        // 0x30f12c: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F130u;
        goto label_30f130;
    }
    ctx->pc = 0x30F128u;
    {
        const bool branch_taken_0x30f128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F128u;
        // 0x30f12c: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f128) {
            ctx->pc = 0x30F3B0u;
            goto label_30f3b0;
        }
    }
    ctx->pc = 0x30F130u;
label_30f130:
    // 0x30f130: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30f130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30f134:
    // 0x30f134: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30f134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30f138:
    // 0x30f138: 0x40f809  jalr        $v0
label_30f13c:
    if (ctx->pc == 0x30F13Cu) {
        ctx->pc = 0x30F13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F138u;
        // 0x30f13c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F140u;
        goto label_30f140;
    }
    ctx->pc = 0x30F138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30F140u);
        ctx->pc = 0x30F13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F138u;
        // 0x30f13c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F138u, 0x30F140u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F140u;
label_30f140:
    // 0x30f140: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30f140u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30f144:
    // 0x30f144: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30f144u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_30f148:
    // 0x30f148: 0xc0ca318  jal         func_328C60
label_30f14c:
    if (ctx->pc == 0x30F14Cu) {
        ctx->pc = 0x30F14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F148u;
        // 0x30f14c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F150u;
        goto label_30f150;
    }
    ctx->pc = 0x30F148u;
    SET_GPR_U32(ctx, 31, 0x30F150u);
    ctx->pc = 0x30F14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F148u;
    // 0x30f14c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30F148u, 0x30F150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F150u;
label_30f150:
    // 0x30f150: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30f150u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30f154:
    // 0x30f154: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x30f154u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_30f158:
    // 0x30f158: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x30f158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_30f15c:
    // 0x30f15c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30f15cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30f160:
    // 0x30f160: 0x10000093  b           . + 4 + (0x93 << 2)
label_30f164:
    if (ctx->pc == 0x30F164u) {
        ctx->pc = 0x30F164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F160u;
        // 0x30f164: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F168u;
        goto label_30f168;
    }
    ctx->pc = 0x30F160u;
    {
        const bool branch_taken_0x30f160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F160u;
        // 0x30f164: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f160) {
            ctx->pc = 0x30F3B0u;
            goto label_30f3b0;
        }
    }
    ctx->pc = 0x30F168u;
label_30f168:
    // 0x30f168: 0x3c130097  lui         $s3, 0x97
    ctx->pc = 0x30f168u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)151 << 16));
label_30f16c:
    // 0x30f16c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x30f16cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_30f170:
    // 0x30f170: 0x8e623148  lw          $v0, 0x3148($s3)
    ctx->pc = 0x30f170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12616)));
label_30f174:
    // 0x30f174: 0x26743148  addiu       $s4, $s3, 0x3148
    ctx->pc = 0x30f174u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 12616));
label_30f178:
    // 0x30f178: 0x8e840008  lw          $a0, 0x8($s4)
    ctx->pc = 0x30f178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_30f17c:
    // 0x30f17c: 0x26122cc8  addiu       $s2, $s0, 0x2CC8
    ctx->pc = 0x30f17cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 11464));
label_30f180:
    // 0x30f180: 0x96032cc8  lhu         $v1, 0x2CC8($s0)
    ctx->pc = 0x30f180u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 11464)));
label_30f184:
    // 0x30f184: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x30f184u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_30f188:
    // 0x30f188: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x30f188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_30f18c:
    // 0x30f18c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x30f18cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_30f190:
    // 0x30f190: 0x8c44fffc  lw          $a0, -0x4($v0)
    ctx->pc = 0x30f190u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_30f194:
    // 0x30f194: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x30f194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_30f198:
    // 0x30f198: 0xa6032cc8  sh          $v1, 0x2CC8($s0)
    ctx->pc = 0x30f198u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 3));
label_30f19c:
    // 0x30f19c: 0xc0c5c68  jal         func_3171A0
label_30f1a0:
    if (ctx->pc == 0x30F1A0u) {
        ctx->pc = 0x30F1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F19Cu;
        // 0x30f1a0: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F1A4u;
        goto label_30f1a4;
    }
    ctx->pc = 0x30F19Cu;
    SET_GPR_U32(ctx, 31, 0x30F1A4u);
    ctx->pc = 0x30F1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F19Cu;
    // 0x30f1a0: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x30F19Cu, 0x30F1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F1A4u;
label_30f1a4:
    // 0x30f1a4: 0x96022cc8  lhu         $v0, 0x2CC8($s0)
    ctx->pc = 0x30f1a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 11464)));
label_30f1a8:
    // 0x30f1a8: 0x2a230002  slti        $v1, $s1, 0x2
    ctx->pc = 0x30f1a8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
label_30f1ac:
    // 0x30f1ac: 0xafb20010  sw          $s2, 0x10($sp)
    ctx->pc = 0x30f1acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
label_30f1b0:
    // 0x30f1b0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30f1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_30f1b4:
    // 0x30f1b4: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
label_30f1b8:
    if (ctx->pc == 0x30F1B8u) {
        ctx->pc = 0x30F1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F1B4u;
        // 0x30f1b8: 0xa6022cc8  sh          $v0, 0x2CC8($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F1BCu;
        goto label_30f1bc;
    }
    ctx->pc = 0x30F1B4u;
    {
        const bool branch_taken_0x30f1b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F1B4u;
        // 0x30f1b8: 0xa6022cc8  sh          $v0, 0x2CC8($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f1b4) {
            ctx->pc = 0x30F1DCu;
            goto label_30f1dc;
        }
    }
    ctx->pc = 0x30F1BCu;
label_30f1bc:
    // 0x30f1bc: 0x8e623148  lw          $v0, 0x3148($s3)
    ctx->pc = 0x30f1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12616)));
label_30f1c0:
    // 0x30f1c0: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x30f1c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_30f1c4:
    // 0x30f1c4: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x30f1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_30f1c8:
    // 0x30f1c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30f1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30f1cc:
    // 0x30f1cc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x30f1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_30f1d0:
    // 0x30f1d0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x30f1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_30f1d4:
    // 0x30f1d4: 0xc0c5c68  jal         func_3171A0
label_30f1d8:
    if (ctx->pc == 0x30F1D8u) {
        ctx->pc = 0x30F1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F1D4u;
        // 0x30f1d8: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F1DCu;
        goto label_30f1dc;
    }
    ctx->pc = 0x30F1D4u;
    SET_GPR_U32(ctx, 31, 0x30F1DCu);
    ctx->pc = 0x30F1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F1D4u;
    // 0x30f1d8: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x30F1D4u, 0x30F1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F1DCu;
label_30f1dc:
    // 0x30f1dc: 0x96022cc8  lhu         $v0, 0x2CC8($s0)
    ctx->pc = 0x30f1dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 11464)));
label_30f1e0:
    // 0x30f1e0: 0x2a230003  slti        $v1, $s1, 0x3
    ctx->pc = 0x30f1e0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
label_30f1e4:
    // 0x30f1e4: 0xafb20020  sw          $s2, 0x20($sp)
    ctx->pc = 0x30f1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 18));
label_30f1e8:
    // 0x30f1e8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x30f1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_30f1ec:
    // 0x30f1ec: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
label_30f1f0:
    if (ctx->pc == 0x30F1F0u) {
        ctx->pc = 0x30F1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F1ECu;
        // 0x30f1f0: 0xa6022cc8  sh          $v0, 0x2CC8($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F1F4u;
        goto label_30f1f4;
    }
    ctx->pc = 0x30F1ECu;
    {
        const bool branch_taken_0x30f1ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F1ECu;
        // 0x30f1f0: 0xa6022cc8  sh          $v0, 0x2CC8($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f1ec) {
            ctx->pc = 0x30F214u;
            goto label_30f214;
        }
    }
    ctx->pc = 0x30F1F4u;
label_30f1f4:
    // 0x30f1f4: 0x8e623148  lw          $v0, 0x3148($s3)
    ctx->pc = 0x30f1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12616)));
label_30f1f8:
    // 0x30f1f8: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x30f1f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_30f1fc:
    // 0x30f1fc: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x30f1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_30f200:
    // 0x30f200: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x30f200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_30f204:
    // 0x30f204: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x30f204u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_30f208:
    // 0x30f208: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x30f208u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_30f20c:
    // 0x30f20c: 0xc0c5c68  jal         func_3171A0
label_30f210:
    if (ctx->pc == 0x30F210u) {
        ctx->pc = 0x30F210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F20Cu;
        // 0x30f210: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F214u;
        goto label_30f214;
    }
    ctx->pc = 0x30F20Cu;
    SET_GPR_U32(ctx, 31, 0x30F214u);
    ctx->pc = 0x30F210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F20Cu;
    // 0x30f210: 0x8c44fffc  lw          $a0, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x30F20Cu, 0x30F214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F214u;
label_30f214:
    // 0x30f214: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x30f214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_30f218:
    // 0x30f218: 0xc0c658a  jal         func_319628
label_30f21c:
    if (ctx->pc == 0x30F21Cu) {
        ctx->pc = 0x30F21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F218u;
        // 0x30f21c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F220u;
        goto label_30f220;
    }
    ctx->pc = 0x30F218u;
    SET_GPR_U32(ctx, 31, 0x30F220u);
    ctx->pc = 0x30F21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F218u;
    // 0x30f21c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x319628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x319628u, 0x30F218u, 0x30F220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F220u;
label_30f220:
    // 0x30f220: 0x3c110097  lui         $s1, 0x97
    ctx->pc = 0x30f220u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
label_30f224:
    // 0x30f224: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x30f224u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_30f228:
    // 0x30f228: 0x26233058  addiu       $v1, $s1, 0x3058
    ctx->pc = 0x30f228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 12376));
label_30f22c:
    // 0x30f22c: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x30f22cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_30f230:
    // 0x30f230: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x30f230u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_30f234:
    // 0x30f234: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x30f234u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_30f238:
    // 0x30f238: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x30f238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_30f23c:
    // 0x30f23c: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x30f23cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_30f240:
    // 0x30f240: 0x24a50008  addiu       $a1, $a1, 0x8
    ctx->pc = 0x30f240u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_30f244:
    // 0x30f244: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x30f244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_30f248:
    // 0x30f248: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x30f248u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
label_30f24c:
    // 0x30f24c: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x30f24cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
label_30f250:
    // 0x30f250: 0x40f809  jalr        $v0
label_30f254:
    if (ctx->pc == 0x30F254u) {
        ctx->pc = 0x30F254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F250u;
        // 0x30f254: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F258u;
        goto label_30f258;
    }
    ctx->pc = 0x30F250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30F258u);
        ctx->pc = 0x30F254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F250u;
        // 0x30f254: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F250u, 0x30F258u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F258u;
label_30f258:
    // 0x30f258: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30f258u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30f25c:
    // 0x30f25c: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x30f25cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_30f260:
    // 0x30f260: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_30f264:
    if (ctx->pc == 0x30F264u) {
        ctx->pc = 0x30F264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F260u;
        // 0x30f264: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F268u;
        goto label_30f268;
    }
    ctx->pc = 0x30F260u;
    {
        const bool branch_taken_0x30f260 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F260u;
        // 0x30f264: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f260) {
            ctx->pc = 0x30F2CCu;
            goto label_30f2cc;
        }
    }
    ctx->pc = 0x30F268u;
label_30f268:
    // 0x30f268: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30f268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30f26c:
    // 0x30f26c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30f26cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30f270:
    // 0x30f270: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30f270u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30f274:
    // 0x30f274: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30f274u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30f278:
    // 0x30f278: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30f278u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30f27c:
    // 0x30f27c: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x30f27cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_30f280:
    // 0x30f280: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30f280u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30f284:
    // 0x30f284: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30f284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30f288:
    // 0x30f288: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30f288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30f28c:
    // 0x30f28c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30f28cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30f290:
    // 0x30f290: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30f294:
    if (ctx->pc == 0x30F294u) {
        ctx->pc = 0x30F294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F290u;
        // 0x30f294: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F298u;
        goto label_30f298;
    }
    ctx->pc = 0x30F290u;
    {
        const bool branch_taken_0x30f290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30f290) {
            ctx->pc = 0x30F294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30F290u;
            // 0x30f294: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30F2ACu;
            goto label_30f2ac;
        }
    }
    ctx->pc = 0x30F298u;
label_30f298:
    // 0x30f298: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30f298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30f29c:
    // 0x30f29c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30f29cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30f2a0:
    // 0x30f2a0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30f2a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30f2a4:
    // 0x30f2a4: 0x10000006  b           . + 4 + (0x6 << 2)
label_30f2a8:
    if (ctx->pc == 0x30F2A8u) {
        ctx->pc = 0x30F2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F2A4u;
        // 0x30f2a8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F2ACu;
        goto label_30f2ac;
    }
    ctx->pc = 0x30F2A4u;
    {
        const bool branch_taken_0x30f2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F2A4u;
        // 0x30f2a8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f2a4) {
            ctx->pc = 0x30F2C0u;
            goto label_30f2c0;
        }
    }
    ctx->pc = 0x30F2ACu;
label_30f2ac:
    // 0x30f2ac: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30f2acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30f2b0:
    // 0x30f2b0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30f2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30f2b4:
    // 0x30f2b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30f2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30f2b8:
    // 0x30f2b8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30f2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30f2bc:
    // 0x30f2bc: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30f2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30f2c0:
    // 0x30f2c0: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x30f2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_30f2c4:
    // 0x30f2c4: 0x1000000d  b           . + 4 + (0xD << 2)
label_30f2c8:
    if (ctx->pc == 0x30F2C8u) {
        ctx->pc = 0x30F2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F2C4u;
        // 0x30f2c8: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F2CCu;
        goto label_30f2cc;
    }
    ctx->pc = 0x30F2C4u;
    {
        const bool branch_taken_0x30f2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30F2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F2C4u;
        // 0x30f2c8: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f2c4) {
            ctx->pc = 0x30F2FCu;
            goto label_30f2fc;
        }
    }
    ctx->pc = 0x30F2CCu;
label_30f2cc:
    // 0x30f2cc: 0x8e223058  lw          $v0, 0x3058($s1)
    ctx->pc = 0x30f2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12376)));
label_30f2d0:
    // 0x30f2d0: 0x40f809  jalr        $v0
label_30f2d4:
    if (ctx->pc == 0x30F2D4u) {
        ctx->pc = 0x30F2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F2D0u;
        // 0x30f2d4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F2D8u;
        goto label_30f2d8;
    }
    ctx->pc = 0x30F2D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30F2D8u);
        ctx->pc = 0x30F2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F2D0u;
        // 0x30f2d4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F2D0u, 0x30F2D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F2D8u;
label_30f2d8:
    // 0x30f2d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30f2d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30f2dc:
    // 0x30f2dc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x30f2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_30f2e0:
    // 0x30f2e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x30f2e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30f2e4:
    // 0x30f2e4: 0xc0ca318  jal         func_328C60
label_30f2e8:
    if (ctx->pc == 0x30F2E8u) {
        ctx->pc = 0x30F2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F2E4u;
        // 0x30f2e8: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F2ECu;
        goto label_30f2ec;
    }
    ctx->pc = 0x30F2E4u;
    SET_GPR_U32(ctx, 31, 0x30F2ECu);
    ctx->pc = 0x30F2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30F2E4u;
    // 0x30f2e8: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30F2E4u, 0x30F2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30F2ECu;
label_30f2ec:
    // 0x30f2ec: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30f2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30f2f0:
    // 0x30f2f0: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x30f2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_30f2f4:
    // 0x30f2f4: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x30f2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_30f2f8:
    // 0x30f2f8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30f2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30f2fc:
    // 0x30f2fc: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x30f2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_30f300:
    // 0x30f300: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30f300u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30f304:
    // 0x30f304: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30f304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30f308:
    // 0x30f308: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30f308u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30f30c:
    // 0x30f30c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30f310:
    if (ctx->pc == 0x30F310u) {
        ctx->pc = 0x30F310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F30Cu;
        // 0x30f310: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F314u;
        goto label_30f314;
    }
    ctx->pc = 0x30F30Cu;
    {
        const bool branch_taken_0x30f30c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F30Cu;
        // 0x30f310: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f30c) {
            ctx->pc = 0x30F328u;
            goto label_30f328;
        }
    }
    ctx->pc = 0x30F314u;
label_30f314:
    // 0x30f314: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30f314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30f318:
    // 0x30f318: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30f318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30f31c:
    // 0x30f31c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30f31cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30f320:
    // 0x30f320: 0xa0f809  jalr        $a1
label_30f324:
    if (ctx->pc == 0x30F324u) {
        ctx->pc = 0x30F328u;
        goto label_30f328;
    }
    ctx->pc = 0x30F320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30F328u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F320u, 0x30F328u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F328u;
label_30f328:
    // 0x30f328: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x30f328u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_30f32c:
    // 0x30f32c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30f32cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30f330:
    // 0x30f330: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30f330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30f334:
    // 0x30f334: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30f334u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30f338:
    // 0x30f338: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30f33c:
    if (ctx->pc == 0x30F33Cu) {
        ctx->pc = 0x30F33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F338u;
        // 0x30f33c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F340u;
        goto label_30f340;
    }
    ctx->pc = 0x30F338u;
    {
        const bool branch_taken_0x30f338 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F338u;
        // 0x30f33c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f338) {
            ctx->pc = 0x30F354u;
            goto label_30f354;
        }
    }
    ctx->pc = 0x30F340u;
label_30f340:
    // 0x30f340: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30f340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30f344:
    // 0x30f344: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30f344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30f348:
    // 0x30f348: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30f348u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30f34c:
    // 0x30f34c: 0xa0f809  jalr        $a1
label_30f350:
    if (ctx->pc == 0x30F350u) {
        ctx->pc = 0x30F354u;
        goto label_30f354;
    }
    ctx->pc = 0x30F34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30F354u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F34Cu, 0x30F354u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F354u;
label_30f354:
    // 0x30f354: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x30f354u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_30f358:
    // 0x30f358: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30f358u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30f35c:
    // 0x30f35c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30f35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30f360:
    // 0x30f360: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30f360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30f364:
    // 0x30f364: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30f368:
    if (ctx->pc == 0x30F368u) {
        ctx->pc = 0x30F368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F364u;
        // 0x30f368: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F36Cu;
        goto label_30f36c;
    }
    ctx->pc = 0x30F364u;
    {
        const bool branch_taken_0x30f364 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F364u;
        // 0x30f368: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f364) {
            ctx->pc = 0x30F380u;
            goto label_30f380;
        }
    }
    ctx->pc = 0x30F36Cu;
label_30f36c:
    // 0x30f36c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30f36cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30f370:
    // 0x30f370: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30f370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30f374:
    // 0x30f374: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30f374u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30f378:
    // 0x30f378: 0xa0f809  jalr        $a1
label_30f37c:
    if (ctx->pc == 0x30F37Cu) {
        ctx->pc = 0x30F380u;
        goto label_30f380;
    }
    ctx->pc = 0x30F378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30F380u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F378u, 0x30F380u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F380u;
label_30f380:
    // 0x30f380: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x30f380u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_30f384:
    // 0x30f384: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x30f384u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_30f388:
    // 0x30f388: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x30f388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_30f38c:
    // 0x30f38c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x30f38cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_30f390:
    // 0x30f390: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_30f394:
    if (ctx->pc == 0x30F394u) {
        ctx->pc = 0x30F394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F390u;
        // 0x30f394: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F398u;
        goto label_30f398;
    }
    ctx->pc = 0x30F390u;
    {
        const bool branch_taken_0x30f390 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x30F394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F390u;
        // 0x30f394: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30f390) {
            ctx->pc = 0x30F3ACu;
            goto label_30f3ac;
        }
    }
    ctx->pc = 0x30F398u;
label_30f398:
    // 0x30f398: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30f398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30f39c:
    // 0x30f39c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x30f39cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_30f3a0:
    // 0x30f3a0: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x30f3a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_30f3a4:
    // 0x30f3a4: 0xa0f809  jalr        $a1
label_30f3a8:
    if (ctx->pc == 0x30F3A8u) {
        ctx->pc = 0x30F3ACu;
        goto label_30f3ac;
    }
    ctx->pc = 0x30F3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x30F3ACu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F3A4u, 0x30F3ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30F3ACu;
label_30f3ac:
    // 0x30f3ac: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x30f3acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_30f3b0:
    // 0x30f3b0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x30f3b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_30f3b4:
    // 0x30f3b4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x30f3b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_30f3b8:
    // 0x30f3b8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x30f3b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_30f3bc:
    // 0x30f3bc: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x30f3bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_30f3c0:
    // 0x30f3c0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x30f3c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_30f3c4:
    // 0x30f3c4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x30f3c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_30f3c8:
    // 0x30f3c8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x30f3c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_30f3cc:
    // 0x30f3cc: 0x3e00008  jr          $ra
label_30f3d0:
    if (ctx->pc == 0x30F3D0u) {
        ctx->pc = 0x30F3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F3CCu;
        // 0x30f3d0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30F3D4u;
        goto label_fallthrough_0x30f3cc;
    }
    ctx->pc = 0x30F3CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30F3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30F3CCu;
        // 0x30f3d0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30F3CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30f3cc:
    ctx->pc = 0x30F3D4u;
}
