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

// Function: sub_0038D1E0
// Address: 0x38d1e0 - 0x38d478
void sub_0038D1E0_0x38d1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038D1E0_0x38d1e0");
#endif

    switch (ctx->pc) {
        case 0x38d1e0u: goto label_38d1e0;
        case 0x38d1e4u: goto label_38d1e4;
        case 0x38d1e8u: goto label_38d1e8;
        case 0x38d1ecu: goto label_38d1ec;
        case 0x38d1f0u: goto label_38d1f0;
        case 0x38d1f4u: goto label_38d1f4;
        case 0x38d1f8u: goto label_38d1f8;
        case 0x38d1fcu: goto label_38d1fc;
        case 0x38d200u: goto label_38d200;
        case 0x38d204u: goto label_38d204;
        case 0x38d208u: goto label_38d208;
        case 0x38d20cu: goto label_38d20c;
        case 0x38d210u: goto label_38d210;
        case 0x38d214u: goto label_38d214;
        case 0x38d218u: goto label_38d218;
        case 0x38d21cu: goto label_38d21c;
        case 0x38d220u: goto label_38d220;
        case 0x38d224u: goto label_38d224;
        case 0x38d228u: goto label_38d228;
        case 0x38d22cu: goto label_38d22c;
        case 0x38d230u: goto label_38d230;
        case 0x38d234u: goto label_38d234;
        case 0x38d238u: goto label_38d238;
        case 0x38d23cu: goto label_38d23c;
        case 0x38d240u: goto label_38d240;
        case 0x38d244u: goto label_38d244;
        case 0x38d248u: goto label_38d248;
        case 0x38d24cu: goto label_38d24c;
        case 0x38d250u: goto label_38d250;
        case 0x38d254u: goto label_38d254;
        case 0x38d258u: goto label_38d258;
        case 0x38d25cu: goto label_38d25c;
        case 0x38d260u: goto label_38d260;
        case 0x38d264u: goto label_38d264;
        case 0x38d268u: goto label_38d268;
        case 0x38d26cu: goto label_38d26c;
        case 0x38d270u: goto label_38d270;
        case 0x38d274u: goto label_38d274;
        case 0x38d278u: goto label_38d278;
        case 0x38d27cu: goto label_38d27c;
        case 0x38d280u: goto label_38d280;
        case 0x38d284u: goto label_38d284;
        case 0x38d288u: goto label_38d288;
        case 0x38d28cu: goto label_38d28c;
        case 0x38d290u: goto label_38d290;
        case 0x38d294u: goto label_38d294;
        case 0x38d298u: goto label_38d298;
        case 0x38d29cu: goto label_38d29c;
        case 0x38d2a0u: goto label_38d2a0;
        case 0x38d2a4u: goto label_38d2a4;
        case 0x38d2a8u: goto label_38d2a8;
        case 0x38d2acu: goto label_38d2ac;
        case 0x38d2b0u: goto label_38d2b0;
        case 0x38d2b4u: goto label_38d2b4;
        case 0x38d2b8u: goto label_38d2b8;
        case 0x38d2bcu: goto label_38d2bc;
        case 0x38d2c0u: goto label_38d2c0;
        case 0x38d2c4u: goto label_38d2c4;
        case 0x38d2c8u: goto label_38d2c8;
        case 0x38d2ccu: goto label_38d2cc;
        case 0x38d2d0u: goto label_38d2d0;
        case 0x38d2d4u: goto label_38d2d4;
        case 0x38d2d8u: goto label_38d2d8;
        case 0x38d2dcu: goto label_38d2dc;
        case 0x38d2e0u: goto label_38d2e0;
        case 0x38d2e4u: goto label_38d2e4;
        case 0x38d2e8u: goto label_38d2e8;
        case 0x38d2ecu: goto label_38d2ec;
        case 0x38d2f0u: goto label_38d2f0;
        case 0x38d2f4u: goto label_38d2f4;
        case 0x38d2f8u: goto label_38d2f8;
        case 0x38d2fcu: goto label_38d2fc;
        case 0x38d300u: goto label_38d300;
        case 0x38d304u: goto label_38d304;
        case 0x38d308u: goto label_38d308;
        case 0x38d30cu: goto label_38d30c;
        case 0x38d310u: goto label_38d310;
        case 0x38d314u: goto label_38d314;
        case 0x38d318u: goto label_38d318;
        case 0x38d31cu: goto label_38d31c;
        case 0x38d320u: goto label_38d320;
        case 0x38d324u: goto label_38d324;
        case 0x38d328u: goto label_38d328;
        case 0x38d32cu: goto label_38d32c;
        case 0x38d330u: goto label_38d330;
        case 0x38d334u: goto label_38d334;
        case 0x38d338u: goto label_38d338;
        case 0x38d33cu: goto label_38d33c;
        case 0x38d340u: goto label_38d340;
        case 0x38d344u: goto label_38d344;
        case 0x38d348u: goto label_38d348;
        case 0x38d34cu: goto label_38d34c;
        case 0x38d350u: goto label_38d350;
        case 0x38d354u: goto label_38d354;
        case 0x38d358u: goto label_38d358;
        case 0x38d35cu: goto label_38d35c;
        case 0x38d360u: goto label_38d360;
        case 0x38d364u: goto label_38d364;
        case 0x38d368u: goto label_38d368;
        case 0x38d36cu: goto label_38d36c;
        case 0x38d370u: goto label_38d370;
        case 0x38d374u: goto label_38d374;
        case 0x38d378u: goto label_38d378;
        case 0x38d37cu: goto label_38d37c;
        case 0x38d380u: goto label_38d380;
        case 0x38d384u: goto label_38d384;
        case 0x38d388u: goto label_38d388;
        case 0x38d38cu: goto label_38d38c;
        case 0x38d390u: goto label_38d390;
        case 0x38d394u: goto label_38d394;
        case 0x38d398u: goto label_38d398;
        case 0x38d39cu: goto label_38d39c;
        case 0x38d3a0u: goto label_38d3a0;
        case 0x38d3a4u: goto label_38d3a4;
        case 0x38d3a8u: goto label_38d3a8;
        case 0x38d3acu: goto label_38d3ac;
        case 0x38d3b0u: goto label_38d3b0;
        case 0x38d3b4u: goto label_38d3b4;
        case 0x38d3b8u: goto label_38d3b8;
        case 0x38d3bcu: goto label_38d3bc;
        case 0x38d3c0u: goto label_38d3c0;
        case 0x38d3c4u: goto label_38d3c4;
        case 0x38d3c8u: goto label_38d3c8;
        case 0x38d3ccu: goto label_38d3cc;
        case 0x38d3d0u: goto label_38d3d0;
        case 0x38d3d4u: goto label_38d3d4;
        case 0x38d3d8u: goto label_38d3d8;
        case 0x38d3dcu: goto label_38d3dc;
        case 0x38d3e0u: goto label_38d3e0;
        case 0x38d3e4u: goto label_38d3e4;
        case 0x38d3e8u: goto label_38d3e8;
        case 0x38d3ecu: goto label_38d3ec;
        case 0x38d3f0u: goto label_38d3f0;
        case 0x38d3f4u: goto label_38d3f4;
        case 0x38d3f8u: goto label_38d3f8;
        case 0x38d3fcu: goto label_38d3fc;
        case 0x38d400u: goto label_38d400;
        case 0x38d404u: goto label_38d404;
        case 0x38d408u: goto label_38d408;
        case 0x38d40cu: goto label_38d40c;
        case 0x38d410u: goto label_38d410;
        case 0x38d414u: goto label_38d414;
        case 0x38d418u: goto label_38d418;
        case 0x38d41cu: goto label_38d41c;
        case 0x38d420u: goto label_38d420;
        case 0x38d424u: goto label_38d424;
        case 0x38d428u: goto label_38d428;
        case 0x38d42cu: goto label_38d42c;
        case 0x38d430u: goto label_38d430;
        case 0x38d434u: goto label_38d434;
        case 0x38d438u: goto label_38d438;
        case 0x38d43cu: goto label_38d43c;
        case 0x38d440u: goto label_38d440;
        case 0x38d444u: goto label_38d444;
        case 0x38d448u: goto label_38d448;
        case 0x38d44cu: goto label_38d44c;
        case 0x38d450u: goto label_38d450;
        case 0x38d454u: goto label_38d454;
        case 0x38d458u: goto label_38d458;
        case 0x38d45cu: goto label_38d45c;
        case 0x38d460u: goto label_38d460;
        case 0x38d464u: goto label_38d464;
        case 0x38d468u: goto label_38d468;
        case 0x38d46cu: goto label_38d46c;
        case 0x38d470u: goto label_38d470;
        case 0x38d474u: goto label_38d474;
        default: break;
    }

    ctx->pc = 0x38d1e0u;

