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

// Function: FUN_007fe068
// Address: 0x7fe068 - 0x7fe380
void FUN_007fe068_0x7fe068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007fe068_0x7fe068");
#endif

    switch (ctx->pc) {
        case 0x7fe068u: goto label_7fe068;
        case 0x7fe06cu: goto label_7fe06c;
        case 0x7fe070u: goto label_7fe070;
        case 0x7fe074u: goto label_7fe074;
        case 0x7fe078u: goto label_7fe078;
        case 0x7fe07cu: goto label_7fe07c;
        case 0x7fe080u: goto label_7fe080;
        case 0x7fe084u: goto label_7fe084;
        case 0x7fe088u: goto label_7fe088;
        case 0x7fe08cu: goto label_7fe08c;
        case 0x7fe090u: goto label_7fe090;
        case 0x7fe094u: goto label_7fe094;
        case 0x7fe098u: goto label_7fe098;
        case 0x7fe09cu: goto label_7fe09c;
        case 0x7fe0a0u: goto label_7fe0a0;
        case 0x7fe0a4u: goto label_7fe0a4;
        case 0x7fe0a8u: goto label_7fe0a8;
        case 0x7fe0acu: goto label_7fe0ac;
        case 0x7fe0b0u: goto label_7fe0b0;
        case 0x7fe0b4u: goto label_7fe0b4;
        case 0x7fe0b8u: goto label_7fe0b8;
        case 0x7fe0bcu: goto label_7fe0bc;
        case 0x7fe0c0u: goto label_7fe0c0;
        case 0x7fe0c4u: goto label_7fe0c4;
        case 0x7fe0c8u: goto label_7fe0c8;
        case 0x7fe0ccu: goto label_7fe0cc;
        case 0x7fe0d0u: goto label_7fe0d0;
        case 0x7fe0d4u: goto label_7fe0d4;
        case 0x7fe0d8u: goto label_7fe0d8;
        case 0x7fe0dcu: goto label_7fe0dc;
        case 0x7fe0e0u: goto label_7fe0e0;
        case 0x7fe0e4u: goto label_7fe0e4;
        case 0x7fe0e8u: goto label_7fe0e8;
        case 0x7fe0ecu: goto label_7fe0ec;
        case 0x7fe0f0u: goto label_7fe0f0;
        case 0x7fe0f4u: goto label_7fe0f4;
        case 0x7fe0f8u: goto label_7fe0f8;
        case 0x7fe0fcu: goto label_7fe0fc;
        case 0x7fe100u: goto label_7fe100;
        case 0x7fe104u: goto label_7fe104;
        case 0x7fe108u: goto label_7fe108;
        case 0x7fe10cu: goto label_7fe10c;
        case 0x7fe110u: goto label_7fe110;
        case 0x7fe114u: goto label_7fe114;
        case 0x7fe118u: goto label_7fe118;
        case 0x7fe11cu: goto label_7fe11c;
        case 0x7fe120u: goto label_7fe120;
        case 0x7fe124u: goto label_7fe124;
        case 0x7fe128u: goto label_7fe128;
        case 0x7fe12cu: goto label_7fe12c;
        case 0x7fe130u: goto label_7fe130;
        case 0x7fe134u: goto label_7fe134;
        case 0x7fe138u: goto label_7fe138;
        case 0x7fe13cu: goto label_7fe13c;
        case 0x7fe140u: goto label_7fe140;
        case 0x7fe144u: goto label_7fe144;
        case 0x7fe148u: goto label_7fe148;
        case 0x7fe14cu: goto label_7fe14c;
        case 0x7fe150u: goto label_7fe150;
        case 0x7fe154u: goto label_7fe154;
        case 0x7fe158u: goto label_7fe158;
        case 0x7fe15cu: goto label_7fe15c;
        case 0x7fe160u: goto label_7fe160;
        case 0x7fe164u: goto label_7fe164;
        case 0x7fe168u: goto label_7fe168;
        case 0x7fe16cu: goto label_7fe16c;
        case 0x7fe170u: goto label_7fe170;
        case 0x7fe174u: goto label_7fe174;
        case 0x7fe178u: goto label_7fe178;
        case 0x7fe17cu: goto label_7fe17c;
        case 0x7fe180u: goto label_7fe180;
        case 0x7fe184u: goto label_7fe184;
        case 0x7fe188u: goto label_7fe188;
        case 0x7fe18cu: goto label_7fe18c;
        case 0x7fe190u: goto label_7fe190;
        case 0x7fe194u: goto label_7fe194;
        case 0x7fe198u: goto label_7fe198;
        case 0x7fe19cu: goto label_7fe19c;
        case 0x7fe1a0u: goto label_7fe1a0;
        case 0x7fe1a4u: goto label_7fe1a4;
        case 0x7fe1a8u: goto label_7fe1a8;
        case 0x7fe1acu: goto label_7fe1ac;
        case 0x7fe1b0u: goto label_7fe1b0;
        case 0x7fe1b4u: goto label_7fe1b4;
        case 0x7fe1b8u: goto label_7fe1b8;
        case 0x7fe1bcu: goto label_7fe1bc;
        case 0x7fe1c0u: goto label_7fe1c0;
        case 0x7fe1c4u: goto label_7fe1c4;
        case 0x7fe1c8u: goto label_7fe1c8;
        case 0x7fe1ccu: goto label_7fe1cc;
        case 0x7fe1d0u: goto label_7fe1d0;
        case 0x7fe1d4u: goto label_7fe1d4;
        case 0x7fe1d8u: goto label_7fe1d8;
        case 0x7fe1dcu: goto label_7fe1dc;
        case 0x7fe1e0u: goto label_7fe1e0;
        case 0x7fe1e4u: goto label_7fe1e4;
        case 0x7fe1e8u: goto label_7fe1e8;
        case 0x7fe1ecu: goto label_7fe1ec;
        case 0x7fe1f0u: goto label_7fe1f0;
        case 0x7fe1f4u: goto label_7fe1f4;
        case 0x7fe1f8u: goto label_7fe1f8;
        case 0x7fe1fcu: goto label_7fe1fc;
        case 0x7fe200u: goto label_7fe200;
        case 0x7fe204u: goto label_7fe204;
        case 0x7fe208u: goto label_7fe208;
        case 0x7fe20cu: goto label_7fe20c;
        case 0x7fe210u: goto label_7fe210;
        case 0x7fe214u: goto label_7fe214;
        case 0x7fe218u: goto label_7fe218;
        case 0x7fe21cu: goto label_7fe21c;
        case 0x7fe220u: goto label_7fe220;
        case 0x7fe224u: goto label_7fe224;
        case 0x7fe228u: goto label_7fe228;
        case 0x7fe22cu: goto label_7fe22c;
        case 0x7fe230u: goto label_7fe230;
        case 0x7fe234u: goto label_7fe234;
        case 0x7fe238u: goto label_7fe238;
        case 0x7fe23cu: goto label_7fe23c;
        case 0x7fe240u: goto label_7fe240;
        case 0x7fe244u: goto label_7fe244;
        case 0x7fe248u: goto label_7fe248;
        case 0x7fe24cu: goto label_7fe24c;
        case 0x7fe250u: goto label_7fe250;
        case 0x7fe254u: goto label_7fe254;
        case 0x7fe258u: goto label_7fe258;
        case 0x7fe25cu: goto label_7fe25c;
        case 0x7fe260u: goto label_7fe260;
        case 0x7fe264u: goto label_7fe264;
        case 0x7fe268u: goto label_7fe268;
        case 0x7fe26cu: goto label_7fe26c;
        case 0x7fe270u: goto label_7fe270;
        case 0x7fe274u: goto label_7fe274;
        case 0x7fe278u: goto label_7fe278;
        case 0x7fe27cu: goto label_7fe27c;
        case 0x7fe280u: goto label_7fe280;
        case 0x7fe284u: goto label_7fe284;
        case 0x7fe288u: goto label_7fe288;
        case 0x7fe28cu: goto label_7fe28c;
        case 0x7fe290u: goto label_7fe290;
        case 0x7fe294u: goto label_7fe294;
        case 0x7fe298u: goto label_7fe298;
        case 0x7fe29cu: goto label_7fe29c;
        case 0x7fe2a0u: goto label_7fe2a0;
        case 0x7fe2a4u: goto label_7fe2a4;
        case 0x7fe2a8u: goto label_7fe2a8;
        case 0x7fe2acu: goto label_7fe2ac;
        case 0x7fe2b0u: goto label_7fe2b0;
        case 0x7fe2b4u: goto label_7fe2b4;
        case 0x7fe2b8u: goto label_7fe2b8;
        case 0x7fe2bcu: goto label_7fe2bc;
        case 0x7fe2c0u: goto label_7fe2c0;
        case 0x7fe2c4u: goto label_7fe2c4;
        case 0x7fe2c8u: goto label_7fe2c8;
        case 0x7fe2ccu: goto label_7fe2cc;
        case 0x7fe2d0u: goto label_7fe2d0;
        case 0x7fe2d4u: goto label_7fe2d4;
        case 0x7fe2d8u: goto label_7fe2d8;
        case 0x7fe2dcu: goto label_7fe2dc;
        case 0x7fe2e0u: goto label_7fe2e0;
        case 0x7fe2e4u: goto label_7fe2e4;
        case 0x7fe2e8u: goto label_7fe2e8;
        case 0x7fe2ecu: goto label_7fe2ec;
        case 0x7fe2f0u: goto label_7fe2f0;
        case 0x7fe2f4u: goto label_7fe2f4;
        case 0x7fe2f8u: goto label_7fe2f8;
        case 0x7fe2fcu: goto label_7fe2fc;
        case 0x7fe300u: goto label_7fe300;
        case 0x7fe304u: goto label_7fe304;
        case 0x7fe308u: goto label_7fe308;
        case 0x7fe30cu: goto label_7fe30c;
        case 0x7fe310u: goto label_7fe310;
        case 0x7fe314u: goto label_7fe314;
        case 0x7fe318u: goto label_7fe318;
        case 0x7fe31cu: goto label_7fe31c;
        case 0x7fe320u: goto label_7fe320;
        case 0x7fe324u: goto label_7fe324;
        case 0x7fe328u: goto label_7fe328;
        case 0x7fe32cu: goto label_7fe32c;
        case 0x7fe330u: goto label_7fe330;
        case 0x7fe334u: goto label_7fe334;
        case 0x7fe338u: goto label_7fe338;
        case 0x7fe33cu: goto label_7fe33c;
        case 0x7fe340u: goto label_7fe340;
        case 0x7fe344u: goto label_7fe344;
        case 0x7fe348u: goto label_7fe348;
        case 0x7fe34cu: goto label_7fe34c;
        case 0x7fe350u: goto label_7fe350;
        case 0x7fe354u: goto label_7fe354;
        case 0x7fe358u: goto label_7fe358;
        case 0x7fe35cu: goto label_7fe35c;
        case 0x7fe360u: goto label_7fe360;
        case 0x7fe364u: goto label_7fe364;
        case 0x7fe368u: goto label_7fe368;
        case 0x7fe36cu: goto label_7fe36c;
        case 0x7fe370u: goto label_7fe370;
        case 0x7fe374u: goto label_7fe374;
        case 0x7fe378u: goto label_7fe378;
        case 0x7fe37cu: goto label_7fe37c;
        default: break;
    }

    ctx->pc = 0x7fe068u;

