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

// Function: sub_005BA0E0
// Address: 0x5ba0e0 - 0x5ba450
void sub_005BA0E0_0x5ba0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BA0E0_0x5ba0e0");
#endif

    switch (ctx->pc) {
        case 0x5ba0e0u: goto label_5ba0e0;
        case 0x5ba0e4u: goto label_5ba0e4;
        case 0x5ba0e8u: goto label_5ba0e8;
        case 0x5ba0ecu: goto label_5ba0ec;
        case 0x5ba0f0u: goto label_5ba0f0;
        case 0x5ba0f4u: goto label_5ba0f4;
        case 0x5ba0f8u: goto label_5ba0f8;
        case 0x5ba0fcu: goto label_5ba0fc;
        case 0x5ba100u: goto label_5ba100;
        case 0x5ba104u: goto label_5ba104;
        case 0x5ba108u: goto label_5ba108;
        case 0x5ba10cu: goto label_5ba10c;
        case 0x5ba110u: goto label_5ba110;
        case 0x5ba114u: goto label_5ba114;
        case 0x5ba118u: goto label_5ba118;
        case 0x5ba11cu: goto label_5ba11c;
        case 0x5ba120u: goto label_5ba120;
        case 0x5ba124u: goto label_5ba124;
        case 0x5ba128u: goto label_5ba128;
        case 0x5ba12cu: goto label_5ba12c;
        case 0x5ba130u: goto label_5ba130;
        case 0x5ba134u: goto label_5ba134;
        case 0x5ba138u: goto label_5ba138;
        case 0x5ba13cu: goto label_5ba13c;
        case 0x5ba140u: goto label_5ba140;
        case 0x5ba144u: goto label_5ba144;
        case 0x5ba148u: goto label_5ba148;
        case 0x5ba14cu: goto label_5ba14c;
        case 0x5ba150u: goto label_5ba150;
        case 0x5ba154u: goto label_5ba154;
        case 0x5ba158u: goto label_5ba158;
        case 0x5ba15cu: goto label_5ba15c;
        case 0x5ba160u: goto label_5ba160;
        case 0x5ba164u: goto label_5ba164;
        case 0x5ba168u: goto label_5ba168;
        case 0x5ba16cu: goto label_5ba16c;
        case 0x5ba170u: goto label_5ba170;
        case 0x5ba174u: goto label_5ba174;
        case 0x5ba178u: goto label_5ba178;
        case 0x5ba17cu: goto label_5ba17c;
        case 0x5ba180u: goto label_5ba180;
        case 0x5ba184u: goto label_5ba184;
        case 0x5ba188u: goto label_5ba188;
        case 0x5ba18cu: goto label_5ba18c;
        case 0x5ba190u: goto label_5ba190;
        case 0x5ba194u: goto label_5ba194;
        case 0x5ba198u: goto label_5ba198;
        case 0x5ba19cu: goto label_5ba19c;
        case 0x5ba1a0u: goto label_5ba1a0;
        case 0x5ba1a4u: goto label_5ba1a4;
        case 0x5ba1a8u: goto label_5ba1a8;
        case 0x5ba1acu: goto label_5ba1ac;
        case 0x5ba1b0u: goto label_5ba1b0;
        case 0x5ba1b4u: goto label_5ba1b4;
        case 0x5ba1b8u: goto label_5ba1b8;
        case 0x5ba1bcu: goto label_5ba1bc;
        case 0x5ba1c0u: goto label_5ba1c0;
        case 0x5ba1c4u: goto label_5ba1c4;
        case 0x5ba1c8u: goto label_5ba1c8;
        case 0x5ba1ccu: goto label_5ba1cc;
        case 0x5ba1d0u: goto label_5ba1d0;
        case 0x5ba1d4u: goto label_5ba1d4;
        case 0x5ba1d8u: goto label_5ba1d8;
        case 0x5ba1dcu: goto label_5ba1dc;
        case 0x5ba1e0u: goto label_5ba1e0;
        case 0x5ba1e4u: goto label_5ba1e4;
        case 0x5ba1e8u: goto label_5ba1e8;
        case 0x5ba1ecu: goto label_5ba1ec;
        case 0x5ba1f0u: goto label_5ba1f0;
        case 0x5ba1f4u: goto label_5ba1f4;
        case 0x5ba1f8u: goto label_5ba1f8;
        case 0x5ba1fcu: goto label_5ba1fc;
        case 0x5ba200u: goto label_5ba200;
        case 0x5ba204u: goto label_5ba204;
        case 0x5ba208u: goto label_5ba208;
        case 0x5ba20cu: goto label_5ba20c;
        case 0x5ba210u: goto label_5ba210;
        case 0x5ba214u: goto label_5ba214;
        case 0x5ba218u: goto label_5ba218;
        case 0x5ba21cu: goto label_5ba21c;
        case 0x5ba220u: goto label_5ba220;
        case 0x5ba224u: goto label_5ba224;
        case 0x5ba228u: goto label_5ba228;
        case 0x5ba22cu: goto label_5ba22c;
        case 0x5ba230u: goto label_5ba230;
        case 0x5ba234u: goto label_5ba234;
        case 0x5ba238u: goto label_5ba238;
        case 0x5ba23cu: goto label_5ba23c;
        case 0x5ba240u: goto label_5ba240;
        case 0x5ba244u: goto label_5ba244;
        case 0x5ba248u: goto label_5ba248;
        case 0x5ba24cu: goto label_5ba24c;
        case 0x5ba250u: goto label_5ba250;
        case 0x5ba254u: goto label_5ba254;
        case 0x5ba258u: goto label_5ba258;
        case 0x5ba25cu: goto label_5ba25c;
        case 0x5ba260u: goto label_5ba260;
        case 0x5ba264u: goto label_5ba264;
        case 0x5ba268u: goto label_5ba268;
        case 0x5ba26cu: goto label_5ba26c;
        case 0x5ba270u: goto label_5ba270;
        case 0x5ba274u: goto label_5ba274;
        case 0x5ba278u: goto label_5ba278;
        case 0x5ba27cu: goto label_5ba27c;
        case 0x5ba280u: goto label_5ba280;
        case 0x5ba284u: goto label_5ba284;
        case 0x5ba288u: goto label_5ba288;
        case 0x5ba28cu: goto label_5ba28c;
        case 0x5ba290u: goto label_5ba290;
        case 0x5ba294u: goto label_5ba294;
        case 0x5ba298u: goto label_5ba298;
        case 0x5ba29cu: goto label_5ba29c;
        case 0x5ba2a0u: goto label_5ba2a0;
        case 0x5ba2a4u: goto label_5ba2a4;
        case 0x5ba2a8u: goto label_5ba2a8;
        case 0x5ba2acu: goto label_5ba2ac;
        case 0x5ba2b0u: goto label_5ba2b0;
        case 0x5ba2b4u: goto label_5ba2b4;
        case 0x5ba2b8u: goto label_5ba2b8;
        case 0x5ba2bcu: goto label_5ba2bc;
        case 0x5ba2c0u: goto label_5ba2c0;
        case 0x5ba2c4u: goto label_5ba2c4;
        case 0x5ba2c8u: goto label_5ba2c8;
        case 0x5ba2ccu: goto label_5ba2cc;
        case 0x5ba2d0u: goto label_5ba2d0;
        case 0x5ba2d4u: goto label_5ba2d4;
        case 0x5ba2d8u: goto label_5ba2d8;
        case 0x5ba2dcu: goto label_5ba2dc;
        case 0x5ba2e0u: goto label_5ba2e0;
        case 0x5ba2e4u: goto label_5ba2e4;
        case 0x5ba2e8u: goto label_5ba2e8;
        case 0x5ba2ecu: goto label_5ba2ec;
        case 0x5ba2f0u: goto label_5ba2f0;
        case 0x5ba2f4u: goto label_5ba2f4;
        case 0x5ba2f8u: goto label_5ba2f8;
        case 0x5ba2fcu: goto label_5ba2fc;
        case 0x5ba300u: goto label_5ba300;
        case 0x5ba304u: goto label_5ba304;
        case 0x5ba308u: goto label_5ba308;
        case 0x5ba30cu: goto label_5ba30c;
        case 0x5ba310u: goto label_5ba310;
        case 0x5ba314u: goto label_5ba314;
        case 0x5ba318u: goto label_5ba318;
        case 0x5ba31cu: goto label_5ba31c;
        case 0x5ba320u: goto label_5ba320;
        case 0x5ba324u: goto label_5ba324;
        case 0x5ba328u: goto label_5ba328;
        case 0x5ba32cu: goto label_5ba32c;
        case 0x5ba330u: goto label_5ba330;
        case 0x5ba334u: goto label_5ba334;
        case 0x5ba338u: goto label_5ba338;
        case 0x5ba33cu: goto label_5ba33c;
        case 0x5ba340u: goto label_5ba340;
        case 0x5ba344u: goto label_5ba344;
        case 0x5ba348u: goto label_5ba348;
        case 0x5ba34cu: goto label_5ba34c;
        case 0x5ba350u: goto label_5ba350;
        case 0x5ba354u: goto label_5ba354;
        case 0x5ba358u: goto label_5ba358;
        case 0x5ba35cu: goto label_5ba35c;
        case 0x5ba360u: goto label_5ba360;
        case 0x5ba364u: goto label_5ba364;
        case 0x5ba368u: goto label_5ba368;
        case 0x5ba36cu: goto label_5ba36c;
        case 0x5ba370u: goto label_5ba370;
        case 0x5ba374u: goto label_5ba374;
        case 0x5ba378u: goto label_5ba378;
        case 0x5ba37cu: goto label_5ba37c;
        case 0x5ba380u: goto label_5ba380;
        case 0x5ba384u: goto label_5ba384;
        case 0x5ba388u: goto label_5ba388;
        case 0x5ba38cu: goto label_5ba38c;
        case 0x5ba390u: goto label_5ba390;
        case 0x5ba394u: goto label_5ba394;
        case 0x5ba398u: goto label_5ba398;
        case 0x5ba39cu: goto label_5ba39c;
        case 0x5ba3a0u: goto label_5ba3a0;
        case 0x5ba3a4u: goto label_5ba3a4;
        case 0x5ba3a8u: goto label_5ba3a8;
        case 0x5ba3acu: goto label_5ba3ac;
        case 0x5ba3b0u: goto label_5ba3b0;
        case 0x5ba3b4u: goto label_5ba3b4;
        case 0x5ba3b8u: goto label_5ba3b8;
        case 0x5ba3bcu: goto label_5ba3bc;
        case 0x5ba3c0u: goto label_5ba3c0;
        case 0x5ba3c4u: goto label_5ba3c4;
        case 0x5ba3c8u: goto label_5ba3c8;
        case 0x5ba3ccu: goto label_5ba3cc;
        case 0x5ba3d0u: goto label_5ba3d0;
        case 0x5ba3d4u: goto label_5ba3d4;
        case 0x5ba3d8u: goto label_5ba3d8;
        case 0x5ba3dcu: goto label_5ba3dc;
        case 0x5ba3e0u: goto label_5ba3e0;
        case 0x5ba3e4u: goto label_5ba3e4;
        case 0x5ba3e8u: goto label_5ba3e8;
        case 0x5ba3ecu: goto label_5ba3ec;
        case 0x5ba3f0u: goto label_5ba3f0;
        case 0x5ba3f4u: goto label_5ba3f4;
        case 0x5ba3f8u: goto label_5ba3f8;
        case 0x5ba3fcu: goto label_5ba3fc;
        case 0x5ba400u: goto label_5ba400;
        case 0x5ba404u: goto label_5ba404;
        case 0x5ba408u: goto label_5ba408;
        case 0x5ba40cu: goto label_5ba40c;
        case 0x5ba410u: goto label_5ba410;
        case 0x5ba414u: goto label_5ba414;
        case 0x5ba418u: goto label_5ba418;
        case 0x5ba41cu: goto label_5ba41c;
        case 0x5ba420u: goto label_5ba420;
        case 0x5ba424u: goto label_5ba424;
        case 0x5ba428u: goto label_5ba428;
        case 0x5ba42cu: goto label_5ba42c;
        case 0x5ba430u: goto label_5ba430;
        case 0x5ba434u: goto label_5ba434;
        case 0x5ba438u: goto label_5ba438;
        case 0x5ba43cu: goto label_5ba43c;
        case 0x5ba440u: goto label_5ba440;
        case 0x5ba444u: goto label_5ba444;
        case 0x5ba448u: goto label_5ba448;
        case 0x5ba44cu: goto label_5ba44c;
        default: break;
    }

    ctx->pc = 0x5ba0e0u;