label_38d1e0:
    // 0x38d1e0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x38d1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_38d1e4:
    // 0x38d1e4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x38d1e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_38d1e8:
    // 0x38d1e8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x38d1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_38d1ec:
    // 0x38d1ec: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x38d1ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38d1f0:
    // 0x38d1f0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x38d1f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_38d1f4:
    // 0x38d1f4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x38d1f4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38d1f8:
    // 0x38d1f8: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x38d1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_38d1fc:
    // 0x38d1fc: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x38d1fcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38d200:
    // 0x38d200: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x38d200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_38d204:
    // 0x38d204: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x38d204u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38d208:
    // 0x38d208: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x38d208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_38d20c:
    // 0x38d20c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x38d20cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_38d210:
    // 0x38d210: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x38d210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_38d214:
    // 0x38d214: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x38d214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_38d218:
    // 0x38d218: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x38d218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_38d21c:
    // 0x38d21c: 0x8e640024  lw          $a0, 0x24($s3)
    ctx->pc = 0x38d21cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_38d220:
    // 0x38d220: 0x8e620038  lw          $v0, 0x38($s3)
    ctx->pc = 0x38d220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 56)));
label_38d224:
    // 0x38d224: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x38d224u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_38d228:
    // 0x38d228: 0x8e63002c  lw          $v1, 0x2C($s3)
    ctx->pc = 0x38d228u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_38d22c:
    // 0x38d22c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x38d22cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_38d230:
    // 0x38d230: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x38d230u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
