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

// Function: sub_003BA1A0
// Address: 0x3ba1a0 - 0x3ba428
void sub_003BA1A0_0x3ba1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BA1A0_0x3ba1a0");
#endif

    switch (ctx->pc) {
        case 0x3ba1a0u: goto label_3ba1a0;
        case 0x3ba1a4u: goto label_3ba1a4;
        case 0x3ba1a8u: goto label_3ba1a8;
        case 0x3ba1acu: goto label_3ba1ac;
        case 0x3ba1b0u: goto label_3ba1b0;
        case 0x3ba1b4u: goto label_3ba1b4;
        case 0x3ba1b8u: goto label_3ba1b8;
        case 0x3ba1bcu: goto label_3ba1bc;
        case 0x3ba1c0u: goto label_3ba1c0;
        case 0x3ba1c4u: goto label_3ba1c4;
        case 0x3ba1c8u: goto label_3ba1c8;
        case 0x3ba1ccu: goto label_3ba1cc;
        case 0x3ba1d0u: goto label_3ba1d0;
        case 0x3ba1d4u: goto label_3ba1d4;
        case 0x3ba1d8u: goto label_3ba1d8;
        case 0x3ba1dcu: goto label_3ba1dc;
        case 0x3ba1e0u: goto label_3ba1e0;
        case 0x3ba1e4u: goto label_3ba1e4;
        case 0x3ba1e8u: goto label_3ba1e8;
        case 0x3ba1ecu: goto label_3ba1ec;
        case 0x3ba1f0u: goto label_3ba1f0;
        case 0x3ba1f4u: goto label_3ba1f4;
        case 0x3ba1f8u: goto label_3ba1f8;
        case 0x3ba1fcu: goto label_3ba1fc;
        case 0x3ba200u: goto label_3ba200;
        case 0x3ba204u: goto label_3ba204;
        case 0x3ba208u: goto label_3ba208;
        case 0x3ba20cu: goto label_3ba20c;
        case 0x3ba210u: goto label_3ba210;
        case 0x3ba214u: goto label_3ba214;
        case 0x3ba218u: goto label_3ba218;
        case 0x3ba21cu: goto label_3ba21c;
        case 0x3ba220u: goto label_3ba220;
        case 0x3ba224u: goto label_3ba224;
        case 0x3ba228u: goto label_3ba228;
        case 0x3ba22cu: goto label_3ba22c;
        case 0x3ba230u: goto label_3ba230;
        case 0x3ba234u: goto label_3ba234;
        case 0x3ba238u: goto label_3ba238;
        case 0x3ba23cu: goto label_3ba23c;
        case 0x3ba240u: goto label_3ba240;
        case 0x3ba244u: goto label_3ba244;
        case 0x3ba248u: goto label_3ba248;
        case 0x3ba24cu: goto label_3ba24c;
        case 0x3ba250u: goto label_3ba250;
        case 0x3ba254u: goto label_3ba254;
        case 0x3ba258u: goto label_3ba258;
        case 0x3ba25cu: goto label_3ba25c;
        case 0x3ba260u: goto label_3ba260;
        case 0x3ba264u: goto label_3ba264;
        case 0x3ba268u: goto label_3ba268;
        case 0x3ba26cu: goto label_3ba26c;
        case 0x3ba270u: goto label_3ba270;
        case 0x3ba274u: goto label_3ba274;
        case 0x3ba278u: goto label_3ba278;
        case 0x3ba27cu: goto label_3ba27c;
        case 0x3ba280u: goto label_3ba280;
        case 0x3ba284u: goto label_3ba284;
        case 0x3ba288u: goto label_3ba288;
        case 0x3ba28cu: goto label_3ba28c;
        case 0x3ba290u: goto label_3ba290;
        case 0x3ba294u: goto label_3ba294;
        case 0x3ba298u: goto label_3ba298;
        case 0x3ba29cu: goto label_3ba29c;
        case 0x3ba2a0u: goto label_3ba2a0;
        case 0x3ba2a4u: goto label_3ba2a4;
        case 0x3ba2a8u: goto label_3ba2a8;
        case 0x3ba2acu: goto label_3ba2ac;
        case 0x3ba2b0u: goto label_3ba2b0;
        case 0x3ba2b4u: goto label_3ba2b4;
        case 0x3ba2b8u: goto label_3ba2b8;
        case 0x3ba2bcu: goto label_3ba2bc;
        case 0x3ba2c0u: goto label_3ba2c0;
        case 0x3ba2c4u: goto label_3ba2c4;
        case 0x3ba2c8u: goto label_3ba2c8;
        case 0x3ba2ccu: goto label_3ba2cc;
        case 0x3ba2d0u: goto label_3ba2d0;
        case 0x3ba2d4u: goto label_3ba2d4;
        case 0x3ba2d8u: goto label_3ba2d8;
        case 0x3ba2dcu: goto label_3ba2dc;
        case 0x3ba2e0u: goto label_3ba2e0;
        case 0x3ba2e4u: goto label_3ba2e4;
        case 0x3ba2e8u: goto label_3ba2e8;
        case 0x3ba2ecu: goto label_3ba2ec;
        case 0x3ba2f0u: goto label_3ba2f0;
        case 0x3ba2f4u: goto label_3ba2f4;
        case 0x3ba2f8u: goto label_3ba2f8;
        case 0x3ba2fcu: goto label_3ba2fc;
        case 0x3ba300u: goto label_3ba300;
        case 0x3ba304u: goto label_3ba304;
        case 0x3ba308u: goto label_3ba308;
        case 0x3ba30cu: goto label_3ba30c;
        case 0x3ba310u: goto label_3ba310;
        case 0x3ba314u: goto label_3ba314;
        case 0x3ba318u: goto label_3ba318;
        case 0x3ba31cu: goto label_3ba31c;
        case 0x3ba320u: goto label_3ba320;
        case 0x3ba324u: goto label_3ba324;
        case 0x3ba328u: goto label_3ba328;
        case 0x3ba32cu: goto label_3ba32c;
        case 0x3ba330u: goto label_3ba330;
        case 0x3ba334u: goto label_3ba334;
        case 0x3ba338u: goto label_3ba338;
        case 0x3ba33cu: goto label_3ba33c;
        case 0x3ba340u: goto label_3ba340;
        case 0x3ba344u: goto label_3ba344;
        case 0x3ba348u: goto label_3ba348;
        case 0x3ba34cu: goto label_3ba34c;
        case 0x3ba350u: goto label_3ba350;
        case 0x3ba354u: goto label_3ba354;
        case 0x3ba358u: goto label_3ba358;
        case 0x3ba35cu: goto label_3ba35c;
        case 0x3ba360u: goto label_3ba360;
        case 0x3ba364u: goto label_3ba364;
        case 0x3ba368u: goto label_3ba368;
        case 0x3ba36cu: goto label_3ba36c;
        case 0x3ba370u: goto label_3ba370;
        case 0x3ba374u: goto label_3ba374;
        case 0x3ba378u: goto label_3ba378;
        case 0x3ba37cu: goto label_3ba37c;
        case 0x3ba380u: goto label_3ba380;
        case 0x3ba384u: goto label_3ba384;
        case 0x3ba388u: goto label_3ba388;
        case 0x3ba38cu: goto label_3ba38c;
        case 0x3ba390u: goto label_3ba390;
        case 0x3ba394u: goto label_3ba394;
        case 0x3ba398u: goto label_3ba398;
        case 0x3ba39cu: goto label_3ba39c;
        case 0x3ba3a0u: goto label_3ba3a0;
        case 0x3ba3a4u: goto label_3ba3a4;
        case 0x3ba3a8u: goto label_3ba3a8;
        case 0x3ba3acu: goto label_3ba3ac;
        case 0x3ba3b0u: goto label_3ba3b0;
        case 0x3ba3b4u: goto label_3ba3b4;
        case 0x3ba3b8u: goto label_3ba3b8;
        case 0x3ba3bcu: goto label_3ba3bc;
        case 0x3ba3c0u: goto label_3ba3c0;
        case 0x3ba3c4u: goto label_3ba3c4;
        case 0x3ba3c8u: goto label_3ba3c8;
        case 0x3ba3ccu: goto label_3ba3cc;
        case 0x3ba3d0u: goto label_3ba3d0;
        case 0x3ba3d4u: goto label_3ba3d4;
        case 0x3ba3d8u: goto label_3ba3d8;
        case 0x3ba3dcu: goto label_3ba3dc;
        case 0x3ba3e0u: goto label_3ba3e0;
        case 0x3ba3e4u: goto label_3ba3e4;
        case 0x3ba3e8u: goto label_3ba3e8;
        case 0x3ba3ecu: goto label_3ba3ec;
        case 0x3ba3f0u: goto label_3ba3f0;
        case 0x3ba3f4u: goto label_3ba3f4;
        case 0x3ba3f8u: goto label_3ba3f8;
        case 0x3ba3fcu: goto label_3ba3fc;
        case 0x3ba400u: goto label_3ba400;
        case 0x3ba404u: goto label_3ba404;
        case 0x3ba408u: goto label_3ba408;
        case 0x3ba40cu: goto label_3ba40c;
        case 0x3ba410u: goto label_3ba410;
        case 0x3ba414u: goto label_3ba414;
        case 0x3ba418u: goto label_3ba418;
        case 0x3ba41cu: goto label_3ba41c;
        case 0x3ba420u: goto label_3ba420;
        case 0x3ba424u: goto label_3ba424;
        default: break;
    }

    ctx->pc = 0x3ba1a0u;

