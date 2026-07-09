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

// Function: FUN_002ea1e0
// Address: 0x2ea1e0 - 0x2ea37c
void FUN_002ea1e0_0x2ea1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ea1e0_0x2ea1e0");
#endif

    switch (ctx->pc) {
        case 0x2ea1e0u: goto label_2ea1e0;
        case 0x2ea1e4u: goto label_2ea1e4;
        case 0x2ea1e8u: goto label_2ea1e8;
        case 0x2ea1ecu: goto label_2ea1ec;
        case 0x2ea1f0u: goto label_2ea1f0;
        case 0x2ea1f4u: goto label_2ea1f4;
        case 0x2ea1f8u: goto label_2ea1f8;
        case 0x2ea1fcu: goto label_2ea1fc;
        case 0x2ea200u: goto label_2ea200;
        case 0x2ea204u: goto label_2ea204;
        case 0x2ea208u: goto label_2ea208;
        case 0x2ea20cu: goto label_2ea20c;
        case 0x2ea210u: goto label_2ea210;
        case 0x2ea214u: goto label_2ea214;
        case 0x2ea218u: goto label_2ea218;
        case 0x2ea21cu: goto label_2ea21c;
        case 0x2ea220u: goto label_2ea220;
        case 0x2ea224u: goto label_2ea224;
        case 0x2ea228u: goto label_2ea228;
        case 0x2ea22cu: goto label_2ea22c;
        case 0x2ea230u: goto label_2ea230;
        case 0x2ea234u: goto label_2ea234;
        case 0x2ea238u: goto label_2ea238;
        case 0x2ea23cu: goto label_2ea23c;
        case 0x2ea240u: goto label_2ea240;
        case 0x2ea244u: goto label_2ea244;
        case 0x2ea248u: goto label_2ea248;
        case 0x2ea24cu: goto label_2ea24c;
        case 0x2ea250u: goto label_2ea250;
        case 0x2ea254u: goto label_2ea254;
        case 0x2ea258u: goto label_2ea258;
        case 0x2ea25cu: goto label_2ea25c;
        case 0x2ea260u: goto label_2ea260;
        case 0x2ea264u: goto label_2ea264;
        case 0x2ea268u: goto label_2ea268;
        case 0x2ea26cu: goto label_2ea26c;
        case 0x2ea270u: goto label_2ea270;
        case 0x2ea274u: goto label_2ea274;
        case 0x2ea278u: goto label_2ea278;
        case 0x2ea27cu: goto label_2ea27c;
        case 0x2ea280u: goto label_2ea280;
        case 0x2ea284u: goto label_2ea284;
        case 0x2ea288u: goto label_2ea288;
        case 0x2ea28cu: goto label_2ea28c;
        case 0x2ea290u: goto label_2ea290;
        case 0x2ea294u: goto label_2ea294;
        case 0x2ea298u: goto label_2ea298;
        case 0x2ea29cu: goto label_2ea29c;
        case 0x2ea2a0u: goto label_2ea2a0;
        case 0x2ea2a4u: goto label_2ea2a4;
        case 0x2ea2a8u: goto label_2ea2a8;
        case 0x2ea2acu: goto label_2ea2ac;
        case 0x2ea2b0u: goto label_2ea2b0;
        case 0x2ea2b4u: goto label_2ea2b4;
        case 0x2ea2b8u: goto label_2ea2b8;
        case 0x2ea2bcu: goto label_2ea2bc;
        case 0x2ea2c0u: goto label_2ea2c0;
        case 0x2ea2c4u: goto label_2ea2c4;
        case 0x2ea2c8u: goto label_2ea2c8;
        case 0x2ea2ccu: goto label_2ea2cc;
        case 0x2ea2d0u: goto label_2ea2d0;
        case 0x2ea2d4u: goto label_2ea2d4;
        case 0x2ea2d8u: goto label_2ea2d8;
        case 0x2ea2dcu: goto label_2ea2dc;
        case 0x2ea2e0u: goto label_2ea2e0;
        case 0x2ea2e4u: goto label_2ea2e4;
        case 0x2ea2e8u: goto label_2ea2e8;
        case 0x2ea2ecu: goto label_2ea2ec;
        case 0x2ea2f0u: goto label_2ea2f0;
        case 0x2ea2f4u: goto label_2ea2f4;
        case 0x2ea2f8u: goto label_2ea2f8;
        case 0x2ea2fcu: goto label_2ea2fc;
        case 0x2ea300u: goto label_2ea300;
        case 0x2ea304u: goto label_2ea304;
        case 0x2ea308u: goto label_2ea308;
        case 0x2ea30cu: goto label_2ea30c;
        case 0x2ea310u: goto label_2ea310;
        case 0x2ea314u: goto label_2ea314;
        case 0x2ea318u: goto label_2ea318;
        case 0x2ea31cu: goto label_2ea31c;
        case 0x2ea320u: goto label_2ea320;
        case 0x2ea324u: goto label_2ea324;
        case 0x2ea328u: goto label_2ea328;
        case 0x2ea32cu: goto label_2ea32c;
        case 0x2ea330u: goto label_2ea330;
        case 0x2ea334u: goto label_2ea334;
        case 0x2ea338u: goto label_2ea338;
        case 0x2ea33cu: goto label_2ea33c;
        case 0x2ea340u: goto label_2ea340;
        case 0x2ea344u: goto label_2ea344;
        case 0x2ea348u: goto label_2ea348;
        case 0x2ea34cu: goto label_2ea34c;
        case 0x2ea350u: goto label_2ea350;
        case 0x2ea354u: goto label_2ea354;
        case 0x2ea358u: goto label_2ea358;
        case 0x2ea35cu: goto label_2ea35c;
        case 0x2ea360u: goto label_2ea360;
        case 0x2ea364u: goto label_2ea364;
        case 0x2ea368u: goto label_2ea368;
        case 0x2ea36cu: goto label_2ea36c;
        case 0x2ea370u: goto label_2ea370;
        case 0x2ea374u: goto label_2ea374;
        case 0x2ea378u: goto label_2ea378;
        default: break;
    }

    ctx->pc = 0x2ea1e0u;

