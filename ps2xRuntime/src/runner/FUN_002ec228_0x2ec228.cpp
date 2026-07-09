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

// Function: FUN_002ec228
// Address: 0x2ec228 - 0x2ec358
void FUN_002ec228_0x2ec228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ec228_0x2ec228");
#endif

    switch (ctx->pc) {
        case 0x2ec228u: goto label_2ec228;
        case 0x2ec22cu: goto label_2ec22c;
        case 0x2ec230u: goto label_2ec230;
        case 0x2ec234u: goto label_2ec234;
        case 0x2ec238u: goto label_2ec238;
        case 0x2ec23cu: goto label_2ec23c;
        case 0x2ec240u: goto label_2ec240;
        case 0x2ec244u: goto label_2ec244;
        case 0x2ec248u: goto label_2ec248;
        case 0x2ec24cu: goto label_2ec24c;
        case 0x2ec250u: goto label_2ec250;
        case 0x2ec254u: goto label_2ec254;
        case 0x2ec258u: goto label_2ec258;
        case 0x2ec25cu: goto label_2ec25c;
        case 0x2ec260u: goto label_2ec260;
        case 0x2ec264u: goto label_2ec264;
        case 0x2ec268u: goto label_2ec268;
        case 0x2ec26cu: goto label_2ec26c;
        case 0x2ec270u: goto label_2ec270;
        case 0x2ec274u: goto label_2ec274;
        case 0x2ec278u: goto label_2ec278;
        case 0x2ec27cu: goto label_2ec27c;
        case 0x2ec280u: goto label_2ec280;
        case 0x2ec284u: goto label_2ec284;
        case 0x2ec288u: goto label_2ec288;
        case 0x2ec28cu: goto label_2ec28c;
        case 0x2ec290u: goto label_2ec290;
        case 0x2ec294u: goto label_2ec294;
        case 0x2ec298u: goto label_2ec298;
        case 0x2ec29cu: goto label_2ec29c;
        case 0x2ec2a0u: goto label_2ec2a0;
        case 0x2ec2a4u: goto label_2ec2a4;
        case 0x2ec2a8u: goto label_2ec2a8;
        case 0x2ec2acu: goto label_2ec2ac;
        case 0x2ec2b0u: goto label_2ec2b0;
        case 0x2ec2b4u: goto label_2ec2b4;
        case 0x2ec2b8u: goto label_2ec2b8;
        case 0x2ec2bcu: goto label_2ec2bc;
        case 0x2ec2c0u: goto label_2ec2c0;
        case 0x2ec2c4u: goto label_2ec2c4;
        case 0x2ec2c8u: goto label_2ec2c8;
        case 0x2ec2ccu: goto label_2ec2cc;
        case 0x2ec2d0u: goto label_2ec2d0;
        case 0x2ec2d4u: goto label_2ec2d4;
        case 0x2ec2d8u: goto label_2ec2d8;
        case 0x2ec2dcu: goto label_2ec2dc;
        case 0x2ec2e0u: goto label_2ec2e0;
        case 0x2ec2e4u: goto label_2ec2e4;
        case 0x2ec2e8u: goto label_2ec2e8;
        case 0x2ec2ecu: goto label_2ec2ec;
        case 0x2ec2f0u: goto label_2ec2f0;
        case 0x2ec2f4u: goto label_2ec2f4;
        case 0x2ec2f8u: goto label_2ec2f8;
        case 0x2ec2fcu: goto label_2ec2fc;
        case 0x2ec300u: goto label_2ec300;
        case 0x2ec304u: goto label_2ec304;
        case 0x2ec308u: goto label_2ec308;
        case 0x2ec30cu: goto label_2ec30c;
        case 0x2ec310u: goto label_2ec310;
        case 0x2ec314u: goto label_2ec314;
        case 0x2ec318u: goto label_2ec318;
        case 0x2ec31cu: goto label_2ec31c;
        case 0x2ec320u: goto label_2ec320;
        case 0x2ec324u: goto label_2ec324;
        case 0x2ec328u: goto label_2ec328;
        case 0x2ec32cu: goto label_2ec32c;
        case 0x2ec330u: goto label_2ec330;
        case 0x2ec334u: goto label_2ec334;
        case 0x2ec338u: goto label_2ec338;
        case 0x2ec33cu: goto label_2ec33c;
        case 0x2ec340u: goto label_2ec340;
        case 0x2ec344u: goto label_2ec344;
        case 0x2ec348u: goto label_2ec348;
        case 0x2ec34cu: goto label_2ec34c;
        case 0x2ec350u: goto label_2ec350;
        case 0x2ec354u: goto label_2ec354;
        default: break;
    }

    ctx->pc = 0x2ec228u;

