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

// Function: sub_003EB158
// Address: 0x3eb158 - 0x3eb338
void sub_003EB158_0x3eb158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EB158_0x3eb158");
#endif

    switch (ctx->pc) {
        case 0x3eb158u: goto label_3eb158;
        case 0x3eb15cu: goto label_3eb15c;
        case 0x3eb160u: goto label_3eb160;
        case 0x3eb164u: goto label_3eb164;
        case 0x3eb168u: goto label_3eb168;
        case 0x3eb16cu: goto label_3eb16c;
        case 0x3eb170u: goto label_3eb170;
        case 0x3eb174u: goto label_3eb174;
        case 0x3eb178u: goto label_3eb178;
        case 0x3eb17cu: goto label_3eb17c;
        case 0x3eb180u: goto label_3eb180;
        case 0x3eb184u: goto label_3eb184;
        case 0x3eb188u: goto label_3eb188;
        case 0x3eb18cu: goto label_3eb18c;
        case 0x3eb190u: goto label_3eb190;
        case 0x3eb194u: goto label_3eb194;
        case 0x3eb198u: goto label_3eb198;
        case 0x3eb19cu: goto label_3eb19c;
        case 0x3eb1a0u: goto label_3eb1a0;
        case 0x3eb1a4u: goto label_3eb1a4;
        case 0x3eb1a8u: goto label_3eb1a8;
        case 0x3eb1acu: goto label_3eb1ac;
        case 0x3eb1b0u: goto label_3eb1b0;
        case 0x3eb1b4u: goto label_3eb1b4;
        case 0x3eb1b8u: goto label_3eb1b8;
        case 0x3eb1bcu: goto label_3eb1bc;
        case 0x3eb1c0u: goto label_3eb1c0;
        case 0x3eb1c4u: goto label_3eb1c4;
        case 0x3eb1c8u: goto label_3eb1c8;
        case 0x3eb1ccu: goto label_3eb1cc;
        case 0x3eb1d0u: goto label_3eb1d0;
        case 0x3eb1d4u: goto label_3eb1d4;
        case 0x3eb1d8u: goto label_3eb1d8;
        case 0x3eb1dcu: goto label_3eb1dc;
        case 0x3eb1e0u: goto label_3eb1e0;
        case 0x3eb1e4u: goto label_3eb1e4;
        case 0x3eb1e8u: goto label_3eb1e8;
        case 0x3eb1ecu: goto label_3eb1ec;
        case 0x3eb1f0u: goto label_3eb1f0;
        case 0x3eb1f4u: goto label_3eb1f4;
        case 0x3eb1f8u: goto label_3eb1f8;
        case 0x3eb1fcu: goto label_3eb1fc;
        case 0x3eb200u: goto label_3eb200;
        case 0x3eb204u: goto label_3eb204;
        case 0x3eb208u: goto label_3eb208;
        case 0x3eb20cu: goto label_3eb20c;
        case 0x3eb210u: goto label_3eb210;
        case 0x3eb214u: goto label_3eb214;
        case 0x3eb218u: goto label_3eb218;
        case 0x3eb21cu: goto label_3eb21c;
        case 0x3eb220u: goto label_3eb220;
        case 0x3eb224u: goto label_3eb224;
        case 0x3eb228u: goto label_3eb228;
        case 0x3eb22cu: goto label_3eb22c;
        case 0x3eb230u: goto label_3eb230;
        case 0x3eb234u: goto label_3eb234;
        case 0x3eb238u: goto label_3eb238;
        case 0x3eb23cu: goto label_3eb23c;
        case 0x3eb240u: goto label_3eb240;
        case 0x3eb244u: goto label_3eb244;
        case 0x3eb248u: goto label_3eb248;
        case 0x3eb24cu: goto label_3eb24c;
        case 0x3eb250u: goto label_3eb250;
        case 0x3eb254u: goto label_3eb254;
        case 0x3eb258u: goto label_3eb258;
        case 0x3eb25cu: goto label_3eb25c;
        case 0x3eb260u: goto label_3eb260;
        case 0x3eb264u: goto label_3eb264;
        case 0x3eb268u: goto label_3eb268;
        case 0x3eb26cu: goto label_3eb26c;
        case 0x3eb270u: goto label_3eb270;
        case 0x3eb274u: goto label_3eb274;
        case 0x3eb278u: goto label_3eb278;
        case 0x3eb27cu: goto label_3eb27c;
        case 0x3eb280u: goto label_3eb280;
        case 0x3eb284u: goto label_3eb284;
        case 0x3eb288u: goto label_3eb288;
        case 0x3eb28cu: goto label_3eb28c;
        case 0x3eb290u: goto label_3eb290;
        case 0x3eb294u: goto label_3eb294;
        case 0x3eb298u: goto label_3eb298;
        case 0x3eb29cu: goto label_3eb29c;
        case 0x3eb2a0u: goto label_3eb2a0;
        case 0x3eb2a4u: goto label_3eb2a4;
        case 0x3eb2a8u: goto label_3eb2a8;
        case 0x3eb2acu: goto label_3eb2ac;
        case 0x3eb2b0u: goto label_3eb2b0;
        case 0x3eb2b4u: goto label_3eb2b4;
        case 0x3eb2b8u: goto label_3eb2b8;
        case 0x3eb2bcu: goto label_3eb2bc;
        case 0x3eb2c0u: goto label_3eb2c0;
        case 0x3eb2c4u: goto label_3eb2c4;
        case 0x3eb2c8u: goto label_3eb2c8;
        case 0x3eb2ccu: goto label_3eb2cc;
        case 0x3eb2d0u: goto label_3eb2d0;
        case 0x3eb2d4u: goto label_3eb2d4;
        case 0x3eb2d8u: goto label_3eb2d8;
        case 0x3eb2dcu: goto label_3eb2dc;
        case 0x3eb2e0u: goto label_3eb2e0;
        case 0x3eb2e4u: goto label_3eb2e4;
        case 0x3eb2e8u: goto label_3eb2e8;
        case 0x3eb2ecu: goto label_3eb2ec;
        case 0x3eb2f0u: goto label_3eb2f0;
        case 0x3eb2f4u: goto label_3eb2f4;
        case 0x3eb2f8u: goto label_3eb2f8;
        case 0x3eb2fcu: goto label_3eb2fc;
        case 0x3eb300u: goto label_3eb300;
        case 0x3eb304u: goto label_3eb304;
        case 0x3eb308u: goto label_3eb308;
        case 0x3eb30cu: goto label_3eb30c;
        case 0x3eb310u: goto label_3eb310;
        case 0x3eb314u: goto label_3eb314;
        case 0x3eb318u: goto label_3eb318;
        case 0x3eb31cu: goto label_3eb31c;
        case 0x3eb320u: goto label_3eb320;
        case 0x3eb324u: goto label_3eb324;
        case 0x3eb328u: goto label_3eb328;
        case 0x3eb32cu: goto label_3eb32c;
        case 0x3eb330u: goto label_3eb330;
        case 0x3eb334u: goto label_3eb334;
        default: break;
    }

    ctx->pc = 0x3eb158u;