label_7fe068:
    // 0x7fe068: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7fe068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_7fe06c:
    // 0x7fe06c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7fe06cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7fe070:
    // 0x7fe070: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7fe070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_7fe074:
    // 0x7fe074: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7fe074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_7fe078:
    // 0x7fe078: 0x2415000c  addiu       $s5, $zero, 0xC
    ctx->pc = 0x7fe078u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_7fe07c:
    // 0x7fe07c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7fe07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_7fe080:
    // 0x7fe080: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7fe080u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7fe084:
    // 0x7fe084: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7fe084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_7fe088:
    // 0x7fe088: 0x2452d870  addiu       $s2, $v0, -0x2790
    ctx->pc = 0x7fe088u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957168));
label_7fe08c:
    // 0x7fe08c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7fe08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_7fe090:
    // 0x7fe090: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7fe090u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7fe094:
    // 0x7fe094: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7fe094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_7fe098:
    // 0x7fe098: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x7fe098u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7fe09c:
    // 0x7fe09c: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7fe09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_7fe0a0:
    // 0x7fe0a0: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x7fe0a0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7fe0a4:
    // 0x7fe0a4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7fe0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_7fe0a8:
    // 0x7fe0a8: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x7fe0a8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7fe0ac:
    // 0x7fe0ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7fe0acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7fe0b0:
    // 0x7fe0b0: 0xac55d870  sw          $s5, -0x2790($v0)
    ctx->pc = 0x7fe0b0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294957168), GPR_U32(ctx, 21));