label_2ea1e0:
    // 0x2ea1e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2ea1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2ea1e4:
    // 0x2ea1e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2ea1e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ea1e8:
    // 0x2ea1e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2ea1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2ea1ec:
    // 0x2ea1ec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2ea1ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2ea1f0:
    // 0x2ea1f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2ea1f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ea1f4:
    // 0x2ea1f4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2ea1f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2ea1f8:
    // 0x2ea1f8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2ea1f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2ea1fc:
    // 0x2ea1fc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2ea1fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2ea200:
    // 0x2ea200: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2ea200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ea204:
    // 0x2ea204: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ea204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ea208:
    // 0x2ea208: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2ea208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ea20c:
    // 0x2ea20c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ea20cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ea210:
    // 0x2ea210: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ea210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ea214:
    // 0x2ea214: 0x8c47fffc  lw          $a3, -0x4($v0)
    ctx->pc = 0x2ea214u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2ea218:
    // 0x2ea218: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x2ea218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2ea21c:
    // 0x2ea21c: 0x3083003f  andi        $v1, $a0, 0x3F
    ctx->pc = 0x2ea21cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2ea220:
    // 0x2ea220: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_2ea224:
    if (ctx->pc == 0x2EA224u) {
        ctx->pc = 0x2EA224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA220u;
        // 0x2ea224: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA228u;
        goto label_2ea228;
    }
    ctx->pc = 0x2EA220u;
    {
        const bool branch_taken_0x2ea220 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x2EA224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA220u;
        // 0x2ea224: 0x2412ffff  addiu       $s2, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea220) {
            ctx->pc = 0x2EA234u;
            goto label_2ea234;
        }
    }
    ctx->pc = 0x2EA228u;
label_2ea228:
    // 0x2ea228: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2ea228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2ea22c:
    // 0x2ea22c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_2ea230:
    if (ctx->pc == 0x2EA230u) {
        ctx->pc = 0x2EA234u;
        goto label_2ea234;
    }
    ctx->pc = 0x2EA22Cu;
    {
        const bool branch_taken_0x2ea22c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ea22c) {
            ctx->pc = 0x2EA240u;
            goto label_2ea240;
        }
    }
    ctx->pc = 0x2EA234u;