label_3eb158:
    // 0x3eb158: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x3eb158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_3eb15c:
    // 0x3eb15c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x3eb15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
label_3eb160:
    // 0x3eb160: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x3eb160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
label_3eb164:
    // 0x3eb164: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3eb164u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3eb168:
    // 0x3eb168: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x3eb168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
label_3eb16c:
    // 0x3eb16c: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x3eb16cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_3eb170:
    // 0x3eb170: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x3eb170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
label_3eb174:
    // 0x3eb174: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x3eb174u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3eb178:
    // 0x3eb178: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x3eb178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
label_3eb17c:
    // 0x3eb17c: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x3eb17cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3eb180:
    // 0x3eb180: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x3eb180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
label_3eb184:
    // 0x3eb184: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x3eb184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
label_3eb188:
    // 0x3eb188: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x3eb188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
label_3eb18c:
    // 0x3eb18c: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x3eb18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
label_3eb190:
    // 0x3eb190: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x3eb190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_3eb194:
    // 0x3eb194: 0xafa70040  sw          $a3, 0x40($sp)
    ctx->pc = 0x3eb194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 7));
label_3eb198:
    // 0x3eb198: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_3eb19c:
    if (ctx->pc == 0x3EB19Cu) {
        ctx->pc = 0x3EB19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB198u;
        // 0x3eb19c: 0xafa80044  sw          $t0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB1A0u;
        goto label_3eb1a0;
    }
    ctx->pc = 0x3EB198u;
    {
        const bool branch_taken_0x3eb198 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EB19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB198u;
        // 0x3eb19c: 0xafa80044  sw          $t0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb198) {
            ctx->pc = 0x3EB1BCu;
            goto label_3eb1bc;
        }
    }
    ctx->pc = 0x3EB1A0u;