label_5ba0e0:
    // 0x5ba0e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5ba0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_5ba0e4:
    // 0x5ba0e4: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5ba0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
label_5ba0e8:
    // 0x5ba0e8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5ba0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_5ba0ec:
    // 0x5ba0ec: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5ba0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_5ba0f0:
    // 0x5ba0f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5ba0f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5ba0f4:
    // 0x5ba0f4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5ba0f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5ba0f8:
    // 0x5ba0f8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5ba0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_5ba0fc:
    // 0x5ba0fc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5ba0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_5ba100:
    // 0x5ba100: 0x2442e390  addiu       $v0, $v0, -0x1C70
    ctx->pc = 0x5ba100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960016));
label_5ba104:
    // 0x5ba104: 0x112880  sll         $a1, $s1, 2
    ctx->pc = 0x5ba104u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_5ba108:
    // 0x5ba108: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5ba108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_5ba10c:
    // 0x5ba10c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ba10cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5ba110:
    // 0x5ba110: 0xa28021  addu        $s0, $a1, $v0
    ctx->pc = 0x5ba110u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_5ba114:
    // 0x5ba114: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x5ba114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_5ba118:
    // 0x5ba118: 0xc16ea68  jal         func_5BA9A0
label_5ba11c:
    if (ctx->pc == 0x5BA11Cu) {
        ctx->pc = 0x5BA11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA118u;
        // 0x5ba11c: 0x24730020  addiu       $s3, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA120u;
        goto label_5ba120;
    }
    ctx->pc = 0x5BA118u;
    SET_GPR_U32(ctx, 31, 0x5BA120u);
    ctx->pc = 0x5BA11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BA118u;
    // 0x5ba11c: 0x24730020  addiu       $s3, $v1, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BA9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA9A0u, 0x5BA118u, 0x5BA120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA120u;