label_2ea234:
    // 0x2ea234: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2ea234u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2ea238:
    // 0x2ea238: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2ea238u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ea23c:
    // 0x2ea23c: 0xa2300b  movn        $a2, $a1, $v0
    ctx->pc = 0x2ea23cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
label_2ea240:
    // 0x2ea240: 0x10c00026  beqz        $a2, . + 4 + (0x26 << 2)
label_2ea244:
    if (ctx->pc == 0x2EA244u) {
        ctx->pc = 0x2EA244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA240u;
        // 0x2ea244: 0x3c040089  lui         $a0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA248u;
        goto label_2ea248;
    }
    ctx->pc = 0x2EA240u;
    {
        const bool branch_taken_0x2ea240 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA240u;
        // 0x2ea244: 0x3c040089  lui         $a0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea240) {
            ctx->pc = 0x2EA2DCu;
            goto label_2ea2dc;
        }
    }
    ctx->pc = 0x2EA248u;
label_2ea248:
    // 0x2ea248: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2ea248u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ea24c:
    // 0x2ea24c: 0x94832cc8  lhu         $v1, 0x2CC8($a0)
    ctx->pc = 0x2ea24cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 11464)));
label_2ea250:
    // 0x2ea250: 0x24822cc8  addiu       $v0, $a0, 0x2CC8
    ctx->pc = 0x2ea250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 11464));
label_2ea254:
    // 0x2ea254: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2ea254u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2ea258:
    // 0x2ea258: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2ea258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2ea25c:
    // 0x2ea25c: 0xa4832cc8  sh          $v1, 0x2CC8($a0)
    ctx->pc = 0x2ea25cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 11464), (uint16_t)GPR_U32(ctx, 3));
label_2ea260:
    // 0x2ea260: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2ea260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2ea264:
    // 0x2ea264: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x2ea264u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2ea268:
    // 0x2ea268: 0x10450002  beq         $v0, $a1, . + 4 + (0x2 << 2)
label_2ea26c:
    if (ctx->pc == 0x2EA26Cu) {
        ctx->pc = 0x2EA26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA268u;
        // 0x2ea26c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA270u;
        goto label_2ea270;
    }
    ctx->pc = 0x2EA268u;
    {
        const bool branch_taken_0x2ea268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x2EA26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA268u;
        // 0x2ea26c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea268) {
            ctx->pc = 0x2EA274u;
            goto label_2ea274;
        }
    }
    ctx->pc = 0x2EA270u;
label_2ea270:
    // 0x2ea270: 0x8ce6001c  lw          $a2, 0x1C($a3)
    ctx->pc = 0x2ea270u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
label_2ea274:
    // 0x2ea274: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x2ea274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2ea278:
    // 0x2ea278: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x2ea278u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
label_2ea27c:
    // 0x2ea27c: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x2ea27cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ea280:
    // 0x2ea280: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x2ea280u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2ea284:
    // 0x2ea284: 0xc0b653a  jal         func_2D94E8
label_2ea288:
    if (ctx->pc == 0x2EA288u) {
        ctx->pc = 0x2EA288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA284u;
        // 0x2ea288: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA28Cu;
        goto label_2ea28c;
    }
    ctx->pc = 0x2EA284u;
    SET_GPR_U32(ctx, 31, 0x2EA28Cu);
    ctx->pc = 0x2EA288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA284u;
    // 0x2ea288: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D94E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D94E8u, 0x2EA284u, 0x2EA28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA28Cu;
label_2ea28c:
    // 0x2ea28c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2ea28cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2ea290:
    // 0x2ea290: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2ea290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2ea294:
    // 0x2ea294: 0x8c620048  lw          $v0, 0x48($v1)
    ctx->pc = 0x2ea294u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 72)));
label_2ea298:
    // 0x2ea298: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2ea298u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2ea29c:
    // 0x2ea29c: 0xc0c446c  jal         func_3111B0
label_2ea2a0:
    if (ctx->pc == 0x2EA2A0u) {
        ctx->pc = 0x2EA2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA29Cu;
        // 0x2ea2a0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA2A4u;
        goto label_2ea2a4;
    }
    ctx->pc = 0x2EA29Cu;
    SET_GPR_U32(ctx, 31, 0x2EA2A4u);
    ctx->pc = 0x2EA2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA29Cu;
    // 0x2ea2a0: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111B0u, 0x2EA29Cu, 0x2EA2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA2A4u;
