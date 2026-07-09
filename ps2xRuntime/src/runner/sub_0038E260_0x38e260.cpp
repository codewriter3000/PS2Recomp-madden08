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

// Function: sub_0038E260
// Address: 0x38e260 - 0x38e378
void sub_0038E260_0x38e260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038E260_0x38e260");
#endif

    switch (ctx->pc) {
        case 0x38e260u: goto label_38e260;
        case 0x38e264u: goto label_38e264;
        case 0x38e268u: goto label_38e268;
        case 0x38e26cu: goto label_38e26c;
        case 0x38e270u: goto label_38e270;
        case 0x38e274u: goto label_38e274;
        case 0x38e278u: goto label_38e278;
        case 0x38e27cu: goto label_38e27c;
        case 0x38e280u: goto label_38e280;
        case 0x38e284u: goto label_38e284;
        case 0x38e288u: goto label_38e288;
        case 0x38e28cu: goto label_38e28c;
        case 0x38e290u: goto label_38e290;
        case 0x38e294u: goto label_38e294;
        case 0x38e298u: goto label_38e298;
        case 0x38e29cu: goto label_38e29c;
        case 0x38e2a0u: goto label_38e2a0;
        case 0x38e2a4u: goto label_38e2a4;
        case 0x38e2a8u: goto label_38e2a8;
        case 0x38e2acu: goto label_38e2ac;
        case 0x38e2b0u: goto label_38e2b0;
        case 0x38e2b4u: goto label_38e2b4;
        case 0x38e2b8u: goto label_38e2b8;
        case 0x38e2bcu: goto label_38e2bc;
        case 0x38e2c0u: goto label_38e2c0;
        case 0x38e2c4u: goto label_38e2c4;
        case 0x38e2c8u: goto label_38e2c8;
        case 0x38e2ccu: goto label_38e2cc;
        case 0x38e2d0u: goto label_38e2d0;
        case 0x38e2d4u: goto label_38e2d4;
        case 0x38e2d8u: goto label_38e2d8;
        case 0x38e2dcu: goto label_38e2dc;
        case 0x38e2e0u: goto label_38e2e0;
        case 0x38e2e4u: goto label_38e2e4;
        case 0x38e2e8u: goto label_38e2e8;
        case 0x38e2ecu: goto label_38e2ec;
        case 0x38e2f0u: goto label_38e2f0;
        case 0x38e2f4u: goto label_38e2f4;
        case 0x38e2f8u: goto label_38e2f8;
        case 0x38e2fcu: goto label_38e2fc;
        case 0x38e300u: goto label_38e300;
        case 0x38e304u: goto label_38e304;
        case 0x38e308u: goto label_38e308;
        case 0x38e30cu: goto label_38e30c;
        case 0x38e310u: goto label_38e310;
        case 0x38e314u: goto label_38e314;
        case 0x38e318u: goto label_38e318;
        case 0x38e31cu: goto label_38e31c;
        case 0x38e320u: goto label_38e320;
        case 0x38e324u: goto label_38e324;
        case 0x38e328u: goto label_38e328;
        case 0x38e32cu: goto label_38e32c;
        case 0x38e330u: goto label_38e330;
        case 0x38e334u: goto label_38e334;
        case 0x38e338u: goto label_38e338;
        case 0x38e33cu: goto label_38e33c;
        case 0x38e340u: goto label_38e340;
        case 0x38e344u: goto label_38e344;
        case 0x38e348u: goto label_38e348;
        case 0x38e34cu: goto label_38e34c;
        case 0x38e350u: goto label_38e350;
        case 0x38e354u: goto label_38e354;
        case 0x38e358u: goto label_38e358;
        case 0x38e35cu: goto label_38e35c;
        case 0x38e360u: goto label_38e360;
        case 0x38e364u: goto label_38e364;
        case 0x38e368u: goto label_38e368;
        case 0x38e36cu: goto label_38e36c;
        case 0x38e370u: goto label_38e370;
        case 0x38e374u: goto label_38e374;
        default: break;
    }

    ctx->pc = 0x38e260u;