label_5ba120:
    // 0x5ba120: 0x50400033  beql        $v0, $zero, . + 4 + (0x33 << 2)
label_5ba124:
    if (ctx->pc == 0x5BA124u) {
        ctx->pc = 0x5BA124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA120u;
        // 0x5ba124: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA128u;
        goto label_5ba128;
    }
    ctx->pc = 0x5BA120u;
    {
        const bool branch_taken_0x5ba120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ba120) {
            ctx->pc = 0x5BA124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BA120u;
            // 0x5ba124: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BA1F0u;
            goto label_5ba1f0;
        }
    }
    ctx->pc = 0x5BA128u;
label_5ba128:
    // 0x5ba128: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x5ba128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_5ba12c:
    // 0x5ba12c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x5ba12cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_5ba130:
    // 0x5ba130: 0x8c720000  lw          $s2, 0x0($v1)
    ctx->pc = 0x5ba130u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_5ba134:
    // 0x5ba134: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5ba134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_5ba138:
    // 0x5ba138: 0xc1586e4  jal         func_561B90
label_5ba13c:
    if (ctx->pc == 0x5BA13Cu) {
        ctx->pc = 0x5BA13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA138u;
        // 0x5ba13c: 0xac62001c  sw          $v0, 0x1C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA140u;
        goto label_5ba140;
    }
    ctx->pc = 0x5BA138u;
    SET_GPR_U32(ctx, 31, 0x5BA140u);
    ctx->pc = 0x5BA13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BA138u;
    // 0x5ba13c: 0xac62001c  sw          $v0, 0x1C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x561B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561B90u, 0x5BA138u, 0x5BA140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA140u;
label_5ba140:
    // 0x5ba140: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_5ba144:
    if (ctx->pc == 0x5BA144u) {
        ctx->pc = 0x5BA144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA140u;
        // 0x5ba144: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA148u;
        goto label_5ba148;
    }
    ctx->pc = 0x5BA140u;
    {
        const bool branch_taken_0x5ba140 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BA144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA140u;
        // 0x5ba144: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba140) {
            ctx->pc = 0x5BA17Cu;
            goto label_5ba17c;
        }
    }
    ctx->pc = 0x5BA148u;
label_5ba148:
    // 0x5ba148: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x5ba148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_5ba14c:
    // 0x5ba14c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x5ba14cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_5ba150:
    // 0x5ba150: 0x2c420384  sltiu       $v0, $v0, 0x384
    ctx->pc = 0x5ba150u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)900) ? 1 : 0);
label_5ba154:
    // 0x5ba154: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_5ba158:
    if (ctx->pc == 0x5BA158u) {
        ctx->pc = 0x5BA158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA154u;
        // 0x5ba158: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA15Cu;
        goto label_5ba15c;
    }
    ctx->pc = 0x5BA154u;
    {
        const bool branch_taken_0x5ba154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BA158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA154u;
        // 0x5ba158: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba154) {
            ctx->pc = 0x5BA17Cu;
            goto label_5ba17c;
        }
    }
    ctx->pc = 0x5BA15Cu;
label_5ba15c:
    // 0x5ba15c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5ba15cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5ba160:
    // 0x5ba160: 0x2422018  mult        $a0, $s2, $v0
    ctx->pc = 0x5ba160u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_5ba164:
    // 0x5ba164: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x5ba164u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_5ba168:
    // 0x5ba168: 0xc16e82e  jal         func_5BA0B8
label_5ba16c:
    if (ctx->pc == 0x5BA16Cu) {
        ctx->pc = 0x5BA16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA168u;
        // 0x5ba16c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA170u;
        goto label_5ba170;
    }
    ctx->pc = 0x5BA168u;
    SET_GPR_U32(ctx, 31, 0x5BA170u);
    ctx->pc = 0x5BA16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BA168u;
    // 0x5ba16c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BA0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA0B8u, 0x5BA168u, 0x5BA170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA170u;
label_5ba170:
    // 0x5ba170: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
label_5ba174:
    if (ctx->pc == 0x5BA174u) {
        ctx->pc = 0x5BA174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA170u;
        // 0x5ba174: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA178u;
        goto label_5ba178;
    }
    ctx->pc = 0x5BA170u;
    {
        const bool branch_taken_0x5ba170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BA174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA170u;
        // 0x5ba174: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba170) {
            ctx->pc = 0x5BA1F0u;
            goto label_5ba1f0;
        }
    }
    ctx->pc = 0x5BA178u;
label_5ba178:
    // 0x5ba178: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5ba178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_5ba17c:
    // 0x5ba17c: 0x2682e390  addiu       $v0, $s4, -0x1C70
    ctx->pc = 0x5ba17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294960016));
label_5ba180:
    // 0x5ba180: 0x2452818  mult        $a1, $s2, $a1
    ctx->pc = 0x5ba180u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_5ba184:
    // 0x5ba184: 0x118080  sll         $s0, $s1, 2
    ctx->pc = 0x5ba184u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_5ba188:
    // 0x5ba188: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x5ba188u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_5ba18c:
    // 0x5ba18c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5ba18cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_5ba190:
    // 0x5ba190: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x5ba190u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_5ba194:
    // 0x5ba194: 0x8ca3000c  lw          $v1, 0xC($a1)
    ctx->pc = 0x5ba194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_5ba198:
    // 0x5ba198: 0x60f809  jalr        $v1
label_5ba19c:
    if (ctx->pc == 0x5BA19Cu) {
        ctx->pc = 0x5BA19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA198u;
        // 0x5ba19c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA1A0u;
        goto label_5ba1a0;
    }
    ctx->pc = 0x5BA198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5BA1A0u);
        ctx->pc = 0x5BA19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA198u;
        // 0x5ba19c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BA198u, 0x5BA1A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5BA1A0u;