label_3eb1a0:
    // 0x3eb1a0: 0x12a00057  beqz        $s5, . + 4 + (0x57 << 2)
label_3eb1a4:
    if (ctx->pc == 0x3EB1A4u) {
        ctx->pc = 0x3EB1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB1A0u;
        // 0x3eb1a4: 0x2403fffd  addiu       $v1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB1A8u;
        goto label_3eb1a8;
    }
    ctx->pc = 0x3EB1A0u;
    {
        const bool branch_taken_0x3eb1a0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EB1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB1A0u;
        // 0x3eb1a4: 0x2403fffd  addiu       $v1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb1a0) {
            ctx->pc = 0x3EB300u;
            goto label_3eb300;
        }
    }
    ctx->pc = 0x3EB1A8u;
label_3eb1a8:
    // 0x3eb1a8: 0x82a20000  lb          $v0, 0x0($s5)
    ctx->pc = 0x3eb1a8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
label_3eb1ac:
    // 0x3eb1ac: 0x50400055  beql        $v0, $zero, . + 4 + (0x55 << 2)
label_3eb1b0:
    if (ctx->pc == 0x3EB1B0u) {
        ctx->pc = 0x3EB1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB1ACu;
        // 0x3eb1b0: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB1B4u;
        goto label_3eb1b4;
    }
    ctx->pc = 0x3EB1ACu;
    {
        const bool branch_taken_0x3eb1ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3eb1ac) {
            ctx->pc = 0x3EB1B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EB1ACu;
            // 0x3eb1b0: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EB304u;
            goto label_3eb304;
        }
    }
    ctx->pc = 0x3EB1B4u;
label_3eb1b4:
    // 0x3eb1b4: 0x57c00003  bnel        $fp, $zero, . + 4 + (0x3 << 2)
label_3eb1b8:
    if (ctx->pc == 0x3EB1B8u) {
        ctx->pc = 0x3EB1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB1B4u;
        // 0x3eb1b8: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB1BCu;
        goto label_3eb1bc;
    }
    ctx->pc = 0x3EB1B4u;
    {
        const bool branch_taken_0x3eb1b4 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        if (branch_taken_0x3eb1b4) {
            ctx->pc = 0x3EB1B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EB1B4u;
            // 0x3eb1b8: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EB1C4u;
            goto label_3eb1c4;
        }
    }
    ctx->pc = 0x3EB1BCu;
label_3eb1bc:
    // 0x3eb1bc: 0x10000050  b           . + 4 + (0x50 << 2)
label_3eb1c0:
    if (ctx->pc == 0x3EB1C0u) {
        ctx->pc = 0x3EB1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB1BCu;
        // 0x3eb1c0: 0x2403fffd  addiu       $v1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB1C4u;
        goto label_3eb1c4;
    }
    ctx->pc = 0x3EB1BCu;
    {
        const bool branch_taken_0x3eb1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EB1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB1BCu;
        // 0x3eb1c0: 0x2403fffd  addiu       $v1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb1bc) {
            ctx->pc = 0x3EB300u;
            goto label_3eb300;
        }
    }
    ctx->pc = 0x3EB1C4u;
label_3eb1c4:
    // 0x3eb1c4: 0x1440004e  bnez        $v0, . + 4 + (0x4E << 2)
label_3eb1c8:
    if (ctx->pc == 0x3EB1C8u) {
        ctx->pc = 0x3EB1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB1C4u;
        // 0x3eb1c8: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB1CCu;
        goto label_3eb1cc;
    }
    ctx->pc = 0x3EB1C4u;
    {
        const bool branch_taken_0x3eb1c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EB1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB1C4u;
        // 0x3eb1c8: 0x2403ffff  addiu       $v1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb1c4) {
            ctx->pc = 0x3EB300u;
            goto label_3eb300;
        }
    }
    ctx->pc = 0x3EB1CCu;