label_2ea2a4:
    // 0x2ea2a4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2ea2a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2ea2a8:
    // 0x2ea2a8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2ea2a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ea2ac:
    // 0x2ea2ac: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2ea2acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2ea2b0:
    // 0x2ea2b0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ea2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2ea2b4:
    // 0x2ea2b4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2ea2b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2ea2b8:
    // 0x2ea2b8: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
label_2ea2bc:
    if (ctx->pc == 0x2EA2BCu) {
        ctx->pc = 0x2EA2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA2B8u;
        // 0x2ea2bc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA2C0u;
        goto label_2ea2c0;
    }
    ctx->pc = 0x2EA2B8u;
    {
        const bool branch_taken_0x2ea2b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EA2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA2B8u;
        // 0x2ea2bc: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea2b8) {
            ctx->pc = 0x2EA30Cu;
            goto label_2ea30c;
        }
    }
    ctx->pc = 0x2EA2C0u;
label_2ea2c0:
    // 0x2ea2c0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ea2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ea2c4:
    // 0x2ea2c4: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2ea2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2ea2c8:
    // 0x2ea2c8: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2ea2c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2ea2cc:
    // 0x2ea2cc: 0xa0f809  jalr        $a1
label_2ea2d0:
    if (ctx->pc == 0x2EA2D0u) {
        ctx->pc = 0x2EA2D4u;
        goto label_2ea2d4;
    }
    ctx->pc = 0x2EA2CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EA2D4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EA2CCu, 0x2EA2D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EA2D4u;
label_2ea2d4:
    // 0x2ea2d4: 0x1000000e  b           . + 4 + (0xE << 2)
label_2ea2d8:
    if (ctx->pc == 0x2EA2D8u) {
        ctx->pc = 0x2EA2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA2D4u;
        // 0x2ea2d8: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA2DCu;
        goto label_2ea2dc;
    }
    ctx->pc = 0x2EA2D4u;
    {
        const bool branch_taken_0x2ea2d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EA2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA2D4u;
        // 0x2ea2d8: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea2d4) {
            ctx->pc = 0x2EA310u;
            goto label_2ea310;
        }
    }
    ctx->pc = 0x2EA2DCu;
label_2ea2dc:
    // 0x2ea2dc: 0x8ce40000  lw          $a0, 0x0($a3)
    ctx->pc = 0x2ea2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2ea2e0:
    // 0x2ea2e0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x2ea2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2ea2e4:
    // 0x2ea2e4: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x2ea2e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2ea2e8:
    // 0x2ea2e8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2ea2ec:
    if (ctx->pc == 0x2EA2ECu) {
        ctx->pc = 0x2EA2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA2E8u;
        // 0x2ea2ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA2F0u;
        goto label_2ea2f0;
    }
    ctx->pc = 0x2EA2E8u;
    {
        const bool branch_taken_0x2ea2e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2EA2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA2E8u;
        // 0x2ea2ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea2e8) {
            ctx->pc = 0x2EA2F8u;
            goto label_2ea2f8;
        }
    }
    ctx->pc = 0x2EA2F0u;
label_2ea2f0:
    // 0x2ea2f0: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2ea2f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2ea2f4:
    // 0x2ea2f4: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x2ea2f4u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2ea2f8:
    // 0x2ea2f8: 0x50a00005  beql        $a1, $zero, . + 4 + (0x5 << 2)
label_2ea2fc:
    if (ctx->pc == 0x2EA2FCu) {
        ctx->pc = 0x2EA2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA2F8u;
        // 0x2ea2fc: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA300u;
        goto label_2ea300;
    }
    ctx->pc = 0x2EA2F8u;
    {
        const bool branch_taken_0x2ea2f8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ea2f8) {
            ctx->pc = 0x2EA2FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EA2F8u;
            // 0x2ea2fc: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EA310u;
            goto label_2ea310;
        }
    }
    ctx->pc = 0x2EA300u;
label_2ea300:
    // 0x2ea300: 0xc0c5b7a  jal         func_316DE8