label_5ba1a0:
    // 0x5ba1a0: 0xc16e6e2  jal         func_5B9B88
label_5ba1a4:
    if (ctx->pc == 0x5BA1A4u) {
        ctx->pc = 0x5BA1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA1A0u;
        // 0x5ba1a4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA1A8u;
        goto label_5ba1a8;
    }
    ctx->pc = 0x5BA1A0u;
    SET_GPR_U32(ctx, 31, 0x5BA1A8u);
    ctx->pc = 0x5BA1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BA1A0u;
    // 0x5ba1a4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9B88u, 0x5BA1A0u, 0x5BA1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA1A8u;
label_5ba1a8:
    // 0x5ba1a8: 0xc1586e4  jal         func_561B90
label_5ba1ac:
    if (ctx->pc == 0x5BA1ACu) {
        ctx->pc = 0x5BA1B0u;
        goto label_5ba1b0;
    }
    ctx->pc = 0x5BA1A8u;
    SET_GPR_U32(ctx, 31, 0x5BA1B0u);
    ctx->pc = 0x561B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561B90u, 0x5BA1A8u, 0x5BA1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA1B0u;
label_5ba1b0:
    // 0x5ba1b0: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
label_5ba1b4:
    if (ctx->pc == 0x5BA1B4u) {
        ctx->pc = 0x5BA1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA1B0u;
        // 0x5ba1b4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA1B8u;
        goto label_5ba1b8;
    }
    ctx->pc = 0x5BA1B0u;
    {
        const bool branch_taken_0x5ba1b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ba1b0) {
            ctx->pc = 0x5BA1B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BA1B0u;
            // 0x5ba1b4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BA1F0u;
            goto label_5ba1f0;
        }
    }
    ctx->pc = 0x5BA1B8u;
label_5ba1b8:
    // 0x5ba1b8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5ba1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_5ba1bc:
    // 0x5ba1bc: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5ba1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959200)));
label_5ba1c0:
    // 0x5ba1c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_5ba1c4:
    if (ctx->pc == 0x5BA1C4u) {
        ctx->pc = 0x5BA1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA1C0u;
        // 0x5ba1c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA1C8u;
        goto label_5ba1c8;
    }
    ctx->pc = 0x5BA1C0u;
    {
        const bool branch_taken_0x5ba1c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BA1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA1C0u;
        // 0x5ba1c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba1c0) {
            ctx->pc = 0x5BA1D8u;
            goto label_5ba1d8;
        }
    }
    ctx->pc = 0x5BA1C8u;
label_5ba1c8:
    // 0x5ba1c8: 0xc1037c6  jal         func_40DF18
label_5ba1cc:
    if (ctx->pc == 0x5BA1CCu) {
        ctx->pc = 0x5BA1D0u;
        goto label_5ba1d0;
    }
    ctx->pc = 0x5BA1C8u;
    SET_GPR_U32(ctx, 31, 0x5BA1D0u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5BA1C8u, 0x5BA1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA1D0u;
label_5ba1d0:
    // 0x5ba1d0: 0x10000002  b           . + 4 + (0x2 << 2)
label_5ba1d4:
    if (ctx->pc == 0x5BA1D4u) {
        ctx->pc = 0x5BA1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA1D0u;
        // 0x5ba1d4: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA1D8u;
        goto label_5ba1d8;
    }
    ctx->pc = 0x5BA1D0u;
    {
        const bool branch_taken_0x5ba1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BA1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA1D0u;
        // 0x5ba1d4: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba1d0) {
            ctx->pc = 0x5BA1DCu;
            goto label_5ba1dc;
        }
    }
    ctx->pc = 0x5BA1D8u;
label_5ba1d8:
    // 0x5ba1d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5ba1d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5ba1dc:
    // 0x5ba1dc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_5ba1e0:
    if (ctx->pc == 0x5BA1E0u) {
        ctx->pc = 0x5BA1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA1DCu;
        // 0x5ba1e0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA1E4u;
        goto label_5ba1e4;
    }
    ctx->pc = 0x5BA1DCu;
    {
        const bool branch_taken_0x5ba1dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BA1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA1DCu;
        // 0x5ba1e0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba1dc) {
            ctx->pc = 0x5BA1F0u;
            goto label_5ba1f0;
        }
    }
    ctx->pc = 0x5BA1E4u;
label_5ba1e4:
    // 0x5ba1e4: 0xc14d25c  jal         func_534970
label_5ba1e8:
    if (ctx->pc == 0x5BA1E8u) {
        ctx->pc = 0x5BA1ECu;
        goto label_5ba1ec;
    }
    ctx->pc = 0x5BA1E4u;
    SET_GPR_U32(ctx, 31, 0x5BA1ECu);
    ctx->pc = 0x534970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534970u, 0x5BA1E4u, 0x5BA1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA1ECu;
label_5ba1ec:
    // 0x5ba1ec: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5ba1ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5ba1f0:
    // 0x5ba1f0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5ba1f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5ba1f4:
    // 0x5ba1f4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5ba1f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5ba1f8:
    // 0x5ba1f8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5ba1f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5ba1fc:
    // 0x5ba1fc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5ba1fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5ba200:
    // 0x5ba200: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ba200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5ba204:
    // 0x5ba204: 0x3e00008  jr          $ra
label_5ba208:
    if (ctx->pc == 0x5BA208u) {
        ctx->pc = 0x5BA208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA204u;
        // 0x5ba208: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA20Cu;
        goto label_5ba20c;
    }
    ctx->pc = 0x5BA204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BA208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA204u;
        // 0x5ba208: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BA204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BA20Cu;
label_5ba20c:
    // 0x5ba20c: 0x0  nop
    ctx->pc = 0x5ba20cu;
    // NOP
label_5ba210:
    // 0x5ba210: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5ba210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_5ba214:
    // 0x5ba214: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5ba214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_5ba218:
    // 0x5ba218: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ba218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5ba21c:
    // 0x5ba21c: 0xc11b7e0  jal         func_46DF80
label_5ba220:
    if (ctx->pc == 0x5BA220u) {
        ctx->pc = 0x5BA220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA21Cu;
        // 0x5ba220: 0x3c100093  lui         $s0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA224u;
        goto label_5ba224;
    }
    ctx->pc = 0x5BA21Cu;
    SET_GPR_U32(ctx, 31, 0x5BA224u);
    ctx->pc = 0x5BA220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BA21Cu;
    // 0x5ba220: 0x3c100093  lui         $s0, 0x93 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x5BA21Cu, 0x5BA224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA224u;
label_5ba224:
    // 0x5ba224: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