label_3eb1cc:
    // 0x3eb1cc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3eb1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3eb1d0:
    // 0x3eb1d0: 0x3c057469  lui         $a1, 0x7469
    ctx->pc = 0x3eb1d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29801 << 16));
label_3eb1d4:
    // 0x3eb1d4: 0xc0f5892  jal         func_3D6248
label_3eb1d8:
    if (ctx->pc == 0x3EB1D8u) {
        ctx->pc = 0x3EB1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB1D4u;
        // 0x3eb1d8: 0x34a5636b  ori         $a1, $a1, 0x636B (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25451);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB1DCu;
        goto label_3eb1dc;
    }
    ctx->pc = 0x3EB1D4u;
    SET_GPR_U32(ctx, 31, 0x3EB1DCu);
    ctx->pc = 0x3EB1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB1D4u;
    // 0x3eb1d8: 0x34a5636b  ori         $a1, $a1, 0x636B (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25451);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6248u, 0x3EB1D4u, 0x3EB1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB1DCu;
label_3eb1dc:
    // 0x3eb1dc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3eb1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3eb1e0:
    // 0x3eb1e0: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x3eb1e0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3eb1e4:
    // 0x3eb1e4: 0xc0f598e  jal         func_3D6638
label_3eb1e8:
    if (ctx->pc == 0x3EB1E8u) {
        ctx->pc = 0x3EB1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB1E4u;
        // 0x3eb1e8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB1ECu;
        goto label_3eb1ec;
    }
    ctx->pc = 0x3EB1E4u;
    SET_GPR_U32(ctx, 31, 0x3EB1ECu);
    ctx->pc = 0x3EB1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB1E4u;
    // 0x3eb1e8: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6638u, 0x3EB1E4u, 0x3EB1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB1ECu;
label_3eb1ec:
    // 0x3eb1ec: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3eb1ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3eb1f0:
    // 0x3eb1f0: 0x16800018  bnez        $s4, . + 4 + (0x18 << 2)
label_3eb1f4:
    if (ctx->pc == 0x3EB1F4u) {
        ctx->pc = 0x3EB1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB1F0u;
        // 0x3eb1f4: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB1F8u;
        goto label_3eb1f8;
    }
    ctx->pc = 0x3EB1F0u;
    {
        const bool branch_taken_0x3eb1f0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EB1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB1F0u;
        // 0x3eb1f4: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb1f0) {
            ctx->pc = 0x3EB254u;
            goto label_3eb254;
        }
    }
    ctx->pc = 0x3EB1F8u;
label_3eb1f8:
    // 0x3eb1f8: 0x12200014  beqz        $s1, . + 4 + (0x14 << 2)
label_3eb1fc:
    if (ctx->pc == 0x3EB1FCu) {
        ctx->pc = 0x3EB1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB1F8u;
        // 0x3eb1fc: 0x26130030  addiu       $s3, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB200u;
        goto label_3eb200;
    }
    ctx->pc = 0x3EB1F8u;
    {
        const bool branch_taken_0x3eb1f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EB1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB1F8u;
        // 0x3eb1fc: 0x26130030  addiu       $s3, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb1f8) {
            ctx->pc = 0x3EB24Cu;
            goto label_3eb24c;
        }
    }
    ctx->pc = 0x3EB200u;
label_3eb200:
    // 0x3eb200: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x3eb200u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3eb204:
    // 0x3eb204: 0x26120ed0  addiu       $s2, $s0, 0xED0
    ctx->pc = 0x3eb204u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 3792));
label_3eb208:
    // 0x3eb208: 0x10000004  b           . + 4 + (0x4 << 2)