label_38d234:
    // 0x38d234: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x38d234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_38d238:
    // 0x38d238: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x38d238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38d23c:
    // 0x38d23c: 0x10800073  beqz        $a0, . + 4 + (0x73 << 2)
label_38d240:
    if (ctx->pc == 0x38D240u) {
        ctx->pc = 0x38D240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D23Cu;
        // 0x38d240: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D244u;
        goto label_38d244;
    }
    ctx->pc = 0x38D23Cu;
    {
        const bool branch_taken_0x38d23c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D23Cu;
        // 0x38d240: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d23c) {
            ctx->pc = 0x38D40Cu;
            goto label_38d40c;
        }
    }
    ctx->pc = 0x38D244u;
label_38d244:
    // 0x38d244: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x38d244u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38d248:
    // 0x38d248: 0x8e640024  lw          $a0, 0x24($s3)
    ctx->pc = 0x38d248u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_38d24c:
    // 0x38d24c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x38d24cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_38d250:
    // 0x38d250: 0xc116efa  jal         func_45BBE8
label_38d254:
    if (ctx->pc == 0x38D254u) {
        ctx->pc = 0x38D254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D250u;
        // 0x38d254: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D258u;
        goto label_38d258;
    }
    ctx->pc = 0x38D250u;
    SET_GPR_U32(ctx, 31, 0x38D258u);
    ctx->pc = 0x38D254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D250u;
    // 0x38d254: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38D250u, 0x38D258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D258u;
label_38d258:
    // 0x38d258: 0x8e700028  lw          $s0, 0x28($s3)
    ctx->pc = 0x38d258u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_38d25c:
    // 0x38d25c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x38d25cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38d260:
    // 0x38d260: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38d260u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38d264:
    // 0x38d264: 0x2d08021  addu        $s0, $s6, $s0
    ctx->pc = 0x38d264u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
label_38d268:
    // 0x38d268: 0xc115d5a  jal         func_457568
label_38d26c:
    if (ctx->pc == 0x38D26Cu) {
        ctx->pc = 0x38D26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D268u;
        // 0x38d26c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D270u;
        goto label_38d270;
    }
    ctx->pc = 0x38D268u;
    SET_GPR_U32(ctx, 31, 0x38D270u);
    ctx->pc = 0x38D26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D268u;
    // 0x38d26c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38D268u, 0x38D270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D270u;
label_38d270:
    // 0x38d270: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x38d270u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_38d274:
    // 0x38d274: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x38d274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_38d278:
    // 0x38d278: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38d278u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38d27c:
    // 0x38d27c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x38d27cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38d280:
    // 0x38d280: 0x40f809  jalr        $v0