label_3ba1a0:
    // 0x3ba1a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ba1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ba1a4:
    // 0x3ba1a4: 0x3c060019  lui         $a2, 0x19
    ctx->pc = 0x3ba1a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25 << 16));
label_3ba1a8:
    // 0x3ba1a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ba1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ba1ac:
    // 0x3ba1ac: 0x24c690d8  addiu       $a2, $a2, -0x6F28
    ctx->pc = 0x3ba1acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294938840));
label_3ba1b0:
    // 0x3ba1b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ba1b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ba1b4:
    // 0x3ba1b4: 0xc0e3caa  jal         func_38F2A8
label_3ba1b8:
    if (ctx->pc == 0x3BA1B8u) {
        ctx->pc = 0x3BA1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA1B4u;
        // 0x3ba1b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA1BCu;
        goto label_3ba1bc;
    }
    ctx->pc = 0x3BA1B4u;
    SET_GPR_U32(ctx, 31, 0x3BA1BCu);
    ctx->pc = 0x3BA1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA1B4u;
    // 0x3ba1b8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x3BA1B4u, 0x3BA1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA1BCu;
label_3ba1bc:
    // 0x3ba1bc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3ba1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3ba1c0:
    // 0x3ba1c0: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3ba1c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3ba1c4:
    // 0x3ba1c4: 0x246322e8  addiu       $v1, $v1, 0x22E8
    ctx->pc = 0x3ba1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8936));