label_7fe0b4:
    // 0x7fe0b4: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x7fe0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_7fe0b8:
    // 0x7fe0b8: 0x1220001a  beqz        $s1, . + 4 + (0x1A << 2)
label_7fe0bc:
    if (ctx->pc == 0x7FE0BCu) {
        ctx->pc = 0x7FE0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE0B8u;
        // 0x7fe0bc: 0xae510004  sw          $s1, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE0C0u;
        goto label_7fe0c0;
    }
    ctx->pc = 0x7FE0B8u;
    {
        const bool branch_taken_0x7fe0b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE0B8u;
        // 0x7fe0bc: 0xae510004  sw          $s1, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe0b8) {
            ctx->pc = 0x7FE124u;
            goto label_7fe124;
        }
    }
    ctx->pc = 0x7FE0C0u;
label_7fe0c0:
    // 0x7fe0c0: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x7fe0c0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
label_7fe0c4:
    // 0x7fe0c4: 0x8f822050  lw          $v0, 0x2050($gp)
    ctx->pc = 0x7fe0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_7fe0c8:
    // 0x7fe0c8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_7fe0cc:
    if (ctx->pc == 0x7FE0CCu) {
        ctx->pc = 0x7FE0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE0C8u;
        // 0x7fe0cc: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE0D0u;
        goto label_7fe0d0;
    }
    ctx->pc = 0x7FE0C8u;
    {
        const bool branch_taken_0x7fe0c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE0C8u;
        // 0x7fe0cc: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe0c8) {
            ctx->pc = 0x7FE0E4u;
            goto label_7fe0e4;
        }
    }
    ctx->pc = 0x7FE0D0u;
label_7fe0d0:
    // 0x7fe0d0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7fe0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_7fe0d4:
    // 0x7fe0d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7fe0d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7fe0d8:
    // 0x7fe0d8: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x7fe0d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
label_7fe0dc:
    // 0x7fe0dc: 0x40f809  jalr        $v0
label_7fe0e0:
    if (ctx->pc == 0x7FE0E0u) {
        ctx->pc = 0x7FE0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE0DCu;
        // 0x7fe0e0: 0xafb00008  sw          $s0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE0E4u;
        goto label_7fe0e4;
    }
    ctx->pc = 0x7FE0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7FE0E4u);
        ctx->pc = 0x7FE0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE0DCu;
        // 0x7fe0e0: 0xafb00008  sw          $s0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FE0DCu, 0x7FE0E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FE0E4u;
label_7fe0e4:
    // 0x7fe0e4: 0x2350018  mult        $zero, $s1, $s5
    ctx->pc = 0x7fe0e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_7fe0e8:
    // 0x7fe0e8: 0x8f84205c  lw          $a0, 0x205C($gp)
    ctx->pc = 0x7fe0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
label_7fe0ec:
    // 0x7fe0ec: 0x2812  mflo        $a1
    ctx->pc = 0x7fe0ecu;
    SET_GPR_U64(ctx, 5, ctx->lo);
label_7fe0f0:
    // 0x7fe0f0: 0xc1fdd66  jal         func_7F7598
label_7fe0f4:
    if (ctx->pc == 0x7FE0F4u) {
        ctx->pc = 0x7FE0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE0F0u;
        // 0x7fe0f4: 0x2646000c  addiu       $a2, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE0F8u;
        goto label_7fe0f8;
    }
    ctx->pc = 0x7FE0F0u;
    SET_GPR_U32(ctx, 31, 0x7FE0F8u);
    ctx->pc = 0x7FE0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FE0F0u;
    // 0x7fe0f4: 0x2646000c  addiu       $a2, $s2, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x7FE0F0u, 0x7FE0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FE0F8u;
label_7fe0f8:
    // 0x7fe0f8: 0x8f832050  lw          $v1, 0x2050($gp)
    ctx->pc = 0x7fe0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_7fe0fc:
    // 0x7fe0fc: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_7fe100:
    if (ctx->pc == 0x7FE100u) {
        ctx->pc = 0x7FE100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE0FCu;
        // 0x7fe100: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE104u;
        goto label_7fe104;
    }
    ctx->pc = 0x7FE0FCu;
    {
        const bool branch_taken_0x7fe0fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE0FCu;
        // 0x7fe100: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe0fc) {
            ctx->pc = 0x7FE11Cu;
            goto label_7fe11c;
        }
    }
    ctx->pc = 0x7FE104u;
label_7fe104:
    // 0x7fe104: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7fe104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7fe108:
    // 0x7fe108: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x7fe108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
label_7fe10c:
    // 0x7fe10c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7fe10cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_7fe110:
    // 0x7fe110: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7fe110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7fe114:
    // 0x7fe114: 0x60f809  jalr        $v1
