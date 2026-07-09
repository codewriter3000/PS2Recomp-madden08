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

// Function: FUN_0033e328
// Address: 0x33e328 - 0x33e420
void FUN_0033e328_0x33e328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033e328_0x33e328");
#endif

    switch (ctx->pc) {
        case 0x33e328u: goto label_33e328;
        case 0x33e32cu: goto label_33e32c;
        case 0x33e330u: goto label_33e330;
        case 0x33e334u: goto label_33e334;
        case 0x33e338u: goto label_33e338;
        case 0x33e33cu: goto label_33e33c;
        case 0x33e340u: goto label_33e340;
        case 0x33e344u: goto label_33e344;
        case 0x33e348u: goto label_33e348;
        case 0x33e34cu: goto label_33e34c;
        case 0x33e350u: goto label_33e350;
        case 0x33e354u: goto label_33e354;
        case 0x33e358u: goto label_33e358;
        case 0x33e35cu: goto label_33e35c;
        case 0x33e360u: goto label_33e360;
        case 0x33e364u: goto label_33e364;
        case 0x33e368u: goto label_33e368;
        case 0x33e36cu: goto label_33e36c;
        case 0x33e370u: goto label_33e370;
        case 0x33e374u: goto label_33e374;
        case 0x33e378u: goto label_33e378;
        case 0x33e37cu: goto label_33e37c;
        case 0x33e380u: goto label_33e380;
        case 0x33e384u: goto label_33e384;
        case 0x33e388u: goto label_33e388;
        case 0x33e38cu: goto label_33e38c;
        case 0x33e390u: goto label_33e390;
        case 0x33e394u: goto label_33e394;
        case 0x33e398u: goto label_33e398;
        case 0x33e39cu: goto label_33e39c;
        case 0x33e3a0u: goto label_33e3a0;
        case 0x33e3a4u: goto label_33e3a4;
        case 0x33e3a8u: goto label_33e3a8;
        case 0x33e3acu: goto label_33e3ac;
        case 0x33e3b0u: goto label_33e3b0;
        case 0x33e3b4u: goto label_33e3b4;
        case 0x33e3b8u: goto label_33e3b8;
        case 0x33e3bcu: goto label_33e3bc;
        case 0x33e3c0u: goto label_33e3c0;
        case 0x33e3c4u: goto label_33e3c4;
        case 0x33e3c8u: goto label_33e3c8;
        case 0x33e3ccu: goto label_33e3cc;
        case 0x33e3d0u: goto label_33e3d0;
        case 0x33e3d4u: goto label_33e3d4;
        case 0x33e3d8u: goto label_33e3d8;
        case 0x33e3dcu: goto label_33e3dc;
        case 0x33e3e0u: goto label_33e3e0;
        case 0x33e3e4u: goto label_33e3e4;
        case 0x33e3e8u: goto label_33e3e8;
        case 0x33e3ecu: goto label_33e3ec;
        case 0x33e3f0u: goto label_33e3f0;
        case 0x33e3f4u: goto label_33e3f4;
        case 0x33e3f8u: goto label_33e3f8;
        case 0x33e3fcu: goto label_33e3fc;
        case 0x33e400u: goto label_33e400;
        case 0x33e404u: goto label_33e404;
        case 0x33e408u: goto label_33e408;
        case 0x33e40cu: goto label_33e40c;
        case 0x33e410u: goto label_33e410;
        case 0x33e414u: goto label_33e414;
        case 0x33e418u: goto label_33e418;
        case 0x33e41cu: goto label_33e41c;
        default: break;
    }

    ctx->pc = 0x33e328u;

label_33e328:
    // 0x33e328: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x33e328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_33e32c:
    // 0x33e32c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x33e32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_33e330:
    // 0x33e330: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x33e330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_33e334:
    // 0x33e334: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x33e334u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33e338:
    // 0x33e338: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x33e338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_33e33c:
    // 0x33e33c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x33e33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_33e340:
    // 0x33e340: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33e340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33e344:
    // 0x33e344: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x33e344u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_33e348:
    // 0x33e348: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x33e348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_33e34c:
    // 0x33e34c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_33e350:
    if (ctx->pc == 0x33E350u) {
        ctx->pc = 0x33E350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E34Cu;
        // 0x33e350: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E354u;
        goto label_33e354;
    }
    ctx->pc = 0x33E34Cu;
    {
        const bool branch_taken_0x33e34c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E34Cu;
        // 0x33e350: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e34c) {
            ctx->pc = 0x33E364u;
            goto label_33e364;
        }
    }
    ctx->pc = 0x33E354u;
