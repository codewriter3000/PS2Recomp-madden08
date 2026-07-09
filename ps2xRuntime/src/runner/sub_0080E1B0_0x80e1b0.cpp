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

// Function: sub_0080E1B0
// Address: 0x80e1b0 - 0x80e2c0
void sub_0080E1B0_0x80e1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0080E1B0_0x80e1b0");
#endif

    switch (ctx->pc) {
        case 0x80e1b0u: goto label_80e1b0;
        case 0x80e1b4u: goto label_80e1b4;
        case 0x80e1b8u: goto label_80e1b8;
        case 0x80e1bcu: goto label_80e1bc;
        case 0x80e1c0u: goto label_80e1c0;
        case 0x80e1c4u: goto label_80e1c4;
        case 0x80e1c8u: goto label_80e1c8;
        case 0x80e1ccu: goto label_80e1cc;
        case 0x80e1d0u: goto label_80e1d0;
        case 0x80e1d4u: goto label_80e1d4;
        case 0x80e1d8u: goto label_80e1d8;
        case 0x80e1dcu: goto label_80e1dc;
        case 0x80e1e0u: goto label_80e1e0;
        case 0x80e1e4u: goto label_80e1e4;
        case 0x80e1e8u: goto label_80e1e8;
        case 0x80e1ecu: goto label_80e1ec;
        case 0x80e1f0u: goto label_80e1f0;
        case 0x80e1f4u: goto label_80e1f4;
        case 0x80e1f8u: goto label_80e1f8;
        case 0x80e1fcu: goto label_80e1fc;
        case 0x80e200u: goto label_80e200;
        case 0x80e204u: goto label_80e204;
        case 0x80e208u: goto label_80e208;
        case 0x80e20cu: goto label_80e20c;
        case 0x80e210u: goto label_80e210;
        case 0x80e214u: goto label_80e214;
        case 0x80e218u: goto label_80e218;
        case 0x80e21cu: goto label_80e21c;
        case 0x80e220u: goto label_80e220;
        case 0x80e224u: goto label_80e224;
        case 0x80e228u: goto label_80e228;
        case 0x80e22cu: goto label_80e22c;
        case 0x80e230u: goto label_80e230;
        case 0x80e234u: goto label_80e234;
        case 0x80e238u: goto label_80e238;
        case 0x80e23cu: goto label_80e23c;
        case 0x80e240u: goto label_80e240;
        case 0x80e244u: goto label_80e244;
        case 0x80e248u: goto label_80e248;
        case 0x80e24cu: goto label_80e24c;
        case 0x80e250u: goto label_80e250;
        case 0x80e254u: goto label_80e254;
        case 0x80e258u: goto label_80e258;
        case 0x80e25cu: goto label_80e25c;
        case 0x80e260u: goto label_80e260;
        case 0x80e264u: goto label_80e264;
        case 0x80e268u: goto label_80e268;
        case 0x80e26cu: goto label_80e26c;
        case 0x80e270u: goto label_80e270;
        case 0x80e274u: goto label_80e274;
        case 0x80e278u: goto label_80e278;
        case 0x80e27cu: goto label_80e27c;
        case 0x80e280u: goto label_80e280;
        case 0x80e284u: goto label_80e284;
        case 0x80e288u: goto label_80e288;
        case 0x80e28cu: goto label_80e28c;
        case 0x80e290u: goto label_80e290;
        case 0x80e294u: goto label_80e294;
        case 0x80e298u: goto label_80e298;
        case 0x80e29cu: goto label_80e29c;
        case 0x80e2a0u: goto label_80e2a0;
        case 0x80e2a4u: goto label_80e2a4;
        case 0x80e2a8u: goto label_80e2a8;
        case 0x80e2acu: goto label_80e2ac;
        case 0x80e2b0u: goto label_80e2b0;
        case 0x80e2b4u: goto label_80e2b4;
        case 0x80e2b8u: goto label_80e2b8;
        case 0x80e2bcu: goto label_80e2bc;
        default: break;
    }

    ctx->pc = 0x80e1b0u;

label_80e1b0:
    // 0x80e1b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x80e1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_80e1b4:
    // 0x80e1b4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x80e1b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_80e1b8:
    // 0x80e1b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x80e1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_80e1bc:
    // 0x80e1bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x80e1bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_80e1c0:
    // 0x80e1c0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x80e1c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_80e1c4:
    // 0x80e1c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x80e1c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_80e1c8:
    // 0x80e1c8: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x80e1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_80e1cc:
    // 0x80e1cc: 0x30420060  andi        $v0, $v0, 0x60
    ctx->pc = 0x80e1ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)96);
label_80e1d0:
    // 0x80e1d0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_80e1d4:
    if (ctx->pc == 0x80E1D4u) {
        ctx->pc = 0x80E1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E1D0u;
        // 0x80e1d4: 0x30b2ffff  andi        $s2, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E1D8u;
        goto label_80e1d8;
    }
    ctx->pc = 0x80E1D0u;
    {
        const bool branch_taken_0x80e1d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E1D0u;
        // 0x80e1d4: 0x30b2ffff  andi        $s2, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e1d0) {
            ctx->pc = 0x80E1E0u;
            goto label_80e1e0;
        }
    }
    ctx->pc = 0x80E1D8u;
