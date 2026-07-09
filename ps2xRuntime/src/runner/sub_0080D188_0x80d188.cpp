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

// Function: sub_0080D188
// Address: 0x80d188 - 0x80d358
void sub_0080D188_0x80d188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0080D188_0x80d188");
#endif

    switch (ctx->pc) {
        case 0x80d188u: goto label_80d188;
        case 0x80d18cu: goto label_80d18c;
        case 0x80d190u: goto label_80d190;
        case 0x80d194u: goto label_80d194;
        case 0x80d198u: goto label_80d198;
        case 0x80d19cu: goto label_80d19c;
        case 0x80d1a0u: goto label_80d1a0;
        case 0x80d1a4u: goto label_80d1a4;
        case 0x80d1a8u: goto label_80d1a8;
        case 0x80d1acu: goto label_80d1ac;
        case 0x80d1b0u: goto label_80d1b0;
        case 0x80d1b4u: goto label_80d1b4;
        case 0x80d1b8u: goto label_80d1b8;
        case 0x80d1bcu: goto label_80d1bc;
        case 0x80d1c0u: goto label_80d1c0;
        case 0x80d1c4u: goto label_80d1c4;
        case 0x80d1c8u: goto label_80d1c8;
        case 0x80d1ccu: goto label_80d1cc;
        case 0x80d1d0u: goto label_80d1d0;
        case 0x80d1d4u: goto label_80d1d4;
        case 0x80d1d8u: goto label_80d1d8;
        case 0x80d1dcu: goto label_80d1dc;
        case 0x80d1e0u: goto label_80d1e0;
        case 0x80d1e4u: goto label_80d1e4;
        case 0x80d1e8u: goto label_80d1e8;
        case 0x80d1ecu: goto label_80d1ec;
        case 0x80d1f0u: goto label_80d1f0;
        case 0x80d1f4u: goto label_80d1f4;
        case 0x80d1f8u: goto label_80d1f8;
        case 0x80d1fcu: goto label_80d1fc;
        case 0x80d200u: goto label_80d200;
        case 0x80d204u: goto label_80d204;
        case 0x80d208u: goto label_80d208;
        case 0x80d20cu: goto label_80d20c;
        case 0x80d210u: goto label_80d210;
        case 0x80d214u: goto label_80d214;
        case 0x80d218u: goto label_80d218;
        case 0x80d21cu: goto label_80d21c;
        case 0x80d220u: goto label_80d220;
        case 0x80d224u: goto label_80d224;
        case 0x80d228u: goto label_80d228;
        case 0x80d22cu: goto label_80d22c;
        case 0x80d230u: goto label_80d230;
        case 0x80d234u: goto label_80d234;
        case 0x80d238u: goto label_80d238;
        case 0x80d23cu: goto label_80d23c;
        case 0x80d240u: goto label_80d240;
        case 0x80d244u: goto label_80d244;
        case 0x80d248u: goto label_80d248;
        case 0x80d24cu: goto label_80d24c;
        case 0x80d250u: goto label_80d250;
        case 0x80d254u: goto label_80d254;
        case 0x80d258u: goto label_80d258;
        case 0x80d25cu: goto label_80d25c;
        case 0x80d260u: goto label_80d260;
        case 0x80d264u: goto label_80d264;
        case 0x80d268u: goto label_80d268;
        case 0x80d26cu: goto label_80d26c;
        case 0x80d270u: goto label_80d270;
        case 0x80d274u: goto label_80d274;
        case 0x80d278u: goto label_80d278;
        case 0x80d27cu: goto label_80d27c;
        case 0x80d280u: goto label_80d280;
        case 0x80d284u: goto label_80d284;
        case 0x80d288u: goto label_80d288;
        case 0x80d28cu: goto label_80d28c;
        case 0x80d290u: goto label_80d290;
        case 0x80d294u: goto label_80d294;
        case 0x80d298u: goto label_80d298;
        case 0x80d29cu: goto label_80d29c;
        case 0x80d2a0u: goto label_80d2a0;
        case 0x80d2a4u: goto label_80d2a4;
        case 0x80d2a8u: goto label_80d2a8;
        case 0x80d2acu: goto label_80d2ac;
        case 0x80d2b0u: goto label_80d2b0;
        case 0x80d2b4u: goto label_80d2b4;
        case 0x80d2b8u: goto label_80d2b8;
        case 0x80d2bcu: goto label_80d2bc;
        case 0x80d2c0u: goto label_80d2c0;
        case 0x80d2c4u: goto label_80d2c4;
        case 0x80d2c8u: goto label_80d2c8;
        case 0x80d2ccu: goto label_80d2cc;
        case 0x80d2d0u: goto label_80d2d0;
        case 0x80d2d4u: goto label_80d2d4;
        case 0x80d2d8u: goto label_80d2d8;
        case 0x80d2dcu: goto label_80d2dc;
        case 0x80d2e0u: goto label_80d2e0;
        case 0x80d2e4u: goto label_80d2e4;
        case 0x80d2e8u: goto label_80d2e8;
        case 0x80d2ecu: goto label_80d2ec;
        case 0x80d2f0u: goto label_80d2f0;
        case 0x80d2f4u: goto label_80d2f4;
        case 0x80d2f8u: goto label_80d2f8;
        case 0x80d2fcu: goto label_80d2fc;
        case 0x80d300u: goto label_80d300;
        case 0x80d304u: goto label_80d304;
        case 0x80d308u: goto label_80d308;
        case 0x80d30cu: goto label_80d30c;
        case 0x80d310u: goto label_80d310;
        case 0x80d314u: goto label_80d314;
        case 0x80d318u: goto label_80d318;
        case 0x80d31cu: goto label_80d31c;
        case 0x80d320u: goto label_80d320;
        case 0x80d324u: goto label_80d324;
        case 0x80d328u: goto label_80d328;
        case 0x80d32cu: goto label_80d32c;
        case 0x80d330u: goto label_80d330;
        case 0x80d334u: goto label_80d334;
        case 0x80d338u: goto label_80d338;
        case 0x80d33cu: goto label_80d33c;
        case 0x80d340u: goto label_80d340;
        case 0x80d344u: goto label_80d344;
        case 0x80d348u: goto label_80d348;
        case 0x80d34cu: goto label_80d34c;
        case 0x80d350u: goto label_80d350;
        case 0x80d354u: goto label_80d354;
        default: break;
    }

    ctx->pc = 0x80d188u;