label_38e260:
    // 0x38e260: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38e260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38e264:
    // 0x38e264: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x38e264u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_38e268:
    // 0x38e268: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38e268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38e26c:
    // 0x38e26c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x38e26cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_38e270:
    // 0x38e270: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x38e270u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_38e274:
    // 0x38e274: 0x3c07008a  lui         $a3, 0x8A
    ctx->pc = 0x38e274u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)138 << 16));
label_38e278:
    // 0x38e278: 0x3c08008a  lui         $t0, 0x8A
    ctx->pc = 0x38e278u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)138 << 16));
label_38e27c:
    // 0x38e27c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38e27cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38e280:
    // 0x38e280: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38e280u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38e284:
    // 0x38e284: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38e284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38e288:
    // 0x38e288: 0x2442dca8  addiu       $v0, $v0, -0x2358
    ctx->pc = 0x38e288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958248));
label_38e28c:
    // 0x38e28c: 0x2463dc58  addiu       $v1, $v1, -0x23A8
    ctx->pc = 0x38e28cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958168));
label_38e290:
    // 0x38e290: 0x24c6dc30  addiu       $a2, $a2, -0x23D0
    ctx->pc = 0x38e290u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958128));
label_38e294:
    // 0x38e294: 0x24e7dc08  addiu       $a3, $a3, -0x23F8
    ctx->pc = 0x38e294u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294958088));
label_38e298:
    // 0x38e298: 0x2508dcf8  addiu       $t0, $t0, -0x2308
    ctx->pc = 0x38e298u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294958328));
label_38e29c:
    // 0x38e29c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x38e29cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38e2a0:
    // 0x38e2a0: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x38e2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_38e2a4:
    // 0x38e2a4: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x38e2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_38e2a8:
    // 0x38e2a8: 0xae060020  sw          $a2, 0x20($s0)
    ctx->pc = 0x38e2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 6));
label_38e2ac:
    // 0x38e2ac: 0xae070024  sw          $a3, 0x24($s0)
    ctx->pc = 0x38e2acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 7));
label_38e2b0:
    // 0x38e2b0: 0xc0e38de  jal         func_38E378
label_38e2b4:
    if (ctx->pc == 0x38E2B4u) {
        ctx->pc = 0x38E2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E2B0u;
        // 0x38e2b4: 0xae080004  sw          $t0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E2B8u;
        goto label_38e2b8;
    }
    ctx->pc = 0x38E2B0u;
    SET_GPR_U32(ctx, 31, 0x38E2B8u);
    ctx->pc = 0x38E2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E2B0u;
    // 0x38e2b4: 0xae080004  sw          $t0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38E378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38E378u, 0x38E2B0u, 0x38E2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E2B8u;
label_38e2b8:
    // 0x38e2b8: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x38e2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_38e2bc:
    // 0x38e2bc: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_38e2c0:
    if (ctx->pc == 0x38E2C0u) {
        ctx->pc = 0x38E2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E2BCu;
        // 0x38e2c0: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E2C4u;
        goto label_38e2c4;
    }
    ctx->pc = 0x38E2BCu;
    {
        const bool branch_taken_0x38e2bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x38e2bc) {
            ctx->pc = 0x38E2C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38E2BCu;
            // 0x38e2c0: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38E2ECu;
            goto label_38e2ec;
        }
    }
    ctx->pc = 0x38E2C4u;
label_38e2c4:
    // 0x38e2c4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x38e2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_38e2c8:
    // 0x38e2c8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38e2c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_38e2cc:
    // 0x38e2cc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x38e2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38e2d0:
    // 0x38e2d0: 0x60f809  jalr        $v1