label_7fe118:
    if (ctx->pc == 0x7FE118u) {
        ctx->pc = 0x7FE118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE114u;
        // 0x7fe118: 0xafb00004  sw          $s0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE11Cu;
        goto label_7fe11c;
    }
    ctx->pc = 0x7FE114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7FE11Cu);
        ctx->pc = 0x7FE118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE114u;
        // 0x7fe118: 0xafb00004  sw          $s0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FE114u, 0x7FE11Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FE11Cu;
label_7fe11c:
    // 0x7fe11c: 0x10000002  b           . + 4 + (0x2 << 2)
label_7fe120:
    if (ctx->pc == 0x7FE120u) {
        ctx->pc = 0x7FE120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE11Cu;
        // 0x7fe120: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE124u;
        goto label_7fe124;
    }
    ctx->pc = 0x7FE11Cu;
    {
        const bool branch_taken_0x7fe11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE11Cu;
        // 0x7fe120: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe11c) {
            ctx->pc = 0x7FE128u;
            goto label_7fe128;
        }
    }
    ctx->pc = 0x7FE124u;
label_7fe124:
    // 0x7fe124: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7fe124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7fe128:
    // 0x7fe128: 0x1440008b  bnez        $v0, . + 4 + (0x8B << 2)
label_7fe12c:
    if (ctx->pc == 0x7FE12Cu) {
        ctx->pc = 0x7FE12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE128u;
        // 0x7fe12c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE130u;
        goto label_7fe130;
    }
    ctx->pc = 0x7FE128u;
    {
        const bool branch_taken_0x7fe128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FE12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE128u;
        // 0x7fe12c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe128) {
            ctx->pc = 0x7FE358u;
            goto label_7fe358;
        }
    }
    ctx->pc = 0x7FE130u;
label_7fe130:
    // 0x7fe130: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7fe130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7fe134:
    // 0x7fe134: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x7fe134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_7fe138:
    // 0x7fe138: 0x2451d860  addiu       $s1, $v0, -0x27A0
    ctx->pc = 0x7fe138u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957152));
label_7fe13c:
    // 0x7fe13c: 0xac43d860  sw          $v1, -0x27A0($v0)
    ctx->pc = 0x7fe13cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294957152), GPR_U32(ctx, 3));
label_7fe140:
    // 0x7fe140: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x7fe140u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_7fe144:
    // 0x7fe144: 0x12600019  beqz        $s3, . + 4 + (0x19 << 2)
label_7fe148:
    if (ctx->pc == 0x7FE148u) {
        ctx->pc = 0x7FE148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE144u;
        // 0x7fe148: 0xae330004  sw          $s3, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE14Cu;
        goto label_7fe14c;
    }
    ctx->pc = 0x7FE144u;
    {
        const bool branch_taken_0x7fe144 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE144u;
        // 0x7fe148: 0xae330004  sw          $s3, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe144) {
            ctx->pc = 0x7FE1ACu;
            goto label_7fe1ac;
        }
    }
    ctx->pc = 0x7FE14Cu;
label_7fe14c:
    // 0x7fe14c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x7fe14cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
label_7fe150:
    // 0x7fe150: 0x8f822050  lw          $v0, 0x2050($gp)
    ctx->pc = 0x7fe150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_7fe154:
    // 0x7fe154: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_7fe158:
    if (ctx->pc == 0x7FE158u) {
        ctx->pc = 0x7FE158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE154u;
        // 0x7fe158: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE15Cu;
        goto label_7fe15c;
    }
    ctx->pc = 0x7FE154u;
    {
        const bool branch_taken_0x7fe154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE154u;
        // 0x7fe158: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe154) {
            ctx->pc = 0x7FE170u;
            goto label_7fe170;
        }
    }
    ctx->pc = 0x7FE15Cu;
label_7fe15c:
    // 0x7fe15c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7fe15cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_7fe160:
    // 0x7fe160: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7fe160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7fe164:
    // 0x7fe164: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x7fe164u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
label_7fe168:
    // 0x7fe168: 0x40f809  jalr        $v0
label_7fe16c:
    if (ctx->pc == 0x7FE16Cu) {
        ctx->pc = 0x7FE16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE168u;
        // 0x7fe16c: 0xafb00008  sw          $s0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE170u;
        goto label_7fe170;
    }
    ctx->pc = 0x7FE168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7FE170u);
        ctx->pc = 0x7FE16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE168u;
        // 0x7fe16c: 0xafb00008  sw          $s0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FE168u, 0x7FE170u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FE170u;
label_7fe170:
    // 0x7fe170: 0x8f84205c  lw          $a0, 0x205C($gp)
    ctx->pc = 0x7fe170u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
label_7fe174:
    // 0x7fe174: 0x2626000c  addiu       $a2, $s1, 0xC
    ctx->pc = 0x7fe174u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_7fe178:
    // 0x7fe178: 0xc1fdd66  jal         func_7F7598
label_7fe17c:
    if (ctx->pc == 0x7FE17Cu) {
        ctx->pc = 0x7FE17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE178u;
        // 0x7fe17c: 0x132900  sll         $a1, $s3, 4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE180u;
        goto label_7fe180;
    }
    ctx->pc = 0x7FE178u;
    SET_GPR_U32(ctx, 31, 0x7FE180u);
    ctx->pc = 0x7FE17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FE178u;
    // 0x7fe17c: 0x132900  sll         $a1, $s3, 4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x7FE178u, 0x7FE180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FE180u;
label_7fe180:
    // 0x7fe180: 0x8f832050  lw          $v1, 0x2050($gp)
    ctx->pc = 0x7fe180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_7fe184:
    // 0x7fe184: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_7fe188:
    if (ctx->pc == 0x7FE188u) {
        ctx->pc = 0x7FE188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE184u;
        // 0x7fe188: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE18Cu;
        goto label_7fe18c;
    }
    ctx->pc = 0x7FE184u;
    {
        const bool branch_taken_0x7fe184 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE184u;
        // 0x7fe188: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe184) {
            ctx->pc = 0x7FE1A4u;
            goto label_7fe1a4;
        }
    }
    ctx->pc = 0x7FE18Cu;