label_80d188:
    // 0x80d188: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x80d188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_80d18c:
    // 0x80d18c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x80d18cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
label_80d190:
    // 0x80d190: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x80d190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_80d194:
    // 0x80d194: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x80d194u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_80d198:
    // 0x80d198: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x80d198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_80d19c:
    // 0x80d19c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x80d19cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_80d1a0:
    // 0x80d1a0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x80d1a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80d1a4:
    // 0x80d1a4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x80d1a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_80d1a8:
    // 0x80d1a8: 0x26370030  addiu       $s7, $s1, 0x30
    ctx->pc = 0x80d1a8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_80d1ac:
    // 0x80d1ac: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x80d1acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_80d1b0:
    // 0x80d1b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x80d1b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80d1b4:
    // 0x80d1b4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x80d1b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_80d1b8:
    // 0x80d1b8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x80d1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_80d1bc:
    // 0x80d1bc: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x80d1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_80d1c0:
    // 0x80d1c0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x80d1c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_80d1c4:
    // 0x80d1c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x80d1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_80d1c8:
    // 0x80d1c8: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x80d1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_80d1cc:
    // 0x80d1cc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x80d1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_80d1d0:
    // 0x80d1d0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x80d1d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_80d1d4:
    // 0x80d1d4: 0x60f02d  daddu       $fp, $v1, $zero
    ctx->pc = 0x80d1d4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_80d1d8:
    // 0x80d1d8: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x80d1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
label_80d1dc:
    // 0x80d1dc: 0x2e31821  addu        $v1, $s7, $v1
    ctx->pc = 0x80d1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 3)));
label_80d1e0:
    // 0x80d1e0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x80d1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_80d1e4:
    // 0x80d1e4: 0x1040004c  beqz        $v0, . + 4 + (0x4C << 2)
label_80d1e8:
    if (ctx->pc == 0x80D1E8u) {
        ctx->pc = 0x80D1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D1E4u;
        // 0x80d1e8: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D1ECu;
        goto label_80d1ec;
    }
    ctx->pc = 0x80D1E4u;
    {
        const bool branch_taken_0x80d1e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D1E4u;
        // 0x80d1e8: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d1e4) {
            ctx->pc = 0x80D318u;
            goto label_80d318;
        }
    }
    ctx->pc = 0x80D1ECu;
label_80d1ec:
    // 0x80d1ec: 0x56400041  bnel        $s2, $zero, . + 4 + (0x41 << 2)