label_3ba1c8:
    // 0x3ba1c8: 0x24842310  addiu       $a0, $a0, 0x2310
    ctx->pc = 0x3ba1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8976));
label_3ba1cc:
    // 0x3ba1cc: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x3ba1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_3ba1d0:
    // 0x3ba1d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3ba1d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ba1d4:
    // 0x3ba1d4: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x3ba1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_3ba1d8:
    // 0x3ba1d8: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x3ba1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_3ba1dc:
    // 0x3ba1dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ba1dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ba1e0:
    // 0x3ba1e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ba1e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ba1e4:
    // 0x3ba1e4: 0x3e00008  jr          $ra
label_3ba1e8:
    if (ctx->pc == 0x3BA1E8u) {
        ctx->pc = 0x3BA1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA1E4u;
        // 0x3ba1e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA1ECu;
        goto label_3ba1ec;
    }
    ctx->pc = 0x3BA1E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BA1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA1E4u;
        // 0x3ba1e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA1E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BA1ECu;
label_3ba1ec:
    // 0x3ba1ec: 0x0  nop
    ctx->pc = 0x3ba1ecu;
    // NOP
label_3ba1f0:
    // 0x3ba1f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ba1f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3ba1f4:
    // 0x3ba1f4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ba1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3ba1f8:
    // 0x3ba1f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ba1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3ba1fc:
    // 0x3ba1fc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3ba1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3ba200:
    // 0x3ba200: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ba200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3ba204:
    // 0x3ba204: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ba204u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ba208:
    // 0x3ba208: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ba208u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ba20c:
    // 0x3ba20c: 0x244222e8  addiu       $v0, $v0, 0x22E8
    ctx->pc = 0x3ba20cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8936));