label_33e354:
    // 0x33e354: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
label_33e358:
    if (ctx->pc == 0x33E358u) {
        ctx->pc = 0x33E358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E354u;
        // 0x33e358: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E35Cu;
        goto label_33e35c;
    }
    ctx->pc = 0x33E354u;
    {
        const bool branch_taken_0x33e354 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33E358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E354u;
        // 0x33e358: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e354) {
            ctx->pc = 0x33E3A4u;
            goto label_33e3a4;
        }
    }
    ctx->pc = 0x33E35Cu;
label_33e35c:
    // 0x33e35c: 0x1000002b  b           . + 4 + (0x2B << 2)
label_33e360:
    if (ctx->pc == 0x33E360u) {
        ctx->pc = 0x33E360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E35Cu;
        // 0x33e360: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E364u;
        goto label_33e364;
    }
    ctx->pc = 0x33E35Cu;
    {
        const bool branch_taken_0x33e35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E35Cu;
        // 0x33e360: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e35c) {
            ctx->pc = 0x33E40Cu;
            goto label_33e40c;
        }
    }
    ctx->pc = 0x33E364u;
label_33e364:
    // 0x33e364: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33e364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33e368:
    // 0x33e368: 0x8e630948  lw          $v1, 0x948($s3)
    ctx->pc = 0x33e368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2376)));
label_33e36c:
    // 0x33e36c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33e36cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33e370:
    // 0x33e370: 0xae60093c  sw          $zero, 0x93C($s3)
    ctx->pc = 0x33e370u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2364), GPR_U32(ctx, 0));
label_33e374:
    // 0x33e374: 0xae620940  sw          $v0, 0x940($s3)
    ctx->pc = 0x33e374u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2368), GPR_U32(ctx, 2));
label_33e378:
    // 0x33e378: 0xae620f3c  sw          $v0, 0xF3C($s3)
    ctx->pc = 0x33e378u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3900), GPR_U32(ctx, 2));
label_33e37c:
    // 0x33e37c: 0xc209edc  jal         func_827B70
label_33e380:
    if (ctx->pc == 0x33E380u) {
        ctx->pc = 0x33E380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E37Cu;
        // 0x33e380: 0x8c640028  lw          $a0, 0x28($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E384u;
        goto label_33e384;
    }
    ctx->pc = 0x33E37Cu;
    SET_GPR_U32(ctx, 31, 0x33E384u);
    ctx->pc = 0x33E380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E37Cu;
    // 0x33e380: 0x8c640028  lw          $a0, 0x28($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827B70u, 0x33E37Cu, 0x33E384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E384u;
label_33e384:
    // 0x33e384: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33e384u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33e388:
    // 0x33e388: 0xc0ce8fc  jal         func_33A3F0
label_33e38c:
    if (ctx->pc == 0x33E38Cu) {
        ctx->pc = 0x33E38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E388u;
        // 0x33e38c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E390u;
        goto label_33e390;
    }
    ctx->pc = 0x33E388u;
    SET_GPR_U32(ctx, 31, 0x33E390u);
    ctx->pc = 0x33E38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E388u;
    // 0x33e38c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x33E388u, 0x33E390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E390u;
label_33e390:
    // 0x33e390: 0x8e63001c  lw          $v1, 0x1C($s3)
    ctx->pc = 0x33e390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_33e394:
    // 0x33e394: 0x2402007a  addiu       $v0, $zero, 0x7A
    ctx->pc = 0x33e394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33e398:
    // 0x33e398: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x33e398u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_33e39c:
    // 0x33e39c: 0x10000019  b           . + 4 + (0x19 << 2)
label_33e3a0:
    if (ctx->pc == 0x33E3A0u) {
        ctx->pc = 0x33E3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E39Cu;
        // 0x33e3a0: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E3A4u;
        goto label_33e3a4;
    }
    ctx->pc = 0x33E39Cu;
    {
        const bool branch_taken_0x33e39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E39Cu;
        // 0x33e3a0: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e39c) {
            ctx->pc = 0x33E404u;
            goto label_33e404;
        }
    }
    ctx->pc = 0x33E3A4u;
label_33e3a4:
    // 0x33e3a4: 0x8e620f3c  lw          $v0, 0xF3C($s3)
    ctx->pc = 0x33e3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 3900)));
