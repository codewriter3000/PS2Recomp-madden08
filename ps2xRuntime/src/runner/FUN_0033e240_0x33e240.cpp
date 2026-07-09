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

// Function: FUN_0033e240
// Address: 0x33e240 - 0x33e328
void FUN_0033e240_0x33e240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033e240_0x33e240");
#endif

    switch (ctx->pc) {
        case 0x33e240u: goto label_33e240;
        case 0x33e244u: goto label_33e244;
        case 0x33e248u: goto label_33e248;
        case 0x33e24cu: goto label_33e24c;
        case 0x33e250u: goto label_33e250;
        case 0x33e254u: goto label_33e254;
        case 0x33e258u: goto label_33e258;
        case 0x33e25cu: goto label_33e25c;
        case 0x33e260u: goto label_33e260;
        case 0x33e264u: goto label_33e264;
        case 0x33e268u: goto label_33e268;
        case 0x33e26cu: goto label_33e26c;
        case 0x33e270u: goto label_33e270;
        case 0x33e274u: goto label_33e274;
        case 0x33e278u: goto label_33e278;
        case 0x33e27cu: goto label_33e27c;
        case 0x33e280u: goto label_33e280;
        case 0x33e284u: goto label_33e284;
        case 0x33e288u: goto label_33e288;
        case 0x33e28cu: goto label_33e28c;
        case 0x33e290u: goto label_33e290;
        case 0x33e294u: goto label_33e294;
        case 0x33e298u: goto label_33e298;
        case 0x33e29cu: goto label_33e29c;
        case 0x33e2a0u: goto label_33e2a0;
        case 0x33e2a4u: goto label_33e2a4;
        case 0x33e2a8u: goto label_33e2a8;
        case 0x33e2acu: goto label_33e2ac;
        case 0x33e2b0u: goto label_33e2b0;
        case 0x33e2b4u: goto label_33e2b4;
        case 0x33e2b8u: goto label_33e2b8;
        case 0x33e2bcu: goto label_33e2bc;
        case 0x33e2c0u: goto label_33e2c0;
        case 0x33e2c4u: goto label_33e2c4;
        case 0x33e2c8u: goto label_33e2c8;
        case 0x33e2ccu: goto label_33e2cc;
        case 0x33e2d0u: goto label_33e2d0;
        case 0x33e2d4u: goto label_33e2d4;
        case 0x33e2d8u: goto label_33e2d8;
        case 0x33e2dcu: goto label_33e2dc;
        case 0x33e2e0u: goto label_33e2e0;
        case 0x33e2e4u: goto label_33e2e4;
        case 0x33e2e8u: goto label_33e2e8;
        case 0x33e2ecu: goto label_33e2ec;
        case 0x33e2f0u: goto label_33e2f0;
        case 0x33e2f4u: goto label_33e2f4;
        case 0x33e2f8u: goto label_33e2f8;
        case 0x33e2fcu: goto label_33e2fc;
        case 0x33e300u: goto label_33e300;
        case 0x33e304u: goto label_33e304;
        case 0x33e308u: goto label_33e308;
        case 0x33e30cu: goto label_33e30c;
        case 0x33e310u: goto label_33e310;
        case 0x33e314u: goto label_33e314;
        case 0x33e318u: goto label_33e318;
        case 0x33e31cu: goto label_33e31c;
        case 0x33e320u: goto label_33e320;
        case 0x33e324u: goto label_33e324;
        default: break;
    }

    ctx->pc = 0x33e240u;

label_33e240:
    // 0x33e240: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x33e240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_33e244:
    // 0x33e244: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x33e244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_33e248:
    // 0x33e248: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x33e248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_33e24c:
    // 0x33e24c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33e24cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33e250:
    // 0x33e250: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x33e250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_33e254:
    // 0x33e254: 0x263307ec  addiu       $s3, $s1, 0x7EC
    ctx->pc = 0x33e254u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 2028));
