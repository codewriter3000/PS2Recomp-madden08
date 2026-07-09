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

// Function: sub_0045B1E8
// Address: 0x45b1e8 - 0x45b4a0
void sub_0045B1E8_0x45b1e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045B1E8_0x45b1e8");
#endif

    switch (ctx->pc) {
        case 0x45b1e8u: goto label_45b1e8;
        case 0x45b1ecu: goto label_45b1ec;
        case 0x45b1f0u: goto label_45b1f0;
        case 0x45b1f4u: goto label_45b1f4;
        case 0x45b1f8u: goto label_45b1f8;
        case 0x45b1fcu: goto label_45b1fc;
        case 0x45b200u: goto label_45b200;
        case 0x45b204u: goto label_45b204;
        case 0x45b208u: goto label_45b208;
        case 0x45b20cu: goto label_45b20c;
        case 0x45b210u: goto label_45b210;
        case 0x45b214u: goto label_45b214;
        case 0x45b218u: goto label_45b218;
        case 0x45b21cu: goto label_45b21c;
        case 0x45b220u: goto label_45b220;
        case 0x45b224u: goto label_45b224;
        case 0x45b228u: goto label_45b228;
        case 0x45b22cu: goto label_45b22c;
        case 0x45b230u: goto label_45b230;
        case 0x45b234u: goto label_45b234;
        case 0x45b238u: goto label_45b238;
        case 0x45b23cu: goto label_45b23c;
        case 0x45b240u: goto label_45b240;
        case 0x45b244u: goto label_45b244;
        case 0x45b248u: goto label_45b248;
        case 0x45b24cu: goto label_45b24c;
        case 0x45b250u: goto label_45b250;
        case 0x45b254u: goto label_45b254;
        case 0x45b258u: goto label_45b258;
        case 0x45b25cu: goto label_45b25c;
        case 0x45b260u: goto label_45b260;
        case 0x45b264u: goto label_45b264;
        case 0x45b268u: goto label_45b268;
        case 0x45b26cu: goto label_45b26c;
        case 0x45b270u: goto label_45b270;
        case 0x45b274u: goto label_45b274;
        case 0x45b278u: goto label_45b278;
        case 0x45b27cu: goto label_45b27c;
        case 0x45b280u: goto label_45b280;
        case 0x45b284u: goto label_45b284;
        case 0x45b288u: goto label_45b288;
        case 0x45b28cu: goto label_45b28c;
        case 0x45b290u: goto label_45b290;
        case 0x45b294u: goto label_45b294;
        case 0x45b298u: goto label_45b298;
        case 0x45b29cu: goto label_45b29c;
        case 0x45b2a0u: goto label_45b2a0;
        case 0x45b2a4u: goto label_45b2a4;
        case 0x45b2a8u: goto label_45b2a8;
        case 0x45b2acu: goto label_45b2ac;
        case 0x45b2b0u: goto label_45b2b0;
        case 0x45b2b4u: goto label_45b2b4;
        case 0x45b2b8u: goto label_45b2b8;
        case 0x45b2bcu: goto label_45b2bc;
        case 0x45b2c0u: goto label_45b2c0;
        case 0x45b2c4u: goto label_45b2c4;
        case 0x45b2c8u: goto label_45b2c8;
        case 0x45b2ccu: goto label_45b2cc;
        case 0x45b2d0u: goto label_45b2d0;
        case 0x45b2d4u: goto label_45b2d4;
        case 0x45b2d8u: goto label_45b2d8;
        case 0x45b2dcu: goto label_45b2dc;
        case 0x45b2e0u: goto label_45b2e0;
        case 0x45b2e4u: goto label_45b2e4;
        case 0x45b2e8u: goto label_45b2e8;
        case 0x45b2ecu: goto label_45b2ec;
        case 0x45b2f0u: goto label_45b2f0;
        case 0x45b2f4u: goto label_45b2f4;
        case 0x45b2f8u: goto label_45b2f8;
        case 0x45b2fcu: goto label_45b2fc;
        case 0x45b300u: goto label_45b300;
        case 0x45b304u: goto label_45b304;
        case 0x45b308u: goto label_45b308;
        case 0x45b30cu: goto label_45b30c;
        case 0x45b310u: goto label_45b310;
        case 0x45b314u: goto label_45b314;
        case 0x45b318u: goto label_45b318;
        case 0x45b31cu: goto label_45b31c;
        case 0x45b320u: goto label_45b320;
        case 0x45b324u: goto label_45b324;
        case 0x45b328u: goto label_45b328;
        case 0x45b32cu: goto label_45b32c;
        case 0x45b330u: goto label_45b330;
        case 0x45b334u: goto label_45b334;
        case 0x45b338u: goto label_45b338;
        case 0x45b33cu: goto label_45b33c;
        case 0x45b340u: goto label_45b340;
        case 0x45b344u: goto label_45b344;
        case 0x45b348u: goto label_45b348;
        case 0x45b34cu: goto label_45b34c;
        case 0x45b350u: goto label_45b350;
        case 0x45b354u: goto label_45b354;
        case 0x45b358u: goto label_45b358;
        case 0x45b35cu: goto label_45b35c;
        case 0x45b360u: goto label_45b360;
        case 0x45b364u: goto label_45b364;
        case 0x45b368u: goto label_45b368;
        case 0x45b36cu: goto label_45b36c;
        case 0x45b370u: goto label_45b370;
        case 0x45b374u: goto label_45b374;
        case 0x45b378u: goto label_45b378;
        case 0x45b37cu: goto label_45b37c;
        case 0x45b380u: goto label_45b380;
        case 0x45b384u: goto label_45b384;
        case 0x45b388u: goto label_45b388;
        case 0x45b38cu: goto label_45b38c;
        case 0x45b390u: goto label_45b390;
        case 0x45b394u: goto label_45b394;
        case 0x45b398u: goto label_45b398;
        case 0x45b39cu: goto label_45b39c;
        case 0x45b3a0u: goto label_45b3a0;
        case 0x45b3a4u: goto label_45b3a4;
        case 0x45b3a8u: goto label_45b3a8;
        case 0x45b3acu: goto label_45b3ac;
        case 0x45b3b0u: goto label_45b3b0;
        case 0x45b3b4u: goto label_45b3b4;
        case 0x45b3b8u: goto label_45b3b8;
        case 0x45b3bcu: goto label_45b3bc;
        case 0x45b3c0u: goto label_45b3c0;
        case 0x45b3c4u: goto label_45b3c4;
        case 0x45b3c8u: goto label_45b3c8;
        case 0x45b3ccu: goto label_45b3cc;
        case 0x45b3d0u: goto label_45b3d0;
        case 0x45b3d4u: goto label_45b3d4;
        case 0x45b3d8u: goto label_45b3d8;
        case 0x45b3dcu: goto label_45b3dc;
        case 0x45b3e0u: goto label_45b3e0;
        case 0x45b3e4u: goto label_45b3e4;
        case 0x45b3e8u: goto label_45b3e8;
        case 0x45b3ecu: goto label_45b3ec;
        case 0x45b3f0u: goto label_45b3f0;
        case 0x45b3f4u: goto label_45b3f4;
        case 0x45b3f8u: goto label_45b3f8;
        case 0x45b3fcu: goto label_45b3fc;
        case 0x45b400u: goto label_45b400;
        case 0x45b404u: goto label_45b404;
        case 0x45b408u: goto label_45b408;
        case 0x45b40cu: goto label_45b40c;
        case 0x45b410u: goto label_45b410;
        case 0x45b414u: goto label_45b414;
        case 0x45b418u: goto label_45b418;
        case 0x45b41cu: goto label_45b41c;
        case 0x45b420u: goto label_45b420;
        case 0x45b424u: goto label_45b424;
        case 0x45b428u: goto label_45b428;
        case 0x45b42cu: goto label_45b42c;
        case 0x45b430u: goto label_45b430;
        case 0x45b434u: goto label_45b434;
        case 0x45b438u: goto label_45b438;
        case 0x45b43cu: goto label_45b43c;
        case 0x45b440u: goto label_45b440;
        case 0x45b444u: goto label_45b444;
        case 0x45b448u: goto label_45b448;
        case 0x45b44cu: goto label_45b44c;
        case 0x45b450u: goto label_45b450;
        case 0x45b454u: goto label_45b454;
        case 0x45b458u: goto label_45b458;
        case 0x45b45cu: goto label_45b45c;
        case 0x45b460u: goto label_45b460;
        case 0x45b464u: goto label_45b464;
        case 0x45b468u: goto label_45b468;
        case 0x45b46cu: goto label_45b46c;
        case 0x45b470u: goto label_45b470;
        case 0x45b474u: goto label_45b474;
        case 0x45b478u: goto label_45b478;
        case 0x45b47cu: goto label_45b47c;
        case 0x45b480u: goto label_45b480;
        case 0x45b484u: goto label_45b484;
        case 0x45b488u: goto label_45b488;
        case 0x45b48cu: goto label_45b48c;
        case 0x45b490u: goto label_45b490;
        case 0x45b494u: goto label_45b494;
        case 0x45b498u: goto label_45b498;
        case 0x45b49cu: goto label_45b49c;
        default: break;
    }

    ctx->pc = 0x45b1e8u;