label_38e2d4:
    if (ctx->pc == 0x38E2D4u) {
        ctx->pc = 0x38E2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E2D0u;
        // 0x38e2d4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E2D8u;
        goto label_38e2d8;
    }
    ctx->pc = 0x38E2D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38E2D8u);
        ctx->pc = 0x38E2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E2D0u;
        // 0x38e2d4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E2D0u, 0x38E2D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38E2D8u;
label_38e2d8:
    // 0x38e2d8: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x38e2d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_38e2dc:
    // 0x38e2dc: 0xc115d5a  jal         func_457568
label_38e2e0:
    if (ctx->pc == 0x38E2E0u) {
        ctx->pc = 0x38E2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E2DCu;
        // 0x38e2e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E2E4u;
        goto label_38e2e4;
    }
    ctx->pc = 0x38E2DCu;
    SET_GPR_U32(ctx, 31, 0x38E2E4u);
    ctx->pc = 0x38E2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E2DCu;
    // 0x38e2e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38E2DCu, 0x38E2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E2E4u;
label_38e2e4:
    // 0x38e2e4: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x38e2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_38e2e8:
    // 0x38e2e8: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x38e2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_38e2ec:
    // 0x38e2ec: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38e2f0:
    if (ctx->pc == 0x38E2F0u) {
        ctx->pc = 0x38E2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E2ECu;
        // 0x38e2f0: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E2F4u;
        goto label_38e2f4;
    }
    ctx->pc = 0x38E2ECu;
    {
        const bool branch_taken_0x38e2ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38e2ec) {
            ctx->pc = 0x38E2F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38E2ECu;
            // 0x38e2f0: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38E300u;
            goto label_38e300;
        }
    }
    ctx->pc = 0x38E2F4u;
label_38e2f4:
    // 0x38e2f4: 0xc115d3c  jal         func_4574F0
label_38e2f8:
    if (ctx->pc == 0x38E2F8u) {
        ctx->pc = 0x38E2FCu;
        goto label_38e2fc;
    }
    ctx->pc = 0x38E2F4u;
    SET_GPR_U32(ctx, 31, 0x38E2FCu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38E2F4u, 0x38E2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E2FCu;
label_38e2fc:
    // 0x38e2fc: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x38e2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_38e300:
    // 0x38e300: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38e304:
    if (ctx->pc == 0x38E304u) {
        ctx->pc = 0x38E304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E300u;
        // 0x38e304: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E308u;
        goto label_38e308;
    }
    ctx->pc = 0x38E300u;
    {
        const bool branch_taken_0x38e300 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38e300) {
            ctx->pc = 0x38E304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38E300u;
            // 0x38e304: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38E314u;
            goto label_38e314;
        }
    }
    ctx->pc = 0x38E308u;
label_38e308:
    // 0x38e308: 0xc115d3c  jal         func_4574F0