label_33e258:
    // 0x33e258: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x33e258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_33e25c:
    // 0x33e25c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x33e25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_33e260:
    // 0x33e260: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x33e260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_33e264:
    // 0x33e264: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x33e264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_33e268:
    // 0x33e268: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_33e26c:
    if (ctx->pc == 0x33E26Cu) {
        ctx->pc = 0x33E26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E268u;
        // 0x33e26c: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E270u;
        goto label_33e270;
    }
    ctx->pc = 0x33E268u;
    {
        const bool branch_taken_0x33e268 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E268u;
        // 0x33e26c: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e268) {
            ctx->pc = 0x33E280u;
            goto label_33e280;
        }
    }
    ctx->pc = 0x33E270u;
label_33e270:
    // 0x33e270: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
label_33e274:
    if (ctx->pc == 0x33E274u) {
        ctx->pc = 0x33E274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E270u;
        // 0x33e274: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E278u;
        goto label_33e278;
    }
    ctx->pc = 0x33E270u;
    {
        const bool branch_taken_0x33e270 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33E274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E270u;
        // 0x33e274: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e270) {
            ctx->pc = 0x33E2B0u;
            goto label_33e2b0;
        }
    }
    ctx->pc = 0x33E278u;
label_33e278:
    // 0x33e278: 0x10000025  b           . + 4 + (0x25 << 2)
label_33e27c:
    if (ctx->pc == 0x33E27Cu) {
        ctx->pc = 0x33E27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E278u;
        // 0x33e27c: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E280u;
        goto label_33e280;
    }
    ctx->pc = 0x33E278u;
    {
        const bool branch_taken_0x33e278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E278u;
        // 0x33e27c: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e278) {
            ctx->pc = 0x33E310u;
            goto label_33e310;
        }
    }
    ctx->pc = 0x33E280u;
label_33e280:
    // 0x33e280: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33e280u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33e284:
    // 0x33e284: 0xae200804  sw          $zero, 0x804($s1)
    ctx->pc = 0x33e284u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2052), GPR_U32(ctx, 0));
label_33e288:
    // 0x33e288: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33e288u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33e28c:
    // 0x33e28c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33e28cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_33e290:
    // 0x33e290: 0xae220808  sw          $v0, 0x808($s1)
    ctx->pc = 0x33e290u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2056), GPR_U32(ctx, 2));
label_33e294:
    // 0x33e294: 0xae220f3c  sw          $v0, 0xF3C($s1)
    ctx->pc = 0x33e294u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3900), GPR_U32(ctx, 2));
label_33e298:
    // 0x33e298: 0xc0cea80  jal         func_33AA00
label_33e29c:
    if (ctx->pc == 0x33E29Cu) {
        ctx->pc = 0x33E29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E298u;
        // 0x33e29c: 0x8c850810  lw          $a1, 0x810($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2064)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E2A0u;
        goto label_33e2a0;
    }
    ctx->pc = 0x33E298u;
    SET_GPR_U32(ctx, 31, 0x33E2A0u);
    ctx->pc = 0x33E29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E298u;
    // 0x33e29c: 0x8c850810  lw          $a1, 0x810($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2064)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AA00u, 0x33E298u, 0x33E2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E2A0u;
label_33e2a0:
    // 0x33e2a0: 0x2402007a  addiu       $v0, $zero, 0x7A
    ctx->pc = 0x33e2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33e2a4:
    // 0x33e2a4: 0xae60000c  sw          $zero, 0xC($s3)
    ctx->pc = 0x33e2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
label_33e2a8:
    // 0x33e2a8: 0x10000017  b           . + 4 + (0x17 << 2)
label_33e2ac:
    if (ctx->pc == 0x33E2ACu) {
        ctx->pc = 0x33E2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E2A8u;
        // 0x33e2ac: 0xae620008  sw          $v0, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E2B0u;
        goto label_33e2b0;
    }
    ctx->pc = 0x33E2A8u;
    {
        const bool branch_taken_0x33e2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E2A8u;
        // 0x33e2ac: 0xae620008  sw          $v0, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e2a8) {
            ctx->pc = 0x33E308u;
            goto label_33e308;
        }
    }
    ctx->pc = 0x33E2B0u;
label_33e2b0:
    // 0x33e2b0: 0x8e320f3c  lw          $s2, 0xF3C($s1)
    ctx->pc = 0x33e2b0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3900)));
