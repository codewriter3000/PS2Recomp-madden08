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

// Function: sub_007D7240
// Address: 0x7d7240 - 0x7d7508
void sub_007D7240_0x7d7240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D7240_0x7d7240");
#endif

    switch (ctx->pc) {
        case 0x7d7240u: goto label_7d7240;
        case 0x7d7244u: goto label_7d7244;
        case 0x7d7248u: goto label_7d7248;
        case 0x7d724cu: goto label_7d724c;
        case 0x7d7250u: goto label_7d7250;
        case 0x7d7254u: goto label_7d7254;
        case 0x7d7258u: goto label_7d7258;
        case 0x7d725cu: goto label_7d725c;
        case 0x7d7260u: goto label_7d7260;
        case 0x7d7264u: goto label_7d7264;
        case 0x7d7268u: goto label_7d7268;
        case 0x7d726cu: goto label_7d726c;
        case 0x7d7270u: goto label_7d7270;
        case 0x7d7274u: goto label_7d7274;
        case 0x7d7278u: goto label_7d7278;
        case 0x7d727cu: goto label_7d727c;
        case 0x7d7280u: goto label_7d7280;
        case 0x7d7284u: goto label_7d7284;
        case 0x7d7288u: goto label_7d7288;
        case 0x7d728cu: goto label_7d728c;
        case 0x7d7290u: goto label_7d7290;
        case 0x7d7294u: goto label_7d7294;
        case 0x7d7298u: goto label_7d7298;
        case 0x7d729cu: goto label_7d729c;
        case 0x7d72a0u: goto label_7d72a0;
        case 0x7d72a4u: goto label_7d72a4;
        case 0x7d72a8u: goto label_7d72a8;
        case 0x7d72acu: goto label_7d72ac;
        case 0x7d72b0u: goto label_7d72b0;
        case 0x7d72b4u: goto label_7d72b4;
        case 0x7d72b8u: goto label_7d72b8;
        case 0x7d72bcu: goto label_7d72bc;
        case 0x7d72c0u: goto label_7d72c0;
        case 0x7d72c4u: goto label_7d72c4;
        case 0x7d72c8u: goto label_7d72c8;
        case 0x7d72ccu: goto label_7d72cc;
        case 0x7d72d0u: goto label_7d72d0;
        case 0x7d72d4u: goto label_7d72d4;
        case 0x7d72d8u: goto label_7d72d8;
        case 0x7d72dcu: goto label_7d72dc;
        case 0x7d72e0u: goto label_7d72e0;
        case 0x7d72e4u: goto label_7d72e4;
        case 0x7d72e8u: goto label_7d72e8;
        case 0x7d72ecu: goto label_7d72ec;
        case 0x7d72f0u: goto label_7d72f0;
        case 0x7d72f4u: goto label_7d72f4;
        case 0x7d72f8u: goto label_7d72f8;
        case 0x7d72fcu: goto label_7d72fc;
        case 0x7d7300u: goto label_7d7300;
        case 0x7d7304u: goto label_7d7304;
        case 0x7d7308u: goto label_7d7308;
        case 0x7d730cu: goto label_7d730c;
        case 0x7d7310u: goto label_7d7310;
        case 0x7d7314u: goto label_7d7314;
        case 0x7d7318u: goto label_7d7318;
        case 0x7d731cu: goto label_7d731c;
        case 0x7d7320u: goto label_7d7320;
        case 0x7d7324u: goto label_7d7324;
        case 0x7d7328u: goto label_7d7328;
        case 0x7d732cu: goto label_7d732c;
        case 0x7d7330u: goto label_7d7330;
        case 0x7d7334u: goto label_7d7334;
        case 0x7d7338u: goto label_7d7338;
        case 0x7d733cu: goto label_7d733c;
        case 0x7d7340u: goto label_7d7340;
        case 0x7d7344u: goto label_7d7344;
        case 0x7d7348u: goto label_7d7348;
        case 0x7d734cu: goto label_7d734c;
        case 0x7d7350u: goto label_7d7350;
        case 0x7d7354u: goto label_7d7354;
        case 0x7d7358u: goto label_7d7358;
        case 0x7d735cu: goto label_7d735c;
        case 0x7d7360u: goto label_7d7360;
        case 0x7d7364u: goto label_7d7364;
        case 0x7d7368u: goto label_7d7368;
        case 0x7d736cu: goto label_7d736c;
        case 0x7d7370u: goto label_7d7370;
        case 0x7d7374u: goto label_7d7374;
        case 0x7d7378u: goto label_7d7378;
        case 0x7d737cu: goto label_7d737c;
        case 0x7d7380u: goto label_7d7380;
        case 0x7d7384u: goto label_7d7384;
        case 0x7d7388u: goto label_7d7388;
        case 0x7d738cu: goto label_7d738c;
        case 0x7d7390u: goto label_7d7390;
        case 0x7d7394u: goto label_7d7394;
        case 0x7d7398u: goto label_7d7398;
        case 0x7d739cu: goto label_7d739c;
        case 0x7d73a0u: goto label_7d73a0;
        case 0x7d73a4u: goto label_7d73a4;
        case 0x7d73a8u: goto label_7d73a8;
        case 0x7d73acu: goto label_7d73ac;
        case 0x7d73b0u: goto label_7d73b0;
        case 0x7d73b4u: goto label_7d73b4;
        case 0x7d73b8u: goto label_7d73b8;
        case 0x7d73bcu: goto label_7d73bc;
        case 0x7d73c0u: goto label_7d73c0;
        case 0x7d73c4u: goto label_7d73c4;
        case 0x7d73c8u: goto label_7d73c8;
        case 0x7d73ccu: goto label_7d73cc;
        case 0x7d73d0u: goto label_7d73d0;
        case 0x7d73d4u: goto label_7d73d4;
        case 0x7d73d8u: goto label_7d73d8;
        case 0x7d73dcu: goto label_7d73dc;
        case 0x7d73e0u: goto label_7d73e0;
        case 0x7d73e4u: goto label_7d73e4;
        case 0x7d73e8u: goto label_7d73e8;
        case 0x7d73ecu: goto label_7d73ec;
        case 0x7d73f0u: goto label_7d73f0;
        case 0x7d73f4u: goto label_7d73f4;
        case 0x7d73f8u: goto label_7d73f8;
        case 0x7d73fcu: goto label_7d73fc;
        case 0x7d7400u: goto label_7d7400;
        case 0x7d7404u: goto label_7d7404;
        case 0x7d7408u: goto label_7d7408;
        case 0x7d740cu: goto label_7d740c;
        case 0x7d7410u: goto label_7d7410;
        case 0x7d7414u: goto label_7d7414;
        case 0x7d7418u: goto label_7d7418;
        case 0x7d741cu: goto label_7d741c;
        case 0x7d7420u: goto label_7d7420;
        case 0x7d7424u: goto label_7d7424;
        case 0x7d7428u: goto label_7d7428;
        case 0x7d742cu: goto label_7d742c;
        case 0x7d7430u: goto label_7d7430;
        case 0x7d7434u: goto label_7d7434;
        case 0x7d7438u: goto label_7d7438;
        case 0x7d743cu: goto label_7d743c;
        case 0x7d7440u: goto label_7d7440;
        case 0x7d7444u: goto label_7d7444;
        case 0x7d7448u: goto label_7d7448;
        case 0x7d744cu: goto label_7d744c;
        case 0x7d7450u: goto label_7d7450;
        case 0x7d7454u: goto label_7d7454;
        case 0x7d7458u: goto label_7d7458;
        case 0x7d745cu: goto label_7d745c;
        case 0x7d7460u: goto label_7d7460;
        case 0x7d7464u: goto label_7d7464;
        case 0x7d7468u: goto label_7d7468;
        case 0x7d746cu: goto label_7d746c;
        case 0x7d7470u: goto label_7d7470;
        case 0x7d7474u: goto label_7d7474;
        case 0x7d7478u: goto label_7d7478;
        case 0x7d747cu: goto label_7d747c;
        case 0x7d7480u: goto label_7d7480;
        case 0x7d7484u: goto label_7d7484;
        case 0x7d7488u: goto label_7d7488;
        case 0x7d748cu: goto label_7d748c;
        case 0x7d7490u: goto label_7d7490;
        case 0x7d7494u: goto label_7d7494;
        case 0x7d7498u: goto label_7d7498;
        case 0x7d749cu: goto label_7d749c;
        case 0x7d74a0u: goto label_7d74a0;
        case 0x7d74a4u: goto label_7d74a4;
        case 0x7d74a8u: goto label_7d74a8;
        case 0x7d74acu: goto label_7d74ac;
        case 0x7d74b0u: goto label_7d74b0;
        case 0x7d74b4u: goto label_7d74b4;
        case 0x7d74b8u: goto label_7d74b8;
        case 0x7d74bcu: goto label_7d74bc;
        case 0x7d74c0u: goto label_7d74c0;
        case 0x7d74c4u: goto label_7d74c4;
        case 0x7d74c8u: goto label_7d74c8;
        case 0x7d74ccu: goto label_7d74cc;
        case 0x7d74d0u: goto label_7d74d0;
        case 0x7d74d4u: goto label_7d74d4;
        case 0x7d74d8u: goto label_7d74d8;
        case 0x7d74dcu: goto label_7d74dc;
        case 0x7d74e0u: goto label_7d74e0;
        case 0x7d74e4u: goto label_7d74e4;
        case 0x7d74e8u: goto label_7d74e8;
        case 0x7d74ecu: goto label_7d74ec;
        case 0x7d74f0u: goto label_7d74f0;
        case 0x7d74f4u: goto label_7d74f4;
        case 0x7d74f8u: goto label_7d74f8;
        case 0x7d74fcu: goto label_7d74fc;
        case 0x7d7500u: goto label_7d7500;
        case 0x7d7504u: goto label_7d7504;
        default: break;
    }

    ctx->pc = 0x7d7240u;