label_45b1e8:
    // 0x45b1e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45b1e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_45b1ec:
    // 0x45b1ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45b1ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45b1f0:
    // 0x45b1f0: 0xc116a56  jal         func_45A958
label_45b1f4:
    if (ctx->pc == 0x45B1F4u) {
        ctx->pc = 0x45B1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B1F0u;
        // 0x45b1f4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B1F8u;
        goto label_45b1f8;
    }
    ctx->pc = 0x45B1F0u;
    SET_GPR_U32(ctx, 31, 0x45B1F8u);
    ctx->pc = 0x45B1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B1F0u;
    // 0x45b1f4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45A958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45A958u, 0x45B1F0u, 0x45B1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B1F8u;
label_45b1f8:
    // 0x45b1f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45b1f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45b1fc:
    // 0x45b1fc: 0x3e00008  jr          $ra
label_45b200:
    if (ctx->pc == 0x45B200u) {
        ctx->pc = 0x45B200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B1FCu;
        // 0x45b200: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B204u;
        goto label_45b204;
    }
    ctx->pc = 0x45B1FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45B200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B1FCu;
        // 0x45b200: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B1FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45B204u;
label_45b204:
    // 0x45b204: 0x0  nop
    ctx->pc = 0x45b204u;
    // NOP
label_45b208:
    // 0x45b208: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x45b208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_45b20c:
    // 0x45b20c: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x45b20cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_45b210:
    // 0x45b210: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x45b210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_45b214:
    // 0x45b214: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x45b214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_45b218:
    // 0x45b218: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x45b218u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_45b21c:
    // 0x45b21c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x45b21cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_45b220:
    // 0x45b220: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x45b220u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45b224:
    // 0x45b224: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x45b224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_45b228:
    // 0x45b228: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x45b228u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45b22c:
    // 0x45b22c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x45b22cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_45b230:
    // 0x45b230: 0x2a220006  slti        $v0, $s1, 0x6
    ctx->pc = 0x45b230u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)6) ? 1 : 0);
