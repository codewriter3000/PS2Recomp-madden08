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

// Function: sub_0037E0F8
// Address: 0x37e0f8 - 0x37e2a0
void sub_0037E0F8_0x37e0f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0037E0F8_0x37e0f8");
#endif

    switch (ctx->pc) {
        case 0x37e0f8u: goto label_37e0f8;
        case 0x37e0fcu: goto label_37e0fc;
        case 0x37e100u: goto label_37e100;
        case 0x37e104u: goto label_37e104;
        case 0x37e108u: goto label_37e108;
        case 0x37e10cu: goto label_37e10c;
        case 0x37e110u: goto label_37e110;
        case 0x37e114u: goto label_37e114;
        case 0x37e118u: goto label_37e118;
        case 0x37e11cu: goto label_37e11c;
        case 0x37e120u: goto label_37e120;
        case 0x37e124u: goto label_37e124;
        case 0x37e128u: goto label_37e128;
        case 0x37e12cu: goto label_37e12c;
        case 0x37e130u: goto label_37e130;
        case 0x37e134u: goto label_37e134;
        case 0x37e138u: goto label_37e138;
        case 0x37e13cu: goto label_37e13c;
        case 0x37e140u: goto label_37e140;
        case 0x37e144u: goto label_37e144;
        case 0x37e148u: goto label_37e148;
        case 0x37e14cu: goto label_37e14c;
        case 0x37e150u: goto label_37e150;
        case 0x37e154u: goto label_37e154;
        case 0x37e158u: goto label_37e158;
        case 0x37e15cu: goto label_37e15c;
        case 0x37e160u: goto label_37e160;
        case 0x37e164u: goto label_37e164;
        case 0x37e168u: goto label_37e168;
        case 0x37e16cu: goto label_37e16c;
        case 0x37e170u: goto label_37e170;
        case 0x37e174u: goto label_37e174;
        case 0x37e178u: goto label_37e178;
        case 0x37e17cu: goto label_37e17c;
        case 0x37e180u: goto label_37e180;
        case 0x37e184u: goto label_37e184;
        case 0x37e188u: goto label_37e188;
        case 0x37e18cu: goto label_37e18c;
        case 0x37e190u: goto label_37e190;
        case 0x37e194u: goto label_37e194;
        case 0x37e198u: goto label_37e198;
        case 0x37e19cu: goto label_37e19c;
        case 0x37e1a0u: goto label_37e1a0;
        case 0x37e1a4u: goto label_37e1a4;
        case 0x37e1a8u: goto label_37e1a8;
        case 0x37e1acu: goto label_37e1ac;
        case 0x37e1b0u: goto label_37e1b0;
        case 0x37e1b4u: goto label_37e1b4;
        case 0x37e1b8u: goto label_37e1b8;
        case 0x37e1bcu: goto label_37e1bc;
        case 0x37e1c0u: goto label_37e1c0;
        case 0x37e1c4u: goto label_37e1c4;
        case 0x37e1c8u: goto label_37e1c8;
        case 0x37e1ccu: goto label_37e1cc;
        case 0x37e1d0u: goto label_37e1d0;
        case 0x37e1d4u: goto label_37e1d4;
        case 0x37e1d8u: goto label_37e1d8;
        case 0x37e1dcu: goto label_37e1dc;
        case 0x37e1e0u: goto label_37e1e0;
        case 0x37e1e4u: goto label_37e1e4;
        case 0x37e1e8u: goto label_37e1e8;
        case 0x37e1ecu: goto label_37e1ec;
        case 0x37e1f0u: goto label_37e1f0;
        case 0x37e1f4u: goto label_37e1f4;
        case 0x37e1f8u: goto label_37e1f8;
        case 0x37e1fcu: goto label_37e1fc;
        case 0x37e200u: goto label_37e200;
        case 0x37e204u: goto label_37e204;
        case 0x37e208u: goto label_37e208;
        case 0x37e20cu: goto label_37e20c;
        case 0x37e210u: goto label_37e210;
        case 0x37e214u: goto label_37e214;
        case 0x37e218u: goto label_37e218;
        case 0x37e21cu: goto label_37e21c;
        case 0x37e220u: goto label_37e220;
        case 0x37e224u: goto label_37e224;
        case 0x37e228u: goto label_37e228;
        case 0x37e22cu: goto label_37e22c;
        case 0x37e230u: goto label_37e230;
        case 0x37e234u: goto label_37e234;
        case 0x37e238u: goto label_37e238;
        case 0x37e23cu: goto label_37e23c;
        case 0x37e240u: goto label_37e240;
        case 0x37e244u: goto label_37e244;
        case 0x37e248u: goto label_37e248;
        case 0x37e24cu: goto label_37e24c;
        case 0x37e250u: goto label_37e250;
        case 0x37e254u: goto label_37e254;
        case 0x37e258u: goto label_37e258;
        case 0x37e25cu: goto label_37e25c;
        case 0x37e260u: goto label_37e260;
        case 0x37e264u: goto label_37e264;
        case 0x37e268u: goto label_37e268;
        case 0x37e26cu: goto label_37e26c;
        case 0x37e270u: goto label_37e270;
        case 0x37e274u: goto label_37e274;
        case 0x37e278u: goto label_37e278;
        case 0x37e27cu: goto label_37e27c;
        case 0x37e280u: goto label_37e280;
        case 0x37e284u: goto label_37e284;
        case 0x37e288u: goto label_37e288;
        case 0x37e28cu: goto label_37e28c;
        case 0x37e290u: goto label_37e290;
        case 0x37e294u: goto label_37e294;
        case 0x37e298u: goto label_37e298;
        case 0x37e29cu: goto label_37e29c;
        default: break;
    }

    ctx->pc = 0x37e0f8u;