label_5ba228:
    if (ctx->pc == 0x5BA228u) {
        ctx->pc = 0x5BA228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA224u;
        // 0x5ba228: 0x2603e390  addiu       $v1, $s0, -0x1C70 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960016));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA22Cu;
        goto label_5ba22c;
    }
    ctx->pc = 0x5BA224u;
    {
        const bool branch_taken_0x5ba224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BA228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA224u;
        // 0x5ba228: 0x2603e390  addiu       $v1, $s0, -0x1C70 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba224) {
            ctx->pc = 0x5BA294u;
            goto label_5ba294;
        }
    }
    ctx->pc = 0x5BA22Cu;
label_5ba22c:
    // 0x5ba22c: 0x8e03e390  lw          $v1, -0x1C70($s0)
    ctx->pc = 0x5ba22cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294960016)));
label_5ba230:
    // 0x5ba230: 0x9062011f  lbu         $v0, 0x11F($v1)
    ctx->pc = 0x5ba230u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 287)));
label_5ba234:
    // 0x5ba234: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
label_5ba238:
    if (ctx->pc == 0x5BA238u) {
        ctx->pc = 0x5BA238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA234u;
        // 0x5ba238: 0x2604e390  addiu       $a0, $s0, -0x1C70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960016));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA23Cu;
        goto label_5ba23c;
    }
    ctx->pc = 0x5BA234u;
    {
        const bool branch_taken_0x5ba234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BA238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA234u;
        // 0x5ba238: 0x2604e390  addiu       $a0, $s0, -0x1C70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba234) {
            ctx->pc = 0x5BA290u;
            goto label_5ba290;
        }
    }
    ctx->pc = 0x5BA23Cu;
label_5ba23c:
    // 0x5ba23c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x5ba23cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_5ba240:
    // 0x5ba240: 0x9043011f  lbu         $v1, 0x11F($v0)
    ctx->pc = 0x5ba240u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 287)));
label_5ba244:
    // 0x5ba244: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
label_5ba248:
    if (ctx->pc == 0x5BA248u) {
        ctx->pc = 0x5BA248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA244u;
        // 0x5ba248: 0x2603e390  addiu       $v1, $s0, -0x1C70 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960016));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA24Cu;
        goto label_5ba24c;
    }
    ctx->pc = 0x5BA244u;
    {
        const bool branch_taken_0x5ba244 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BA248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA244u;
        // 0x5ba248: 0x2603e390  addiu       $v1, $s0, -0x1C70 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba244) {
            ctx->pc = 0x5BA294u;
            goto label_5ba294;
        }
    }
    ctx->pc = 0x5BA24Cu;
label_5ba24c:
    // 0x5ba24c: 0xc1586e4  jal         func_561B90
label_5ba250:
    if (ctx->pc == 0x5BA250u) {
        ctx->pc = 0x5BA254u;
        goto label_5ba254;
    }
    ctx->pc = 0x5BA24Cu;
    SET_GPR_U32(ctx, 31, 0x5BA254u);
    ctx->pc = 0x561B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561B90u, 0x5BA24Cu, 0x5BA254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA254u;
label_5ba254:
    // 0x5ba254: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_5ba258:
    if (ctx->pc == 0x5BA258u) {
        ctx->pc = 0x5BA258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA254u;
        // 0x5ba258: 0x2603e390  addiu       $v1, $s0, -0x1C70 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960016));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA25Cu;
        goto label_5ba25c;
    }
    ctx->pc = 0x5BA254u;
    {
        const bool branch_taken_0x5ba254 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BA258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA254u;
        // 0x5ba258: 0x2603e390  addiu       $v1, $s0, -0x1C70 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba254) {
            ctx->pc = 0x5BA294u;
            goto label_5ba294;
        }
    }
    ctx->pc = 0x5BA25Cu;
label_5ba25c:
    // 0x5ba25c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5ba25cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_5ba260:
    // 0x5ba260: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5ba260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959200)));
label_5ba264:
    // 0x5ba264: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_5ba268:
    if (ctx->pc == 0x5BA268u) {
        ctx->pc = 0x5BA268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA264u;
        // 0x5ba268: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA26Cu;
        goto label_5ba26c;
    }
    ctx->pc = 0x5BA264u;
    {
        const bool branch_taken_0x5ba264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BA268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA264u;
        // 0x5ba268: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba264) {
            ctx->pc = 0x5BA27Cu;
            goto label_5ba27c;
        }
    }
    ctx->pc = 0x5BA26Cu;
label_5ba26c:
    // 0x5ba26c: 0xc1037c6  jal         func_40DF18
label_5ba270:
    if (ctx->pc == 0x5BA270u) {
        ctx->pc = 0x5BA274u;
        goto label_5ba274;
    }
    ctx->pc = 0x5BA26Cu;
    SET_GPR_U32(ctx, 31, 0x5BA274u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5BA26Cu, 0x5BA274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA274u;
label_5ba274:
    // 0x5ba274: 0x10000002  b           . + 4 + (0x2 << 2)
label_5ba278:
    if (ctx->pc == 0x5BA278u) {
        ctx->pc = 0x5BA278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA274u;
        // 0x5ba278: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA27Cu;
        goto label_5ba27c;
    }
    ctx->pc = 0x5BA274u;
    {
        const bool branch_taken_0x5ba274 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BA278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA274u;
        // 0x5ba278: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba274) {
            ctx->pc = 0x5BA280u;
            goto label_5ba280;
        }
    }
    ctx->pc = 0x5BA27Cu;
label_5ba27c:
    // 0x5ba27c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5ba27cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5ba280:
    // 0x5ba280: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_5ba284:
    if (ctx->pc == 0x5BA284u) {
        ctx->pc = 0x5BA284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA280u;
        // 0x5ba284: 0x2603e390  addiu       $v1, $s0, -0x1C70 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960016));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA288u;
        goto label_5ba288;
    }
    ctx->pc = 0x5BA280u;
    {
        const bool branch_taken_0x5ba280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BA284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA280u;
        // 0x5ba284: 0x2603e390  addiu       $v1, $s0, -0x1C70 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba280) {
            ctx->pc = 0x5BA294u;
            goto label_5ba294;
        }
    }
    ctx->pc = 0x5BA288u;
label_5ba288:
    // 0x5ba288: 0xc14d25c  jal         func_534970
label_5ba28c:
    if (ctx->pc == 0x5BA28Cu) {
        ctx->pc = 0x5BA290u;
        goto label_5ba290;
    }
    ctx->pc = 0x5BA288u;
    SET_GPR_U32(ctx, 31, 0x5BA290u);
    ctx->pc = 0x534970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534970u, 0x5BA288u, 0x5BA290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA290u;
label_5ba290:
    // 0x5ba290: 0x2603e390  addiu       $v1, $s0, -0x1C70
    ctx->pc = 0x5ba290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294960016));