label_45b234:
    // 0x45b234: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x45b234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_45b238:
    // 0x45b238: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x45b238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_45b23c:
    // 0x45b23c: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x45b23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_45b240:
    // 0x45b240: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x45b240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_45b244:
    // 0x45b244: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_45b248:
    if (ctx->pc == 0x45B248u) {
        ctx->pc = 0x45B248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B244u;
        // 0x45b248: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B24Cu;
        goto label_45b24c;
    }
    ctx->pc = 0x45B244u;
    {
        const bool branch_taken_0x45b244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45B248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B244u;
        // 0x45b248: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b244) {
            ctx->pc = 0x45B278u;
            goto label_45b278;
        }
    }
    ctx->pc = 0x45B24Cu;
label_45b24c:
    // 0x45b24c: 0x2a020006  slti        $v0, $s0, 0x6
    ctx->pc = 0x45b24cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
label_45b250:
    // 0x45b250: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_45b254:
    if (ctx->pc == 0x45B254u) {
        ctx->pc = 0x45B254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B250u;
        // 0x45b254: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B258u;
        goto label_45b258;
    }
    ctx->pc = 0x45B250u;
    {
        const bool branch_taken_0x45b250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45B254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B250u;
        // 0x45b254: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b250) {
            ctx->pc = 0x45B27Cu;
            goto label_45b27c;
        }
    }
    ctx->pc = 0x45B258u;
label_45b258:
    // 0x45b258: 0x8c630018  lw          $v1, 0x18($v1)
    ctx->pc = 0x45b258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_45b25c:
    // 0x45b25c: 0x2646001c  addiu       $a2, $s2, 0x1C
    ctx->pc = 0x45b25cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
label_45b260:
    // 0x45b260: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x45b260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_45b264:
    // 0x45b264: 0x8c620038  lw          $v0, 0x38($v1)
    ctx->pc = 0x45b264u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_45b268:
    // 0x45b268: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x45b268u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_45b26c:
    // 0x45b26c: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x45b26cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
label_45b270:
    // 0x45b270: 0xc11703a  jal         func_45C0E8
label_45b274:
    if (ctx->pc == 0x45B274u) {
        ctx->pc = 0x45B274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B270u;
        // 0x45b274: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B278u;
        goto label_45b278;
    }
    ctx->pc = 0x45B270u;
    SET_GPR_U32(ctx, 31, 0x45B278u);
    ctx->pc = 0x45B274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B270u;
    // 0x45b274: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x45B270u, 0x45B278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B278u;
label_45b278:
    // 0x45b278: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x45b278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_45b27c:
    // 0x45b27c: 0x56220063  bnel        $s1, $v0, . + 4 + (0x63 << 2)
label_45b280:
    if (ctx->pc == 0x45B280u) {
        ctx->pc = 0x45B280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B27Cu;
        // 0x45b280: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B284u;
        goto label_45b284;
    }
    ctx->pc = 0x45B27Cu;
    {
        const bool branch_taken_0x45b27c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x45b27c) {
            ctx->pc = 0x45B280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45B27Cu;
            // 0x45b280: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45B40Cu;
            goto label_45b40c;
        }
    }
    ctx->pc = 0x45B284u;