label_80e1d8:
    // 0x80e1d8: 0x10000032  b           . + 4 + (0x32 << 2)
label_80e1dc:
    if (ctx->pc == 0x80E1DCu) {
        ctx->pc = 0x80E1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E1D8u;
        // 0x80e1dc: 0x24020031  addiu       $v0, $zero, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E1E0u;
        goto label_80e1e0;
    }
    ctx->pc = 0x80E1D8u;
    {
        const bool branch_taken_0x80e1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E1D8u;
        // 0x80e1dc: 0x24020031  addiu       $v0, $zero, 0x31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e1d8) {
            ctx->pc = 0x80E2A4u;
            goto label_80e2a4;
        }
    }
    ctx->pc = 0x80E1E0u;
label_80e1e0:
    // 0x80e1e0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x80e1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_80e1e4:
    // 0x80e1e4: 0x8f862050  lw          $a2, 0x2050($gp)
    ctx->pc = 0x80e1e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_80e1e8:
    // 0x80e1e8: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x80e1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_80e1ec:
    // 0x80e1ec: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_80e1f0:
    if (ctx->pc == 0x80E1F0u) {
        ctx->pc = 0x80E1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E1ECu;
        // 0x80e1f0: 0x8e05001c  lw          $a1, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E1F4u;
        goto label_80e1f4;
    }
    ctx->pc = 0x80E1ECu;
    {
        const bool branch_taken_0x80e1ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E1ECu;
        // 0x80e1f0: 0x8e05001c  lw          $a1, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e1ec) {
            ctx->pc = 0x80E20Cu;
            goto label_80e20c;
        }
    }
    ctx->pc = 0x80E1F4u;
label_80e1f4:
    // 0x80e1f4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x80e1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_80e1f8:
    // 0x80e1f8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x80e1f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_80e1fc:
    // 0x80e1fc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x80e1fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_80e200:
    // 0x80e200: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x80e200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_80e204:
    // 0x80e204: 0xc0f809  jalr        $a2
label_80e208:
    if (ctx->pc == 0x80E208u) {
        ctx->pc = 0x80E208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E204u;
        // 0x80e208: 0xafa50008  sw          $a1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E20Cu;
        goto label_80e20c;
    }
    ctx->pc = 0x80E204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x80E20Cu);
        ctx->pc = 0x80E208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E204u;
        // 0x80e208: 0xafa50008  sw          $a1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80E204u, 0x80E20Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x80E20Cu;
label_80e20c:
    // 0x80e20c: 0x96020042  lhu         $v0, 0x42($s0)
    ctx->pc = 0x80e20cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 66)));
label_80e210:
    // 0x80e210: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_80e214:
    if (ctx->pc == 0x80E214u) {
        ctx->pc = 0x80E214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E210u;
        // 0x80e214: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E218u;
        goto label_80e218;
    }
    ctx->pc = 0x80E210u;
    {
        const bool branch_taken_0x80e210 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80e210) {
            ctx->pc = 0x80E214u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80E210u;
            // 0x80e214: 0x8e020020  lw          $v0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80E23Cu;
            goto label_80e23c;
        }
    }
    ctx->pc = 0x80E218u;
label_80e218:
    // 0x80e218: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x80e218u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_80e21c:
    // 0x80e21c: 0x26060014  addiu       $a2, $s0, 0x14
    ctx->pc = 0x80e21cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_80e220:
    // 0x80e220: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x80e220u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_80e224:
    // 0x80e224: 0xb20018  mult        $zero, $a1, $s2
    ctx->pc = 0x80e224u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_80e228:
    // 0x80e228: 0x2812  mflo        $a1
    ctx->pc = 0x80e228u;
    SET_GPR_U64(ctx, 5, ctx->lo);
label_80e22c:
    // 0x80e22c: 0xc1fdd66  jal         func_7F7598
label_80e230:
    if (ctx->pc == 0x80E230u) {
        ctx->pc = 0x80E230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E22Cu;
        // 0x80e230: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E234u;
        goto label_80e234;
    }
    ctx->pc = 0x80E22Cu;
    SET_GPR_U32(ctx, 31, 0x80E234u);
    ctx->pc = 0x80E230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80E22Cu;
    // 0x80e230: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x80E22Cu, 0x80E234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80E234u;
label_80e234:
    // 0x80e234: 0x1000000c  b           . + 4 + (0xC << 2)
label_80e238:
    if (ctx->pc == 0x80E238u) {
        ctx->pc = 0x80E238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E234u;
        // 0x80e238: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E23Cu;
        goto label_80e23c;
    }
    ctx->pc = 0x80E234u;
    {
        const bool branch_taken_0x80e234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E234u;
        // 0x80e238: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e234) {
            ctx->pc = 0x80E268u;
            goto label_80e268;
        }
    }
    ctx->pc = 0x80E23Cu;