label_3ba210:
    // 0x3ba210: 0x24632310  addiu       $v1, $v1, 0x2310
    ctx->pc = 0x3ba210u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8976));
label_3ba214:
    // 0x3ba214: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3ba214u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ba218:
    // 0x3ba218: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x3ba218u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3ba21c:
    // 0x3ba21c: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3ba21cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_3ba220:
    // 0x3ba220: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3ba224:
    if (ctx->pc == 0x3BA224u) {
        ctx->pc = 0x3BA224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA220u;
        // 0x3ba224: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA228u;
        goto label_3ba228;
    }
    ctx->pc = 0x3BA220u;
    {
        const bool branch_taken_0x3ba220 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BA224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA220u;
        // 0x3ba224: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ba220) {
            ctx->pc = 0x3BA23Cu;
            goto label_3ba23c;
        }
    }
    ctx->pc = 0x3BA228u;
label_3ba228:
    // 0x3ba228: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3ba228u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3ba22c:
    // 0x3ba22c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3ba22cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3ba230:
    // 0x3ba230: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3ba230u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3ba234:
    // 0x3ba234: 0x60f809  jalr        $v1
label_3ba238:
    if (ctx->pc == 0x3BA238u) {
        ctx->pc = 0x3BA238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA234u;
        // 0x3ba238: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA23Cu;
        goto label_3ba23c;
    }
    ctx->pc = 0x3BA234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BA23Cu);
        ctx->pc = 0x3BA238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA234u;
        // 0x3ba238: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA234u, 0x3BA23Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BA23Cu;
label_3ba23c:
    // 0x3ba23c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x3ba23cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_3ba240:
    // 0x3ba240: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3ba244:
    if (ctx->pc == 0x3BA244u) {
        ctx->pc = 0x3BA244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA240u;
        // 0x3ba244: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA248u;
        goto label_3ba248;
    }
    ctx->pc = 0x3BA240u;
    {
        const bool branch_taken_0x3ba240 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BA244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA240u;
        // 0x3ba244: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ba240) {
            ctx->pc = 0x3BA254u;
            goto label_3ba254;
        }
    }
    ctx->pc = 0x3BA248u;
label_3ba248:
    // 0x3ba248: 0xc115d3c  jal         func_4574F0
label_3ba24c:
    if (ctx->pc == 0x3BA24Cu) {
        ctx->pc = 0x3BA250u;
        goto label_3ba250;
    }
    ctx->pc = 0x3BA248u;
    SET_GPR_U32(ctx, 31, 0x3BA250u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BA248u, 0x3BA250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA250u;
label_3ba250:
    // 0x3ba250: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ba250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3ba254:
    // 0x3ba254: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ba254u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ba258:
    // 0x3ba258: 0x24422328  addiu       $v0, $v0, 0x2328
    ctx->pc = 0x3ba258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9000));
label_3ba25c:
    // 0x3ba25c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ba25cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ba260:
    // 0x3ba260: 0xc0e3ccc  jal         func_38F330