label_38d284:
    if (ctx->pc == 0x38D284u) {
        ctx->pc = 0x38D284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D280u;
        // 0x38d284: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D288u;
        goto label_38d288;
    }
    ctx->pc = 0x38D280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38D288u);
        ctx->pc = 0x38D284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D280u;
        // 0x38d284: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D280u, 0x38D288u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38D288u;
label_38d288:
    // 0x38d288: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x38d288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38d28c:
    // 0x38d28c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x38d28cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_38d290:
    // 0x38d290: 0xc1eb932  jal         func_7AE4C8
label_38d294:
    if (ctx->pc == 0x38D294u) {
        ctx->pc = 0x38D294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D290u;
        // 0x38d294: 0x24450c10  addiu       $a1, $v0, 0xC10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 3088));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D298u;
        goto label_38d298;
    }
    ctx->pc = 0x38D290u;
    SET_GPR_U32(ctx, 31, 0x38D298u);
    ctx->pc = 0x38D294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D290u;
    // 0x38d294: 0x24450c10  addiu       $a1, $v0, 0xC10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 3088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x38D290u, 0x38D298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D298u;
label_38d298:
    // 0x38d298: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_38d29c:
    if (ctx->pc == 0x38D29Cu) {
        ctx->pc = 0x38D29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D298u;
        // 0x38d29c: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D2A0u;
        goto label_38d2a0;
    }
    ctx->pc = 0x38D298u;
    {
        const bool branch_taken_0x38d298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x38D29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D298u;
        // 0x38d29c: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d298) {
            ctx->pc = 0x38D2D0u;
            goto label_38d2d0;
        }
    }
    ctx->pc = 0x38D2A0u;
label_38d2a0:
    // 0x38d2a0: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x38d2a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_38d2a4:
    // 0x38d2a4: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x38d2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_38d2a8:
    // 0x38d2a8: 0x40f809  jalr        $v0
label_38d2ac:
    if (ctx->pc == 0x38D2ACu) {
        ctx->pc = 0x38D2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D2A8u;
        // 0x38d2ac: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D2B0u;
        goto label_38d2b0;
    }
    ctx->pc = 0x38D2A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38D2B0u);
        ctx->pc = 0x38D2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D2A8u;
        // 0x38d2ac: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D2A8u, 0x38D2B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38D2B0u;
label_38d2b0:
    // 0x38d2b0: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_38d2b4:
    if (ctx->pc == 0x38D2B4u) {
        ctx->pc = 0x38D2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D2B0u;
        // 0x38d2b4: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D2B8u;
        goto label_38d2b8;
    }
    ctx->pc = 0x38D2B0u;
    {
        const bool branch_taken_0x38d2b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38d2b0) {
            ctx->pc = 0x38D2B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38D2B0u;
            // 0x38d2b4: 0x8e230004  lw          $v1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38D2D0u;
            goto label_38d2d0;
        }
    }
    ctx->pc = 0x38D2B8u;
label_38d2b8:
    // 0x38d2b8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x38d2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_38d2bc:
    // 0x38d2bc: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x38d2bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_38d2c0:
    // 0x38d2c0: 0x8c430064  lw          $v1, 0x64($v0)
    ctx->pc = 0x38d2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_38d2c4:
    // 0x38d2c4: 0x60f809  jalr        $v1
label_38d2c8:
    if (ctx->pc == 0x38D2C8u) {
        ctx->pc = 0x38D2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D2C4u;
        // 0x38d2c8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D2CCu;
        goto label_38d2cc;
    }
    ctx->pc = 0x38D2C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38D2CCu);
        ctx->pc = 0x38D2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D2C4u;
        // 0x38d2c8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D2C4u, 0x38D2CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38D2CCu;
label_38d2cc:
    // 0x38d2cc: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x38d2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_38d2d0:
    // 0x38d2d0: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x38d2d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_38d2d4:
    // 0x38d2d4: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x38d2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_38d2d8:
    // 0x38d2d8: 0x40f809  jalr        $v0
label_38d2dc:
    if (ctx->pc == 0x38D2DCu) {
        ctx->pc = 0x38D2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D2D8u;
        // 0x38d2dc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D2E0u;
        goto label_38d2e0;
    }
    ctx->pc = 0x38D2D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38D2E0u);
        ctx->pc = 0x38D2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D2D8u;
        // 0x38d2dc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D2D8u, 0x38D2E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38D2E0u;