label_38e30c:
    if (ctx->pc == 0x38E30Cu) {
        ctx->pc = 0x38E310u;
        goto label_38e310;
    }
    ctx->pc = 0x38E308u;
    SET_GPR_U32(ctx, 31, 0x38E310u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38E308u, 0x38E310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E310u;
label_38e310:
    // 0x38e310: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x38e310u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_38e314:
    // 0x38e314: 0xc117150  jal         func_45C540
label_38e318:
    if (ctx->pc == 0x38E318u) {
        ctx->pc = 0x38E318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E314u;
        // 0x38e318: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E31Cu;
        goto label_38e31c;
    }
    ctx->pc = 0x38E314u;
    SET_GPR_U32(ctx, 31, 0x38E31Cu);
    ctx->pc = 0x38E318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E314u;
    // 0x38e318: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C540u, 0x38E314u, 0x38E31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E31Cu;
label_38e31c:
    // 0x38e31c: 0x26040020  addiu       $a0, $s0, 0x20
    ctx->pc = 0x38e31cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_38e320:
    // 0x38e320: 0xc0de6ae  jal         func_379AB8
label_38e324:
    if (ctx->pc == 0x38E324u) {
        ctx->pc = 0x38E324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E320u;
        // 0x38e324: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E328u;
        goto label_38e328;
    }
    ctx->pc = 0x38E320u;
    SET_GPR_U32(ctx, 31, 0x38E328u);
    ctx->pc = 0x38E324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E320u;
    // 0x38e324: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379AB8u, 0x38E320u, 0x38E328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E328u;
label_38e328:
    // 0x38e328: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x38e328u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_38e32c:
    // 0x38e32c: 0xc0d6cd6  jal         func_35B358
label_38e330:
    if (ctx->pc == 0x38E330u) {
        ctx->pc = 0x38E330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E32Cu;
        // 0x38e330: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E334u;
        goto label_38e334;
    }
    ctx->pc = 0x38E32Cu;
    SET_GPR_U32(ctx, 31, 0x38E334u);
    ctx->pc = 0x38E330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E32Cu;
    // 0x38e330: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35B358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35B358u, 0x38E32Cu, 0x38E334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E334u;
label_38e334:
    // 0x38e334: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x38e334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_38e338:
    // 0x38e338: 0xc0daf56  jal         func_36BD58
label_38e33c:
    if (ctx->pc == 0x38E33Cu) {
        ctx->pc = 0x38E33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E338u;
        // 0x38e33c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E340u;
        goto label_38e340;
    }
    ctx->pc = 0x38E338u;
    SET_GPR_U32(ctx, 31, 0x38E340u);
    ctx->pc = 0x38E33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E338u;
    // 0x38e33c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36BD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36BD58u, 0x38E338u, 0x38E340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E340u;
label_38e340:
    // 0x38e340: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38e340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38e344:
    // 0x38e344: 0xc0e3ccc  jal         func_38F330
label_38e348:
    if (ctx->pc == 0x38E348u) {
        ctx->pc = 0x38E348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E344u;
        // 0x38e348: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E34Cu;
        goto label_38e34c;
    }
    ctx->pc = 0x38E344u;
    SET_GPR_U32(ctx, 31, 0x38E34Cu);
    ctx->pc = 0x38E348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E344u;
    // 0x38e348: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x38E344u, 0x38E34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E34Cu;
label_38e34c:
    // 0x38e34c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x38e34cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_38e350:
    // 0x38e350: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_38e354:
    if (ctx->pc == 0x38E354u) {
        ctx->pc = 0x38E354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E350u;
        // 0x38e354: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E358u;
        goto label_38e358;
    }
    ctx->pc = 0x38E350u;
    {
        const bool branch_taken_0x38e350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38e350) {
            ctx->pc = 0x38E354u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38E350u;
            // 0x38e354: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38E364u;
            goto label_38e364;
        }
    }
    ctx->pc = 0x38E358u;
label_38e358:
    // 0x38e358: 0xc115cfa  jal         func_4573E8
label_38e35c:
    if (ctx->pc == 0x38E35Cu) {
        ctx->pc = 0x38E35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E358u;
        // 0x38e35c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E360u;
        goto label_38e360;
    }
    ctx->pc = 0x38E358u;
    SET_GPR_U32(ctx, 31, 0x38E360u);
    ctx->pc = 0x38E35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E358u;
    // 0x38e35c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x38E358u, 0x38E360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E360u;
label_38e360:
    // 0x38e360: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38e360u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38e364:
    // 0x38e364: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38e364u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38e368:
    // 0x38e368: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38e36c:
    // 0x38e36c: 0x3e00008  jr          $ra
label_38e370:
    if (ctx->pc == 0x38E370u) {
        ctx->pc = 0x38E370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E36Cu;
        // 0x38e370: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38E374u;
        goto label_38e374;
    }
    ctx->pc = 0x38E36Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E36Cu;
        // 0x38e370: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E36Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38E374u;
label_38e374:
    // 0x38e374: 0x0  nop
    ctx->pc = 0x38e374u;
    // NOP
}