label_5ba294:
    // 0x5ba294: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5ba294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5ba298:
    // 0x5ba298: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5ba298u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5ba29c:
    // 0x5ba29c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ba29cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5ba2a0:
    // 0x5ba2a0: 0xa062001e  sb          $v0, 0x1E($v1)
    ctx->pc = 0x5ba2a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 30), (uint8_t)GPR_U32(ctx, 2));
label_5ba2a4:
    // 0x5ba2a4: 0x3e00008  jr          $ra
label_5ba2a8:
    if (ctx->pc == 0x5BA2A8u) {
        ctx->pc = 0x5BA2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA2A4u;
        // 0x5ba2a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA2ACu;
        goto label_5ba2ac;
    }
    ctx->pc = 0x5BA2A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BA2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA2A4u;
        // 0x5ba2a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BA2A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BA2ACu;
label_5ba2ac:
    // 0x5ba2ac: 0x0  nop
    ctx->pc = 0x5ba2acu;
    // NOP
label_5ba2b0:
    // 0x5ba2b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5ba2b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_5ba2b4:
    // 0x5ba2b4: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
label_5ba2b8:
    if (ctx->pc == 0x5BA2B8u) {
        ctx->pc = 0x5BA2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA2B4u;
        // 0x5ba2b8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA2BCu;
        goto label_5ba2bc;
    }
    ctx->pc = 0x5BA2B4u;
    {
        const bool branch_taken_0x5ba2b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BA2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA2B4u;
        // 0x5ba2b8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba2b4) {
            ctx->pc = 0x5BA2CCu;
            goto label_5ba2cc;
        }
    }
    ctx->pc = 0x5BA2BCu;
label_5ba2bc:
    // 0x5ba2bc: 0xc20687e  jal         func_81A1F8
label_5ba2c0:
    if (ctx->pc == 0x5BA2C0u) {
        ctx->pc = 0x5BA2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA2BCu;
        // 0x5ba2c0: 0x24060120  addiu       $a2, $zero, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA2C4u;
        goto label_5ba2c4;
    }
    ctx->pc = 0x5BA2BCu;
    SET_GPR_U32(ctx, 31, 0x5BA2C4u);
    ctx->pc = 0x5BA2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BA2BCu;
    // 0x5ba2c0: 0x24060120  addiu       $a2, $zero, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x5BA2BCu, 0x5BA2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA2C4u;
label_5ba2c4:
    // 0x5ba2c4: 0x10000005  b           . + 4 + (0x5 << 2)
label_5ba2c8:
    if (ctx->pc == 0x5BA2C8u) {
        ctx->pc = 0x5BA2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA2C4u;
        // 0x5ba2c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA2CCu;
        goto label_5ba2cc;
    }
    ctx->pc = 0x5BA2C4u;
    {
        const bool branch_taken_0x5ba2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BA2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA2C4u;
        // 0x5ba2c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba2c4) {
            ctx->pc = 0x5BA2DCu;
            goto label_5ba2dc;
        }
    }
    ctx->pc = 0x5BA2CCu;
label_5ba2cc:
    // 0x5ba2cc: 0x24050120  addiu       $a1, $zero, 0x120
    ctx->pc = 0x5ba2ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
label_5ba2d0:
    // 0x5ba2d0: 0xc206886  jal         func_81A218
label_5ba2d4:
    if (ctx->pc == 0x5BA2D4u) {
        ctx->pc = 0x5BA2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA2D0u;
        // 0x5ba2d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA2D8u;
        goto label_5ba2d8;
    }
    ctx->pc = 0x5BA2D0u;
    SET_GPR_U32(ctx, 31, 0x5BA2D8u);
    ctx->pc = 0x5BA2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BA2D0u;
    // 0x5ba2d4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x5BA2D0u, 0x5BA2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BA2D8u;
label_5ba2d8:
    // 0x5ba2d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ba2d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5ba2dc:
    // 0x5ba2dc: 0x3e00008  jr          $ra
label_5ba2e0:
    if (ctx->pc == 0x5BA2E0u) {
        ctx->pc = 0x5BA2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA2DCu;
        // 0x5ba2e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA2E4u;
        goto label_5ba2e4;
    }
    ctx->pc = 0x5BA2DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BA2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA2DCu;
        // 0x5ba2e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BA2DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BA2E4u;
label_5ba2e4:
    // 0x5ba2e4: 0x0  nop
    ctx->pc = 0x5ba2e4u;
    // NOP
label_5ba2e8:
    // 0x5ba2e8: 0x851025  or          $v0, $a0, $a1
    ctx->pc = 0x5ba2e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
label_5ba2ec:
    // 0x5ba2ec: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x5ba2ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_5ba2f0:
    // 0x5ba2f0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_5ba2f4:
    if (ctx->pc == 0x5BA2F4u) {
        ctx->pc = 0x5BA2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA2F0u;
        // 0x5ba2f4: 0x24820120  addiu       $v0, $a0, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA2F8u;
        goto label_5ba2f8;
    }
    ctx->pc = 0x5BA2F0u;
    {
        const bool branch_taken_0x5ba2f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BA2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA2F0u;
        // 0x5ba2f4: 0x24820120  addiu       $v0, $a0, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba2f0) {
            ctx->pc = 0x5BA34Cu;
            goto label_5ba34c;
        }
    }
    ctx->pc = 0x5BA2F8u;
label_5ba2f8:
    // 0x5ba2f8: 0x68830007  ldl         $v1, 0x7($a0)
    ctx->pc = 0x5ba2f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_5ba2fc:
    // 0x5ba2fc: 0x6c830000  ldr         $v1, 0x0($a0)
    ctx->pc = 0x5ba2fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_5ba300:
    // 0x5ba300: 0x6886000f  ldl         $a2, 0xF($a0)
    ctx->pc = 0x5ba300u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
label_5ba304:
    // 0x5ba304: 0x6c860008  ldr         $a2, 0x8($a0)
    ctx->pc = 0x5ba304u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
label_5ba308:
    // 0x5ba308: 0x68870017  ldl         $a3, 0x17($a0)
    ctx->pc = 0x5ba308u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
label_5ba30c:
    // 0x5ba30c: 0x6c870010  ldr         $a3, 0x10($a0)
    ctx->pc = 0x5ba30cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