label_80d1f0:
    if (ctx->pc == 0x80D1F0u) {
        ctx->pc = 0x80D1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D1ECu;
        // 0x80d1f0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D1F4u;
        goto label_80d1f4;
    }
    ctx->pc = 0x80D1ECu;
    {
        const bool branch_taken_0x80d1ec = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x80d1ec) {
            ctx->pc = 0x80D1F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80D1ECu;
            // 0x80d1f0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80D2F4u;
            goto label_80d2f4;
        }
    }
    ctx->pc = 0x80D1F4u;
label_80d1f4:
    // 0x80d1f4: 0x8e300010  lw          $s0, 0x10($s1)
    ctx->pc = 0x80d1f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_80d1f8:
    // 0x80d1f8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x80d1f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80d1fc:
    // 0x80d1fc: 0x2636004c  addiu       $s6, $s1, 0x4C
    ctx->pc = 0x80d1fcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
label_80d200:
    // 0x80d200: 0x26350054  addiu       $s5, $s1, 0x54
    ctx->pc = 0x80d200u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 84));
label_80d204:
    // 0x80d204: 0x26340058  addiu       $s4, $s1, 0x58
    ctx->pc = 0x80d204u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
label_80d208:
    // 0x80d208: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x80d208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_80d20c:
    // 0x80d20c: 0x133100  sll         $a2, $s3, 4
    ctx->pc = 0x80d20cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
label_80d210:
    // 0x80d210: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x80d210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_80d214:
    // 0x80d214: 0xd14821  addu        $t1, $a2, $s1
    ctx->pc = 0x80d214u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
label_80d218:
    // 0x80d218: 0x2529004c  addiu       $t1, $t1, 0x4C
    ctx->pc = 0x80d218u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 76));
label_80d21c:
    // 0x80d21c: 0x8e270014  lw          $a3, 0x14($s1)
    ctx->pc = 0x80d21cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_80d220:
    // 0x80d220: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x80d220u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_80d224:
    // 0x80d224: 0x8d280000  lw          $t0, 0x0($t1)
    ctx->pc = 0x80d224u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_80d228:
    // 0x80d228: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x80d228u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_80d22c:
    // 0x80d22c: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x80d22cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_80d230:
    // 0x80d230: 0x2502fff3  addiu       $v0, $t0, -0xD
    ctx->pc = 0x80d230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967283));
label_80d234:
    // 0x80d234: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x80d234u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_80d238:
    // 0x80d238: 0x2d0a0002  sltiu       $t2, $t0, 0x2
    ctx->pc = 0x80d238u;
    SET_GPR_U64(ctx, 10, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_80d23c:
    // 0x80d23c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x80d23cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_80d240:
    // 0x80d240: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x80d240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
label_80d244:
    // 0x80d244: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_80d248:
    if (ctx->pc == 0x80D248u) {
        ctx->pc = 0x80D248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D244u;
        // 0x80d248: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D24Cu;
        goto label_80d24c;
    }
    ctx->pc = 0x80D244u;
    {
        const bool branch_taken_0x80d244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D244u;
        // 0x80d248: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d244) {
            ctx->pc = 0x80D25Cu;
            goto label_80d25c;
        }
    }
    ctx->pc = 0x80D24Cu;
label_80d24c:
    // 0x80d24c: 0xc203c78  jal         func_80F1E0
label_80d250:
    if (ctx->pc == 0x80D250u) {
        ctx->pc = 0x80D250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D24Cu;
        // 0x80d250: 0x8e070000  lw          $a3, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D254u;
        goto label_80d254;
    }
    ctx->pc = 0x80D24Cu;
    SET_GPR_U32(ctx, 31, 0x80D254u);
    ctx->pc = 0x80D250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80D24Cu;
    // 0x80d250: 0x8e070000  lw          $a3, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F1E0u, 0x80D24Cu, 0x80D254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80D254u;
label_80d254:
    // 0x80d254: 0x10000011  b           . + 4 + (0x11 << 2)
label_80d258:
    if (ctx->pc == 0x80D258u) {
        ctx->pc = 0x80D258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D254u;
        // 0x80d258: 0x2d22021  addu        $a0, $s6, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D25Cu;
        goto label_80d25c;
    }
    ctx->pc = 0x80D254u;
    {
        const bool branch_taken_0x80d254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D254u;
        // 0x80d258: 0x2d22021  addu        $a0, $s6, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d254) {
            ctx->pc = 0x80D29Cu;
            goto label_80d29c;
        }
    }
    ctx->pc = 0x80D25Cu;
label_80d25c:
    // 0x80d25c: 0x39080002  xori        $t0, $t0, 0x2
    ctx->pc = 0x80d25cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) ^ (uint64_t)(uint16_t)2);
