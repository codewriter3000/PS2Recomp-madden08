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

// Function: FUN_002eb200
// Address: 0x2eb200 - 0x2eb3ac
void FUN_002eb200_0x2eb200(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002eb200_0x2eb200");
#endif

    switch (ctx->pc) {
        case 0x2eb200u: goto label_2eb200;
        case 0x2eb204u: goto label_2eb204;
        case 0x2eb208u: goto label_2eb208;
        case 0x2eb20cu: goto label_2eb20c;
        case 0x2eb210u: goto label_2eb210;
        case 0x2eb214u: goto label_2eb214;
        case 0x2eb218u: goto label_2eb218;
        case 0x2eb21cu: goto label_2eb21c;
        case 0x2eb220u: goto label_2eb220;
        case 0x2eb224u: goto label_2eb224;
        case 0x2eb228u: goto label_2eb228;
        case 0x2eb22cu: goto label_2eb22c;
        case 0x2eb230u: goto label_2eb230;
        case 0x2eb234u: goto label_2eb234;
        case 0x2eb238u: goto label_2eb238;
        case 0x2eb23cu: goto label_2eb23c;
        case 0x2eb240u: goto label_2eb240;
        case 0x2eb244u: goto label_2eb244;
        case 0x2eb248u: goto label_2eb248;
        case 0x2eb24cu: goto label_2eb24c;
        case 0x2eb250u: goto label_2eb250;
        case 0x2eb254u: goto label_2eb254;
        case 0x2eb258u: goto label_2eb258;
        case 0x2eb25cu: goto label_2eb25c;
        case 0x2eb260u: goto label_2eb260;
        case 0x2eb264u: goto label_2eb264;
        case 0x2eb268u: goto label_2eb268;
        case 0x2eb26cu: goto label_2eb26c;
        case 0x2eb270u: goto label_2eb270;
        case 0x2eb274u: goto label_2eb274;
        case 0x2eb278u: goto label_2eb278;
        case 0x2eb27cu: goto label_2eb27c;
        case 0x2eb280u: goto label_2eb280;
        case 0x2eb284u: goto label_2eb284;
        case 0x2eb288u: goto label_2eb288;
        case 0x2eb28cu: goto label_2eb28c;
        case 0x2eb290u: goto label_2eb290;
        case 0x2eb294u: goto label_2eb294;
        case 0x2eb298u: goto label_2eb298;
        case 0x2eb29cu: goto label_2eb29c;
        case 0x2eb2a0u: goto label_2eb2a0;
        case 0x2eb2a4u: goto label_2eb2a4;
        case 0x2eb2a8u: goto label_2eb2a8;
        case 0x2eb2acu: goto label_2eb2ac;
        case 0x2eb2b0u: goto label_2eb2b0;
        case 0x2eb2b4u: goto label_2eb2b4;
        case 0x2eb2b8u: goto label_2eb2b8;
        case 0x2eb2bcu: goto label_2eb2bc;
        case 0x2eb2c0u: goto label_2eb2c0;
        case 0x2eb2c4u: goto label_2eb2c4;
        case 0x2eb2c8u: goto label_2eb2c8;
        case 0x2eb2ccu: goto label_2eb2cc;
        case 0x2eb2d0u: goto label_2eb2d0;
        case 0x2eb2d4u: goto label_2eb2d4;
        case 0x2eb2d8u: goto label_2eb2d8;
        case 0x2eb2dcu: goto label_2eb2dc;
        case 0x2eb2e0u: goto label_2eb2e0;
        case 0x2eb2e4u: goto label_2eb2e4;
        case 0x2eb2e8u: goto label_2eb2e8;
        case 0x2eb2ecu: goto label_2eb2ec;
        case 0x2eb2f0u: goto label_2eb2f0;
        case 0x2eb2f4u: goto label_2eb2f4;
        case 0x2eb2f8u: goto label_2eb2f8;
        case 0x2eb2fcu: goto label_2eb2fc;
        case 0x2eb300u: goto label_2eb300;
        case 0x2eb304u: goto label_2eb304;
        case 0x2eb308u: goto label_2eb308;
        case 0x2eb30cu: goto label_2eb30c;
        case 0x2eb310u: goto label_2eb310;
        case 0x2eb314u: goto label_2eb314;
        case 0x2eb318u: goto label_2eb318;
        case 0x2eb31cu: goto label_2eb31c;
        case 0x2eb320u: goto label_2eb320;
        case 0x2eb324u: goto label_2eb324;
        case 0x2eb328u: goto label_2eb328;
        case 0x2eb32cu: goto label_2eb32c;
        case 0x2eb330u: goto label_2eb330;
        case 0x2eb334u: goto label_2eb334;
        case 0x2eb338u: goto label_2eb338;
        case 0x2eb33cu: goto label_2eb33c;
        case 0x2eb340u: goto label_2eb340;
        case 0x2eb344u: goto label_2eb344;
        case 0x2eb348u: goto label_2eb348;
        case 0x2eb34cu: goto label_2eb34c;
        case 0x2eb350u: goto label_2eb350;
        case 0x2eb354u: goto label_2eb354;
        case 0x2eb358u: goto label_2eb358;
        case 0x2eb35cu: goto label_2eb35c;
        case 0x2eb360u: goto label_2eb360;
        case 0x2eb364u: goto label_2eb364;
        case 0x2eb368u: goto label_2eb368;
        case 0x2eb36cu: goto label_2eb36c;
        case 0x2eb370u: goto label_2eb370;
        case 0x2eb374u: goto label_2eb374;
        case 0x2eb378u: goto label_2eb378;
        case 0x2eb37cu: goto label_2eb37c;
        case 0x2eb380u: goto label_2eb380;
        case 0x2eb384u: goto label_2eb384;
        case 0x2eb388u: goto label_2eb388;
        case 0x2eb38cu: goto label_2eb38c;
        case 0x2eb390u: goto label_2eb390;
        case 0x2eb394u: goto label_2eb394;
        case 0x2eb398u: goto label_2eb398;
        case 0x2eb39cu: goto label_2eb39c;
        case 0x2eb3a0u: goto label_2eb3a0;
        case 0x2eb3a4u: goto label_2eb3a4;
        case 0x2eb3a8u: goto label_2eb3a8;
        default: break;
    }

    ctx->pc = 0x2eb200u;

label_2eb200:
    // 0x2eb200: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2eb200u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2eb204:
    // 0x2eb204: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x2eb204u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
label_2eb208:
    // 0x2eb208: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2eb208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2eb20c:
    // 0x2eb20c: 0x34c6fffc  ori         $a2, $a2, 0xFFFC
    ctx->pc = 0x2eb20cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65532);