label_37e0f8:
    // 0x37e0f8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x37e0f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_37e0fc:
    // 0x37e0fc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x37e0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_37e100:
    // 0x37e100: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x37e100u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37e104:
    // 0x37e104: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x37e104u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_37e108:
    // 0x37e108: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x37e108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_37e10c:
    // 0x37e10c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x37e10cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_37e110:
    // 0x37e110: 0x26120008  addiu       $s2, $s0, 0x8
    ctx->pc = 0x37e110u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_37e114:
    // 0x37e114: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x37e114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_37e118:
    // 0x37e118: 0x26130010  addiu       $s3, $s0, 0x10
    ctx->pc = 0x37e118u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_37e11c:
    // 0x37e11c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x37e11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_37e120:
    // 0x37e120: 0x26140030  addiu       $s4, $s0, 0x30
    ctx->pc = 0x37e120u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_37e124:
    // 0x37e124: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37e124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37e128:
    // 0x37e128: 0xc115cd0  jal         func_457340
label_37e12c:
    if (ctx->pc == 0x37E12Cu) {
        ctx->pc = 0x37E12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E128u;
        // 0x37e12c: 0x26150038  addiu       $s5, $s0, 0x38 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E130u;
        goto label_37e130;
    }
    ctx->pc = 0x37E128u;
    SET_GPR_U32(ctx, 31, 0x37E130u);
    ctx->pc = 0x37E12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E128u;
    // 0x37e12c: 0x26150038  addiu       $s5, $s0, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x37E128u, 0x37E130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E130u;
label_37e130:
    // 0x37e130: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37e130u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_37e134:
    // 0x37e134: 0x2442eec8  addiu       $v0, $v0, -0x1138
    ctx->pc = 0x37e134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962888));
label_37e138:
    // 0x37e138: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x37e138u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_37e13c:
    // 0x37e13c: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x37e13cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_37e140:
    // 0x37e140: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x37e140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_37e144:
    // 0x37e144: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x37e144u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_37e148:
    // 0x37e148: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x37e148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_37e14c:
    // 0x37e14c: 0x40f809  jalr        $v0
label_37e150:
    if (ctx->pc == 0x37E150u) {
        ctx->pc = 0x37E150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E14Cu;
        // 0x37e150: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E154u;
        goto label_37e154;
    }
    ctx->pc = 0x37E14Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37E154u);
        ctx->pc = 0x37E150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E14Cu;
        // 0x37e150: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E14Cu, 0x37E154u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E154u;