label_5ba310:
    // 0x5ba310: 0x6888001f  ldl         $t0, 0x1F($a0)
    ctx->pc = 0x5ba310u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_5ba314:
    // 0x5ba314: 0x6c880018  ldr         $t0, 0x18($a0)
    ctx->pc = 0x5ba314u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_5ba318:
    // 0x5ba318: 0xb0a30007  sdl         $v1, 0x7($a1)
    ctx->pc = 0x5ba318u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_5ba31c:
    // 0x5ba31c: 0xb4a30000  sdr         $v1, 0x0($a1)
    ctx->pc = 0x5ba31cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_5ba320:
    // 0x5ba320: 0xb0a6000f  sdl         $a2, 0xF($a1)
    ctx->pc = 0x5ba320u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_5ba324:
    // 0x5ba324: 0xb4a60008  sdr         $a2, 0x8($a1)
    ctx->pc = 0x5ba324u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_5ba328:
    // 0x5ba328: 0xb0a70017  sdl         $a3, 0x17($a1)
    ctx->pc = 0x5ba328u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_5ba32c:
    // 0x5ba32c: 0xb4a70010  sdr         $a3, 0x10($a1)
    ctx->pc = 0x5ba32cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_5ba330:
    // 0x5ba330: 0xb0a8001f  sdl         $t0, 0x1F($a1)
    ctx->pc = 0x5ba330u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_5ba334:
    // 0x5ba334: 0xb4a80018  sdr         $t0, 0x18($a1)
    ctx->pc = 0x5ba334u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_5ba338:
    // 0x5ba338: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x5ba338u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
label_5ba33c:
    // 0x5ba33c: 0x1482ffee  bne         $a0, $v0, . + 4 + (-0x12 << 2)
label_5ba340:
    if (ctx->pc == 0x5BA340u) {
        ctx->pc = 0x5BA340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA33Cu;
        // 0x5ba340: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA344u;
        goto label_5ba344;
    }
    ctx->pc = 0x5BA33Cu;
    {
        const bool branch_taken_0x5ba33c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BA340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA33Cu;
        // 0x5ba340: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba33c) {
            ctx->pc = 0x5BA2F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ba2f8;
        }
    }
    ctx->pc = 0x5BA344u;
label_5ba344:
    // 0x5ba344: 0x3e00008  jr          $ra
label_5ba348:
    if (ctx->pc == 0x5BA348u) {
        ctx->pc = 0x5BA348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA344u;
        // 0x5ba348: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA34Cu;
        goto label_5ba34c;
    }
    ctx->pc = 0x5BA344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BA348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA344u;
        // 0x5ba348: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BA344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BA34Cu;
label_5ba34c:
    // 0x5ba34c: 0xdc830000  ld          $v1, 0x0($a0)
    ctx->pc = 0x5ba34cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 0)));
label_5ba350:
    // 0x5ba350: 0xdc860008  ld          $a2, 0x8($a0)
    ctx->pc = 0x5ba350u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 8)));
label_5ba354:
    // 0x5ba354: 0xdc870010  ld          $a3, 0x10($a0)
    ctx->pc = 0x5ba354u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 16)));
label_5ba358:
    // 0x5ba358: 0xdc880018  ld          $t0, 0x18($a0)
    ctx->pc = 0x5ba358u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 24)));
label_5ba35c:
    // 0x5ba35c: 0xfca30000  sd          $v1, 0x0($a1)
    ctx->pc = 0x5ba35cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 3));
label_5ba360:
    // 0x5ba360: 0xfca60008  sd          $a2, 0x8($a1)
    ctx->pc = 0x5ba360u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 6));
label_5ba364:
    // 0x5ba364: 0xfca70010  sd          $a3, 0x10($a1)
    ctx->pc = 0x5ba364u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 7));
label_5ba368:
    // 0x5ba368: 0xfca80018  sd          $t0, 0x18($a1)
    ctx->pc = 0x5ba368u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 8));
label_5ba36c:
    // 0x5ba36c: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x5ba36cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
label_5ba370:
    // 0x5ba370: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
label_5ba374:
    if (ctx->pc == 0x5BA374u) {
        ctx->pc = 0x5BA374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA370u;
        // 0x5ba374: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA378u;
        goto label_5ba378;
    }
    ctx->pc = 0x5BA370u;
    {
        const bool branch_taken_0x5ba370 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5BA374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA370u;
        // 0x5ba374: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba370) {
            ctx->pc = 0x5BA34Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ba34c;
        }
    }
    ctx->pc = 0x5BA378u;
label_5ba378:
    // 0x5ba378: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5ba378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5ba37c:
    // 0x5ba37c: 0x3e00008  jr          $ra
label_5ba380:
    if (ctx->pc == 0x5BA380u) {
        ctx->pc = 0x5BA384u;
        goto label_5ba384;
    }
    ctx->pc = 0x5BA37Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BA37Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BA384u;
label_5ba384:
    // 0x5ba384: 0x0  nop
    ctx->pc = 0x5ba384u;
    // NOP
label_5ba388:
    // 0x5ba388: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5ba388u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5ba38c:
    // 0x5ba38c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x5ba38cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5ba390:
    // 0x5ba390: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x5ba390u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_5ba394:
    // 0x5ba394: 0x661025  or          $v0, $v1, $a2
    ctx->pc = 0x5ba394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
label_5ba398:
    // 0x5ba398: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x5ba398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_5ba39c:
    // 0x5ba39c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_5ba3a0:
    if (ctx->pc == 0x5BA3A0u) {
        ctx->pc = 0x5BA3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA39Cu;
        // 0x5ba3a0: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA3A4u;
        goto label_5ba3a4;
    }
    ctx->pc = 0x5BA39Cu;
    {
        const bool branch_taken_0x5ba39c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BA3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA39Cu;
        // 0x5ba3a0: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba39c) {
            ctx->pc = 0x5BA3FCu;
            goto label_5ba3fc;
        }
    }
    ctx->pc = 0x5BA3A4u;
label_5ba3a4:
    // 0x5ba3a4: 0x24670120  addiu       $a3, $v1, 0x120
    ctx->pc = 0x5ba3a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 288));
label_5ba3a8:
    // 0x5ba3a8: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x5ba3a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
label_5ba3ac:
    // 0x5ba3ac: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x5ba3acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
label_5ba3b0:
    // 0x5ba3b0: 0x6869000f  ldl         $t1, 0xF($v1)
    ctx->pc = 0x5ba3b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
label_5ba3b4:
    // 0x5ba3b4: 0x6c690008  ldr         $t1, 0x8($v1)
    ctx->pc = 0x5ba3b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_5ba3b8:
    // 0x5ba3b8: 0x686a0017  ldl         $t2, 0x17($v1)
    ctx->pc = 0x5ba3b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
label_5ba3bc:
    // 0x5ba3bc: 0x6c6a0010  ldr         $t2, 0x10($v1)
    ctx->pc = 0x5ba3bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
label_5ba3c0:
    // 0x5ba3c0: 0x686b001f  ldl         $t3, 0x1F($v1)
    ctx->pc = 0x5ba3c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
label_5ba3c4:
    // 0x5ba3c4: 0x6c6b0018  ldr         $t3, 0x18($v1)
    ctx->pc = 0x5ba3c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