label_45b284:
    // 0x45b284: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x45b284u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
label_45b288:
    // 0x45b288: 0x14400060  bnez        $v0, . + 4 + (0x60 << 2)
label_45b28c:
    if (ctx->pc == 0x45B28Cu) {
        ctx->pc = 0x45B28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B288u;
        // 0x45b28c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B290u;
        goto label_45b290;
    }
    ctx->pc = 0x45B288u;
    {
        const bool branch_taken_0x45b288 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45B28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B288u;
        // 0x45b28c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b288) {
            ctx->pc = 0x45B40Cu;
            goto label_45b40c;
        }
    }
    ctx->pc = 0x45B290u;
label_45b290:
    // 0x45b290: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x45b290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_45b294:
    // 0x45b294: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x45b294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_45b298:
    // 0x45b298: 0x8c640038  lw          $a0, 0x38($v1)
    ctx->pc = 0x45b298u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_45b29c:
    // 0x45b29c: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x45b29cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_45b2a0:
    // 0x45b2a0: 0x8c440054  lw          $a0, 0x54($v0)
    ctx->pc = 0x45b2a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_45b2a4:
    // 0x45b2a4: 0x50800055  beql        $a0, $zero, . + 4 + (0x55 << 2)
label_45b2a8:
    if (ctx->pc == 0x45B2A8u) {
        ctx->pc = 0x45B2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B2A4u;
        // 0x45b2a8: 0x8e440094  lw          $a0, 0x94($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 148)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B2ACu;
        goto label_45b2ac;
    }
    ctx->pc = 0x45B2A4u;
    {
        const bool branch_taken_0x45b2a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45b2a4) {
            ctx->pc = 0x45B2A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45B2A4u;
            // 0x45b2a8: 0x8e440094  lw          $a0, 0x94($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 148)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45B3FCu;
            goto label_45b3fc;
        }
    }
    ctx->pc = 0x45B2ACu;
label_45b2ac:
    // 0x45b2ac: 0xc0d2eca  jal         func_34BB28
label_45b2b0:
    if (ctx->pc == 0x45B2B0u) {
        ctx->pc = 0x45B2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B2ACu;
        // 0x45b2b0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B2B4u;
        goto label_45b2b4;
    }
    ctx->pc = 0x45B2ACu;
    SET_GPR_U32(ctx, 31, 0x45B2B4u);
    ctx->pc = 0x45B2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B2ACu;
    // 0x45b2b0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34BB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34BB28u, 0x45B2ACu, 0x45B2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B2B4u;
label_45b2b4:
    // 0x45b2b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45b2b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45b2b8:
    // 0x45b2b8: 0x8e440094  lw          $a0, 0x94($s2)
    ctx->pc = 0x45b2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 148)));
label_45b2bc:
    // 0x45b2bc: 0xc115d5a  jal         func_457568
label_45b2c0:
    if (ctx->pc == 0x45B2C0u) {
        ctx->pc = 0x45B2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B2BCu;
        // 0x45b2c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B2C4u;
        goto label_45b2c4;
    }
    ctx->pc = 0x45B2BCu;
    SET_GPR_U32(ctx, 31, 0x45B2C4u);
    ctx->pc = 0x45B2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B2BCu;
    // 0x45b2c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45B2BCu, 0x45B2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B2C4u;
label_45b2c4:
    // 0x45b2c4: 0xae500094  sw          $s0, 0x94($s2)
    ctx->pc = 0x45b2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 148), GPR_U32(ctx, 16));
label_45b2c8:
    // 0x45b2c8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x45b2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_45b2cc:
    // 0x45b2cc: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x45b2ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_45b2d0:
    // 0x45b2d0: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x45b2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_45b2d4:
    // 0x45b2d4: 0x40f809  jalr        $v0
label_45b2d8:
    if (ctx->pc == 0x45B2D8u) {
        ctx->pc = 0x45B2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B2D4u;
        // 0x45b2d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B2DCu;
        goto label_45b2dc;
    }
    ctx->pc = 0x45B2D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45B2DCu);
        ctx->pc = 0x45B2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B2D4u;
        // 0x45b2d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B2D4u, 0x45B2DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45B2DCu;
label_45b2dc:
    // 0x45b2dc: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x45b2dcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45b2e0:
    // 0x45b2e0: 0x26420034  addiu       $v0, $s2, 0x34
    ctx->pc = 0x45b2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
label_45b2e4:
    // 0x45b2e4: 0x8ef60014  lw          $s6, 0x14($s7)
    ctx->pc = 0x45b2e4u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 20)));