label_7fe18c:
    // 0x7fe18c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7fe18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7fe190:
    // 0x7fe190: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x7fe190u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
label_7fe194:
    // 0x7fe194: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7fe194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_7fe198:
    // 0x7fe198: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7fe198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7fe19c:
    // 0x7fe19c: 0x60f809  jalr        $v1
label_7fe1a0:
    if (ctx->pc == 0x7FE1A0u) {
        ctx->pc = 0x7FE1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE19Cu;
        // 0x7fe1a0: 0xafb00004  sw          $s0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE1A4u;
        goto label_7fe1a4;
    }
    ctx->pc = 0x7FE19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7FE1A4u);
        ctx->pc = 0x7FE1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE19Cu;
        // 0x7fe1a0: 0xafb00004  sw          $s0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FE19Cu, 0x7FE1A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FE1A4u;
label_7fe1a4:
    // 0x7fe1a4: 0x10000002  b           . + 4 + (0x2 << 2)
label_7fe1a8:
    if (ctx->pc == 0x7FE1A8u) {
        ctx->pc = 0x7FE1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE1A4u;
        // 0x7fe1a8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE1ACu;
        goto label_7fe1ac;
    }
    ctx->pc = 0x7FE1A4u;
    {
        const bool branch_taken_0x7fe1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE1A4u;
        // 0x7fe1a8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe1a4) {
            ctx->pc = 0x7FE1B0u;
            goto label_7fe1b0;
        }
    }
    ctx->pc = 0x7FE1ACu;
label_7fe1ac:
    // 0x7fe1ac: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7fe1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7fe1b0:
    // 0x7fe1b0: 0x14400069  bnez        $v0, . + 4 + (0x69 << 2)
label_7fe1b4:
    if (ctx->pc == 0x7FE1B4u) {
        ctx->pc = 0x7FE1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE1B0u;
        // 0x7fe1b4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE1B8u;
        goto label_7fe1b8;
    }
    ctx->pc = 0x7FE1B0u;
    {
        const bool branch_taken_0x7fe1b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FE1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE1B0u;
        // 0x7fe1b4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe1b0) {
            ctx->pc = 0x7FE358u;
            goto label_7fe358;
        }
    }
    ctx->pc = 0x7FE1B8u;
label_7fe1b8:
    // 0x7fe1b8: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7fe1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7fe1bc:
    // 0x7fe1bc: 0x24120028  addiu       $s2, $zero, 0x28
    ctx->pc = 0x7fe1bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_7fe1c0:
    // 0x7fe1c0: 0x2451d890  addiu       $s1, $v0, -0x2770
    ctx->pc = 0x7fe1c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957200));
label_7fe1c4:
    // 0x7fe1c4: 0xac52d890  sw          $s2, -0x2770($v0)
    ctx->pc = 0x7fe1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294957200), GPR_U32(ctx, 18));
label_7fe1c8:
    // 0x7fe1c8: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x7fe1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_7fe1cc:
    // 0x7fe1cc: 0x1280001a  beqz        $s4, . + 4 + (0x1A << 2)
label_7fe1d0:
    if (ctx->pc == 0x7FE1D0u) {
        ctx->pc = 0x7FE1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE1CCu;
        // 0x7fe1d0: 0xae340004  sw          $s4, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE1D4u;
        goto label_7fe1d4;
    }
    ctx->pc = 0x7FE1CCu;
    {
        const bool branch_taken_0x7fe1cc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE1CCu;
        // 0x7fe1d0: 0xae340004  sw          $s4, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe1cc) {
            ctx->pc = 0x7FE238u;
            goto label_7fe238;
        }
    }
    ctx->pc = 0x7FE1D4u;
label_7fe1d4:
    // 0x7fe1d4: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x7fe1d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
label_7fe1d8:
    // 0x7fe1d8: 0x8f822050  lw          $v0, 0x2050($gp)
    ctx->pc = 0x7fe1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_7fe1dc:
    // 0x7fe1dc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_7fe1e0:
    if (ctx->pc == 0x7FE1E0u) {
        ctx->pc = 0x7FE1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE1DCu;
        // 0x7fe1e0: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE1E4u;
        goto label_7fe1e4;
    }
    ctx->pc = 0x7FE1DCu;
    {
        const bool branch_taken_0x7fe1dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE1DCu;
        // 0x7fe1e0: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe1dc) {
            ctx->pc = 0x7FE1F8u;
            goto label_7fe1f8;
        }
    }
    ctx->pc = 0x7FE1E4u;
label_7fe1e4:
    // 0x7fe1e4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7fe1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_7fe1e8:
    // 0x7fe1e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7fe1e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7fe1ec:
    // 0x7fe1ec: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x7fe1ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
label_7fe1f0:
    // 0x7fe1f0: 0x40f809  jalr        $v0
label_7fe1f4:
    if (ctx->pc == 0x7FE1F4u) {
        ctx->pc = 0x7FE1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE1F0u;
        // 0x7fe1f4: 0xafb00008  sw          $s0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE1F8u;
        goto label_7fe1f8;
    }
    ctx->pc = 0x7FE1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7FE1F8u);
        ctx->pc = 0x7FE1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE1F0u;
        // 0x7fe1f4: 0xafb00008  sw          $s0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FE1F0u, 0x7FE1F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FE1F8u;
label_7fe1f8:
    // 0x7fe1f8: 0x2920018  mult        $zero, $s4, $s2
    ctx->pc = 0x7fe1f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_7fe1fc:
    // 0x7fe1fc: 0x8f84205c  lw          $a0, 0x205C($gp)
    ctx->pc = 0x7fe1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