label_2eb210:
    // 0x2eb210: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2eb210u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2eb214:
    // 0x2eb214: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2eb214u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2eb218:
    // 0x2eb218: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2eb218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_2eb21c:
    // 0x2eb21c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2eb21cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2eb220:
    // 0x2eb220: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2eb220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2eb224:
    // 0x2eb224: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2eb224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2eb228:
    // 0x2eb228: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x2eb228u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_2eb22c:
    // 0x2eb22c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2eb22cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2eb230:
    // 0x2eb230: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x2eb230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
label_2eb234:
    // 0x2eb234: 0x669824  and         $s3, $v1, $a2
    ctx->pc = 0x2eb234u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
label_2eb238:
    // 0x2eb238: 0x26620004  addiu       $v0, $s3, 0x4
    ctx->pc = 0x2eb238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
label_2eb23c:
    // 0x2eb23c: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
label_2eb240:
    if (ctx->pc == 0x2EB240u) {
        ctx->pc = 0x2EB240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB23Cu;
        // 0x2eb240: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB244u;
        goto label_2eb244;
    }
    ctx->pc = 0x2EB23Cu;
    {
        const bool branch_taken_0x2eb23c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB23Cu;
        // 0x2eb240: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb23c) {
            ctx->pc = 0x2EB2C8u;
            goto label_2eb2c8;
        }
    }
    ctx->pc = 0x2EB244u;