label_3ba264:
    if (ctx->pc == 0x3BA264u) {
        ctx->pc = 0x3BA264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA260u;
        // 0x3ba264: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA268u;
        goto label_3ba268;
    }
    ctx->pc = 0x3BA260u;
    SET_GPR_U32(ctx, 31, 0x3BA268u);
    ctx->pc = 0x3BA264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA260u;
    // 0x3ba264: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x3BA260u, 0x3BA268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA268u;
label_3ba268:
    // 0x3ba268: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3ba268u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3ba26c:
    // 0x3ba26c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3ba270:
    if (ctx->pc == 0x3BA270u) {
        ctx->pc = 0x3BA270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA26Cu;
        // 0x3ba270: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA274u;
        goto label_3ba274;
    }
    ctx->pc = 0x3BA26Cu;
    {
        const bool branch_taken_0x3ba26c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ba26c) {
            ctx->pc = 0x3BA270u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BA26Cu;
            // 0x3ba270: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BA280u;
            goto label_3ba280;
        }
    }
    ctx->pc = 0x3BA274u;
label_3ba274:
    // 0x3ba274: 0xc115cfa  jal         func_4573E8
label_3ba278:
    if (ctx->pc == 0x3BA278u) {
        ctx->pc = 0x3BA278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA274u;
        // 0x3ba278: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA27Cu;
        goto label_3ba27c;
    }
    ctx->pc = 0x3BA274u;
    SET_GPR_U32(ctx, 31, 0x3BA27Cu);
    ctx->pc = 0x3BA278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA274u;
    // 0x3ba278: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3BA274u, 0x3BA27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA27Cu;
label_3ba27c:
    // 0x3ba27c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ba27cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ba280:
    // 0x3ba280: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ba280u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ba284:
    // 0x3ba284: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ba284u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ba288:
    // 0x3ba288: 0x3e00008  jr          $ra
label_3ba28c:
    if (ctx->pc == 0x3BA28Cu) {
        ctx->pc = 0x3BA28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA288u;
        // 0x3ba28c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA290u;
        goto label_3ba290;
    }
    ctx->pc = 0x3BA288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BA28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA288u;
        // 0x3ba28c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BA290u;
label_3ba290:
    // 0x3ba290: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ba290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ba294:
    // 0x3ba294: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ba294u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ba298:
    // 0x3ba298: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ba298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ba29c:
    // 0x3ba29c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ba29cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ba2a0:
    // 0x3ba2a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ba2a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ba2a4:
    // 0x3ba2a4: 0xc115d5a  jal         func_457568
label_3ba2a8:
    if (ctx->pc == 0x3BA2A8u) {
        ctx->pc = 0x3BA2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA2A4u;
        // 0x3ba2a8: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA2ACu;
        goto label_3ba2ac;
    }
    ctx->pc = 0x3BA2A4u;
    SET_GPR_U32(ctx, 31, 0x3BA2ACu);
    ctx->pc = 0x3BA2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA2A4u;
    // 0x3ba2a8: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BA2A4u, 0x3BA2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA2ACu;
label_3ba2ac:
    // 0x3ba2ac: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x3ba2acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_3ba2b0:
    // 0x3ba2b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ba2b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ba2b4:
    // 0x3ba2b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ba2b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ba2b8:
    // 0x3ba2b8: 0x3e00008  jr          $ra
label_3ba2bc:
    if (ctx->pc == 0x3BA2BCu) {
        ctx->pc = 0x3BA2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA2B8u;
        // 0x3ba2bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA2C0u;
        goto label_3ba2c0;
    }
    ctx->pc = 0x3BA2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BA2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA2B8u;
        // 0x3ba2bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA2B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BA2C0u;
label_3ba2c0:
    // 0x3ba2c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ba2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ba2c4:
    // 0x3ba2c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ba2c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ba2c8:
    // 0x3ba2c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ba2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ba2cc:
    // 0x3ba2cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ba2ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ba2d0:
    // 0x3ba2d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ba2d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ba2d4:
    // 0x3ba2d4: 0xc115d5a  jal         func_457568