label_2ec228:
    // 0x2ec228: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2ec228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2ec22c:
    // 0x2ec22c: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2ec22cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2ec230:
    // 0x2ec230: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2ec230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2ec234:
    // 0x2ec234: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2ec234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2ec238:
    // 0x2ec238: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2ec238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2ec23c:
    // 0x2ec23c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ec23cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ec240:
    // 0x2ec240: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ec240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ec244:
    // 0x2ec244: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2ec244u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2ec248:
    // 0x2ec248: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2ec248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2ec24c:
    // 0x2ec24c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x2ec24cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2ec250:
    // 0x2ec250: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ec250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2ec254:
    // 0x2ec254: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2ec254u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2ec258:
    // 0x2ec258: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ec258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2ec25c:
    // 0x2ec25c: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x2ec25cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
label_2ec260:
    // 0x2ec260: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2ec260u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_2ec264:
    // 0x2ec264: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x2ec264u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2ec268:
    // 0x2ec268: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x2ec268u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
label_2ec26c:
    // 0x2ec26c: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2ec270:
    if (ctx->pc == 0x2EC270u) {
        ctx->pc = 0x2EC270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC26Cu;
        // 0x2ec270: 0x49403  sra         $s2, $a0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC274u;
        goto label_2ec274;
    }
    ctx->pc = 0x2EC26Cu;
    {
        const bool branch_taken_0x2ec26c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC26Cu;
        // 0x2ec270: 0x49403  sra         $s2, $a0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec26c) {
            ctx->pc = 0x2EC2DCu;
            goto label_2ec2dc;
        }
    }
    ctx->pc = 0x2EC274u;
label_2ec274:
    // 0x2ec274: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2ec274u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ec278:
    // 0x2ec278: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ec278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ec27c:
    // 0x2ec27c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2ec27cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ec280:
    // 0x2ec280: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2ec280u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2ec284:
    // 0x2ec284: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2ec284u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2ec288:
    // 0x2ec288: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2ec288u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2ec28c:
    // 0x2ec28c: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2ec28cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2ec290:
    // 0x2ec290: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2ec290u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2ec294:
    // 0x2ec294: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2ec294u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ec298:
    // 0x2ec298: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2ec298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2ec29c:
    // 0x2ec29c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2ec29cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ec2a0:
    // 0x2ec2a0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2ec2a4:
    if (ctx->pc == 0x2EC2A4u) {
        ctx->pc = 0x2EC2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC2A0u;
        // 0x2ec2a4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC2A8u;
        goto label_2ec2a8;
    }
    ctx->pc = 0x2EC2A0u;
    {
        const bool branch_taken_0x2ec2a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ec2a0) {
            ctx->pc = 0x2EC2A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EC2A0u;
            // 0x2ec2a4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EC2BCu;
            goto label_2ec2bc;
        }
    }
    ctx->pc = 0x2EC2A8u;
label_2ec2a8:
    // 0x2ec2a8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2ec2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2ec2ac:
    // 0x2ec2ac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ec2acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2ec2b0:
    // 0x2ec2b0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2ec2b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2ec2b4:
    // 0x2ec2b4: 0x10000006  b           . + 4 + (0x6 << 2)
label_2ec2b8:
    if (ctx->pc == 0x2EC2B8u) {
        ctx->pc = 0x2EC2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC2B4u;
        // 0x2ec2b8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC2BCu;
        goto label_2ec2bc;
    }
    ctx->pc = 0x2EC2B4u;
    {
        const bool branch_taken_0x2ec2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC2B4u;
        // 0x2ec2b8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec2b4) {
            ctx->pc = 0x2EC2D0u;
            goto label_2ec2d0;
        }
    }
    ctx->pc = 0x2EC2BCu;