label_45b2e8:
    // 0x45b2e8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x45b2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_45b2ec:
    // 0x45b2ec: 0x8c5e000c  lw          $fp, 0xC($v0)
    ctx->pc = 0x45b2ecu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_45b2f0:
    // 0x45b2f0: 0x53c00046  beql        $fp, $zero, . + 4 + (0x46 << 2)
label_45b2f4:
    if (ctx->pc == 0x45B2F4u) {
        ctx->pc = 0x45B2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B2F0u;
        // 0x45b2f4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B2F8u;
        goto label_45b2f8;
    }
    ctx->pc = 0x45B2F0u;
    {
        const bool branch_taken_0x45b2f0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x45b2f0) {
            ctx->pc = 0x45B2F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45B2F0u;
            // 0x45b2f4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45B40Cu;
            goto label_45b40c;
        }
    }
    ctx->pc = 0x45B2F8u;
label_45b2f8:
    // 0x45b2f8: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x45b2f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_45b2fc:
    // 0x45b2fc: 0x0  nop
    ctx->pc = 0x45b2fcu;
    // NOP
label_45b300:
    // 0x45b300: 0xc116efa  jal         func_45BBE8
label_45b304:
    if (ctx->pc == 0x45B304u) {
        ctx->pc = 0x45B304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B300u;
        // 0x45b304: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B308u;
        goto label_45b308;
    }
    ctx->pc = 0x45B300u;
    SET_GPR_U32(ctx, 31, 0x45B308u);
    ctx->pc = 0x45B304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B300u;
    // 0x45b304: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x45B300u, 0x45B308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B308u;
label_45b308:
    // 0x45b308: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x45b308u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45b30c:
    // 0x45b30c: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x45b30cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_45b310:
    // 0x45b310: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x45b310u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_45b314:
    // 0x45b314: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x45b314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_45b318:
    // 0x45b318: 0x40f809  jalr        $v0
label_45b31c:
    if (ctx->pc == 0x45B31Cu) {
        ctx->pc = 0x45B31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B318u;
        // 0x45b31c: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B320u;
        goto label_45b320;
    }
    ctx->pc = 0x45B318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45B320u);
        ctx->pc = 0x45B31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B318u;
        // 0x45b31c: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B318u, 0x45B320u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45B320u;
label_45b320:
    // 0x45b320: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_45b324:
    if (ctx->pc == 0x45B324u) {
        ctx->pc = 0x45B324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B320u;
        // 0x45b324: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B328u;
        goto label_45b328;
    }
    ctx->pc = 0x45B320u;
    {
        const bool branch_taken_0x45b320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45B324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B320u;
        // 0x45b324: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b320) {
            ctx->pc = 0x45B330u;
            goto label_45b330;
        }
    }
    ctx->pc = 0x45B328u;
label_45b328:
    // 0x45b328: 0xc115d28  jal         func_4574A0
label_45b32c:
    if (ctx->pc == 0x45B32Cu) {
        ctx->pc = 0x45B32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B328u;
        // 0x45b32c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B330u;
        goto label_45b330;
    }
    ctx->pc = 0x45B328u;
    SET_GPR_U32(ctx, 31, 0x45B330u);
    ctx->pc = 0x45B32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B328u;
    // 0x45b32c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x45B328u, 0x45B330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B330u;
label_45b330:
    // 0x45b330: 0x8e840028  lw          $a0, 0x28($s4)
    ctx->pc = 0x45b330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
label_45b334:
    // 0x45b334: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45b334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45b338:
    // 0x45b338: 0x26350001  addiu       $s5, $s1, 0x1
    ctx->pc = 0x45b338u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_45b33c:
    // 0x45b33c: 0xc115d5a  jal         func_457568
label_45b340:
    if (ctx->pc == 0x45B340u) {
        ctx->pc = 0x45B340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B33Cu;
        // 0x45b340: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B344u;
        goto label_45b344;
    }
    ctx->pc = 0x45B33Cu;
    SET_GPR_U32(ctx, 31, 0x45B344u);
    ctx->pc = 0x45B340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B33Cu;
    // 0x45b340: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45B33Cu, 0x45B344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B344u;
label_45b344:
    // 0x45b344: 0x12c00023  beqz        $s6, . + 4 + (0x23 << 2)
label_45b348:
    if (ctx->pc == 0x45B348u) {
        ctx->pc = 0x45B348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B344u;
        // 0x45b348: 0xae800028  sw          $zero, 0x28($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B34Cu;
        goto label_45b34c;
    }
    ctx->pc = 0x45B344u;
    {
        const bool branch_taken_0x45b344 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x45B348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B344u;
        // 0x45b348: 0xae800028  sw          $zero, 0x28($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b344) {
            ctx->pc = 0x45B3D4u;
            goto label_45b3d4;
        }
    }
    ctx->pc = 0x45B34Cu;