label_7d7240:
    // 0x7d7240: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7d7240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_7d7244:
    // 0x7d7244: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7d7244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_7d7248:
    // 0x7d7248: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7d7248u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d724c:
    // 0x7d724c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x7d724cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_7d7250:
    // 0x7d7250: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7d7250u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7d7254:
    // 0x7d7254: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7d7254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_7d7258:
    // 0x7d7258: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7d7258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_7d725c:
    // 0x7d725c: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x7d725cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d7260:
    // 0x7d7260: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7d7260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_7d7264:
    // 0x7d7264: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7d7264u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7d7268:
    // 0x7d7268: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x7d7268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_7d726c:
    // 0x7d726c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x7d726cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7d7270:
    // 0x7d7270: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x7d7270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_7d7274:
    // 0x7d7274: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x7d7274u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7d7278:
    // 0x7d7278: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7d7278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_7d727c:
    // 0x7d727c: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x7d727cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7d7280:
    // 0x7d7280: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7d7280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_7d7284:
    // 0x7d7284: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x7d7284u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_7d7288:
    // 0x7d7288: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7d7288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7d728c:
    // 0x7d728c: 0x24849710  addiu       $a0, $a0, -0x68F0
    ctx->pc = 0x7d728cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940432));
label_7d7290:
    // 0x7d7290: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7d7290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_7d7294:
    // 0x7d7294: 0xc1f824e  jal         func_7E0938