label_3ba2d8:
    if (ctx->pc == 0x3BA2D8u) {
        ctx->pc = 0x3BA2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA2D4u;
        // 0x3ba2d8: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA2DCu;
        goto label_3ba2dc;
    }
    ctx->pc = 0x3BA2D4u;
    SET_GPR_U32(ctx, 31, 0x3BA2DCu);
    ctx->pc = 0x3BA2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA2D4u;
    // 0x3ba2d8: 0x8e040030  lw          $a0, 0x30($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BA2D4u, 0x3BA2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA2DCu;
label_3ba2dc:
    // 0x3ba2dc: 0xae000030  sw          $zero, 0x30($s0)
    ctx->pc = 0x3ba2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
label_3ba2e0:
    // 0x3ba2e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ba2e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ba2e4:
    // 0x3ba2e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ba2e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ba2e8:
    // 0x3ba2e8: 0x3e00008  jr          $ra
label_3ba2ec:
    if (ctx->pc == 0x3BA2ECu) {
        ctx->pc = 0x3BA2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA2E8u;
        // 0x3ba2ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA2F0u;
        goto label_3ba2f0;
    }
    ctx->pc = 0x3BA2E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BA2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA2E8u;
        // 0x3ba2ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA2E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BA2F0u;
label_3ba2f0:
    // 0x3ba2f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ba2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ba2f4:
    // 0x3ba2f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ba2f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ba2f8:
    // 0x3ba2f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ba2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ba2fc:
    // 0x3ba2fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ba2fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ba300:
    // 0x3ba300: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ba300u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ba304:
    // 0x3ba304: 0xc115d5a  jal         func_457568
label_3ba308:
    if (ctx->pc == 0x3BA308u) {
        ctx->pc = 0x3BA308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA304u;
        // 0x3ba308: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA30Cu;
        goto label_3ba30c;
    }
    ctx->pc = 0x3BA304u;
    SET_GPR_U32(ctx, 31, 0x3BA30Cu);
    ctx->pc = 0x3BA308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA304u;
    // 0x3ba308: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BA304u, 0x3BA30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA30Cu;
label_3ba30c:
    // 0x3ba30c: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x3ba30cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_3ba310:
    // 0x3ba310: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ba310u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ba314:
    // 0x3ba314: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ba314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ba318:
    // 0x3ba318: 0x3e00008  jr          $ra
label_3ba31c:
    if (ctx->pc == 0x3BA31Cu) {
        ctx->pc = 0x3BA31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA318u;
        // 0x3ba31c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA320u;
        goto label_3ba320;
    }
    ctx->pc = 0x3BA318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BA31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA318u;
        // 0x3ba31c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BA320u;
label_3ba320:
    // 0x3ba320: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3ba320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3ba324:
    // 0x3ba324: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3ba324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3ba328:
    // 0x3ba328: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3ba328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3ba32c:
    // 0x3ba32c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ba32cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ba330:
    // 0x3ba330: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3ba330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_3ba334:
    // 0x3ba334: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3ba334u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ba338:
    // 0x3ba338: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ba338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ba33c:
    // 0x3ba33c: 0xc115d5a  jal         func_457568
label_3ba340:
    if (ctx->pc == 0x3BA340u) {
        ctx->pc = 0x3BA340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA33Cu;
        // 0x3ba340: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA344u;
        goto label_3ba344;
    }
    ctx->pc = 0x3BA33Cu;
    SET_GPR_U32(ctx, 31, 0x3BA344u);
    ctx->pc = 0x3BA340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA33Cu;
    // 0x3ba340: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BA33Cu, 0x3BA344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA344u;
label_3ba344:
    // 0x3ba344: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x3ba344u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_3ba348:
    // 0x3ba348: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3ba348u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3ba34c:
    // 0x3ba34c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3ba34cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ba350:
    // 0x3ba350: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ba350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3ba354:
    // 0x3ba354: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3ba354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3ba358:
    // 0x3ba358: 0xc1170f4  jal         func_45C3D0