label_38d2e0:
    // 0x38d2e0: 0x8e700028  lw          $s0, 0x28($s3)
    ctx->pc = 0x38d2e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 40)));
label_38d2e4:
    // 0x38d2e4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x38d2e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38d2e8:
    // 0x38d2e8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x38d2e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_38d2ec:
    // 0x38d2ec: 0x2d08021  addu        $s0, $s6, $s0
    ctx->pc = 0x38d2ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
label_38d2f0:
    // 0x38d2f0: 0xc115d5a  jal         func_457568
label_38d2f4:
    if (ctx->pc == 0x38D2F4u) {
        ctx->pc = 0x38D2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D2F0u;
        // 0x38d2f4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D2F8u;
        goto label_38d2f8;
    }
    ctx->pc = 0x38D2F0u;
    SET_GPR_U32(ctx, 31, 0x38D2F8u);
    ctx->pc = 0x38D2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D2F0u;
    // 0x38d2f4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38D2F0u, 0x38D2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D2F8u;
label_38d2f8:
    // 0x38d2f8: 0xae120000  sw          $s2, 0x0($s0)
    ctx->pc = 0x38d2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 18));
label_38d2fc:
    // 0x38d2fc: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x38d2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_38d300:
    // 0x38d300: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x38d300u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38d304:
    // 0x38d304: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x38d304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_38d308:
    // 0x38d308: 0x40f809  jalr        $v0
label_38d30c:
    if (ctx->pc == 0x38D30Cu) {
        ctx->pc = 0x38D30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D308u;
        // 0x38d30c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D310u;
        goto label_38d310;
    }
    ctx->pc = 0x38D308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38D310u);
        ctx->pc = 0x38D30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D308u;
        // 0x38d30c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D308u, 0x38D310u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38D310u;
label_38d310:
    // 0x38d310: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x38d310u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_38d314:
    // 0x38d314: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x38d314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_38d318:
    // 0x38d318: 0x10620037  beq         $v1, $v0, . + 4 + (0x37 << 2)
label_38d31c:
    if (ctx->pc == 0x38D31Cu) {
        ctx->pc = 0x38D31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D318u;
        // 0x38d31c: 0x26420008  addiu       $v0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D320u;
        goto label_38d320;
    }
    ctx->pc = 0x38D318u;
    {
        const bool branch_taken_0x38d318 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x38D31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D318u;
        // 0x38d31c: 0x26420008  addiu       $v0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d318) {
            ctx->pc = 0x38D3F8u;
            goto label_38d3f8;
        }
    }
    ctx->pc = 0x38D320u;
label_38d320:
    // 0x38d320: 0x8c50000c  lw          $s0, 0xC($v0)
    ctx->pc = 0x38d320u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_38d324:
    // 0x38d324: 0x1200002f  beqz        $s0, . + 4 + (0x2F << 2)
label_38d328:
    if (ctx->pc == 0x38D328u) {
        ctx->pc = 0x38D328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D324u;
        // 0x38d328: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D32Cu;
        goto label_38d32c;
    }
    ctx->pc = 0x38D324u;
    {
        const bool branch_taken_0x38d324 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D324u;
        // 0x38d328: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d324) {
            ctx->pc = 0x38D3E4u;
            goto label_38d3e4;
        }
    }
    ctx->pc = 0x38D32Cu;
label_38d32c:
    // 0x38d32c: 0x8e620030  lw          $v0, 0x30($s3)
    ctx->pc = 0x38d32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_38d330:
    // 0x38d330: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x38d330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
label_38d334:
    // 0x38d334: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x38d334u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38d338:
    // 0x38d338: 0x5620000d  bnel        $s1, $zero, . + 4 + (0xD << 2)
label_38d33c:
    if (ctx->pc == 0x38D33Cu) {
        ctx->pc = 0x38D33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D338u;
        // 0x38d33c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D340u;
        goto label_38d340;
    }
    ctx->pc = 0x38D338u;
    {
        const bool branch_taken_0x38d338 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x38d338) {
            ctx->pc = 0x38D33Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38D338u;
            // 0x38d33c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38D370u;
            goto label_38d370;
        }
    }
    ctx->pc = 0x38D340u;
label_38d340:
    // 0x38d340: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x38d340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_38d344:
    // 0x38d344: 0xc116efa  jal         func_45BBE8