label_7d7298:
    if (ctx->pc == 0x7D7298u) {
        ctx->pc = 0x7D7298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7294u;
        // 0x7d7298: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D729Cu;
        goto label_7d729c;
    }
    ctx->pc = 0x7D7294u;
    SET_GPR_U32(ctx, 31, 0x7D729Cu);
    ctx->pc = 0x7D7298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7294u;
    // 0x7d7298: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7D7294u, 0x7D729Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D729Cu;
label_7d729c:
    // 0x7d729c: 0x93821e10  lbu         $v0, 0x1E10($gp)
    ctx->pc = 0x7d729cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7696)));
label_7d72a0:
    // 0x7d72a0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7d72a4:
    if (ctx->pc == 0x7D72A4u) {
        ctx->pc = 0x7D72A8u;
        goto label_7d72a8;
    }
    ctx->pc = 0x7D72A0u;
    {
        const bool branch_taken_0x7d72a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d72a0) {
            ctx->pc = 0x7D72B4u;
            goto label_7d72b4;
        }
    }
    ctx->pc = 0x7D72A8u;
label_7d72a8:
    // 0x7d72a8: 0x3c12000f  lui         $s2, 0xF
    ctx->pc = 0x7d72a8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)15 << 16));
label_7d72ac:
    // 0x7d72ac: 0x10000084  b           . + 4 + (0x84 << 2)
label_7d72b0:
    if (ctx->pc == 0x7D72B0u) {
        ctx->pc = 0x7D72B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D72ACu;
        // 0x7d72b0: 0x36520002  ori         $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D72B4u;
        goto label_7d72b4;
    }
    ctx->pc = 0x7D72ACu;
    {
        const bool branch_taken_0x7d72ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D72B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D72ACu;
        // 0x7d72b0: 0x36520002  ori         $s2, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d72ac) {
            ctx->pc = 0x7D74C0u;
            goto label_7d74c0;
        }
    }
    ctx->pc = 0x7D72B4u;
label_7d72b4:
    // 0x7d72b4: 0x56000004  bnel        $s0, $zero, . + 4 + (0x4 << 2)
label_7d72b8:
    if (ctx->pc == 0x7D72B8u) {
        ctx->pc = 0x7D72B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D72B4u;
        // 0x7d72b8: 0x96020014  lhu         $v0, 0x14($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D72BCu;
        goto label_7d72bc;
    }
    ctx->pc = 0x7D72B4u;
    {
        const bool branch_taken_0x7d72b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d72b4) {
            ctx->pc = 0x7D72B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D72B4u;
            // 0x7d72b8: 0x96020014  lhu         $v0, 0x14($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D72C8u;
            goto label_7d72c8;
        }
    }
    ctx->pc = 0x7D72BCu;
label_7d72bc:
    // 0x7d72bc: 0x3c12000f  lui         $s2, 0xF
    ctx->pc = 0x7d72bcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)15 << 16));
label_7d72c0:
    // 0x7d72c0: 0x1000007f  b           . + 4 + (0x7F << 2)
label_7d72c4:
    if (ctx->pc == 0x7D72C4u) {
        ctx->pc = 0x7D72C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D72C0u;
        // 0x7d72c4: 0x36520005  ori         $s2, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D72C8u;
        goto label_7d72c8;
    }
    ctx->pc = 0x7D72C0u;
    {
        const bool branch_taken_0x7d72c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D72C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D72C0u;
        // 0x7d72c4: 0x36520005  ori         $s2, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)5);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d72c0) {
            ctx->pc = 0x7D74C0u;
            goto label_7d74c0;
        }
    }
    ctx->pc = 0x7D72C8u;
label_7d72c8:
    // 0x7d72c8: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x7d72c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_7d72cc:
    // 0x7d72cc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7d72d0:
    if (ctx->pc == 0x7D72D0u) {
        ctx->pc = 0x7D72D4u;
        goto label_7d72d4;
    }
    ctx->pc = 0x7D72CCu;
    {
        const bool branch_taken_0x7d72cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d72cc) {
            ctx->pc = 0x7D72E0u;
            goto label_7d72e0;
        }
    }
    ctx->pc = 0x7D72D4u;
label_7d72d4:
    // 0x7d72d4: 0x3c12000f  lui         $s2, 0xF
    ctx->pc = 0x7d72d4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)15 << 16));
label_7d72d8:
    // 0x7d72d8: 0x10000079  b           . + 4 + (0x79 << 2)
label_7d72dc:
    if (ctx->pc == 0x7D72DCu) {
        ctx->pc = 0x7D72DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D72D8u;
        // 0x7d72dc: 0x36520006  ori         $s2, $s2, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D72E0u;
        goto label_7d72e0;
    }
    ctx->pc = 0x7D72D8u;
    {
        const bool branch_taken_0x7d72d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D72DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D72D8u;
        // 0x7d72dc: 0x36520006  ori         $s2, $s2, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)6);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d72d8) {
            ctx->pc = 0x7D74C0u;
            goto label_7d74c0;
        }
    }
    ctx->pc = 0x7D72E0u;