label_33e3a8:
    // 0x33e3a8: 0x26650924  addiu       $a1, $s3, 0x924
    ctx->pc = 0x33e3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2340));
label_33e3ac:
    // 0x33e3ac: 0x8e660924  lw          $a2, 0x924($s3)
    ctx->pc = 0x33e3acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2340)));
label_33e3b0:
    // 0x33e3b0: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x33e3b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_33e3b4:
    // 0x33e3b4: 0xae620940  sw          $v0, 0x940($s3)
    ctx->pc = 0x33e3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2368), GPR_U32(ctx, 2));
label_33e3b8:
    // 0x33e3b8: 0xae63093c  sw          $v1, 0x93C($s3)
    ctx->pc = 0x33e3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 2364), GPR_U32(ctx, 3));
label_33e3bc:
    // 0x33e3bc: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33e3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33e3c0:
    // 0x33e3c0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x33e3c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_33e3c4:
    // 0x33e3c4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x33e3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_33e3c8:
    // 0x33e3c8: 0x60f809  jalr        $v1
label_33e3cc:
    if (ctx->pc == 0x33E3CCu) {
        ctx->pc = 0x33E3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E3C8u;
        // 0x33e3cc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E3D0u;
        goto label_33e3d0;
    }
    ctx->pc = 0x33E3C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33E3D0u);
        ctx->pc = 0x33E3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E3C8u;
        // 0x33e3cc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33E3C8u, 0x33E3D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33E3D0u;
label_33e3d0:
    // 0x33e3d0: 0x8e620944  lw          $v0, 0x944($s3)
    ctx->pc = 0x33e3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2372)));
label_33e3d4:
    // 0x33e3d4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_33e3d8:
    if (ctx->pc == 0x33E3D8u) {
        ctx->pc = 0x33E3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E3D4u;
        // 0x33e3d8: 0x26700df4  addiu       $s0, $s3, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3572));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E3DCu;
        goto label_33e3dc;
    }
    ctx->pc = 0x33E3D4u;
    {
        const bool branch_taken_0x33e3d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E3D4u;
        // 0x33e3d8: 0x26700df4  addiu       $s0, $s3, 0xDF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 3572));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e3d4) {
            ctx->pc = 0x33E404u;
            goto label_33e404;
        }
    }
    ctx->pc = 0x33E3DCu;
label_33e3dc:
    // 0x33e3dc: 0x8e72093c  lw          $s2, 0x93C($s3)
    ctx->pc = 0x33e3dcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2364)));
label_33e3e0:
    // 0x33e3e0: 0x8e710940  lw          $s1, 0x940($s3)
    ctx->pc = 0x33e3e0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 2368)));
label_33e3e4:
    // 0x33e3e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33e3e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33e3e8:
    // 0x33e3e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33e3e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33e3ec:
    // 0x33e3ec: 0xc1eb53a  jal         func_7AD4E8
label_33e3f0:
    if (ctx->pc == 0x33E3F0u) {
        ctx->pc = 0x33E3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E3ECu;
        // 0x33e3f0: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E3F4u;
        goto label_33e3f4;
    }
    ctx->pc = 0x33E3ECu;
    SET_GPR_U32(ctx, 31, 0x33E3F4u);
    ctx->pc = 0x33E3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E3ECu;
    // 0x33e3f0: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33E3ECu, 0x33E3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E3F4u;
label_33e3f4:
    // 0x33e3f4: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x33e3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
label_33e3f8:
    // 0x33e3f8: 0xae630df4  sw          $v1, 0xDF4($s3)
    ctx->pc = 0x33e3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 3572), GPR_U32(ctx, 3));
label_33e3fc:
    // 0x33e3fc: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x33e3fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_33e400:
    // 0x33e400: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x33e400u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
label_33e404:
    // 0x33e404: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x33e404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33e408:
    // 0x33e408: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x33e408u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33e40c:
    // 0x33e40c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x33e40cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33e410:
    // 0x33e410: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x33e410u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33e414:
    // 0x33e414: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33e414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33e418:
    // 0x33e418: 0x3e00008  jr          $ra
label_33e41c:
    if (ctx->pc == 0x33E41Cu) {
        ctx->pc = 0x33E41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E418u;
        // 0x33e41c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E420u;
        goto label_fallthrough_0x33e418;
    }
    ctx->pc = 0x33E418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33E41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E418u;
        // 0x33e41c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33E418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33e418:
    ctx->pc = 0x33E420u;
}