label_80e23c:
    // 0x80e23c: 0x26080014  addiu       $t0, $s0, 0x14
    ctx->pc = 0x80e23cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_80e240:
    // 0x80e240: 0x96060042  lhu         $a2, 0x42($s0)
    ctx->pc = 0x80e240u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 66)));
label_80e244:
    // 0x80e244: 0x520018  mult        $zero, $v0, $s2
    ctx->pc = 0x80e244u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_80e248:
    // 0x80e248: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x80e248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_80e24c:
    // 0x80e24c: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x80e24cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_80e250:
    // 0x80e250: 0x3812  mflo        $a3
    ctx->pc = 0x80e250u;
    SET_GPR_U64(ctx, 7, ctx->lo);
label_80e254:
    // 0x80e254: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x80e254u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
label_80e258:
    // 0x80e258: 0x3012  mflo        $a2
    ctx->pc = 0x80e258u;
    SET_GPR_U64(ctx, 6, ctx->lo);
label_80e25c:
    // 0x80e25c: 0xc1fdd96  jal         func_7F7658
label_80e260:
    if (ctx->pc == 0x80E260u) {
        ctx->pc = 0x80E260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E25Cu;
        // 0x80e260: 0x8c64000c  lw          $a0, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E264u;
        goto label_80e264;
    }
    ctx->pc = 0x80E25Cu;
    SET_GPR_U32(ctx, 31, 0x80E264u);
    ctx->pc = 0x80E260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80E25Cu;
    // 0x80e260: 0x8c64000c  lw          $a0, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7658u, 0x80E25Cu, 0x80E264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80E264u;
label_80e264:
    // 0x80e264: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x80e264u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80e268:
    // 0x80e268: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_80e26c:
    if (ctx->pc == 0x80E26Cu) {
        ctx->pc = 0x80E26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E268u;
        // 0x80e26c: 0x8f852050  lw          $a1, 0x2050($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E270u;
        goto label_80e270;
    }
    ctx->pc = 0x80E268u;
    {
        const bool branch_taken_0x80e268 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x80E26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E268u;
        // 0x80e26c: 0x8f852050  lw          $a1, 0x2050($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e268) {
            ctx->pc = 0x80E27Cu;
            goto label_80e27c;
        }
    }
    ctx->pc = 0x80E270u;
label_80e270:
    // 0x80e270: 0xa6120040  sh          $s2, 0x40($s0)
    ctx->pc = 0x80e270u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 18));
label_80e274:
    // 0x80e274: 0xa6120042  sh          $s2, 0x42($s0)
    ctx->pc = 0x80e274u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 66), (uint16_t)GPR_U32(ctx, 18));
label_80e278:
    // 0x80e278: 0x8f852050  lw          $a1, 0x2050($gp)
    ctx->pc = 0x80e278u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_80e27c:
    // 0x80e27c: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
label_80e280:
    if (ctx->pc == 0x80E280u) {
        ctx->pc = 0x80E280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E27Cu;
        // 0x80e280: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E284u;
        goto label_80e284;
    }
    ctx->pc = 0x80E27Cu;
    {
        const bool branch_taken_0x80e27c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x80E280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E27Cu;
        // 0x80e280: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80e27c) {
            ctx->pc = 0x80E2A0u;
            goto label_80e2a0;
        }
    }
    ctx->pc = 0x80E284u;
label_80e284:
    // 0x80e284: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x80e284u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_80e288:
    // 0x80e288: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x80e288u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_80e28c:
    // 0x80e28c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x80e28cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_80e290:
    // 0x80e290: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x80e290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_80e294:
    // 0x80e294: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x80e294u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_80e298:
    // 0x80e298: 0xa0f809  jalr        $a1
label_80e29c:
    if (ctx->pc == 0x80E29Cu) {
        ctx->pc = 0x80E29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E298u;
        // 0x80e29c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E2A0u;
        goto label_80e2a0;
    }
    ctx->pc = 0x80E298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x80E2A0u);
        ctx->pc = 0x80E29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E298u;
        // 0x80e29c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80E298u, 0x80E2A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x80E2A0u;
label_80e2a0:
    // 0x80e2a0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x80e2a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_80e2a4:
    // 0x80e2a4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x80e2a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_80e2a8:
    // 0x80e2a8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x80e2a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_80e2ac:
    // 0x80e2ac: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x80e2acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_80e2b0:
    // 0x80e2b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x80e2b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_80e2b4:
    // 0x80e2b4: 0x3e00008  jr          $ra
label_80e2b8:
    if (ctx->pc == 0x80E2B8u) {
        ctx->pc = 0x80E2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E2B4u;
        // 0x80e2b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80E2BCu;
        goto label_80e2bc;
    }
    ctx->pc = 0x80E2B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80E2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80E2B4u;
        // 0x80e2b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80E2B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80E2BCu;
label_80e2bc:
    // 0x80e2bc: 0x0  nop
    ctx->pc = 0x80e2bcu;
    // NOP
}