label_80d260:
    // 0x80d260: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x80d260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_80d264:
    // 0x80d264: 0x2d080001  sltiu       $t0, $t0, 0x1
    ctx->pc = 0x80d264u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_80d268:
    // 0x80d268: 0x11400008  beqz        $t2, . + 4 + (0x8 << 2)
label_80d26c:
    if (ctx->pc == 0x80D26Cu) {
        ctx->pc = 0x80D26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D268u;
        // 0x80d26c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D270u;
        goto label_80d270;
    }
    ctx->pc = 0x80D268u;
    {
        const bool branch_taken_0x80d268 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D268u;
        // 0x80d26c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d268) {
            ctx->pc = 0x80D28Cu;
            goto label_80d28c;
        }
    }
    ctx->pc = 0x80D270u;
label_80d270:
    // 0x80d270: 0x8d26000c  lw          $a2, 0xC($t1)
    ctx->pc = 0x80d270u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
label_80d274:
    // 0x80d274: 0x8d250004  lw          $a1, 0x4($t1)
    ctx->pc = 0x80d274u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_80d278:
    // 0x80d278: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x80d278u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_80d27c:
    // 0x80d27c: 0xc203c3a  jal         func_80F0E8
label_80d280:
    if (ctx->pc == 0x80D280u) {
        ctx->pc = 0x80D280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D27Cu;
        // 0x80d280: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D284u;
        goto label_80d284;
    }
    ctx->pc = 0x80D27Cu;
    SET_GPR_U32(ctx, 31, 0x80D284u);
    ctx->pc = 0x80D280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80D27Cu;
    // 0x80d280: 0x640c2  srl         $t0, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F0E8u, 0x80D27Cu, 0x80D284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80D284u;
label_80d284:
    // 0x80d284: 0x10000005  b           . + 4 + (0x5 << 2)
label_80d288:
    if (ctx->pc == 0x80D288u) {
        ctx->pc = 0x80D288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D284u;
        // 0x80d288: 0x2d22021  addu        $a0, $s6, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D28Cu;
        goto label_80d28c;
    }
    ctx->pc = 0x80D284u;
    {
        const bool branch_taken_0x80d284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D284u;
        // 0x80d288: 0x2d22021  addu        $a0, $s6, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d284) {
            ctx->pc = 0x80D29Cu;
            goto label_80d29c;
        }
    }
    ctx->pc = 0x80D28Cu;
label_80d28c:
    // 0x80d28c: 0x8d26000c  lw          $a2, 0xC($t1)
    ctx->pc = 0x80d28cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
label_80d290:
    // 0x80d290: 0xc200c73  jal         func_8031CC
label_80d294:
    if (ctx->pc == 0x80D294u) {
        ctx->pc = 0x80D294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D290u;
        // 0x80d294: 0x8d250004  lw          $a1, 0x4($t1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D298u;
        goto label_80d298;
    }
    ctx->pc = 0x80D290u;
    SET_GPR_U32(ctx, 31, 0x80D298u);
    ctx->pc = 0x80D294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80D290u;
    // 0x80d294: 0x8d250004  lw          $a1, 0x4($t1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8031CCu;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8031CCu, 0x80D290u, 0x80D298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80D298u;
label_80d298:
    // 0x80d298: 0x2d22021  addu        $a0, $s6, $s2
    ctx->pc = 0x80d298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 18)));
label_80d29c:
    // 0x80d29c: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x80d29cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_80d2a0:
    // 0x80d2a0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x80d2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_80d2a4:
    // 0x80d2a4: 0x2b23021  addu        $a2, $s5, $s2
    ctx->pc = 0x80d2a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 18)));
label_80d2a8:
    // 0x80d2a8: 0x2922821  addu        $a1, $s4, $s2
    ctx->pc = 0x80d2a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
label_80d2ac:
    // 0x80d2ac: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_80d2b0:
    if (ctx->pc == 0x80D2B0u) {
        ctx->pc = 0x80D2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D2ACu;
        // 0x80d2b0: 0x305300ff  andi        $s3, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D2B4u;
        goto label_80d2b4;
    }
    ctx->pc = 0x80D2ACu;
    {
        const bool branch_taken_0x80d2ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x80D2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D2ACu;
        // 0x80d2b0: 0x305300ff  andi        $s3, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d2ac) {
            ctx->pc = 0x80D2C8u;
            goto label_80d2c8;
        }
    }
    ctx->pc = 0x80D2B4u;