label_2ea304:
    if (ctx->pc == 0x2EA304u) {
        ctx->pc = 0x2EA304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA300u;
        // 0x2ea304: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA308u;
        goto label_2ea308;
    }
    ctx->pc = 0x2EA300u;
    SET_GPR_U32(ctx, 31, 0x2EA308u);
    ctx->pc = 0x2EA304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA300u;
    // 0x2ea304: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2EA300u, 0x2EA308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA308u;
label_2ea308:
    // 0x2ea308: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2ea308u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ea30c:
    // 0x2ea30c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ea30cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ea310:
    // 0x2ea310: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2ea314:
    if (ctx->pc == 0x2EA314u) {
        ctx->pc = 0x2EA314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA310u;
        // 0x2ea314: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA318u;
        goto label_2ea318;
    }
    ctx->pc = 0x2EA310u;
    {
        const bool branch_taken_0x2ea310 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2EA314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA310u;
        // 0x2ea314: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea310) {
            ctx->pc = 0x2EA344u;
            goto label_2ea344;
        }
    }
    ctx->pc = 0x2EA318u;
label_2ea318:
    // 0x2ea318: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2ea318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ea31c:
    // 0x2ea31c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ea31cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ea320:
    // 0x2ea320: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2ea320u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2ea324:
    // 0x2ea324: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2ea324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ea328:
    // 0x2ea328: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2ea328u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2ea32c:
    // 0x2ea32c: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2ea32cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ea330:
    // 0x2ea330: 0xa0f809  jalr        $a1
label_2ea334:
    if (ctx->pc == 0x2EA334u) {
        ctx->pc = 0x2EA334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA330u;
        // 0x2ea334: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA338u;
        goto label_2ea338;
    }
    ctx->pc = 0x2EA330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EA338u);
        ctx->pc = 0x2EA334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA330u;
        // 0x2ea334: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EA330u, 0x2EA338u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EA338u;
label_2ea338:
    // 0x2ea338: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ea338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ea33c:
    // 0x2ea33c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ea33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2ea340:
    // 0x2ea340: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2ea340u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2ea344:
    // 0x2ea344: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2ea344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2ea348:
    // 0x2ea348: 0x12420006  beq         $s2, $v0, . + 4 + (0x6 << 2)
label_2ea34c:
    if (ctx->pc == 0x2EA34Cu) {
        ctx->pc = 0x2EA34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA348u;
        // 0x2ea34c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA350u;
        goto label_2ea350;
    }
    ctx->pc = 0x2EA348u;
    {
        const bool branch_taken_0x2ea348 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x2EA34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA348u;
        // 0x2ea34c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ea348) {
            ctx->pc = 0x2EA364u;
            goto label_2ea364;
        }
    }
    ctx->pc = 0x2EA350u;
label_2ea350:
    // 0x2ea350: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x2ea350u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2ea354:
    // 0x2ea354: 0x8ca20048  lw          $v0, 0x48($a1)
    ctx->pc = 0x2ea354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 72)));
label_2ea358:
    // 0x2ea358: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2ea358u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2ea35c:
    // 0x2ea35c: 0xc0c43fc  jal         func_310FF0
label_2ea360:
    if (ctx->pc == 0x2EA360u) {
        ctx->pc = 0x2EA360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA35Cu;
        // 0x2ea360: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA364u;
        goto label_2ea364;
    }
    ctx->pc = 0x2EA35Cu;
    SET_GPR_U32(ctx, 31, 0x2EA364u);
    ctx->pc = 0x2EA360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EA35Cu;
    // 0x2ea360: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x310FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x310FF0u, 0x2EA35Cu, 0x2EA364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EA364u;
label_2ea364:
    // 0x2ea364: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2ea364u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2ea368:
    // 0x2ea368: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2ea368u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2ea36c:
    // 0x2ea36c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2ea36cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2ea370:
    // 0x2ea370: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ea370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_2ea374:
    // 0x2ea374: 0x3e00008  jr          $ra
label_2ea378:
    if (ctx->pc == 0x2EA378u) {
        ctx->pc = 0x2EA378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA374u;
        // 0x2ea378: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EA37Cu;
        goto label_fallthrough_0x2ea374;
    }
    ctx->pc = 0x2EA374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EA378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EA374u;
        // 0x2ea378: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EA374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ea374:
    ctx->pc = 0x2EA37Cu;
}