label_3eb20c:
    if (ctx->pc == 0x3EB20Cu) {
        ctx->pc = 0x3EB20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB208u;
        // 0x3eb20c: 0x26110038  addiu       $s1, $s0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB210u;
        goto label_3eb210;
    }
    ctx->pc = 0x3EB208u;
    {
        const bool branch_taken_0x3eb208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EB20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB208u;
        // 0x3eb20c: 0x26110038  addiu       $s1, $s0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb208) {
            ctx->pc = 0x3EB21Cu;
            goto label_3eb21c;
        }
    }
    ctx->pc = 0x3EB210u;
label_3eb210:
    // 0x3eb210: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x3eb210u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_3eb214:
    // 0x3eb214: 0x263101d4  addiu       $s1, $s1, 0x1D4
    ctx->pc = 0x3eb214u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 468));
label_3eb218:
    // 0x3eb218: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x3eb218u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_3eb21c:
    // 0x3eb21c: 0x2ec20008  sltiu       $v0, $s6, 0x8
    ctx->pc = 0x3eb21cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_3eb220:
    // 0x3eb220: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_3eb224:
    if (ctx->pc == 0x3EB224u) {
        ctx->pc = 0x3EB224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB220u;
        // 0x3eb224: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB228u;
        goto label_3eb228;
    }
    ctx->pc = 0x3EB220u;
    {
        const bool branch_taken_0x3eb220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EB224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB220u;
        // 0x3eb224: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb220) {
            ctx->pc = 0x3EB24Cu;
            goto label_3eb24c;
        }
    }
    ctx->pc = 0x3EB228u;
label_3eb228:
    // 0x3eb228: 0xc0f6d54  jal         func_3DB550
label_3eb22c:
    if (ctx->pc == 0x3EB22Cu) {
        ctx->pc = 0x3EB22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB228u;
        // 0x3eb22c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB230u;
        goto label_3eb230;
    }
    ctx->pc = 0x3EB228u;
    SET_GPR_U32(ctx, 31, 0x3EB230u);
    ctx->pc = 0x3EB22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB228u;
    // 0x3eb22c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DB550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB550u, 0x3EB228u, 0x3EB230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB230u;
label_3eb230:
    // 0x3eb230: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
label_3eb234:
    if (ctx->pc == 0x3EB234u) {
        ctx->pc = 0x3EB234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB230u;
        // 0x3eb234: 0x267301d4  addiu       $s3, $s3, 0x1D4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 468));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB238u;
        goto label_3eb238;
    }
    ctx->pc = 0x3EB230u;
    {
        const bool branch_taken_0x3eb230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3eb230) {
            ctx->pc = 0x3EB234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EB230u;
            // 0x3eb234: 0x267301d4  addiu       $s3, $s3, 0x1D4 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 468));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EB210u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3eb210;
        }
    }
    ctx->pc = 0x3EB238u;
label_3eb238:
    // 0x3eb238: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x3eb238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_3eb23c:
    // 0x3eb23c: 0x2e2102b  sltu        $v0, $s7, $v0
    ctx->pc = 0x3eb23cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_3eb240:
    // 0x3eb240: 0x5040fff3  beql        $v0, $zero, . + 4 + (-0xD << 2)
label_3eb244:
    if (ctx->pc == 0x3EB244u) {
        ctx->pc = 0x3EB244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB240u;
        // 0x3eb244: 0x267301d4  addiu       $s3, $s3, 0x1D4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 468));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB248u;
        goto label_3eb248;
    }
    ctx->pc = 0x3EB240u;
    {
        const bool branch_taken_0x3eb240 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3eb240) {
            ctx->pc = 0x3EB244u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EB240u;
            // 0x3eb244: 0x267301d4  addiu       $s3, $s3, 0x1D4 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 468));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EB210u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3eb210;
        }
    }
    ctx->pc = 0x3EB248u;
label_3eb248:
    // 0x3eb248: 0x260a02d  daddu       $s4, $s3, $zero
    ctx->pc = 0x3eb248u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3eb24c:
    // 0x3eb24c: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
label_3eb250:
    if (ctx->pc == 0x3EB250u) {
        ctx->pc = 0x3EB250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB24Cu;
        // 0x3eb250: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB254u;
        goto label_3eb254;
    }
    ctx->pc = 0x3EB24Cu;
    {
        const bool branch_taken_0x3eb24c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EB250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB24Cu;
        // 0x3eb250: 0x8fa40040  lw          $a0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb24c) {
            ctx->pc = 0x3EB268u;
            goto label_3eb268;
        }
    }
    ctx->pc = 0x3EB254u;