label_37e154:
    // 0x37e154: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x37e154u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37e158:
    // 0x37e158: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x37e158u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_37e15c:
    // 0x37e15c: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x37e15cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_37e160:
    // 0x37e160: 0xa0f809  jalr        $a1
label_37e164:
    if (ctx->pc == 0x37E164u) {
        ctx->pc = 0x37E164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E160u;
        // 0x37e164: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E168u;
        goto label_37e168;
    }
    ctx->pc = 0x37E160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x37E168u);
        ctx->pc = 0x37E164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E160u;
        // 0x37e164: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E160u, 0x37E168u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E168u;
label_37e168:
    // 0x37e168: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x37e168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_37e16c:
    // 0x37e16c: 0xc115cd0  jal         func_457340
label_37e170:
    if (ctx->pc == 0x37E170u) {
        ctx->pc = 0x37E170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E16Cu;
        // 0x37e170: 0x24510014  addiu       $s1, $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E174u;
        goto label_37e174;
    }
    ctx->pc = 0x37E16Cu;
    SET_GPR_U32(ctx, 31, 0x37E174u);
    ctx->pc = 0x37E170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E16Cu;
    // 0x37e170: 0x24510014  addiu       $s1, $v0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x37E16Cu, 0x37E174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E174u;
label_37e174:
    // 0x37e174: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37e174u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_37e178:
    // 0x37e178: 0x2463ef40  addiu       $v1, $v1, -0x10C0
    ctx->pc = 0x37e178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963008));
label_37e17c:
    // 0x37e17c: 0xc117170  jal         func_45C5C0
label_37e180:
    if (ctx->pc == 0x37E180u) {
        ctx->pc = 0x37E180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E17Cu;
        // 0x37e180: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E184u;
        goto label_37e184;
    }
    ctx->pc = 0x37E17Cu;
    SET_GPR_U32(ctx, 31, 0x37E184u);
    ctx->pc = 0x37E180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E17Cu;
    // 0x37e180: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37E17Cu, 0x37E184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E184u;
label_37e184:
    // 0x37e184: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x37e184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37e188:
    // 0x37e188: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x37e188u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37e18c:
    // 0x37e18c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x37e18cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37e190:
    // 0x37e190: 0xc116ece  jal         func_45BB38
label_37e194:
    if (ctx->pc == 0x37E194u) {
        ctx->pc = 0x37E194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E190u;
        // 0x37e194: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E198u;
        goto label_37e198;
    }
    ctx->pc = 0x37E190u;
    SET_GPR_U32(ctx, 31, 0x37E198u);
    ctx->pc = 0x37E194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E190u;
    // 0x37e194: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x37E190u, 0x37E198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E198u;
label_37e198:
    // 0x37e198: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x37e198u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_37e19c:
    // 0x37e19c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x37e19cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_37e1a0:
    // 0x37e1a0: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x37e1a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_37e1a4:
    // 0x37e1a4: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x37e1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_37e1a8:
    // 0x37e1a8: 0x40f809  jalr        $v0
label_37e1ac:
    if (ctx->pc == 0x37E1ACu) {
        ctx->pc = 0x37E1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E1A8u;
        // 0x37e1ac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E1B0u;
        goto label_37e1b0;
    }
    ctx->pc = 0x37E1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37E1B0u);
        ctx->pc = 0x37E1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E1A8u;
        // 0x37e1ac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E1A8u, 0x37E1B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E1B0u;
label_37e1b0:
    // 0x37e1b0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x37e1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37e1b4:
    // 0x37e1b4: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x37e1b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_37e1b8:
    // 0x37e1b8: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x37e1b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_37e1bc:
    // 0x37e1bc: 0xa0f809  jalr        $a1