label_7fe200:
    // 0x7fe200: 0x2812  mflo        $a1
    ctx->pc = 0x7fe200u;
    SET_GPR_U64(ctx, 5, ctx->lo);
label_7fe204:
    // 0x7fe204: 0xc1fdd66  jal         func_7F7598
label_7fe208:
    if (ctx->pc == 0x7FE208u) {
        ctx->pc = 0x7FE208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE204u;
        // 0x7fe208: 0x2626000c  addiu       $a2, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE20Cu;
        goto label_7fe20c;
    }
    ctx->pc = 0x7FE204u;
    SET_GPR_U32(ctx, 31, 0x7FE20Cu);
    ctx->pc = 0x7FE208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FE204u;
    // 0x7fe208: 0x2626000c  addiu       $a2, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x7FE204u, 0x7FE20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FE20Cu;
label_7fe20c:
    // 0x7fe20c: 0x8f832050  lw          $v1, 0x2050($gp)
    ctx->pc = 0x7fe20cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_7fe210:
    // 0x7fe210: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_7fe214:
    if (ctx->pc == 0x7FE214u) {
        ctx->pc = 0x7FE214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE210u;
        // 0x7fe214: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE218u;
        goto label_7fe218;
    }
    ctx->pc = 0x7FE210u;
    {
        const bool branch_taken_0x7fe210 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE210u;
        // 0x7fe214: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe210) {
            ctx->pc = 0x7FE230u;
            goto label_7fe230;
        }
    }
    ctx->pc = 0x7FE218u;
label_7fe218:
    // 0x7fe218: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7fe218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7fe21c:
    // 0x7fe21c: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x7fe21cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
label_7fe220:
    // 0x7fe220: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7fe220u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_7fe224:
    // 0x7fe224: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7fe224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7fe228:
    // 0x7fe228: 0x60f809  jalr        $v1
label_7fe22c:
    if (ctx->pc == 0x7FE22Cu) {
        ctx->pc = 0x7FE22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE228u;
        // 0x7fe22c: 0xafb00004  sw          $s0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE230u;
        goto label_7fe230;
    }
    ctx->pc = 0x7FE228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7FE230u);
        ctx->pc = 0x7FE22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE228u;
        // 0x7fe22c: 0xafb00004  sw          $s0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FE228u, 0x7FE230u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FE230u;
label_7fe230:
    // 0x7fe230: 0x10000002  b           . + 4 + (0x2 << 2)
label_7fe234:
    if (ctx->pc == 0x7FE234u) {
        ctx->pc = 0x7FE234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE230u;
        // 0x7fe234: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE238u;
        goto label_7fe238;
    }
    ctx->pc = 0x7FE230u;
    {
        const bool branch_taken_0x7fe230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE230u;
        // 0x7fe234: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe230) {
            ctx->pc = 0x7FE23Cu;
            goto label_7fe23c;
        }
    }
    ctx->pc = 0x7FE238u;
label_7fe238:
    // 0x7fe238: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7fe238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7fe23c:
    // 0x7fe23c: 0x14400046  bnez        $v0, . + 4 + (0x46 << 2)
label_7fe240:
    if (ctx->pc == 0x7FE240u) {
        ctx->pc = 0x7FE240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE23Cu;
        // 0x7fe240: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE244u;
        goto label_7fe244;
    }
    ctx->pc = 0x7FE23Cu;
    {
        const bool branch_taken_0x7fe23c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FE240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE23Cu;
        // 0x7fe240: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe23c) {
            ctx->pc = 0x7FE358u;
            goto label_7fe358;
        }
    }
    ctx->pc = 0x7FE244u;
label_7fe244:
    // 0x7fe244: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7fe244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7fe248:
    // 0x7fe248: 0x2412000c  addiu       $s2, $zero, 0xC
    ctx->pc = 0x7fe248u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_7fe24c:
    // 0x7fe24c: 0x2451d880  addiu       $s1, $v0, -0x2780
    ctx->pc = 0x7fe24cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957184));
label_7fe250:
    // 0x7fe250: 0xac52d880  sw          $s2, -0x2780($v0)
    ctx->pc = 0x7fe250u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294957184), GPR_U32(ctx, 18));
label_7fe254:
    // 0x7fe254: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x7fe254u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_7fe258:
    // 0x7fe258: 0x12c0001a  beqz        $s6, . + 4 + (0x1A << 2)
label_7fe25c:
    if (ctx->pc == 0x7FE25Cu) {
        ctx->pc = 0x7FE25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE258u;
        // 0x7fe25c: 0xae360004  sw          $s6, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE260u;
        goto label_7fe260;
    }
    ctx->pc = 0x7FE258u;
    {
        const bool branch_taken_0x7fe258 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE258u;
        // 0x7fe25c: 0xae360004  sw          $s6, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe258) {
            ctx->pc = 0x7FE2C4u;
            goto label_7fe2c4;
        }
    }
    ctx->pc = 0x7FE260u;
label_7fe260:
    // 0x7fe260: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x7fe260u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
label_7fe264:
    // 0x7fe264: 0x8f822050  lw          $v0, 0x2050($gp)
    ctx->pc = 0x7fe264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_7fe268:
    // 0x7fe268: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_7fe26c:
    if (ctx->pc == 0x7FE26Cu) {
        ctx->pc = 0x7FE26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE268u;
        // 0x7fe26c: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE270u;
        goto label_7fe270;
    }
    ctx->pc = 0x7FE268u;
    {
        const bool branch_taken_0x7fe268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE268u;
        // 0x7fe26c: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe268) {
            ctx->pc = 0x7FE284u;
            goto label_7fe284;
        }
    }
    ctx->pc = 0x7FE270u;
label_7fe270:
    // 0x7fe270: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7fe270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_7fe274:
    // 0x7fe274: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7fe274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7fe278:
    // 0x7fe278: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x7fe278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
label_7fe27c:
    // 0x7fe27c: 0x40f809  jalr        $v0