label_2eb244:
    // 0x2eb244: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2eb244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2eb248:
    // 0x2eb248: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2eb248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2eb24c:
    // 0x2eb24c: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x2eb24cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2eb250:
    // 0x2eb250: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2eb250u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2eb254:
    // 0x2eb254: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2eb254u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2eb258:
    // 0x2eb258: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2eb258u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2eb25c:
    // 0x2eb25c: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x2eb25cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_2eb260:
    // 0x2eb260: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2eb260u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2eb264:
    // 0x2eb264: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2eb264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2eb268:
    // 0x2eb268: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2eb268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2eb26c:
    // 0x2eb26c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2eb26cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2eb270:
    // 0x2eb270: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2eb274:
    if (ctx->pc == 0x2EB274u) {
        ctx->pc = 0x2EB274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB270u;
        // 0x2eb274: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB278u;
        goto label_2eb278;
    }
    ctx->pc = 0x2EB270u;
    {
        const bool branch_taken_0x2eb270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eb270) {
            ctx->pc = 0x2EB274u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB270u;
            // 0x2eb274: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EB28Cu;
            goto label_2eb28c;
        }
    }
    ctx->pc = 0x2EB278u;
label_2eb278:
    // 0x2eb278: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2eb278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2eb27c:
    // 0x2eb27c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2eb27cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2eb280:
    // 0x2eb280: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2eb280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2eb284:
    // 0x2eb284: 0x10000006  b           . + 4 + (0x6 << 2)
label_2eb288:
    if (ctx->pc == 0x2EB288u) {
        ctx->pc = 0x2EB288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB284u;
        // 0x2eb288: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB28Cu;
        goto label_2eb28c;
    }
    ctx->pc = 0x2EB284u;
    {
        const bool branch_taken_0x2eb284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB284u;
        // 0x2eb288: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb284) {
            ctx->pc = 0x2EB2A0u;
            goto label_2eb2a0;
        }
    }
    ctx->pc = 0x2EB28Cu;
label_2eb28c:
    // 0x2eb28c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2eb28cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2eb290:
    // 0x2eb290: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2eb290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2eb294:
    // 0x2eb294: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2eb294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2eb298:
    // 0x2eb298: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2eb298u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2eb29c:
    // 0x2eb29c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2eb29cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2eb2a0:
    // 0x2eb2a0: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x2eb2a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2eb2a4:
    // 0x2eb2a4: 0xc0c9d22  jal         func_327488
label_2eb2a8:
    if (ctx->pc == 0x2EB2A8u) {
        ctx->pc = 0x2EB2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB2A4u;
        // 0x2eb2a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB2ACu;
        goto label_2eb2ac;
    }
    ctx->pc = 0x2EB2A4u;
    SET_GPR_U32(ctx, 31, 0x2EB2ACu);
    ctx->pc = 0x2EB2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB2A4u;
    // 0x2eb2a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x2EB2A4u, 0x2EB2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB2ACu;
label_2eb2ac:
    // 0x2eb2ac: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_2eb2b0:
    if (ctx->pc == 0x2EB2B0u) {
        ctx->pc = 0x2EB2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB2ACu;
        // 0x2eb2b0: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB2B4u;
        goto label_2eb2b4;
    }
    ctx->pc = 0x2EB2ACu;
    {
        const bool branch_taken_0x2eb2ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eb2ac) {
            ctx->pc = 0x2EB2B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EB2ACu;
            // 0x2eb2b0: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EB2E8u;
            goto label_2eb2e8;
        }
    }
    ctx->pc = 0x2EB2B4u;
label_2eb2b4:
    // 0x2eb2b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2eb2b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2eb2b8:
    // 0x2eb2b8: 0xc0c7c90  jal         func_31F240