label_3ba35c:
    if (ctx->pc == 0x3BA35Cu) {
        ctx->pc = 0x3BA35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA358u;
        // 0x3ba35c: 0x24c62030  addiu       $a2, $a2, 0x2030 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA360u;
        goto label_3ba360;
    }
    ctx->pc = 0x3BA358u;
    SET_GPR_U32(ctx, 31, 0x3BA360u);
    ctx->pc = 0x3BA35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA358u;
    // 0x3ba35c: 0x24c62030  addiu       $a2, $a2, 0x2030 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3BA358u, 0x3BA360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA360u;
label_3ba360:
    // 0x3ba360: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3ba360u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3ba364:
    // 0x3ba364: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ba364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ba368:
    // 0x3ba368: 0x24a590f8  addiu       $a1, $a1, -0x6F08
    ctx->pc = 0x3ba368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938872));
label_3ba36c:
    // 0x3ba36c: 0xc0e3cea  jal         func_38F3A8
label_3ba370:
    if (ctx->pc == 0x3BA370u) {
        ctx->pc = 0x3BA370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA36Cu;
        // 0x3ba370: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA374u;
        goto label_3ba374;
    }
    ctx->pc = 0x3BA36Cu;
    SET_GPR_U32(ctx, 31, 0x3BA374u);
    ctx->pc = 0x3BA370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA36Cu;
    // 0x3ba370: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BA36Cu, 0x3BA374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA374u;
label_3ba374:
    // 0x3ba374: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3ba374u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3ba378:
    // 0x3ba378: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3ba378u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ba37c:
    // 0x3ba37c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3ba37cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3ba380:
    // 0x3ba380: 0x3e00008  jr          $ra
label_3ba384:
    if (ctx->pc == 0x3BA384u) {
        ctx->pc = 0x3BA384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA380u;
        // 0x3ba384: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA388u;
        goto label_3ba388;
    }
    ctx->pc = 0x3BA380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BA384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA380u;
        // 0x3ba384: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BA388u;
label_3ba388:
    // 0x3ba388: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ba388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ba38c:
    // 0x3ba38c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ba38cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ba390:
    // 0x3ba390: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ba390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ba394:
    // 0x3ba394: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ba394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ba398:
    // 0x3ba398: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ba398u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ba39c:
    // 0x3ba39c: 0xc115d5a  jal         func_457568
label_3ba3a0:
    if (ctx->pc == 0x3BA3A0u) {
        ctx->pc = 0x3BA3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA39Cu;
        // 0x3ba3a0: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA3A4u;
        goto label_3ba3a4;
    }
    ctx->pc = 0x3BA39Cu;
    SET_GPR_U32(ctx, 31, 0x3BA3A4u);
    ctx->pc = 0x3BA3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA39Cu;
    // 0x3ba3a0: 0x8e04002c  lw          $a0, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BA39Cu, 0x3BA3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA3A4u;
label_3ba3a4:
    // 0x3ba3a4: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x3ba3a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_3ba3a8:
    // 0x3ba3a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ba3a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ba3ac:
    // 0x3ba3ac: 0xc115d5a  jal         func_457568
label_3ba3b0:
    if (ctx->pc == 0x3BA3B0u) {
        ctx->pc = 0x3BA3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA3ACu;
        // 0x3ba3b0: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA3B4u;
        goto label_3ba3b4;
    }
    ctx->pc = 0x3BA3ACu;
    SET_GPR_U32(ctx, 31, 0x3BA3B4u);
    ctx->pc = 0x3BA3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA3ACu;
    // 0x3ba3b0: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BA3ACu, 0x3BA3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA3B4u;
label_3ba3b4:
    // 0x3ba3b4: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3ba3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3ba3b8:
    // 0x3ba3b8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3ba3b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3ba3bc:
    // 0x3ba3bc: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x3ba3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
label_3ba3c0:
    // 0x3ba3c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ba3c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ba3c4:
    // 0x3ba3c4: 0x24a59118  addiu       $a1, $a1, -0x6EE8
    ctx->pc = 0x3ba3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938904));