label_7d72e0:
    // 0x7d72e0: 0xc1f802c  jal         func_7E00B0
label_7d72e4:
    if (ctx->pc == 0x7D72E4u) {
        ctx->pc = 0x7D72E8u;
        goto label_7d72e8;
    }
    ctx->pc = 0x7D72E0u;
    SET_GPR_U32(ctx, 31, 0x7D72E8u);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D72E0u, 0x7D72E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D72E8u;
label_7d72e8:
    // 0x7d72e8: 0x10000015  b           . + 4 + (0x15 << 2)
label_7d72ec:
    if (ctx->pc == 0x7D72ECu) {
        ctx->pc = 0x7D72ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D72E8u;
        // 0x7d72ec: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D72F0u;
        goto label_7d72f0;
    }
    ctx->pc = 0x7D72E8u;
    {
        const bool branch_taken_0x7d72e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D72ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D72E8u;
        // 0x7d72ec: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d72e8) {
            ctx->pc = 0x7D7340u;
            goto label_7d7340;
        }
    }
    ctx->pc = 0x7D72F0u;
label_7d72f0:
    // 0x7d72f0: 0xc1f802c  jal         func_7E00B0
label_7d72f4:
    if (ctx->pc == 0x7D72F4u) {
        ctx->pc = 0x7D72F8u;
        goto label_7d72f8;
    }
    ctx->pc = 0x7D72F0u;
    SET_GPR_U32(ctx, 31, 0x7D72F8u);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D72F0u, 0x7D72F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D72F8u;
label_7d72f8:
    // 0x7d72f8: 0x8f831e24  lw          $v1, 0x1E24($gp)
    ctx->pc = 0x7d72f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7716)));
label_7d72fc:
    // 0x7d72fc: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_7d7300:
    if (ctx->pc == 0x7D7300u) {
        ctx->pc = 0x7D7300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D72FCu;
        // 0x7d7300: 0x531023  subu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7304u;
        goto label_7d7304;
    }
    ctx->pc = 0x7D72FCu;
    {
        const bool branch_taken_0x7d72fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D72FCu;
        // 0x7d7300: 0x531023  subu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d72fc) {
            ctx->pc = 0x7D7318u;
            goto label_7d7318;
        }
    }
    ctx->pc = 0x7D7304u;
label_7d7304:
    // 0x7d7304: 0x2c424651  sltiu       $v0, $v0, 0x4651
    ctx->pc = 0x7d7304u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)18001) ? 1 : 0);
label_7d7308:
    // 0x7d7308: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7d730c:
    if (ctx->pc == 0x7D730Cu) {
        ctx->pc = 0x7D7310u;
        goto label_7d7310;
    }
    ctx->pc = 0x7D7308u;
    {
        const bool branch_taken_0x7d7308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d7308) {
            ctx->pc = 0x7D7318u;
            goto label_7d7318;
        }
    }
    ctx->pc = 0x7D7310u;
label_7d7310:
    // 0x7d7310: 0x60f809  jalr        $v1
label_7d7314:
    if (ctx->pc == 0x7D7314u) {
        ctx->pc = 0x7D7314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7310u;
        // 0x7d7314: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7318u;
        goto label_7d7318;
    }
    ctx->pc = 0x7D7310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7D7318u);
        ctx->pc = 0x7D7314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7310u;
        // 0x7d7314: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D7310u, 0x7D7318u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D7318u;
label_7d7318:
    // 0x7d7318: 0xc1ee066  jal         func_7B8198
label_7d731c:
    if (ctx->pc == 0x7D731Cu) {
        ctx->pc = 0x7D7320u;
        goto label_7d7320;
    }
    ctx->pc = 0x7D7318u;
    SET_GPR_U32(ctx, 31, 0x7D7320u);
    ctx->pc = 0x7B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8198u, 0x7D7318u, 0x7D7320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7320u;
label_7d7320:
    // 0x7d7320: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7d7324:
    if (ctx->pc == 0x7D7324u) {
        ctx->pc = 0x7D7328u;
        goto label_7d7328;
    }
    ctx->pc = 0x7D7320u;
    {
        const bool branch_taken_0x7d7320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d7320) {
            ctx->pc = 0x7D7338u;
            goto label_7d7338;
        }
    }
    ctx->pc = 0x7D7328u;
label_7d7328:
    // 0x7d7328: 0xc1edfd8  jal         func_7B7F60
label_7d732c:
    if (ctx->pc == 0x7D732Cu) {
        ctx->pc = 0x7D732Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7328u;
        // 0x7d732c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7330u;
        goto label_7d7330;
    }
    ctx->pc = 0x7D7328u;
    SET_GPR_U32(ctx, 31, 0x7D7330u);
    ctx->pc = 0x7D732Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7328u;
    // 0x7d732c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7F60u, 0x7D7328u, 0x7D7330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7330u;
label_7d7330:
    // 0x7d7330: 0x10000004  b           . + 4 + (0x4 << 2)
label_7d7334:
    if (ctx->pc == 0x7D7334u) {
        ctx->pc = 0x7D7334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7330u;
        // 0x7d7334: 0x8e020084  lw          $v0, 0x84($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7338u;
        goto label_7d7338;
    }
    ctx->pc = 0x7D7330u;
    {
        const bool branch_taken_0x7d7330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7330u;
        // 0x7d7334: 0x8e020084  lw          $v0, 0x84($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7330) {
            ctx->pc = 0x7D7344u;
            goto label_7d7344;
        }
    }
    ctx->pc = 0x7D7338u;