label_2eb2bc:
    if (ctx->pc == 0x2EB2BCu) {
        ctx->pc = 0x2EB2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB2B8u;
        // 0x2eb2bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB2C0u;
        goto label_2eb2c0;
    }
    ctx->pc = 0x2EB2B8u;
    SET_GPR_U32(ctx, 31, 0x2EB2C0u);
    ctx->pc = 0x2EB2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB2B8u;
    // 0x2eb2bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x2EB2B8u, 0x2EB2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB2C0u;
label_2eb2c0:
    // 0x2eb2c0: 0x10000009  b           . + 4 + (0x9 << 2)
label_2eb2c4:
    if (ctx->pc == 0x2EB2C4u) {
        ctx->pc = 0x2EB2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB2C0u;
        // 0x2eb2c4: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB2C8u;
        goto label_2eb2c8;
    }
    ctx->pc = 0x2EB2C0u;
    {
        const bool branch_taken_0x2eb2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EB2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB2C0u;
        // 0x2eb2c4: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb2c0) {
            ctx->pc = 0x2EB2E8u;
            goto label_2eb2e8;
        }
    }
    ctx->pc = 0x2EB2C8u;
label_2eb2c8:
    // 0x2eb2c8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2eb2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2eb2cc:
    // 0x2eb2cc: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2eb2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2eb2d0:
    // 0x2eb2d0: 0x40f809  jalr        $v0
label_2eb2d4:
    if (ctx->pc == 0x2EB2D4u) {
        ctx->pc = 0x2EB2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB2D0u;
        // 0x2eb2d4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB2D8u;
        goto label_2eb2d8;
    }
    ctx->pc = 0x2EB2D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EB2D8u);
        ctx->pc = 0x2EB2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB2D0u;
        // 0x2eb2d4: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB2D0u, 0x2EB2D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EB2D8u;
label_2eb2d8:
    // 0x2eb2d8: 0xc0c4dba  jal         func_3136E8
label_2eb2dc:
    if (ctx->pc == 0x2EB2DCu) {
        ctx->pc = 0x2EB2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB2D8u;
        // 0x2eb2dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB2E0u;
        goto label_2eb2e0;
    }
    ctx->pc = 0x2EB2D8u;
    SET_GPR_U32(ctx, 31, 0x2EB2E0u);
    ctx->pc = 0x2EB2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB2D8u;
    // 0x2eb2dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x2EB2D8u, 0x2EB2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB2E0u;
label_2eb2e0:
    // 0x2eb2e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2eb2e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2eb2e4:
    // 0x2eb2e4: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x2eb2e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2eb2e8:
    // 0x2eb2e8: 0xc0c81fc  jal         func_3207F0
label_2eb2ec:
    if (ctx->pc == 0x2EB2ECu) {
        ctx->pc = 0x2EB2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB2E8u;
        // 0x2eb2ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB2F0u;
        goto label_2eb2f0;
    }
    ctx->pc = 0x2EB2E8u;
    SET_GPR_U32(ctx, 31, 0x2EB2F0u);
    ctx->pc = 0x2EB2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EB2E8u;
    // 0x2eb2ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2EB2E8u, 0x2EB2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EB2F0u;
label_2eb2f0:
    // 0x2eb2f0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2eb2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2eb2f4:
    // 0x2eb2f4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2eb2f4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2eb2f8:
    // 0x2eb2f8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2eb2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2eb2fc:
    // 0x2eb2fc: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2eb2fcu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2eb300:
    // 0x2eb300: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2eb300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2eb304:
    // 0x2eb304: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2eb304u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2eb308:
    // 0x2eb308: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2eb308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2eb30c:
    // 0x2eb30c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2eb30cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2eb310:
    // 0x2eb310: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2eb314:
    if (ctx->pc == 0x2EB314u) {
        ctx->pc = 0x2EB314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB310u;
        // 0x2eb314: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB318u;
        goto label_2eb318;
    }
    ctx->pc = 0x2EB310u;
    {
        const bool branch_taken_0x2eb310 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EB314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB310u;
        // 0x2eb314: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb310) {
            ctx->pc = 0x2EB32Cu;
            goto label_2eb32c;
        }
    }
    ctx->pc = 0x2EB318u;