label_38d348:
    if (ctx->pc == 0x38D348u) {
        ctx->pc = 0x38D348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D344u;
        // 0x38d348: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D34Cu;
        goto label_38d34c;
    }
    ctx->pc = 0x38D344u;
    SET_GPR_U32(ctx, 31, 0x38D34Cu);
    ctx->pc = 0x38D348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D344u;
    // 0x38d348: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38D344u, 0x38D34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D34Cu;
label_38d34c:
    // 0x38d34c: 0x8e700030  lw          $s0, 0x30($s3)
    ctx->pc = 0x38d34cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_38d350:
    // 0x38d350: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x38d350u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38d354:
    // 0x38d354: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x38d354u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38d358:
    // 0x38d358: 0x2d08021  addu        $s0, $s6, $s0
    ctx->pc = 0x38d358u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
label_38d35c:
    // 0x38d35c: 0xc115d5a  jal         func_457568
label_38d360:
    if (ctx->pc == 0x38D360u) {
        ctx->pc = 0x38D360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D35Cu;
        // 0x38d360: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D364u;
        goto label_38d364;
    }
    ctx->pc = 0x38D35Cu;
    SET_GPR_U32(ctx, 31, 0x38D364u);
    ctx->pc = 0x38D360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D35Cu;
    // 0x38d360: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38D35Cu, 0x38D364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D364u;
label_38d364:
    // 0x38d364: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x38d364u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
label_38d368:
    // 0x38d368: 0x1000000c  b           . + 4 + (0xC << 2)
label_38d36c:
    if (ctx->pc == 0x38D36Cu) {
        ctx->pc = 0x38D36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D368u;
        // 0x38d36c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D370u;
        goto label_38d370;
    }
    ctx->pc = 0x38D368u;
    {
        const bool branch_taken_0x38d368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D368u;
        // 0x38d36c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d368) {
            ctx->pc = 0x38D39Cu;
            goto label_38d39c;
        }
    }
    ctx->pc = 0x38D370u;
label_38d370:
    // 0x38d370: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x38d370u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38d374:
    // 0x38d374: 0xc0e351e  jal         func_38D478
label_38d378:
    if (ctx->pc == 0x38D378u) {
        ctx->pc = 0x38D378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D374u;
        // 0x38d378: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D37Cu;
        goto label_38d37c;
    }
    ctx->pc = 0x38D374u;
    SET_GPR_U32(ctx, 31, 0x38D37Cu);
    ctx->pc = 0x38D378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D374u;
    // 0x38d378: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38D478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38D478u, 0x38D374u, 0x38D37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D37Cu;
label_38d37c:
    // 0x38d37c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x38d37cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38d380:
    // 0x38d380: 0xb0102b  sltu        $v0, $a1, $s0
    ctx->pc = 0x38d380u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_38d384:
    // 0x38d384: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_38d388:
    if (ctx->pc == 0x38D388u) {
        ctx->pc = 0x38D388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D384u;
        // 0x38d388: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D38Cu;
        goto label_38d38c;
    }
    ctx->pc = 0x38D384u;
    {
        const bool branch_taken_0x38d384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x38D388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D384u;
        // 0x38d388: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d384) {
            ctx->pc = 0x38D39Cu;
            goto label_38d39c;
        }
    }
    ctx->pc = 0x38D38Cu;
label_38d38c:
    // 0x38d38c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x38d38cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_38d390:
    // 0x38d390: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38d390u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38d394:
    // 0x38d394: 0x951026  xor         $v0, $a0, $s5
    ctx->pc = 0x38d394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 21));
label_38d398:
    // 0x38d398: 0x62b80a  movz        $s7, $v1, $v0
    ctx->pc = 0x38d398u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 3));
label_38d39c:
    // 0x38d39c: 0xc116efa  jal         func_45BBE8
label_38d3a0:
    if (ctx->pc == 0x38D3A0u) {
        ctx->pc = 0x38D3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D39Cu;
        // 0x38d3a0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D3A4u;
        goto label_38d3a4;
    }
    ctx->pc = 0x38D39Cu;
    SET_GPR_U32(ctx, 31, 0x38D3A4u);
    ctx->pc = 0x38D3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D39Cu;
    // 0x38d3a0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x38D39Cu, 0x38D3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D3A4u;