label_37e1c0:
    if (ctx->pc == 0x37E1C0u) {
        ctx->pc = 0x37E1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E1BCu;
        // 0x37e1c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E1C4u;
        goto label_37e1c4;
    }
    ctx->pc = 0x37E1BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x37E1C4u);
        ctx->pc = 0x37E1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E1BCu;
        // 0x37e1c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E1BCu, 0x37E1C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37E1C4u;
label_37e1c4:
    // 0x37e1c4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x37e1c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_37e1c8:
    // 0x37e1c8: 0xc115cd0  jal         func_457340
label_37e1cc:
    if (ctx->pc == 0x37E1CCu) {
        ctx->pc = 0x37E1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E1C8u;
        // 0x37e1cc: 0x2451000a  addiu       $s1, $v0, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E1D0u;
        goto label_37e1d0;
    }
    ctx->pc = 0x37E1C8u;
    SET_GPR_U32(ctx, 31, 0x37E1D0u);
    ctx->pc = 0x37E1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E1C8u;
    // 0x37e1cc: 0x2451000a  addiu       $s1, $v0, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x37E1C8u, 0x37E1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E1D0u;
label_37e1d0:
    // 0x37e1d0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37e1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_37e1d4:
    // 0x37e1d4: 0x2463ef28  addiu       $v1, $v1, -0x10D8
    ctx->pc = 0x37e1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962984));
label_37e1d8:
    // 0x37e1d8: 0xc117170  jal         func_45C5C0
label_37e1dc:
    if (ctx->pc == 0x37E1DCu) {
        ctx->pc = 0x37E1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E1D8u;
        // 0x37e1dc: 0xae830004  sw          $v1, 0x4($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E1E0u;
        goto label_37e1e0;
    }
    ctx->pc = 0x37E1D8u;
    SET_GPR_U32(ctx, 31, 0x37E1E0u);
    ctx->pc = 0x37E1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E1D8u;
    // 0x37e1dc: 0xae830004  sw          $v1, 0x4($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37E1D8u, 0x37E1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E1E0u;
label_37e1e0:
    // 0x37e1e0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x37e1e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_37e1e4:
    // 0x37e1e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x37e1e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37e1e8:
    // 0x37e1e8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x37e1e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37e1ec:
    // 0x37e1ec: 0xc116ece  jal         func_45BB38
label_37e1f0:
    if (ctx->pc == 0x37E1F0u) {
        ctx->pc = 0x37E1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E1ECu;
        // 0x37e1f0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E1F4u;
        goto label_37e1f4;
    }
    ctx->pc = 0x37E1ECu;
    SET_GPR_U32(ctx, 31, 0x37E1F4u);
    ctx->pc = 0x37E1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E1ECu;
    // 0x37e1f0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x37E1ECu, 0x37E1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E1F4u;
label_37e1f4:
    // 0x37e1f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x37e1f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_37e1f8:
    // 0x37e1f8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x37e1f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_37e1fc:
    // 0x37e1fc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x37e1fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_37e200:
    // 0x37e200: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x37e200u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_37e204:
    // 0x37e204: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x37e204u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_37e208:
    // 0x37e208: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x37e208u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37e20c:
    // 0x37e20c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x37e20cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37e210:
    // 0x37e210: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37e210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37e214:
    // 0x37e214: 0x3e00008  jr          $ra
label_37e218:
    if (ctx->pc == 0x37E218u) {
        ctx->pc = 0x37E218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E214u;
        // 0x37e218: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E21Cu;
        goto label_37e21c;
    }
    ctx->pc = 0x37E214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37E218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E214u;
        // 0x37e218: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37E21Cu;
label_37e21c:
    // 0x37e21c: 0x0  nop
    ctx->pc = 0x37e21cu;
    // NOP
label_37e220:
    // 0x37e220: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37e220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_37e224:
    // 0x37e224: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37e224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_37e228:
    // 0x37e228: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37e228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_37e22c:
    // 0x37e22c: 0x2442eec8  addiu       $v0, $v0, -0x1138
    ctx->pc = 0x37e22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962888));