label_45b34c:
    // 0x45b34c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x45b34cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_45b350:
    // 0x45b350: 0xc116efa  jal         func_45BBE8
label_45b354:
    if (ctx->pc == 0x45B354u) {
        ctx->pc = 0x45B354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B350u;
        // 0x45b354: 0x26e40008  addiu       $a0, $s7, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B358u;
        goto label_45b358;
    }
    ctx->pc = 0x45B350u;
    SET_GPR_U32(ctx, 31, 0x45B358u);
    ctx->pc = 0x45B354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B350u;
    // 0x45b354: 0x26e40008  addiu       $a0, $s7, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 23), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x45B350u, 0x45B358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B358u;
label_45b358:
    // 0x45b358: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x45b358u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45b35c:
    // 0x45b35c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x45b35cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_45b360:
    // 0x45b360: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x45b360u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_45b364:
    // 0x45b364: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x45b364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_45b368:
    // 0x45b368: 0x40f809  jalr        $v0
label_45b36c:
    if (ctx->pc == 0x45B36Cu) {
        ctx->pc = 0x45B36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B368u;
        // 0x45b36c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B370u;
        goto label_45b370;
    }
    ctx->pc = 0x45B368u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45B370u);
        ctx->pc = 0x45B36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B368u;
        // 0x45b36c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B368u, 0x45B370u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45B370u;
label_45b370:
    // 0x45b370: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x45b370u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_45b374:
    // 0x45b374: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x45b374u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45b378:
    // 0x45b378: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x45b378u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_45b37c:
    // 0x45b37c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x45b37cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_45b380:
    // 0x45b380: 0x86060038  lh          $a2, 0x38($s0)
    ctx->pc = 0x45b380u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 56)));
label_45b384:
    // 0x45b384: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x45b384u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_45b388:
    // 0x45b388: 0x26100038  addiu       $s0, $s0, 0x38
    ctx->pc = 0x45b388u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
label_45b38c:
    // 0x45b38c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x45b38cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_45b390:
    // 0x45b390: 0x2268821  addu        $s1, $s1, $a2
    ctx->pc = 0x45b390u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
label_45b394:
    // 0x45b394: 0x40f809  jalr        $v0
label_45b398:
    if (ctx->pc == 0x45B398u) {
        ctx->pc = 0x45B398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B394u;
        // 0x45b398: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B39Cu;
        goto label_45b39c;
    }
    ctx->pc = 0x45B394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45B39Cu);
        ctx->pc = 0x45B398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B394u;
        // 0x45b398: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B394u, 0x45B39Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45B39Cu;
label_45b39c:
    // 0x45b39c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x45b39cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_45b3a0:
    // 0x45b3a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45b3a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45b3a4:
    // 0x45b3a4: 0x60f809  jalr        $v1
label_45b3a8:
    if (ctx->pc == 0x45B3A8u) {
        ctx->pc = 0x45B3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B3A4u;
        // 0x45b3a8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B3ACu;
        goto label_45b3ac;
    }
    ctx->pc = 0x45B3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45B3ACu);
        ctx->pc = 0x45B3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B3A4u;
        // 0x45b3a8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B3A4u, 0x45B3ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45B3ACu;
label_45b3ac:
    // 0x45b3ac: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_45b3b0:
    if (ctx->pc == 0x45B3B0u) {
        ctx->pc = 0x45B3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B3ACu;
        // 0x45b3b0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B3B4u;
        goto label_45b3b4;
    }
    ctx->pc = 0x45B3ACu;
    {
        const bool branch_taken_0x45b3ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45b3ac) {
            ctx->pc = 0x45B3B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45B3ACu;
            // 0x45b3b0: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45B3C8u;
            goto label_45b3c8;
        }
    }
    ctx->pc = 0x45B3B4u;
label_45b3b4:
    // 0x45b3b4: 0x8e840028  lw          $a0, 0x28($s4)
    ctx->pc = 0x45b3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 40)));
label_45b3b8:
    // 0x45b3b8: 0xc115d5a  jal         func_457568
label_45b3bc:
    if (ctx->pc == 0x45B3BCu) {
        ctx->pc = 0x45B3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B3B8u;
        // 0x45b3bc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B3C0u;
        goto label_45b3c0;
    }
    ctx->pc = 0x45B3B8u;
    SET_GPR_U32(ctx, 31, 0x45B3C0u);
    ctx->pc = 0x45B3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B3B8u;
    // 0x45b3bc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45B3B8u, 0x45B3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B3C0u;
label_45b3c0:
    // 0x45b3c0: 0x10000004  b           . + 4 + (0x4 << 2)