label_38d3a4:
    // 0x38d3a4: 0x8e700030  lw          $s0, 0x30($s3)
    ctx->pc = 0x38d3a4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_38d3a8:
    // 0x38d3a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x38d3a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38d3ac:
    // 0x38d3ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x38d3acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38d3b0:
    // 0x38d3b0: 0x2d08021  addu        $s0, $s6, $s0
    ctx->pc = 0x38d3b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
label_38d3b4:
    // 0x38d3b4: 0xc115d5a  jal         func_457568
label_38d3b8:
    if (ctx->pc == 0x38D3B8u) {
        ctx->pc = 0x38D3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D3B4u;
        // 0x38d3b8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D3BCu;
        goto label_38d3bc;
    }
    ctx->pc = 0x38D3B4u;
    SET_GPR_U32(ctx, 31, 0x38D3BCu);
    ctx->pc = 0x38D3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D3B4u;
    // 0x38d3b8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38D3B4u, 0x38D3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D3BCu;
label_38d3bc:
    // 0x38d3bc: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x38d3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
label_38d3c0:
    // 0x38d3c0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x38d3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_38d3c4:
    // 0x38d3c4: 0x50550001  beql        $v0, $s5, . + 4 + (0x1 << 2)
label_38d3c8:
    if (ctx->pc == 0x38D3C8u) {
        ctx->pc = 0x38D3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D3C4u;
        // 0x38d3c8: 0xae7e0038  sw          $fp, 0x38($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 56), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D3CCu;
        goto label_38d3cc;
    }
    ctx->pc = 0x38D3C4u;
    {
        const bool branch_taken_0x38d3c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x38d3c4) {
            ctx->pc = 0x38D3C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38D3C4u;
            // 0x38d3c8: 0xae7e0038  sw          $fp, 0x38($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 56), GPR_U32(ctx, 30));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38D3CCu;
            goto label_38d3cc;
        }
    }
    ctx->pc = 0x38D3CCu;
label_38d3cc:
    // 0x38d3cc: 0x8e63002c  lw          $v1, 0x2C($s3)
    ctx->pc = 0x38d3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 44)));
label_38d3d0:
    // 0x38d3d0: 0x1e1080  sll         $v0, $fp, 2
    ctx->pc = 0x38d3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
label_38d3d4:
    // 0x38d3d4: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x38d3d4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
label_38d3d8:
    // 0x38d3d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x38d3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_38d3dc:
    // 0x38d3dc: 0x10000006  b           . + 4 + (0x6 << 2)
label_38d3e0:
    if (ctx->pc == 0x38D3E0u) {
        ctx->pc = 0x38D3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D3DCu;
        // 0x38d3e0: 0xac550000  sw          $s5, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D3E4u;
        goto label_38d3e4;
    }
    ctx->pc = 0x38D3DCu;
    {
        const bool branch_taken_0x38d3dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D3DCu;
        // 0x38d3e0: 0xac550000  sw          $s5, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d3dc) {
            ctx->pc = 0x38D3F8u;
            goto label_38d3f8;
        }
    }
    ctx->pc = 0x38D3E4u;
label_38d3e4:
    // 0x38d3e4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x38d3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_38d3e8:
    // 0x38d3e8: 0x14750004  bne         $v1, $s5, . + 4 + (0x4 << 2)
label_38d3ec:
    if (ctx->pc == 0x38D3ECu) {
        ctx->pc = 0x38D3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D3E8u;
        // 0x38d3ec: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D3F0u;
        goto label_38d3f0;
    }
    ctx->pc = 0x38D3E8u;
    {
        const bool branch_taken_0x38d3e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        ctx->pc = 0x38D3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D3E8u;
        // 0x38d3ec: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d3e8) {
            ctx->pc = 0x38D3FCu;
            goto label_38d3fc;
        }
    }
    ctx->pc = 0x38D3F0u;
label_38d3f0:
    // 0x38d3f0: 0xae7e0038  sw          $fp, 0x38($s3)
    ctx->pc = 0x38d3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 56), GPR_U32(ctx, 30));
label_38d3f4:
    // 0x38d3f4: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x38d3f4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_38d3f8:
    // 0x38d3f8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x38d3f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_38d3fc:
    // 0x38d3fc: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x38d3fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_38d400:
    // 0x38d400: 0x2a4102b  sltu        $v0, $s5, $a0
    ctx->pc = 0x38d400u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_38d404:
    // 0x38d404: 0x1440ff90  bnez        $v0, . + 4 + (-0x70 << 2)