label_7fe280:
    if (ctx->pc == 0x7FE280u) {
        ctx->pc = 0x7FE280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE27Cu;
        // 0x7fe280: 0xafb00008  sw          $s0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE284u;
        goto label_7fe284;
    }
    ctx->pc = 0x7FE27Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7FE284u);
        ctx->pc = 0x7FE280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE27Cu;
        // 0x7fe280: 0xafb00008  sw          $s0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FE27Cu, 0x7FE284u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FE284u;
label_7fe284:
    // 0x7fe284: 0x2d20018  mult        $zero, $s6, $s2
    ctx->pc = 0x7fe284u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_7fe288:
    // 0x7fe288: 0x8f84205c  lw          $a0, 0x205C($gp)
    ctx->pc = 0x7fe288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
label_7fe28c:
    // 0x7fe28c: 0x2812  mflo        $a1
    ctx->pc = 0x7fe28cu;
    SET_GPR_U64(ctx, 5, ctx->lo);
label_7fe290:
    // 0x7fe290: 0xc1fdd66  jal         func_7F7598
label_7fe294:
    if (ctx->pc == 0x7FE294u) {
        ctx->pc = 0x7FE294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE290u;
        // 0x7fe294: 0x2626000c  addiu       $a2, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE298u;
        goto label_7fe298;
    }
    ctx->pc = 0x7FE290u;
    SET_GPR_U32(ctx, 31, 0x7FE298u);
    ctx->pc = 0x7FE294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FE290u;
    // 0x7fe294: 0x2626000c  addiu       $a2, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x7FE290u, 0x7FE298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FE298u;
label_7fe298:
    // 0x7fe298: 0x8f832050  lw          $v1, 0x2050($gp)
    ctx->pc = 0x7fe298u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_7fe29c:
    // 0x7fe29c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_7fe2a0:
    if (ctx->pc == 0x7FE2A0u) {
        ctx->pc = 0x7FE2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE29Cu;
        // 0x7fe2a0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE2A4u;
        goto label_7fe2a4;
    }
    ctx->pc = 0x7FE29Cu;
    {
        const bool branch_taken_0x7fe29c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE29Cu;
        // 0x7fe2a0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe29c) {
            ctx->pc = 0x7FE2BCu;
            goto label_7fe2bc;
        }
    }
    ctx->pc = 0x7FE2A4u;
label_7fe2a4:
    // 0x7fe2a4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7fe2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7fe2a8:
    // 0x7fe2a8: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x7fe2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
label_7fe2ac:
    // 0x7fe2ac: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7fe2acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_7fe2b0:
    // 0x7fe2b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7fe2b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7fe2b4:
    // 0x7fe2b4: 0x60f809  jalr        $v1
label_7fe2b8:
    if (ctx->pc == 0x7FE2B8u) {
        ctx->pc = 0x7FE2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE2B4u;
        // 0x7fe2b8: 0xafb00004  sw          $s0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE2BCu;
        goto label_7fe2bc;
    }
    ctx->pc = 0x7FE2B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7FE2BCu);
        ctx->pc = 0x7FE2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE2B4u;
        // 0x7fe2b8: 0xafb00004  sw          $s0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FE2B4u, 0x7FE2BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FE2BCu;
label_7fe2bc:
    // 0x7fe2bc: 0x10000002  b           . + 4 + (0x2 << 2)
label_7fe2c0:
    if (ctx->pc == 0x7FE2C0u) {
        ctx->pc = 0x7FE2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE2BCu;
        // 0x7fe2c0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE2C4u;
        goto label_7fe2c4;
    }
    ctx->pc = 0x7FE2BCu;
    {
        const bool branch_taken_0x7fe2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE2BCu;
        // 0x7fe2c0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe2bc) {
            ctx->pc = 0x7FE2C8u;
            goto label_7fe2c8;
        }
    }
    ctx->pc = 0x7FE2C4u;
label_7fe2c4:
    // 0x7fe2c4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7fe2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7fe2c8:
    // 0x7fe2c8: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
label_7fe2cc:
    if (ctx->pc == 0x7FE2CCu) {
        ctx->pc = 0x7FE2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE2C8u;
        // 0x7fe2cc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE2D0u;
        goto label_7fe2d0;
    }
    ctx->pc = 0x7FE2C8u;
    {
        const bool branch_taken_0x7fe2c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7FE2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE2C8u;
        // 0x7fe2cc: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe2c8) {
            ctx->pc = 0x7FE358u;
            goto label_7fe358;
        }
    }
    ctx->pc = 0x7FE2D0u;
label_7fe2d0:
    // 0x7fe2d0: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7fe2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
label_7fe2d4:
    // 0x7fe2d4: 0x241200c8  addiu       $s2, $zero, 0xC8
    ctx->pc = 0x7fe2d4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
label_7fe2d8:
    // 0x7fe2d8: 0x2451d850  addiu       $s1, $v0, -0x27B0
    ctx->pc = 0x7fe2d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957136));
label_7fe2dc:
    // 0x7fe2dc: 0xac52d850  sw          $s2, -0x27B0($v0)
    ctx->pc = 0x7fe2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294957136), GPR_U32(ctx, 18));
label_7fe2e0:
    // 0x7fe2e0: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x7fe2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_7fe2e4:
    // 0x7fe2e4: 0x12e0001a  beqz        $s7, . + 4 + (0x1A << 2)
label_7fe2e8:
    if (ctx->pc == 0x7FE2E8u) {
        ctx->pc = 0x7FE2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE2E4u;
        // 0x7fe2e8: 0xae370004  sw          $s7, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE2ECu;
        goto label_7fe2ec;
    }
    ctx->pc = 0x7FE2E4u;
    {
        const bool branch_taken_0x7fe2e4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE2E4u;
        // 0x7fe2e8: 0xae370004  sw          $s7, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe2e4) {
            ctx->pc = 0x7FE350u;
            goto label_7fe350;
        }
    }
    ctx->pc = 0x7FE2ECu;