label_33e2b4:
    // 0x33e2b4: 0x8e22080c  lw          $v0, 0x80C($s1)
    ctx->pc = 0x33e2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2060)));
label_33e2b8:
    // 0x33e2b8: 0x12a02b  sltu        $s4, $zero, $s2
    ctx->pc = 0x33e2b8u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_33e2bc:
    // 0x33e2bc: 0xae320808  sw          $s2, 0x808($s1)
    ctx->pc = 0x33e2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2056), GPR_U32(ctx, 18));
label_33e2c0:
    // 0x33e2c0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_33e2c4:
    if (ctx->pc == 0x33E2C4u) {
        ctx->pc = 0x33E2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E2C0u;
        // 0x33e2c4: 0xae340804  sw          $s4, 0x804($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2052), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E2C8u;
        goto label_33e2c8;
    }
    ctx->pc = 0x33E2C0u;
    {
        const bool branch_taken_0x33e2c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33E2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E2C0u;
        // 0x33e2c4: 0xae340804  sw          $s4, 0x804($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2052), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33e2c0) {
            ctx->pc = 0x33E2ECu;
            goto label_33e2ec;
        }
    }
    ctx->pc = 0x33E2C8u;
label_33e2c8:
    // 0x33e2c8: 0x26300df4  addiu       $s0, $s1, 0xDF4
    ctx->pc = 0x33e2c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 3572));
label_33e2cc:
    // 0x33e2cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x33e2ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33e2d0:
    // 0x33e2d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x33e2d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33e2d4:
    // 0x33e2d4: 0xc1eb53a  jal         func_7AD4E8
label_33e2d8:
    if (ctx->pc == 0x33E2D8u) {
        ctx->pc = 0x33E2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E2D4u;
        // 0x33e2d8: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E2DCu;
        goto label_33e2dc;
    }
    ctx->pc = 0x33E2D4u;
    SET_GPR_U32(ctx, 31, 0x33E2DCu);
    ctx->pc = 0x33E2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33E2D4u;
    // 0x33e2d8: 0x24060074  addiu       $a2, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x33E2D4u, 0x33E2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33E2DCu;
label_33e2dc:
    // 0x33e2dc: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x33e2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_33e2e0:
    // 0x33e2e0: 0xae230df4  sw          $v1, 0xDF4($s1)
    ctx->pc = 0x33e2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3572), GPR_U32(ctx, 3));
label_33e2e4:
    // 0x33e2e4: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x33e2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_33e2e8:
    // 0x33e2e8: 0xae140004  sw          $s4, 0x4($s0)
    ctx->pc = 0x33e2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 20));
label_33e2ec:
    // 0x33e2ec: 0x8e2607ec  lw          $a2, 0x7EC($s1)
    ctx->pc = 0x33e2ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2028)));
label_33e2f0:
    // 0x33e2f0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x33e2f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_33e2f4:
    // 0x33e2f4: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33e2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33e2f8:
    // 0x33e2f8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x33e2f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_33e2fc:
    // 0x33e2fc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x33e2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_33e300:
    // 0x33e300: 0x60f809  jalr        $v1
label_33e304:
    if (ctx->pc == 0x33E304u) {
        ctx->pc = 0x33E304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E300u;
        // 0x33e304: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E308u;
        goto label_33e308;
    }
    ctx->pc = 0x33E300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33E308u);
        ctx->pc = 0x33E304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E300u;
        // 0x33e304: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33E300u, 0x33E308u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33E308u;
label_33e308:
    // 0x33e308: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x33e308u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33e30c:
    // 0x33e30c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x33e30cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33e310:
    // 0x33e310: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x33e310u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33e314:
    // 0x33e314: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x33e314u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33e318:
    // 0x33e318: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x33e318u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_33e31c:
    // 0x33e31c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x33e31cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33e320:
    // 0x33e320: 0x3e00008  jr          $ra
label_33e324:
    if (ctx->pc == 0x33E324u) {
        ctx->pc = 0x33E324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E320u;
        // 0x33e324: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33E328u;
        goto label_fallthrough_0x33e320;
    }
    ctx->pc = 0x33E320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33E324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33E320u;
        // 0x33e324: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33E320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33e320:
    ctx->pc = 0x33E328u;
}