label_3eb254:
    // 0x3eb254: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3eb254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3eb258:
    // 0x3eb258: 0x3c0f809  jalr        $fp
label_3eb25c:
    if (ctx->pc == 0x3EB25Cu) {
        ctx->pc = 0x3EB25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB258u;
        // 0x3eb25c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB260u;
        goto label_3eb260;
    }
    ctx->pc = 0x3EB258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x3EB260u);
        ctx->pc = 0x3EB25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB258u;
        // 0x3eb25c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EB258u, 0x3EB260u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3EB260u;
label_3eb260:
    // 0x3eb260: 0x10000027  b           . + 4 + (0x27 << 2)
label_3eb264:
    if (ctx->pc == 0x3EB264u) {
        ctx->pc = 0x3EB264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB260u;
        // 0x3eb264: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB268u;
        goto label_3eb268;
    }
    ctx->pc = 0x3EB260u;
    {
        const bool branch_taken_0x3eb260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EB264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB260u;
        // 0x3eb264: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb260) {
            ctx->pc = 0x3EB300u;
            goto label_3eb300;
        }
    }
    ctx->pc = 0x3EB268u;
label_3eb268:
    // 0x3eb268: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x3eb268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3eb26c:
    // 0x3eb26c: 0x8e030ef4  lw          $v1, 0xEF4($s0)
    ctx->pc = 0x3eb26cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3828)));
label_3eb270:
    // 0x3eb270: 0x2e21023  subu        $v0, $s7, $v0
    ctx->pc = 0x3eb270u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
label_3eb274:
    // 0x3eb274: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x3eb274u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_3eb278:
    // 0x3eb278: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
label_3eb27c:
    if (ctx->pc == 0x3EB27Cu) {
        ctx->pc = 0x3EB27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB278u;
        // 0x3eb27c: 0x2403fffe  addiu       $v1, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB280u;
        goto label_3eb280;
    }
    ctx->pc = 0x3EB278u;
    {
        const bool branch_taken_0x3eb278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EB27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB278u;
        // 0x3eb27c: 0x2403fffe  addiu       $v1, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3eb278) {
            ctx->pc = 0x3EB300u;
            goto label_3eb300;
        }
    }
    ctx->pc = 0x3EB280u;
label_3eb280:
    // 0x3eb280: 0xae1e0028  sw          $fp, 0x28($s0)
    ctx->pc = 0x3eb280u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 30));
label_3eb284:
    // 0x3eb284: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3eb284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3eb288:
    // 0x3eb288: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3eb288u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_3eb28c:
    // 0x3eb28c: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3eb28cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_3eb290:
    // 0x3eb290: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x3eb290u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_3eb294:
    // 0x3eb294: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3eb294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3eb298:
    // 0x3eb298: 0xae17001c  sw          $s7, 0x1C($s0)
    ctx->pc = 0x3eb298u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 23));
label_3eb29c:
    // 0x3eb29c: 0xae03002c  sw          $v1, 0x2C($s0)
    ctx->pc = 0x3eb29cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 3));
label_3eb2a0:
    // 0x3eb2a0: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x3eb2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_3eb2a4:
    // 0x3eb2a4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3eb2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_3eb2a8:
    // 0x3eb2a8: 0xc0f808a  jal         func_3E0228
label_3eb2ac:
    if (ctx->pc == 0x3EB2ACu) {
        ctx->pc = 0x3EB2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB2A8u;
        // 0x3eb2ac: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB2B0u;
        goto label_3eb2b0;
    }
    ctx->pc = 0x3EB2A8u;
    SET_GPR_U32(ctx, 31, 0x3EB2B0u);
    ctx->pc = 0x3EB2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB2A8u;
    // 0x3eb2ac: 0xae030024  sw          $v1, 0x24($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3EB2A8u, 0x3EB2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB2B0u;