label_7fe2ec:
    // 0x7fe2ec: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x7fe2ecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
label_7fe2f0:
    // 0x7fe2f0: 0x8f822050  lw          $v0, 0x2050($gp)
    ctx->pc = 0x7fe2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_7fe2f4:
    // 0x7fe2f4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_7fe2f8:
    if (ctx->pc == 0x7FE2F8u) {
        ctx->pc = 0x7FE2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE2F4u;
        // 0x7fe2f8: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE2FCu;
        goto label_7fe2fc;
    }
    ctx->pc = 0x7FE2F4u;
    {
        const bool branch_taken_0x7fe2f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE2F4u;
        // 0x7fe2f8: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe2f4) {
            ctx->pc = 0x7FE310u;
            goto label_7fe310;
        }
    }
    ctx->pc = 0x7FE2FCu;
label_7fe2fc:
    // 0x7fe2fc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7fe2fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_7fe300:
    // 0x7fe300: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7fe300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7fe304:
    // 0x7fe304: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x7fe304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
label_7fe308:
    // 0x7fe308: 0x40f809  jalr        $v0
label_7fe30c:
    if (ctx->pc == 0x7FE30Cu) {
        ctx->pc = 0x7FE30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE308u;
        // 0x7fe30c: 0xafb00008  sw          $s0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE310u;
        goto label_7fe310;
    }
    ctx->pc = 0x7FE308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7FE310u);
        ctx->pc = 0x7FE30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE308u;
        // 0x7fe30c: 0xafb00008  sw          $s0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FE308u, 0x7FE310u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FE310u;
label_7fe310:
    // 0x7fe310: 0x2f20018  mult        $zero, $s7, $s2
    ctx->pc = 0x7fe310u;
    { int64_t result = (int64_t)GPR_S32(ctx, 23) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_7fe314:
    // 0x7fe314: 0x8f84205c  lw          $a0, 0x205C($gp)
    ctx->pc = 0x7fe314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
label_7fe318:
    // 0x7fe318: 0x2812  mflo        $a1
    ctx->pc = 0x7fe318u;
    SET_GPR_U64(ctx, 5, ctx->lo);
label_7fe31c:
    // 0x7fe31c: 0xc1fdd66  jal         func_7F7598
label_7fe320:
    if (ctx->pc == 0x7FE320u) {
        ctx->pc = 0x7FE320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE31Cu;
        // 0x7fe320: 0x2626000c  addiu       $a2, $s1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE324u;
        goto label_7fe324;
    }
    ctx->pc = 0x7FE31Cu;
    SET_GPR_U32(ctx, 31, 0x7FE324u);
    ctx->pc = 0x7FE320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FE31Cu;
    // 0x7fe320: 0x2626000c  addiu       $a2, $s1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x7FE31Cu, 0x7FE324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FE324u;
label_7fe324:
    // 0x7fe324: 0x8f832050  lw          $v1, 0x2050($gp)
    ctx->pc = 0x7fe324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_7fe328:
    // 0x7fe328: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_7fe32c:
    if (ctx->pc == 0x7FE32Cu) {
        ctx->pc = 0x7FE32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE328u;
        // 0x7fe32c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE330u;
        goto label_7fe330;
    }
    ctx->pc = 0x7FE328u;
    {
        const bool branch_taken_0x7fe328 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE328u;
        // 0x7fe32c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe328) {
            ctx->pc = 0x7FE348u;
            goto label_7fe348;
        }
    }
    ctx->pc = 0x7FE330u;
label_7fe330:
    // 0x7fe330: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7fe330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7fe334:
    // 0x7fe334: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x7fe334u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
label_7fe338:
    // 0x7fe338: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7fe338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_7fe33c:
    // 0x7fe33c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7fe33cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_7fe340:
    // 0x7fe340: 0x60f809  jalr        $v1
label_7fe344:
    if (ctx->pc == 0x7FE344u) {
        ctx->pc = 0x7FE344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE340u;
        // 0x7fe344: 0xafb00004  sw          $s0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE348u;
        goto label_7fe348;
    }
    ctx->pc = 0x7FE340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7FE348u);
        ctx->pc = 0x7FE344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE340u;
        // 0x7fe344: 0xafb00004  sw          $s0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FE340u, 0x7FE348u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7FE348u;
label_7fe348:
    // 0x7fe348: 0x10000002  b           . + 4 + (0x2 << 2)
label_7fe34c:
    if (ctx->pc == 0x7FE34Cu) {
        ctx->pc = 0x7FE34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE348u;
        // 0x7fe34c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE350u;
        goto label_7fe350;
    }
    ctx->pc = 0x7FE348u;
    {
        const bool branch_taken_0x7fe348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FE34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE348u;
        // 0x7fe34c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fe348) {
            ctx->pc = 0x7FE354u;
            goto label_7fe354;
        }
    }
    ctx->pc = 0x7FE350u;
label_7fe350:
    // 0x7fe350: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7fe350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7fe354:
    // 0x7fe354: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7fe354u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7fe358:
    // 0x7fe358: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7fe358u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7fe35c:
    // 0x7fe35c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7fe35cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7fe360:
    // 0x7fe360: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7fe360u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7fe364:
    // 0x7fe364: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7fe364u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7fe368:
    // 0x7fe368: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7fe368u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7fe36c:
    // 0x7fe36c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7fe36cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7fe370:
    // 0x7fe370: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7fe370u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7fe374:
    // 0x7fe374: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7fe374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7fe378:
    // 0x7fe378: 0x3e00008  jr          $ra
label_7fe37c:
    if (ctx->pc == 0x7FE37Cu) {
        ctx->pc = 0x7FE37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE378u;
        // 0x7fe37c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7FE380u;
        goto label_fallthrough_0x7fe378;
    }
    ctx->pc = 0x7FE378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FE37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FE378u;
        // 0x7fe37c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FE378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7fe378:
    ctx->pc = 0x7FE380u;
}