label_45b3c4:
    if (ctx->pc == 0x45B3C4u) {
        ctx->pc = 0x45B3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B3C0u;
        // 0x45b3c4: 0xae920028  sw          $s2, 0x28($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 40), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B3C8u;
        goto label_45b3c8;
    }
    ctx->pc = 0x45B3C0u;
    {
        const bool branch_taken_0x45b3c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45B3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B3C0u;
        // 0x45b3c4: 0xae920028  sw          $s2, 0x28($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 40), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b3c0) {
            ctx->pc = 0x45B3D4u;
            goto label_45b3d4;
        }
    }
    ctx->pc = 0x45B3C8u;
label_45b3c8:
    // 0x45b3c8: 0x276102b  sltu        $v0, $s3, $s6
    ctx->pc = 0x45b3c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_45b3cc:
    // 0x45b3cc: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
label_45b3d0:
    if (ctx->pc == 0x45B3D0u) {
        ctx->pc = 0x45B3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B3CCu;
        // 0x45b3d0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B3D4u;
        goto label_45b3d4;
    }
    ctx->pc = 0x45B3CCu;
    {
        const bool branch_taken_0x45b3cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45B3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B3CCu;
        // 0x45b3d0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b3cc) {
            ctx->pc = 0x45B350u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_45b350;
        }
    }
    ctx->pc = 0x45B3D4u;
label_45b3d4:
    // 0x45b3d4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x45b3d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_45b3d8:
    // 0x45b3d8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_45b3dc:
    if (ctx->pc == 0x45B3DCu) {
        ctx->pc = 0x45B3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B3D8u;
        // 0x45b3dc: 0x2a0882d  daddu       $s1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B3E0u;
        goto label_45b3e0;
    }
    ctx->pc = 0x45B3D8u;
    {
        const bool branch_taken_0x45b3d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x45B3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B3D8u;
        // 0x45b3dc: 0x2a0882d  daddu       $s1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b3d8) {
            ctx->pc = 0x45B3E8u;
            goto label_45b3e8;
        }
    }
    ctx->pc = 0x45B3E0u;
label_45b3e0:
    // 0x45b3e0: 0xc115d3c  jal         func_4574F0
label_45b3e4:
    if (ctx->pc == 0x45B3E4u) {
        ctx->pc = 0x45B3E8u;
        goto label_45b3e8;
    }
    ctx->pc = 0x45B3E0u;
    SET_GPR_U32(ctx, 31, 0x45B3E8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45B3E0u, 0x45B3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B3E8u;
label_45b3e8:
    // 0x45b3e8: 0x23e102b  sltu        $v0, $s1, $fp
    ctx->pc = 0x45b3e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
label_45b3ec:
    // 0x45b3ec: 0x1440ffc4  bnez        $v0, . + 4 + (-0x3C << 2)
label_45b3f0:
    if (ctx->pc == 0x45B3F0u) {
        ctx->pc = 0x45B3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B3ECu;
        // 0x45b3f0: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B3F4u;
        goto label_45b3f4;
    }
    ctx->pc = 0x45B3ECu;
    {
        const bool branch_taken_0x45b3ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45B3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B3ECu;
        // 0x45b3f0: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b3ec) {
            ctx->pc = 0x45B300u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_45b300;
        }
    }
    ctx->pc = 0x45B3F4u;
label_45b3f4:
    // 0x45b3f4: 0x10000005  b           . + 4 + (0x5 << 2)
label_45b3f8:
    if (ctx->pc == 0x45B3F8u) {
        ctx->pc = 0x45B3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B3F4u;
        // 0x45b3f8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B3FCu;
        goto label_45b3fc;
    }
    ctx->pc = 0x45B3F4u;
    {
        const bool branch_taken_0x45b3f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45B3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B3F4u;
        // 0x45b3f8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b3f4) {
            ctx->pc = 0x45B40Cu;
            goto label_45b40c;
        }
    }
    ctx->pc = 0x45B3FCu;
label_45b3fc:
    // 0x45b3fc: 0xc115d5a  jal         func_457568
label_45b400:
    if (ctx->pc == 0x45B400u) {
        ctx->pc = 0x45B400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B3FCu;
        // 0x45b400: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B404u;
        goto label_45b404;
    }
    ctx->pc = 0x45B3FCu;
    SET_GPR_U32(ctx, 31, 0x45B404u);
    ctx->pc = 0x45B400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B3FCu;
    // 0x45b400: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45B3FCu, 0x45B404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B404u;
label_45b404:
    // 0x45b404: 0xae400094  sw          $zero, 0x94($s2)
    ctx->pc = 0x45b404u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 148), GPR_U32(ctx, 0));
label_45b408:
    // 0x45b408: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x45b408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_45b40c:
    // 0x45b40c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x45b40cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_45b410:
    // 0x45b410: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x45b410u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_45b414:
    // 0x45b414: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x45b414u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_45b418:
    // 0x45b418: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x45b418u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_45b41c:
    // 0x45b41c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x45b41cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_45b420:
    // 0x45b420: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x45b420u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_45b424:
    // 0x45b424: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x45b424u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_45b428:
    // 0x45b428: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x45b428u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45b42c:
    // 0x45b42c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x45b42cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_45b430:
    // 0x45b430: 0x3e00008  jr          $ra