label_37e230:
    // 0x37e230: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37e230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_37e234:
    // 0x37e234: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37e234u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_37e238:
    // 0x37e238: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37e238u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_37e23c:
    // 0x37e23c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37e23cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37e240:
    // 0x37e240: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x37e240u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_37e244:
    // 0x37e244: 0x26240030  addiu       $a0, $s1, 0x30
    ctx->pc = 0x37e244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_37e248:
    // 0x37e248: 0xc0e5a10  jal         func_396840
label_37e24c:
    if (ctx->pc == 0x37E24Cu) {
        ctx->pc = 0x37E24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E248u;
        // 0x37e24c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E250u;
        goto label_37e250;
    }
    ctx->pc = 0x37E248u;
    SET_GPR_U32(ctx, 31, 0x37E250u);
    ctx->pc = 0x37E24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E248u;
    // 0x37e24c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x396840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x396840u, 0x37E248u, 0x37E250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E250u;
label_37e250:
    // 0x37e250: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x37e250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_37e254:
    // 0x37e254: 0xc0e59f2  jal         func_3967C8
label_37e258:
    if (ctx->pc == 0x37E258u) {
        ctx->pc = 0x37E258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E254u;
        // 0x37e258: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E25Cu;
        goto label_37e25c;
    }
    ctx->pc = 0x37E254u;
    SET_GPR_U32(ctx, 31, 0x37E25Cu);
    ctx->pc = 0x37E258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E254u;
    // 0x37e258: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3967C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3967C8u, 0x37E254u, 0x37E25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E25Cu;
label_37e25c:
    // 0x37e25c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37e25cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_37e260:
    // 0x37e260: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x37e260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_37e264:
    // 0x37e264: 0x2442ef58  addiu       $v0, $v0, -0x10A8
    ctx->pc = 0x37e264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963032));
label_37e268:
    // 0x37e268: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x37e268u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_37e26c:
    // 0x37e26c: 0xc115cda  jal         func_457368
label_37e270:
    if (ctx->pc == 0x37E270u) {
        ctx->pc = 0x37E270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E26Cu;
        // 0x37e270: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E274u;
        goto label_37e274;
    }
    ctx->pc = 0x37E26Cu;
    SET_GPR_U32(ctx, 31, 0x37E274u);
    ctx->pc = 0x37E270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E26Cu;
    // 0x37e270: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x37E26Cu, 0x37E274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E274u;
label_37e274:
    // 0x37e274: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37e274u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_37e278:
    // 0x37e278: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_37e27c:
    if (ctx->pc == 0x37E27Cu) {
        ctx->pc = 0x37E27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E278u;
        // 0x37e27c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E280u;
        goto label_37e280;
    }
    ctx->pc = 0x37E278u;
    {
        const bool branch_taken_0x37e278 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37E27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E278u;
        // 0x37e27c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37e278) {
            ctx->pc = 0x37E28Cu;
            goto label_37e28c;
        }
    }
    ctx->pc = 0x37E280u;
label_37e280:
    // 0x37e280: 0xc115cfa  jal         func_4573E8
label_37e284:
    if (ctx->pc == 0x37E284u) {
        ctx->pc = 0x37E284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E280u;
        // 0x37e284: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E288u;
        goto label_37e288;
    }
    ctx->pc = 0x37E280u;
    SET_GPR_U32(ctx, 31, 0x37E288u);
    ctx->pc = 0x37E284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37E280u;
    // 0x37e284: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37E280u, 0x37E288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37E288u;
label_37e288:
    // 0x37e288: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37e288u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37e28c:
    // 0x37e28c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37e28cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37e290:
    // 0x37e290: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37e290u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37e294:
    // 0x37e294: 0x3e00008  jr          $ra
label_37e298:
    if (ctx->pc == 0x37E298u) {
        ctx->pc = 0x37E298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E294u;
        // 0x37e298: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37E29Cu;
        goto label_37e29c;
    }
    ctx->pc = 0x37E294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37E298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37E294u;
        // 0x37e298: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37E294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37E29Cu;
label_37e29c:
    // 0x37e29c: 0x0  nop
    ctx->pc = 0x37e29cu;
    // NOP
}