label_7d7338:
    // 0x7d7338: 0xc1f82bc  jal         func_7E0AF0
label_7d733c:
    if (ctx->pc == 0x7D733Cu) {
        ctx->pc = 0x7D7340u;
        goto label_7d7340;
    }
    ctx->pc = 0x7D7338u;
    SET_GPR_U32(ctx, 31, 0x7D7340u);
    ctx->pc = 0x7E0AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0AF0u, 0x7D7338u, 0x7D7340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7340u;
label_7d7340:
    // 0x7d7340: 0x8e020084  lw          $v0, 0x84($s0)
    ctx->pc = 0x7d7340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_7d7344:
    // 0x7d7344: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7d7344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_7d7348:
    // 0x7d7348: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7d7348u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7d734c:
    // 0x7d734c: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x7d734cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_7d7350:
    // 0x7d7350: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
label_7d7354:
    if (ctx->pc == 0x7D7354u) {
        ctx->pc = 0x7D7358u;
        goto label_7d7358;
    }
    ctx->pc = 0x7D7350u;
    {
        const bool branch_taken_0x7d7350 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d7350) {
            ctx->pc = 0x7D72F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d72f0;
        }
    }
    ctx->pc = 0x7D7358u;
label_7d7358:
    // 0x7d7358: 0x8e020084  lw          $v0, 0x84($s0)
    ctx->pc = 0x7d7358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_7d735c:
    // 0x7d735c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7d735cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_7d7360:
    // 0x7d7360: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7d7360u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7d7364:
    // 0x7d7364: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x7d7364u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_7d7368:
    // 0x7d7368: 0x14600023  bnez        $v1, . + 4 + (0x23 << 2)
label_7d736c:
    if (ctx->pc == 0x7D736Cu) {
        ctx->pc = 0x7D736Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7368u;
        // 0x7d736c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7370u;
        goto label_7d7370;
    }
    ctx->pc = 0x7D7368u;
    {
        const bool branch_taken_0x7d7368 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D736Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7368u;
        // 0x7d736c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7368) {
            ctx->pc = 0x7D73F8u;
            goto label_7d73f8;
        }
    }
    ctx->pc = 0x7D7370u;
label_7d7370:
    // 0x7d7370: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7d7370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7d7374:
    // 0x7d7374: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x7d7374u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7d7378:
    // 0x7d7378: 0xc1f5846  jal         func_7D6118
label_7d737c:
    if (ctx->pc == 0x7D737Cu) {
        ctx->pc = 0x7D737Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7378u;
        // 0x7d737c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7380u;
        goto label_7d7380;
    }
    ctx->pc = 0x7D7378u;
    SET_GPR_U32(ctx, 31, 0x7D7380u);
    ctx->pc = 0x7D737Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7378u;
    // 0x7d737c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6118u, 0x7D7378u, 0x7D7380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7380u;
label_7d7380:
    // 0x7d7380: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7d7380u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d7384:
    // 0x7d7384: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7d7384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7d7388:
    // 0x7d7388: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_7d738c:
    if (ctx->pc == 0x7D738Cu) {
        ctx->pc = 0x7D738Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7388u;
        // 0x7d738c: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7390u;
        goto label_7d7390;
    }
    ctx->pc = 0x7D7388u;
    {
        const bool branch_taken_0x7d7388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D738Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7388u;
        // 0x7d738c: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7388) {
            ctx->pc = 0x7D73CCu;
            goto label_7d73cc;
        }
    }
    ctx->pc = 0x7D7390u;
label_7d7390:
    // 0x7d7390: 0x8e030084  lw          $v1, 0x84($s0)
    ctx->pc = 0x7d7390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_7d7394:
    // 0x7d7394: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x7d7394u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7d7398:
    // 0x7d7398: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x7d7398u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7d739c:
    // 0x7d739c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x7d739cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_7d73a0:
    // 0x7d73a0: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x7d73a0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7d73a4:
    // 0x7d73a4: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x7d73a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
label_7d73a8:
    // 0x7d73a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d73a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d73ac:
    // 0x7d73ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7d73acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7d73b0:
    // 0x7d73b0: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x7d73b0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d73b4:
    // 0x7d73b4: 0x34420011  ori         $v0, $v0, 0x11
    ctx->pc = 0x7d73b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17);
label_7d73b8:
    // 0x7d73b8: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x7d73b8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
label_7d73bc:
    // 0x7d73bc: 0xc1f531c  jal         func_7D4C70
label_7d73c0:
    if (ctx->pc == 0x7D73C0u) {
        ctx->pc = 0x7D73C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D73BCu;
        // 0x7d73c0: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D73C4u;
        goto label_7d73c4;
    }
    ctx->pc = 0x7D73BCu;
    SET_GPR_U32(ctx, 31, 0x7D73C4u);
    ctx->pc = 0x7D73C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D73BCu;
    // 0x7d73c0: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D4C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D4C70u, 0x7D73BCu, 0x7D73C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D73C4u;
label_7d73c4:
    // 0x7d73c4: 0x10000004  b           . + 4 + (0x4 << 2)
label_7d73c8:
    if (ctx->pc == 0x7D73C8u) {
        ctx->pc = 0x7D73C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D73C4u;
        // 0x7d73c8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D73CCu;
        goto label_7d73cc;
    }
    ctx->pc = 0x7D73C4u;
    {
        const bool branch_taken_0x7d73c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D73C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D73C4u;
        // 0x7d73c8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d73c4) {
            ctx->pc = 0x7D73D8u;
            goto label_7d73d8;
        }
    }
    ctx->pc = 0x7D73CCu;