label_2ec2bc:
    // 0x2ec2bc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ec2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ec2c0:
    // 0x2ec2c0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ec2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ec2c4:
    // 0x2ec2c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ec2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ec2c8:
    // 0x2ec2c8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2ec2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2ec2cc:
    // 0x2ec2cc: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2ec2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2ec2d0:
    // 0x2ec2d0: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2ec2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_2ec2d4:
    // 0x2ec2d4: 0x1000000e  b           . + 4 + (0xE << 2)
label_2ec2d8:
    if (ctx->pc == 0x2EC2D8u) {
        ctx->pc = 0x2EC2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC2D4u;
        // 0x2ec2d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC2DCu;
        goto label_2ec2dc;
    }
    ctx->pc = 0x2EC2D4u;
    {
        const bool branch_taken_0x2ec2d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EC2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC2D4u;
        // 0x2ec2d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ec2d4) {
            ctx->pc = 0x2EC310u;
            goto label_2ec310;
        }
    }
    ctx->pc = 0x2EC2DCu;
label_2ec2dc:
    // 0x2ec2dc: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ec2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ec2e0:
    // 0x2ec2e0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2ec2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2ec2e4:
    // 0x2ec2e4: 0x40f809  jalr        $v0
label_2ec2e8:
    if (ctx->pc == 0x2EC2E8u) {
        ctx->pc = 0x2EC2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC2E4u;
        // 0x2ec2e8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC2ECu;
        goto label_2ec2ec;
    }
    ctx->pc = 0x2EC2E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EC2ECu);
        ctx->pc = 0x2EC2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC2E4u;
        // 0x2ec2e8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC2E4u, 0x2EC2ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EC2ECu;
label_2ec2ec:
    // 0x2ec2ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ec2ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ec2f0:
    // 0x2ec2f0: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2ec2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2ec2f4:
    // 0x2ec2f4: 0xc0ca318  jal         func_328C60
label_2ec2f8:
    if (ctx->pc == 0x2EC2F8u) {
        ctx->pc = 0x2EC2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC2F4u;
        // 0x2ec2f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC2FCu;
        goto label_2ec2fc;
    }
    ctx->pc = 0x2EC2F4u;
    SET_GPR_U32(ctx, 31, 0x2EC2FCu);
    ctx->pc = 0x2EC2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EC2F4u;
    // 0x2ec2f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2EC2F4u, 0x2EC2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EC2FCu;
label_2ec2fc:
    // 0x2ec2fc: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2ec2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2ec300:
    // 0x2ec300: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2ec300u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_2ec304:
    // 0x2ec304: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2ec304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2ec308:
    // 0x2ec308: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2ec308u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ec30c:
    // 0x2ec30c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2ec30cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2ec310:
    // 0x2ec310: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2ec310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ec314:
    // 0x2ec314: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2ec314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ec318:
    // 0x2ec318: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2ec318u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ec31c:
    // 0x2ec31c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ec31cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2ec320:
    // 0x2ec320: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2ec320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2ec324:
    // 0x2ec324: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2ec324u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2ec328:
    // 0x2ec328: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2ec328u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2ec32c:
    // 0x2ec32c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2ec32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2ec330:
    // 0x2ec330: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2ec330u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2ec334:
    // 0x2ec334: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2ec334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2ec338:
    // 0x2ec338: 0x60f809  jalr        $v1
label_2ec33c:
    if (ctx->pc == 0x2EC33Cu) {
        ctx->pc = 0x2EC33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC338u;
        // 0x2ec33c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC340u;
        goto label_2ec340;
    }
    ctx->pc = 0x2EC338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EC340u);
        ctx->pc = 0x2EC33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC338u;
        // 0x2ec33c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC338u, 0x2EC340u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EC340u;
label_2ec340:
    // 0x2ec340: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2ec340u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2ec344:
    // 0x2ec344: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2ec344u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ec348:
    // 0x2ec348: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2ec348u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ec34c:
    // 0x2ec34c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ec34cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ec350:
    // 0x2ec350: 0x3e00008  jr          $ra
label_2ec354:
    if (ctx->pc == 0x2EC354u) {
        ctx->pc = 0x2EC354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC350u;
        // 0x2ec354: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EC358u;
        goto label_fallthrough_0x2ec350;
    }
    ctx->pc = 0x2EC350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EC354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EC350u;
        // 0x2ec354: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EC350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ec350:
    ctx->pc = 0x2EC358u;
}