label_3eb2b0:
    // 0x3eb2b0: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x3eb2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_3eb2b4:
    // 0x3eb2b4: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3eb2b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_3eb2b8:
    // 0x3eb2b8: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3eb2b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3eb2bc:
    // 0x3eb2bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3eb2bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3eb2c0:
    // 0x3eb2c0: 0x24c614b8  addiu       $a2, $a2, 0x14B8
    ctx->pc = 0x3eb2c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 5304));
label_3eb2c4:
    // 0x3eb2c4: 0x2c480001  sltiu       $t0, $v0, 0x1
    ctx->pc = 0x3eb2c4u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_3eb2c8:
    // 0x3eb2c8: 0xc0f7a02  jal         func_3DE808
label_3eb2cc:
    if (ctx->pc == 0x3EB2CCu) {
        ctx->pc = 0x3EB2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB2C8u;
        // 0x3eb2cc: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB2D0u;
        goto label_3eb2d0;
    }
    ctx->pc = 0x3EB2C8u;
    SET_GPR_U32(ctx, 31, 0x3EB2D0u);
    ctx->pc = 0x3EB2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB2C8u;
    // 0x3eb2cc: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE808u, 0x3EB2C8u, 0x3EB2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB2D0u;
label_3eb2d0:
    // 0x3eb2d0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3eb2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3eb2d4:
    // 0x3eb2d4: 0x3c07003f  lui         $a3, 0x3F
    ctx->pc = 0x3eb2d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)63 << 16));
label_3eb2d8:
    // 0x3eb2d8: 0x3c056f6e  lui         $a1, 0x6F6E
    ctx->pc = 0x3eb2d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28526 << 16));
label_3eb2dc:
    // 0x3eb2dc: 0x24e7af48  addiu       $a3, $a3, -0x50B8
    ctx->pc = 0x3eb2dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294946632));
label_3eb2e0:
    // 0x3eb2e0: 0x34a56c6e  ori         $a1, $a1, 0x6C6E
    ctx->pc = 0x3eb2e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27758);
label_3eb2e4:
    // 0x3eb2e4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3eb2e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3eb2e8:
    // 0x3eb2e8: 0xc0f5786  jal         func_3D5E18
label_3eb2ec:
    if (ctx->pc == 0x3EB2ECu) {
        ctx->pc = 0x3EB2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB2E8u;
        // 0x3eb2ec: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB2F0u;
        goto label_3eb2f0;
    }
    ctx->pc = 0x3EB2E8u;
    SET_GPR_U32(ctx, 31, 0x3EB2F0u);
    ctx->pc = 0x3EB2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB2E8u;
    // 0x3eb2ec: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x3EB2E8u, 0x3EB2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB2F0u;
label_3eb2f0:
    // 0x3eb2f0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x3eb2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3eb2f4:
    // 0x3eb2f4: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x3eb2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_3eb2f8:
    // 0x3eb2f8: 0x62202a  slt         $a0, $v1, $v0
    ctx->pc = 0x3eb2f8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3eb2fc:
    // 0x3eb2fc: 0x4180b  movn        $v1, $zero, $a0
    ctx->pc = 0x3eb2fcu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_3eb300:
    // 0x3eb300: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x3eb300u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_3eb304:
    // 0x3eb304: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x3eb304u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_3eb308:
    // 0x3eb308: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x3eb308u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_3eb30c:
    // 0x3eb30c: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x3eb30cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_3eb310:
    // 0x3eb310: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x3eb310u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3eb314:
    // 0x3eb314: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x3eb314u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_3eb318:
    // 0x3eb318: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x3eb318u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3eb31c:
    // 0x3eb31c: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x3eb31cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3eb320:
    // 0x3eb320: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x3eb320u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3eb324:
    // 0x3eb324: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x3eb324u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3eb328:
    // 0x3eb328: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x3eb328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_3eb32c:
    // 0x3eb32c: 0x3e00008  jr          $ra
label_3eb330:
    if (ctx->pc == 0x3EB330u) {
        ctx->pc = 0x3EB330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB32Cu;
        // 0x3eb330: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EB334u;
        goto label_3eb334;
    }
    ctx->pc = 0x3EB32Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EB330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB32Cu;
        // 0x3eb330: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EB32Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EB334u;
label_3eb334:
    // 0x3eb334: 0x0  nop
    ctx->pc = 0x3eb334u;
    // NOP
}