label_7d73cc:
    // 0x7d73cc: 0xc1f808e  jal         func_7E0238
label_7d73d0:
    if (ctx->pc == 0x7D73D0u) {
        ctx->pc = 0x7D73D4u;
        goto label_7d73d4;
    }
    ctx->pc = 0x7D73CCu;
    SET_GPR_U32(ctx, 31, 0x7D73D4u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7D73CCu, 0x7D73D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D73D4u;
label_7d73d4:
    // 0x7d73d4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7d73d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d73d8:
    // 0x7d73d8: 0x12400012  beqz        $s2, . + 4 + (0x12 << 2)
label_7d73dc:
    if (ctx->pc == 0x7D73DCu) {
        ctx->pc = 0x7D73DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D73D8u;
        // 0x7d73dc: 0x8f821e18  lw          $v0, 0x1E18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D73E0u;
        goto label_7d73e0;
    }
    ctx->pc = 0x7D73D8u;
    {
        const bool branch_taken_0x7d73d8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D73DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D73D8u;
        // 0x7d73dc: 0x8f821e18  lw          $v0, 0x1E18($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d73d8) {
            ctx->pc = 0x7D7424u;
            goto label_7d7424;
        }
    }
    ctx->pc = 0x7D73E0u;
label_7d73e0:
    // 0x7d73e0: 0x5260000f  beql        $s3, $zero, . + 4 + (0xF << 2)
label_7d73e4:
    if (ctx->pc == 0x7D73E4u) {
        ctx->pc = 0x7D73E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D73E0u;
        // 0x7d73e4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D73E8u;
        goto label_7d73e8;
    }
    ctx->pc = 0x7D73E0u;
    {
        const bool branch_taken_0x7d73e0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d73e0) {
            ctx->pc = 0x7D73E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D73E0u;
            // 0x7d73e4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D7420u;
            goto label_7d7420;
        }
    }
    ctx->pc = 0x7D73E8u;
label_7d73e8:
    // 0x7d73e8: 0xc1f1cd8  jal         func_7C7360
label_7d73ec:
    if (ctx->pc == 0x7D73ECu) {
        ctx->pc = 0x7D73ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D73E8u;
        // 0x7d73ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D73F0u;
        goto label_7d73f0;
    }
    ctx->pc = 0x7D73E8u;
    SET_GPR_U32(ctx, 31, 0x7D73F0u);
    ctx->pc = 0x7D73ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D73E8u;
    // 0x7d73ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7D73E8u, 0x7D73F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D73F0u;
label_7d73f0:
    // 0x7d73f0: 0x1000000b  b           . + 4 + (0xB << 2)
label_7d73f4:
    if (ctx->pc == 0x7D73F4u) {
        ctx->pc = 0x7D73F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D73F0u;
        // 0x7d73f4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D73F8u;
        goto label_7d73f8;
    }
    ctx->pc = 0x7D73F0u;
    {
        const bool branch_taken_0x7d73f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D73F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D73F0u;
        // 0x7d73f4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d73f0) {
            ctx->pc = 0x7D7420u;
            goto label_7d7420;
        }
    }
    ctx->pc = 0x7D73F8u;
label_7d73f8:
    // 0x7d73f8: 0xc1f54b0  jal         func_7D52C0
label_7d73fc:
    if (ctx->pc == 0x7D73FCu) {
        ctx->pc = 0x7D73FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D73F8u;
        // 0x7d73fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7400u;
        goto label_7d7400;
    }
    ctx->pc = 0x7D73F8u;
    SET_GPR_U32(ctx, 31, 0x7D7400u);
    ctx->pc = 0x7D73FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D73F8u;
    // 0x7d73fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D52C0u, 0x7D73F8u, 0x7D7400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7400u;
label_7d7400:
    // 0x7d7400: 0x12800007  beqz        $s4, . + 4 + (0x7 << 2)
label_7d7404:
    if (ctx->pc == 0x7D7404u) {
        ctx->pc = 0x7D7404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7400u;
        // 0x7d7404: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7408u;
        goto label_7d7408;
    }
    ctx->pc = 0x7D7400u;
    {
        const bool branch_taken_0x7d7400 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7400u;
        // 0x7d7404: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7400) {
            ctx->pc = 0x7D7420u;
            goto label_7d7420;
        }
    }
    ctx->pc = 0x7D7408u;
label_7d7408:
    // 0x7d7408: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7d7408u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d740c:
    // 0x7d740c: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x7d740cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7d7410:
    // 0x7d7410: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7d7410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7d7414:
    // 0x7d7414: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7d7414u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7d7418:
    // 0x7d7418: 0x280f809  jalr        $s4
label_7d741c:
    if (ctx->pc == 0x7D741Cu) {
        ctx->pc = 0x7D741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7418u;
        // 0x7d741c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7420u;
        goto label_7d7420;
    }
    ctx->pc = 0x7D7418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 20);
        SET_GPR_U32(ctx, 31, 0x7D7420u);
        ctx->pc = 0x7D741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7418u;
        // 0x7d741c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D7418u, 0x7D7420u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D7420u;
label_7d7420:
    // 0x7d7420: 0x8f821e18  lw          $v0, 0x1E18($gp)
    ctx->pc = 0x7d7420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7704)));
label_7d7424:
    // 0x7d7424: 0x18400026  blez        $v0, . + 4 + (0x26 << 2)