label_38d408:
    if (ctx->pc == 0x38D408u) {
        ctx->pc = 0x38D408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D404u;
        // 0x38d408: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D40Cu;
        goto label_38d40c;
    }
    ctx->pc = 0x38D404u;
    {
        const bool branch_taken_0x38d404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x38D408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D404u;
        // 0x38d408: 0x26d60004  addiu       $s6, $s6, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d404) {
            ctx->pc = 0x38D248u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_38d248;
        }
    }
    ctx->pc = 0x38D40Cu;
label_38d40c:
    // 0x38d40c: 0x12e00007  beqz        $s7, . + 4 + (0x7 << 2)
label_38d410:
    if (ctx->pc == 0x38D410u) {
        ctx->pc = 0x38D410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D40Cu;
        // 0x38d410: 0xae7e0034  sw          $fp, 0x34($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D414u;
        goto label_38d414;
    }
    ctx->pc = 0x38D40Cu;
    {
        const bool branch_taken_0x38d40c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x38D410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D40Cu;
        // 0x38d410: 0xae7e0034  sw          $fp, 0x34($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38d40c) {
            ctx->pc = 0x38D42Cu;
            goto label_38d42c;
        }
    }
    ctx->pc = 0x38D414u;
label_38d414:
    // 0x38d414: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38d414u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38d418:
    // 0x38d418: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x38d418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_38d41c:
    // 0x38d41c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x38d41cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_38d420:
    // 0x38d420: 0x24a50d28  addiu       $a1, $a1, 0xD28
    ctx->pc = 0x38d420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3368));
label_38d424:
    // 0x38d424: 0xc0e3cea  jal         func_38F3A8
label_38d428:
    if (ctx->pc == 0x38D428u) {
        ctx->pc = 0x38D428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D424u;
        // 0x38d428: 0x24460708  addiu       $a2, $v0, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D42Cu;
        goto label_38d42c;
    }
    ctx->pc = 0x38D424u;
    SET_GPR_U32(ctx, 31, 0x38D42Cu);
    ctx->pc = 0x38D428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D424u;
    // 0x38d428: 0x24460708  addiu       $a2, $v0, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38D424u, 0x38D42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D42Cu;
label_38d42c:
    // 0x38d42c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x38d42cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_38d430:
    // 0x38d430: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x38d430u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_38d434:
    // 0x38d434: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x38d434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_38d438:
    // 0x38d438: 0x24a50c18  addiu       $a1, $a1, 0xC18
    ctx->pc = 0x38d438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3096));
label_38d43c:
    // 0x38d43c: 0xc0e3cea  jal         func_38F3A8
label_38d440:
    if (ctx->pc == 0x38D440u) {
        ctx->pc = 0x38D440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D43Cu;
        // 0x38d440: 0x24660708  addiu       $a2, $v1, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D444u;
        goto label_38d444;
    }
    ctx->pc = 0x38D43Cu;
    SET_GPR_U32(ctx, 31, 0x38D444u);
    ctx->pc = 0x38D440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38D43Cu;
    // 0x38d440: 0x24660708  addiu       $a2, $v1, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38D43Cu, 0x38D444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38D444u;
label_38d444:
    // 0x38d444: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x38d444u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_38d448:
    // 0x38d448: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x38d448u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_38d44c:
    // 0x38d44c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x38d44cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_38d450:
    // 0x38d450: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x38d450u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_38d454:
    // 0x38d454: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x38d454u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_38d458:
    // 0x38d458: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x38d458u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_38d45c:
    // 0x38d45c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x38d45cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38d460:
    // 0x38d460: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x38d460u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38d464:
    // 0x38d464: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x38d464u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38d468:
    // 0x38d468: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x38d468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_38d46c:
    // 0x38d46c: 0x3e00008  jr          $ra
label_38d470:
    if (ctx->pc == 0x38D470u) {
        ctx->pc = 0x38D470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D46Cu;
        // 0x38d470: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38D474u;
        goto label_38d474;
    }
    ctx->pc = 0x38D46Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38D470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38D46Cu;
        // 0x38d470: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38D46Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38D474u;
label_38d474:
    // 0x38d474: 0x0  nop
    ctx->pc = 0x38d474u;
    // NOP
}