label_80d2b4:
    // 0x80d2b4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x80d2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_80d2b8:
    // 0x80d2b8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x80d2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_80d2bc:
    // 0x80d2bc: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x80d2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
label_80d2c0:
    // 0x80d2c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x80d2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_80d2c4:
    // 0x80d2c4: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x80d2c4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
label_80d2c8:
    // 0x80d2c8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x80d2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_80d2cc:
    // 0x80d2cc: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x80d2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_80d2d0:
    // 0x80d2d0: 0x9222004a  lbu         $v0, 0x4A($s1)
    ctx->pc = 0x80d2d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 74)));
label_80d2d4:
    // 0x80d2d4: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x80d2d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_80d2d8:
    // 0x80d2d8: 0x1440ffcb  bnez        $v0, . + 4 + (-0x35 << 2)
label_80d2dc:
    if (ctx->pc == 0x80D2DCu) {
        ctx->pc = 0x80D2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D2D8u;
        // 0x80d2dc: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D2E0u;
        goto label_80d2e0;
    }
    ctx->pc = 0x80D2D8u;
    {
        const bool branch_taken_0x80d2d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80D2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D2D8u;
        // 0x80d2dc: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d2d8) {
            ctx->pc = 0x80D208u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80d208;
        }
    }
    ctx->pc = 0x80D2E0u;
label_80d2e0:
    // 0x80d2e0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x80d2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_80d2e4:
    // 0x80d2e4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x80d2e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_80d2e8:
    // 0x80d2e8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x80d2e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_80d2ec:
    // 0x80d2ec: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x80d2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_80d2f0:
    // 0x80d2f0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x80d2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_80d2f4:
    // 0x80d2f4: 0x2fe1821  addu        $v1, $s7, $fp
    ctx->pc = 0x80d2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 30)));
label_80d2f8:
    // 0x80d2f8: 0x8c690000  lw          $t1, 0x0($v1)
    ctx->pc = 0x80d2f8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_80d2fc:
    // 0x80d2fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x80d2fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80d300:
    // 0x80d300: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x80d300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_80d304:
    // 0x80d304: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x80d304u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_80d308:
    // 0x80d308: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x80d308u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_80d30c:
    // 0x80d30c: 0x120f809  jalr        $t1
label_80d310:
    if (ctx->pc == 0x80D310u) {
        ctx->pc = 0x80D310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D30Cu;
        // 0x80d310: 0x8e280010  lw          $t0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D314u;
        goto label_80d314;
    }
    ctx->pc = 0x80D30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        SET_GPR_U32(ctx, 31, 0x80D314u);
        ctx->pc = 0x80D310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D30Cu;
        // 0x80d310: 0x8e280010  lw          $t0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80D30Cu, 0x80D314u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x80D314u;
label_80d314:
    // 0x80d314: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x80d314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_80d318:
    // 0x80d318: 0x2c820004  sltiu       $v0, $a0, 0x4
    ctx->pc = 0x80d318u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_80d31c:
    // 0x80d31c: 0x1440ffac  bnez        $v0, . + 4 + (-0x54 << 2)
label_80d320:
    if (ctx->pc == 0x80D320u) {
        ctx->pc = 0x80D320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D31Cu;
        // 0x80d320: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D324u;
        goto label_80d324;
    }
    ctx->pc = 0x80D31Cu;
    {
        const bool branch_taken_0x80d31c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80D320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D31Cu;
        // 0x80d320: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d31c) {
            ctx->pc = 0x80D1D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80d1d0;
        }
    }
    ctx->pc = 0x80D324u;
label_80d324:
    // 0x80d324: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x80d324u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_80d328:
    // 0x80d328: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x80d328u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_80d32c:
    // 0x80d32c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x80d32cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_80d330:
    // 0x80d330: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x80d330u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_80d334:
    // 0x80d334: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x80d334u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_80d338:
    // 0x80d338: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x80d338u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_80d33c:
    // 0x80d33c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x80d33cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_80d340:
    // 0x80d340: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x80d340u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_80d344:
    // 0x80d344: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x80d344u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_80d348:
    // 0x80d348: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x80d348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_80d34c:
    // 0x80d34c: 0x3e00008  jr          $ra
label_80d350:
    if (ctx->pc == 0x80D350u) {
        ctx->pc = 0x80D350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D34Cu;
        // 0x80d350: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80D354u;
        goto label_80d354;
    }
    ctx->pc = 0x80D34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80D350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D34Cu;
        // 0x80d350: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80D34Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80D354u;
label_80d354:
    // 0x80d354: 0x0  nop
    ctx->pc = 0x80d354u;
    // NOP
}