label_2eb318:
    // 0x2eb318: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2eb318u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2eb31c:
    // 0x2eb31c: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2eb31cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2eb320:
    // 0x2eb320: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2eb320u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2eb324:
    // 0x2eb324: 0xa0f809  jalr        $a1
label_2eb328:
    if (ctx->pc == 0x2EB328u) {
        ctx->pc = 0x2EB32Cu;
        goto label_2eb32c;
    }
    ctx->pc = 0x2EB324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EB32Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB324u, 0x2EB32Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EB32Cu;
label_2eb32c:
    // 0x2eb32c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2eb32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2eb330:
    // 0x2eb330: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x2eb330u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_2eb334:
    // 0x2eb334: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2eb334u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2eb338:
    // 0x2eb338: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2eb338u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2eb33c:
    // 0x2eb33c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2eb33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2eb340:
    // 0x2eb340: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2eb340u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2eb344:
    // 0x2eb344: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2eb348:
    if (ctx->pc == 0x2EB348u) {
        ctx->pc = 0x2EB348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB344u;
        // 0x2eb348: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB34Cu;
        goto label_2eb34c;
    }
    ctx->pc = 0x2EB344u;
    {
        const bool branch_taken_0x2eb344 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EB348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB344u;
        // 0x2eb348: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eb344) {
            ctx->pc = 0x2EB360u;
            goto label_2eb360;
        }
    }
    ctx->pc = 0x2EB34Cu;
label_2eb34c:
    // 0x2eb34c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2eb34cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2eb350:
    // 0x2eb350: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2eb350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2eb354:
    // 0x2eb354: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2eb354u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2eb358:
    // 0x2eb358: 0xa0f809  jalr        $a1
label_2eb35c:
    if (ctx->pc == 0x2EB35Cu) {
        ctx->pc = 0x2EB360u;
        goto label_2eb360;
    }
    ctx->pc = 0x2EB358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EB360u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB358u, 0x2EB360u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EB360u;
label_2eb360:
    // 0x2eb360: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x2eb360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2eb364:
    // 0x2eb364: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2eb364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2eb368:
    // 0x2eb368: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2eb368u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2eb36c:
    // 0x2eb36c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2eb36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2eb370:
    // 0x2eb370: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2eb370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2eb374:
    // 0x2eb374: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x2eb374u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_2eb378:
    // 0x2eb378: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x2eb378u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_2eb37c:
    // 0x2eb37c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2eb37cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2eb380:
    // 0x2eb380: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2eb380u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2eb384:
    // 0x2eb384: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2eb384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2eb388:
    // 0x2eb388: 0x60f809  jalr        $v1
label_2eb38c:
    if (ctx->pc == 0x2EB38Cu) {
        ctx->pc = 0x2EB38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB388u;
        // 0x2eb38c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB390u;
        goto label_2eb390;
    }
    ctx->pc = 0x2EB388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EB390u);
        ctx->pc = 0x2EB38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB388u;
        // 0x2eb38c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB388u, 0x2EB390u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EB390u;
label_2eb390:
    // 0x2eb390: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2eb390u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2eb394:
    // 0x2eb394: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2eb394u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2eb398:
    // 0x2eb398: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2eb398u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2eb39c:
    // 0x2eb39c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2eb39cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2eb3a0:
    // 0x2eb3a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2eb3a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2eb3a4:
    // 0x2eb3a4: 0x3e00008  jr          $ra
label_2eb3a8:
    if (ctx->pc == 0x2EB3A8u) {
        ctx->pc = 0x2EB3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB3A4u;
        // 0x2eb3a8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB3ACu;
        goto label_fallthrough_0x2eb3a4;
    }
    ctx->pc = 0x2EB3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EB3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB3A4u;
        // 0x2eb3a8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB3A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2eb3a4:
    ctx->pc = 0x2EB3ACu;
}