label_3ba3c8:
    // 0x3ba3c8: 0xc0e3cea  jal         func_38F3A8
label_3ba3cc:
    if (ctx->pc == 0x3BA3CCu) {
        ctx->pc = 0x3BA3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA3C8u;
        // 0x3ba3cc: 0x24c62038  addiu       $a2, $a2, 0x2038 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8248));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA3D0u;
        goto label_3ba3d0;
    }
    ctx->pc = 0x3BA3C8u;
    SET_GPR_U32(ctx, 31, 0x3BA3D0u);
    ctx->pc = 0x3BA3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA3C8u;
    // 0x3ba3cc: 0x24c62038  addiu       $a2, $a2, 0x2038 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BA3C8u, 0x3BA3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA3D0u;
label_3ba3d0:
    // 0x3ba3d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ba3d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ba3d4:
    // 0x3ba3d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ba3d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ba3d8:
    // 0x3ba3d8: 0x3e00008  jr          $ra
label_3ba3dc:
    if (ctx->pc == 0x3BA3DCu) {
        ctx->pc = 0x3BA3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA3D8u;
        // 0x3ba3dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA3E0u;
        goto label_3ba3e0;
    }
    ctx->pc = 0x3BA3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BA3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA3D8u;
        // 0x3ba3dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BA3E0u;
label_3ba3e0:
    // 0x3ba3e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ba3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ba3e4:
    // 0x3ba3e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ba3e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ba3e8:
    // 0x3ba3e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ba3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ba3ec:
    // 0x3ba3ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ba3ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ba3f0:
    // 0x3ba3f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ba3f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ba3f4:
    // 0x3ba3f4: 0xc115d5a  jal         func_457568
label_3ba3f8:
    if (ctx->pc == 0x3BA3F8u) {
        ctx->pc = 0x3BA3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA3F4u;
        // 0x3ba3f8: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA3FCu;
        goto label_3ba3fc;
    }
    ctx->pc = 0x3BA3F4u;
    SET_GPR_U32(ctx, 31, 0x3BA3FCu);
    ctx->pc = 0x3BA3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA3F4u;
    // 0x3ba3f8: 0x8e040038  lw          $a0, 0x38($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BA3F4u, 0x3BA3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA3FCu;
label_3ba3fc:
    // 0x3ba3fc: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3ba3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3ba400:
    // 0x3ba400: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3ba400u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3ba404:
    // 0x3ba404: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x3ba404u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
label_3ba408:
    // 0x3ba408: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ba408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ba40c:
    // 0x3ba40c: 0x24a59130  addiu       $a1, $a1, -0x6ED0
    ctx->pc = 0x3ba40cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938928));
label_3ba410:
    // 0x3ba410: 0xc0e3cea  jal         func_38F3A8
label_3ba414:
    if (ctx->pc == 0x3BA414u) {
        ctx->pc = 0x3BA414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA410u;
        // 0x3ba414: 0x24c62038  addiu       $a2, $a2, 0x2038 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8248));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA418u;
        goto label_3ba418;
    }
    ctx->pc = 0x3BA410u;
    SET_GPR_U32(ctx, 31, 0x3BA418u);
    ctx->pc = 0x3BA414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BA410u;
    // 0x3ba414: 0x24c62038  addiu       $a2, $a2, 0x2038 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BA410u, 0x3BA418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BA418u;
label_3ba418:
    // 0x3ba418: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ba418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ba41c:
    // 0x3ba41c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ba41cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ba420:
    // 0x3ba420: 0x3e00008  jr          $ra
label_3ba424:
    if (ctx->pc == 0x3BA424u) {
        ctx->pc = 0x3BA424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA420u;
        // 0x3ba424: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BA428u;
        goto label_fallthrough_0x3ba420;
    }
    ctx->pc = 0x3BA420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BA424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BA420u;
        // 0x3ba424: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BA420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ba420:
    ctx->pc = 0x3BA428u;
}