label_7d7428:
    if (ctx->pc == 0x7D7428u) {
        ctx->pc = 0x7D742Cu;
        goto label_7d742c;
    }
    ctx->pc = 0x7D7424u;
    {
        const bool branch_taken_0x7d7424 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x7d7424) {
            ctx->pc = 0x7D74C0u;
            goto label_7d74c0;
        }
    }
    ctx->pc = 0x7D742Cu;
label_7d742c:
    // 0x7d742c: 0x8e020098  lw          $v0, 0x98($s0)
    ctx->pc = 0x7d742cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 152)));
label_7d7430:
    // 0x7d7430: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x7d7430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_7d7434:
    // 0x7d7434: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
label_7d7438:
    if (ctx->pc == 0x7D7438u) {
        ctx->pc = 0x7D743Cu;
        goto label_7d743c;
    }
    ctx->pc = 0x7D7434u;
    {
        const bool branch_taken_0x7d7434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d7434) {
            ctx->pc = 0x7D74C0u;
            goto label_7d74c0;
        }
    }
    ctx->pc = 0x7D743Cu;
label_7d743c:
    // 0x7d743c: 0x12000020  beqz        $s0, . + 4 + (0x20 << 2)
label_7d7440:
    if (ctx->pc == 0x7D7440u) {
        ctx->pc = 0x7D7444u;
        goto label_7d7444;
    }
    ctx->pc = 0x7D743Cu;
    {
        const bool branch_taken_0x7d743c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d743c) {
            ctx->pc = 0x7D74C0u;
            goto label_7d74c0;
        }
    }
    ctx->pc = 0x7D7444u;
label_7d7444:
    // 0x7d7444: 0xc1f802c  jal         func_7E00B0
label_7d7448:
    if (ctx->pc == 0x7D7448u) {
        ctx->pc = 0x7D744Cu;
        goto label_7d744c;
    }
    ctx->pc = 0x7D7444u;
    SET_GPR_U32(ctx, 31, 0x7D744Cu);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D7444u, 0x7D744Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D744Cu;
label_7d744c:
    // 0x7d744c: 0x10000016  b           . + 4 + (0x16 << 2)
label_7d7450:
    if (ctx->pc == 0x7D7450u) {
        ctx->pc = 0x7D7450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D744Cu;
        // 0x7d7450: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7454u;
        goto label_7d7454;
    }
    ctx->pc = 0x7D744Cu;
    {
        const bool branch_taken_0x7d744c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D744Cu;
        // 0x7d7450: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d744c) {
            ctx->pc = 0x7D74A8u;
            goto label_7d74a8;
        }
    }
    ctx->pc = 0x7D7454u;
label_7d7454:
    // 0x7d7454: 0x0  nop
    ctx->pc = 0x7d7454u;
    // NOP
label_7d7458:
    // 0x7d7458: 0xc1f802c  jal         func_7E00B0
label_7d745c:
    if (ctx->pc == 0x7D745Cu) {
        ctx->pc = 0x7D7460u;
        goto label_7d7460;
    }
    ctx->pc = 0x7D7458u;
    SET_GPR_U32(ctx, 31, 0x7D7460u);
    ctx->pc = 0x7E00B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E00B0u, 0x7D7458u, 0x7D7460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7460u;
label_7d7460:
    // 0x7d7460: 0x8f831e24  lw          $v1, 0x1E24($gp)
    ctx->pc = 0x7d7460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7716)));
label_7d7464:
    // 0x7d7464: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_7d7468:
    if (ctx->pc == 0x7D7468u) {
        ctx->pc = 0x7D7468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7464u;
        // 0x7d7468: 0x531023  subu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D746Cu;
        goto label_7d746c;
    }
    ctx->pc = 0x7D7464u;
    {
        const bool branch_taken_0x7d7464 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D7468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7464u;
        // 0x7d7468: 0x531023  subu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7464) {
            ctx->pc = 0x7D7480u;
            goto label_7d7480;
        }
    }
    ctx->pc = 0x7D746Cu;
label_7d746c:
    // 0x7d746c: 0x2c424651  sltiu       $v0, $v0, 0x4651
    ctx->pc = 0x7d746cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)18001) ? 1 : 0);
label_7d7470:
    // 0x7d7470: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_7d7474:
    if (ctx->pc == 0x7D7474u) {
        ctx->pc = 0x7D7478u;
        goto label_7d7478;
    }
    ctx->pc = 0x7D7470u;
    {
        const bool branch_taken_0x7d7470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d7470) {
            ctx->pc = 0x7D7480u;
            goto label_7d7480;
        }
    }
    ctx->pc = 0x7D7478u;
label_7d7478:
    // 0x7d7478: 0x60f809  jalr        $v1
label_7d747c:
    if (ctx->pc == 0x7D747Cu) {
        ctx->pc = 0x7D747Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7478u;
        // 0x7d747c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7480u;
        goto label_7d7480;
    }
    ctx->pc = 0x7D7478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7D7480u);
        ctx->pc = 0x7D747Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7478u;
        // 0x7d747c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D7478u, 0x7D7480u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D7480u;
label_7d7480:
    // 0x7d7480: 0xc1ee066  jal         func_7B8198
label_7d7484:
    if (ctx->pc == 0x7D7484u) {
        ctx->pc = 0x7D7488u;
        goto label_7d7488;
    }
    ctx->pc = 0x7D7480u;
    SET_GPR_U32(ctx, 31, 0x7D7488u);
    ctx->pc = 0x7B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8198u, 0x7D7480u, 0x7D7488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7488u;