label_45b434:
    if (ctx->pc == 0x45B434u) {
        ctx->pc = 0x45B434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B430u;
        // 0x45b434: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B438u;
        goto label_45b438;
    }
    ctx->pc = 0x45B430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45B434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B430u;
        // 0x45b434: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45B438u;
label_45b438:
    // 0x45b438: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45b438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_45b43c:
    // 0x45b43c: 0x28c60006  slti        $a2, $a2, 0x6
    ctx->pc = 0x45b43cu;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)6) ? 1 : 0);
label_45b440:
    // 0x45b440: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45b440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_45b444:
    // 0x45b444: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x45b444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_45b448:
    // 0x45b448: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45b448u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45b44c:
    // 0x45b44c: 0x14c0000f  bnez        $a2, . + 4 + (0xF << 2)
label_45b450:
    if (ctx->pc == 0x45B450u) {
        ctx->pc = 0x45B450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B44Cu;
        // 0x45b450: 0x8f8320f0  lw          $v1, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B454u;
        goto label_45b454;
    }
    ctx->pc = 0x45B44Cu;
    {
        const bool branch_taken_0x45b44c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x45B450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B44Cu;
        // 0x45b450: 0x8f8320f0  lw          $v1, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b44c) {
            ctx->pc = 0x45B48Cu;
            goto label_45b48c;
        }
    }
    ctx->pc = 0x45B454u;
label_45b454:
    // 0x45b454: 0x28a20006  slti        $v0, $a1, 0x6
    ctx->pc = 0x45b454u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)6) ? 1 : 0);
label_45b458:
    // 0x45b458: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_45b45c:
    if (ctx->pc == 0x45B45Cu) {
        ctx->pc = 0x45B45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B458u;
        // 0x45b45c: 0x2606001c  addiu       $a2, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B460u;
        goto label_45b460;
    }
    ctx->pc = 0x45B458u;
    {
        const bool branch_taken_0x45b458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45B45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B458u;
        // 0x45b45c: 0x2606001c  addiu       $a2, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45b458) {
            ctx->pc = 0x45B48Cu;
            goto label_45b48c;
        }
    }
    ctx->pc = 0x45B460u;
label_45b460:
    // 0x45b460: 0x8c630018  lw          $v1, 0x18($v1)
    ctx->pc = 0x45b460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_45b464:
    // 0x45b464: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x45b464u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_45b468:
    // 0x45b468: 0x8c620038  lw          $v0, 0x38($v1)
    ctx->pc = 0x45b468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_45b46c:
    // 0x45b46c: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x45b46cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_45b470:
    // 0x45b470: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x45b470u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
label_45b474:
    // 0x45b474: 0xc117028  jal         func_45C0A0
label_45b478:
    if (ctx->pc == 0x45B478u) {
        ctx->pc = 0x45B478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B474u;
        // 0x45b478: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B47Cu;
        goto label_45b47c;
    }
    ctx->pc = 0x45B474u;
    SET_GPR_U32(ctx, 31, 0x45B47Cu);
    ctx->pc = 0x45B478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B474u;
    // 0x45b478: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x45B474u, 0x45B47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B47Cu;
label_45b47c:
    // 0x45b47c: 0x8e040094  lw          $a0, 0x94($s0)
    ctx->pc = 0x45b47cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 148)));
label_45b480:
    // 0x45b480: 0xc115d5a  jal         func_457568
label_45b484:
    if (ctx->pc == 0x45B484u) {
        ctx->pc = 0x45B484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B480u;
        // 0x45b484: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B488u;
        goto label_45b488;
    }
    ctx->pc = 0x45B480u;
    SET_GPR_U32(ctx, 31, 0x45B488u);
    ctx->pc = 0x45B484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B480u;
    // 0x45b484: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45B480u, 0x45B488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B488u;
label_45b488:
    // 0x45b488: 0xae000094  sw          $zero, 0x94($s0)
    ctx->pc = 0x45b488u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 0));
label_45b48c:
    // 0x45b48c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45b48cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45b490:
    // 0x45b490: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x45b490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_45b494:
    // 0x45b494: 0x3e00008  jr          $ra
label_45b498:
    if (ctx->pc == 0x45B498u) {
        ctx->pc = 0x45B498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B494u;
        // 0x45b498: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B49Cu;
        goto label_45b49c;
    }
    ctx->pc = 0x45B494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45B498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B494u;
        // 0x45b498: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45B49Cu;
label_45b49c:
    // 0x45b49c: 0x0  nop
    ctx->pc = 0x45b49cu;
    // NOP
}