label_5ba3c8:
    // 0x5ba3c8: 0xb0c80007  sdl         $t0, 0x7($a2)
    ctx->pc = 0x5ba3c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_5ba3cc:
    // 0x5ba3cc: 0xb4c80000  sdr         $t0, 0x0($a2)
    ctx->pc = 0x5ba3ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_5ba3d0:
    // 0x5ba3d0: 0xb0c9000f  sdl         $t1, 0xF($a2)
    ctx->pc = 0x5ba3d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_5ba3d4:
    // 0x5ba3d4: 0xb4c90008  sdr         $t1, 0x8($a2)
    ctx->pc = 0x5ba3d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_5ba3d8:
    // 0x5ba3d8: 0xb0ca0017  sdl         $t2, 0x17($a2)
    ctx->pc = 0x5ba3d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_5ba3dc:
    // 0x5ba3dc: 0xb4ca0010  sdr         $t2, 0x10($a2)
    ctx->pc = 0x5ba3dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_5ba3e0:
    // 0x5ba3e0: 0xb0cb001f  sdl         $t3, 0x1F($a2)
    ctx->pc = 0x5ba3e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_5ba3e4:
    // 0x5ba3e4: 0xb4cb0018  sdr         $t3, 0x18($a2)
    ctx->pc = 0x5ba3e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_5ba3e8:
    // 0x5ba3e8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x5ba3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_5ba3ec:
    // 0x5ba3ec: 0x1467ffee  bne         $v1, $a3, . + 4 + (-0x12 << 2)
label_5ba3f0:
    if (ctx->pc == 0x5BA3F0u) {
        ctx->pc = 0x5BA3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA3ECu;
        // 0x5ba3f0: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA3F4u;
        goto label_5ba3f4;
    }
    ctx->pc = 0x5BA3ECu;
    {
        const bool branch_taken_0x5ba3ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        ctx->pc = 0x5BA3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA3ECu;
        // 0x5ba3f0: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba3ec) {
            ctx->pc = 0x5BA3A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ba3a8;
        }
    }
    ctx->pc = 0x5BA3F4u;
label_5ba3f4:
    // 0x5ba3f4: 0x1000000e  b           . + 4 + (0xE << 2)
label_5ba3f8:
    if (ctx->pc == 0x5BA3F8u) {
        ctx->pc = 0x5BA3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA3F4u;
        // 0x5ba3f8: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA3FCu;
        goto label_5ba3fc;
    }
    ctx->pc = 0x5BA3F4u;
    {
        const bool branch_taken_0x5ba3f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BA3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA3F4u;
        // 0x5ba3f8: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba3f4) {
            ctx->pc = 0x5BA430u;
            goto label_5ba430;
        }
    }
    ctx->pc = 0x5BA3FCu;
label_5ba3fc:
    // 0x5ba3fc: 0x24670120  addiu       $a3, $v1, 0x120
    ctx->pc = 0x5ba3fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 288));
label_5ba400:
    // 0x5ba400: 0xdc680000  ld          $t0, 0x0($v1)
    ctx->pc = 0x5ba400u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 0)));
label_5ba404:
    // 0x5ba404: 0xdc690008  ld          $t1, 0x8($v1)
    ctx->pc = 0x5ba404u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 3), 8)));
label_5ba408:
    // 0x5ba408: 0xdc6a0010  ld          $t2, 0x10($v1)
    ctx->pc = 0x5ba408u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 3), 16)));
label_5ba40c:
    // 0x5ba40c: 0xdc6b0018  ld          $t3, 0x18($v1)
    ctx->pc = 0x5ba40cu;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 3), 24)));
label_5ba410:
    // 0x5ba410: 0xfcc80000  sd          $t0, 0x0($a2)
    ctx->pc = 0x5ba410u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 8));
label_5ba414:
    // 0x5ba414: 0xfcc90008  sd          $t1, 0x8($a2)
    ctx->pc = 0x5ba414u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 9));
label_5ba418:
    // 0x5ba418: 0xfcca0010  sd          $t2, 0x10($a2)
    ctx->pc = 0x5ba418u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 10));
label_5ba41c:
    // 0x5ba41c: 0xfccb0018  sd          $t3, 0x18($a2)
    ctx->pc = 0x5ba41cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 11));
label_5ba420:
    // 0x5ba420: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x5ba420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
label_5ba424:
    // 0x5ba424: 0x1467fff6  bne         $v1, $a3, . + 4 + (-0xA << 2)
label_5ba428:
    if (ctx->pc == 0x5BA428u) {
        ctx->pc = 0x5BA428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA424u;
        // 0x5ba428: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA42Cu;
        goto label_5ba42c;
    }
    ctx->pc = 0x5BA424u;
    {
        const bool branch_taken_0x5ba424 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        ctx->pc = 0x5BA428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA424u;
        // 0x5ba428: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba424) {
            ctx->pc = 0x5BA400u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ba400;
        }
    }
    ctx->pc = 0x5BA42Cu;
label_5ba42c:
    // 0x5ba42c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5ba42cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5ba430:
    // 0x5ba430: 0x2ce20002  sltiu       $v0, $a3, 0x2
    ctx->pc = 0x5ba430u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_5ba434:
    // 0x5ba434: 0x1440ffd6  bnez        $v0, . + 4 + (-0x2A << 2)
label_5ba438:
    if (ctx->pc == 0x5BA438u) {
        ctx->pc = 0x5BA438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA434u;
        // 0x5ba438: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA43Cu;
        goto label_5ba43c;
    }
    ctx->pc = 0x5BA434u;
    {
        const bool branch_taken_0x5ba434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BA438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA434u;
        // 0x5ba438: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba434) {
            ctx->pc = 0x5BA390u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ba390;
        }
    }
    ctx->pc = 0x5BA43Cu;
label_5ba43c:
    // 0x5ba43c: 0x3e00008  jr          $ra
label_5ba440:
    if (ctx->pc == 0x5BA440u) {
        ctx->pc = 0x5BA440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA43Cu;
        // 0x5ba440: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA444u;
        goto label_5ba444;
    }
    ctx->pc = 0x5BA43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BA440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA43Cu;
        // 0x5ba440: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BA43Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BA444u;
label_5ba444:
    // 0x5ba444: 0x0  nop
    ctx->pc = 0x5ba444u;
    // NOP
label_5ba448:
    // 0x5ba448: 0x3e00008  jr          $ra
label_5ba44c:
    if (ctx->pc == 0x5BA44Cu) {
        ctx->pc = 0x5BA44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA448u;
        // 0x5ba44c: 0x24020120  addiu       $v0, $zero, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5BA450u;
        goto label_fallthrough_0x5ba448;
    }
    ctx->pc = 0x5BA448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BA44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA448u;
        // 0x5ba44c: 0x24020120  addiu       $v0, $zero, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BA448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x5ba448:
    ctx->pc = 0x5BA450u;
}