label_7d7488:
    // 0x7d7488: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_7d748c:
    if (ctx->pc == 0x7D748Cu) {
        ctx->pc = 0x7D7490u;
        goto label_7d7490;
    }
    ctx->pc = 0x7D7488u;
    {
        const bool branch_taken_0x7d7488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d7488) {
            ctx->pc = 0x7D74A0u;
            goto label_7d74a0;
        }
    }
    ctx->pc = 0x7D7490u;
label_7d7490:
    // 0x7d7490: 0xc1edfd8  jal         func_7B7F60
label_7d7494:
    if (ctx->pc == 0x7D7494u) {
        ctx->pc = 0x7D7494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7490u;
        // 0x7d7494: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7498u;
        goto label_7d7498;
    }
    ctx->pc = 0x7D7490u;
    SET_GPR_U32(ctx, 31, 0x7D7498u);
    ctx->pc = 0x7D7494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D7490u;
    // 0x7d7494: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7F60u, 0x7D7490u, 0x7D7498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D7498u;
label_7d7498:
    // 0x7d7498: 0x10000004  b           . + 4 + (0x4 << 2)
label_7d749c:
    if (ctx->pc == 0x7D749Cu) {
        ctx->pc = 0x7D749Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7498u;
        // 0x7d749c: 0x8e020084  lw          $v0, 0x84($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D74A0u;
        goto label_7d74a0;
    }
    ctx->pc = 0x7D7498u;
    {
        const bool branch_taken_0x7d7498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D749Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D7498u;
        // 0x7d749c: 0x8e020084  lw          $v0, 0x84($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d7498) {
            ctx->pc = 0x7D74ACu;
            goto label_7d74ac;
        }
    }
    ctx->pc = 0x7D74A0u;
label_7d74a0:
    // 0x7d74a0: 0xc1f82bc  jal         func_7E0AF0
label_7d74a4:
    if (ctx->pc == 0x7D74A4u) {
        ctx->pc = 0x7D74A8u;
        goto label_7d74a8;
    }
    ctx->pc = 0x7D74A0u;
    SET_GPR_U32(ctx, 31, 0x7D74A8u);
    ctx->pc = 0x7E0AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0AF0u, 0x7D74A0u, 0x7D74A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D74A8u;
label_7d74a8:
    // 0x7d74a8: 0x8e020084  lw          $v0, 0x84($s0)
    ctx->pc = 0x7d74a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
label_7d74ac:
    // 0x7d74ac: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x7d74acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_7d74b0:
    // 0x7d74b0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x7d74b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_7d74b4:
    // 0x7d74b4: 0x30630010  andi        $v1, $v1, 0x10
    ctx->pc = 0x7d74b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_7d74b8:
    // 0x7d74b8: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
label_7d74bc:
    if (ctx->pc == 0x7D74BCu) {
        ctx->pc = 0x7D74C0u;
        goto label_7d74c0;
    }
    ctx->pc = 0x7D74B8u;
    {
        const bool branch_taken_0x7d74b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d74b8) {
            ctx->pc = 0x7D7458u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7d7458;
        }
    }
    ctx->pc = 0x7D74C0u;
label_7d74c0:
    // 0x7d74c0: 0xc1f8272  jal         func_7E09C8
label_7d74c4:
    if (ctx->pc == 0x7D74C4u) {
        ctx->pc = 0x7D74C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D74C0u;
        // 0x7d74c4: 0x27c49710  addiu       $a0, $fp, -0x68F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 4294940432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D74C8u;
        goto label_7d74c8;
    }
    ctx->pc = 0x7D74C0u;
    SET_GPR_U32(ctx, 31, 0x7D74C8u);
    ctx->pc = 0x7D74C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D74C0u;
    // 0x7d74c4: 0x27c49710  addiu       $a0, $fp, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7D74C0u, 0x7D74C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D74C8u;
label_7d74c8:
    // 0x7d74c8: 0xc1f8062  jal         func_7E0188
label_7d74cc:
    if (ctx->pc == 0x7D74CCu) {
        ctx->pc = 0x7D74CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D74C8u;
        // 0x7d74cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D74D0u;
        goto label_7d74d0;
    }
    ctx->pc = 0x7D74C8u;
    SET_GPR_U32(ctx, 31, 0x7D74D0u);
    ctx->pc = 0x7D74CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D74C8u;
    // 0x7d74cc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D74C8u, 0x7D74D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D74D0u;
label_7d74d0:
    // 0x7d74d0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7d74d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7d74d4:
    // 0x7d74d4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7d74d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7d74d8:
    // 0x7d74d8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7d74d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7d74dc:
    // 0x7d74dc: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x7d74dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7d74e0:
    // 0x7d74e0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x7d74e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7d74e4:
    // 0x7d74e4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x7d74e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7d74e8:
    // 0x7d74e8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x7d74e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7d74ec:
    // 0x7d74ec: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x7d74ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7d74f0:
    // 0x7d74f0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x7d74f0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7d74f4:
    // 0x7d74f4: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x7d74f4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7d74f8:
    // 0x7d74f8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7d74f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7d74fc:
    // 0x7d74fc: 0x3e00008  jr          $ra
label_7d7500:
    if (ctx->pc == 0x7D7500u) {
        ctx->pc = 0x7D7500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D74FCu;
        // 0x7d7500: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D7504u;
        goto label_7d7504;
    }
    ctx->pc = 0x7D74FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D7500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D74FCu;
        // 0x7d7500: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D74FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D7504u;
label_7d7504:
    // 0x7d7504: 0x0  nop
    ctx->pc = 0x7d7504u;
    // NOP
}
