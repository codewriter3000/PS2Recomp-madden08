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

// Function: sub_0075E1F8
// Address: 0x75e1f8 - 0x75e568
void sub_0075E1F8_0x75e1f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075E1F8_0x75e1f8");
#endif

    switch (ctx->pc) {
        case 0x75e230u: goto label_75e230;
        case 0x75e23cu: goto label_75e23c;
        case 0x75e248u: goto label_75e248;
        case 0x75e254u: goto label_75e254;
        case 0x75e278u: goto label_75e278;
        case 0x75e2c0u: goto label_75e2c0;
        case 0x75e2e4u: goto label_75e2e4;
        case 0x75e32cu: goto label_75e32c;
        case 0x75e34cu: goto label_75e34c;
        case 0x75e358u: goto label_75e358;
        case 0x75e36cu: goto label_75e36c;
        case 0x75e378u: goto label_75e378;
        case 0x75e38cu: goto label_75e38c;
        case 0x75e398u: goto label_75e398;
        case 0x75e3acu: goto label_75e3ac;
        case 0x75e3b8u: goto label_75e3b8;
        case 0x75e3f0u: goto label_75e3f0;
        case 0x75e3fcu: goto label_75e3fc;
        case 0x75e410u: goto label_75e410;
        case 0x75e41cu: goto label_75e41c;
        case 0x75e430u: goto label_75e430;
        case 0x75e43cu: goto label_75e43c;
        case 0x75e450u: goto label_75e450;
        case 0x75e45cu: goto label_75e45c;
        case 0x75e470u: goto label_75e470;
        case 0x75e4a0u: goto label_75e4a0;
        case 0x75e4acu: goto label_75e4ac;
        case 0x75e4c0u: goto label_75e4c0;
        case 0x75e4ccu: goto label_75e4cc;
        case 0x75e4e0u: goto label_75e4e0;
        case 0x75e4ecu: goto label_75e4ec;
        case 0x75e500u: goto label_75e500;
        case 0x75e50cu: goto label_75e50c;
        case 0x75e520u: goto label_75e520;
        default: break;
    }

    ctx->pc = 0x75e1f8u;

    // 0x75e1f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x75e1f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x75e1fc: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x75e1fcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x75e200: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x75e200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x75e204: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x75e204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x75e208: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x75e208u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e20c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x75e20cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x75e210: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x75e210u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e214: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x75e214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x75e218: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x75e218u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x75e21c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75e21cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75e220: 0x3c130087  lui         $s3, 0x87
    ctx->pc = 0x75e220u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)135 << 16));
    // 0x75e224: 0x3c01c234  lui         $at, 0xC234
    ctx->pc = 0x75e224u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49716 << 16));
    // 0x75e228: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x75e228u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x75e22c: 0x0  nop
    ctx->pc = 0x75e22cu;
    // NOP
label_75e230:
    // 0x75e230: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x75e230u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x75e234: 0xc1d7532  jal         func_75D4C8
    ctx->pc = 0x75E234u;
    SET_GPR_U32(ctx, 31, 0x75E23Cu);
    ctx->pc = 0x75E238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E234u;
    // 0x75e238: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D4C8u, 0x75E234u, 0x75E23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E23Cu;
label_75e23c:
    // 0x75e23c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75e23cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e240: 0xc1d7508  jal         func_75D420
    ctx->pc = 0x75E240u;
    SET_GPR_U32(ctx, 31, 0x75E248u);
    ctx->pc = 0x75E244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E240u;
    // 0x75e244: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D420u, 0x75E240u, 0x75E248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E248u;
label_75e248:
    // 0x75e248: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75e248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e24c: 0xc1d784a  jal         func_75E128
    ctx->pc = 0x75E24Cu;
    SET_GPR_U32(ctx, 31, 0x75E254u);
    ctx->pc = 0x75E250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E24Cu;
    // 0x75e250: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75E128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75E128u, 0x75E24Cu, 0x75E254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E254u;
label_75e254:
    // 0x75e254: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x75e254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x75e258: 0x1642001a  bne         $s2, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x75E258u;
    {
        const bool branch_taken_0x75e258 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x75E25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75E258u;
        // 0x75e25c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75e258) {
            ctx->pc = 0x75E2C4u;
            goto label_75e2c4;
        }
    }
    ctx->pc = 0x75E260u;
    // 0x75e260: 0x3c01bf00  lui         $at, 0xBF00
    ctx->pc = 0x75e260u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48896 << 16));
    // 0x75e264: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75e264u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75e268: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x75e268u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x75e26c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x75e26cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x75e270: 0xc1d752e  jal         func_75D4B8
    ctx->pc = 0x75E270u;
    SET_GPR_U32(ctx, 31, 0x75E278u);
    ctx->pc = 0x75E274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E270u;
    // 0x75e274: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D4B8u, 0x75E270u, 0x75E278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E278u;
label_75e278:
    // 0x75e278: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x75e278u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x75e27c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x75e27cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x75e280: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75e280u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75e284: 0x3c014244  lui         $at, 0x4244
    ctx->pc = 0x75e284u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16964 << 16));
    // 0x75e288: 0x342171c7  ori         $at, $at, 0x71C7
    ctx->pc = 0x75e288u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29127);
    // 0x75e28c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x75e28cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x75e290: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x75e290u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x75e294: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x75e294u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x75e298: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x75e298u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x75e29c: 0x3c01424d  lui         $at, 0x424D
    ctx->pc = 0x75e29cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16973 << 16));
    // 0x75e2a0: 0x34215555  ori         $at, $at, 0x5555
    ctx->pc = 0x75e2a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21845);
    // 0x75e2a4: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x75e2a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x75e2a8: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x75e2a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x75e2ac: 0x44818000  mtc1        $at, $f16
    ctx->pc = 0x75e2acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x75e2b0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x75e2b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x75e2b4: 0x44818800  mtc1        $at, $f17
    ctx->pc = 0x75e2b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x75e2b8: 0xc1d75e4  jal         func_75D790
    ctx->pc = 0x75E2B8u;
    SET_GPR_U32(ctx, 31, 0x75E2C0u);
    ctx->pc = 0x75E2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E2B8u;
    // 0x75e2bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D790u, 0x75E2B8u, 0x75E2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E2C0u;
label_75e2c0:
    // 0x75e2c0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x75e2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_75e2c4:
    // 0x75e2c4: 0x16420019  bne         $s2, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x75E2C4u;
    {
        const bool branch_taken_0x75e2c4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x75e2c4) {
            ctx->pc = 0x75E32Cu;
            goto label_75e32c;
        }
    }
    ctx->pc = 0x75E2CCu;
    // 0x75e2cc: 0x3c01bf00  lui         $at, 0xBF00
    ctx->pc = 0x75e2ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48896 << 16));
    // 0x75e2d0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75e2d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75e2d4: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x75e2d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x75e2d8: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x75e2d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x75e2dc: 0xc1d752e  jal         func_75D4B8
    ctx->pc = 0x75E2DCu;
    SET_GPR_U32(ctx, 31, 0x75E2E4u);
    ctx->pc = 0x75E2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E2DCu;
    // 0x75e2e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D4B8u, 0x75E2DCu, 0x75E2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E2E4u;
label_75e2e4:
    // 0x75e2e4: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x75e2e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x75e2e8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x75e2e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x75e2ec: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75e2ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75e2f0: 0x3c01c244  lui         $at, 0xC244
    ctx->pc = 0x75e2f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49732 << 16));
    // 0x75e2f4: 0x342171c7  ori         $at, $at, 0x71C7
    ctx->pc = 0x75e2f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29127);
    // 0x75e2f8: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x75e2f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x75e2fc: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x75e2fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x75e300: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x75e300u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x75e304: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x75e304u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x75e308: 0x3c01c24d  lui         $at, 0xC24D
    ctx->pc = 0x75e308u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49741 << 16));
    // 0x75e30c: 0x34215555  ori         $at, $at, 0x5555
    ctx->pc = 0x75e30cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21845);
    // 0x75e310: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x75e310u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x75e314: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x75e314u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x75e318: 0x44818000  mtc1        $at, $f16
    ctx->pc = 0x75e318u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[16], &bits, sizeof(bits)); }
    // 0x75e31c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x75e31cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x75e320: 0x44818800  mtc1        $at, $f17
    ctx->pc = 0x75e320u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[17], &bits, sizeof(bits)); }
    // 0x75e324: 0xc1d75e4  jal         func_75D790
    ctx->pc = 0x75E324u;
    SET_GPR_U32(ctx, 31, 0x75E32Cu);
    ctx->pc = 0x75E328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E324u;
    // 0x75e328: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D790u, 0x75E324u, 0x75E32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E32Cu;
label_75e32c:
    // 0x75e32c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x75e32cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75e330: 0x0  nop
    ctx->pc = 0x75e330u;
    // NOP
    // 0x75e334: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x75e334u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75e338: 0x0  nop
    ctx->pc = 0x75e338u;
    // NOP
    // 0x75e33c: 0x45000023  bc1f        . + 4 + (0x23 << 2)
    ctx->pc = 0x75E33Cu;
    {
        const bool branch_taken_0x75e33c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x75E340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75E33Cu;
        // 0x75e340: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75e33c) {
            ctx->pc = 0x75E3CCu;
            goto label_75e3cc;
        }
    }
    ctx->pc = 0x75E344u;
    // 0x75e344: 0xc1d751a  jal         func_75D468
    ctx->pc = 0x75E344u;
    SET_GPR_U32(ctx, 31, 0x75E34Cu);
    ctx->pc = 0x75E348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E344u;
    // 0x75e348: 0x26657c98  addiu       $a1, $s3, 0x7C98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 31896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D468u, 0x75E344u, 0x75E34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E34Cu;
label_75e34c:
    // 0x75e34c: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x75e34cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x75e350: 0xc1d7532  jal         func_75D4C8
    ctx->pc = 0x75E350u;
    SET_GPR_U32(ctx, 31, 0x75E358u);
    ctx->pc = 0x75E354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E350u;
    // 0x75e354: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D4C8u, 0x75E350u, 0x75E358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E358u;
label_75e358:
    // 0x75e358: 0x3c01beb8  lui         $at, 0xBEB8
    ctx->pc = 0x75e358u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48824 << 16));
    // 0x75e35c: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x75e35cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x75e360: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75e360u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75e364: 0xc1d784a  jal         func_75E128
    ctx->pc = 0x75E364u;
    SET_GPR_U32(ctx, 31, 0x75E36Cu);
    ctx->pc = 0x75E368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E364u;
    // 0x75e368: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75E128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75E128u, 0x75E364u, 0x75E36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E36Cu;
label_75e36c:
    // 0x75e36c: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x75e36cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x75e370: 0xc1d7532  jal         func_75D4C8
    ctx->pc = 0x75E370u;
    SET_GPR_U32(ctx, 31, 0x75E378u);
    ctx->pc = 0x75E374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E370u;
    // 0x75e374: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D4C8u, 0x75E370u, 0x75E378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E378u;
label_75e378:
    // 0x75e378: 0x3c01be38  lui         $at, 0xBE38
    ctx->pc = 0x75e378u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48696 << 16));
    // 0x75e37c: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x75e37cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x75e380: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75e380u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75e384: 0xc1d784a  jal         func_75E128
    ctx->pc = 0x75E384u;
    SET_GPR_U32(ctx, 31, 0x75E38Cu);
    ctx->pc = 0x75E388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E384u;
    // 0x75e388: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75E128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75E128u, 0x75E384u, 0x75E38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E38Cu;
label_75e38c:
    // 0x75e38c: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x75e38cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x75e390: 0xc1d7532  jal         func_75D4C8
    ctx->pc = 0x75E390u;
    SET_GPR_U32(ctx, 31, 0x75E398u);
    ctx->pc = 0x75E394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E390u;
    // 0x75e394: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D4C8u, 0x75E390u, 0x75E398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E398u;
label_75e398:
    // 0x75e398: 0x3c013e38  lui         $at, 0x3E38
    ctx->pc = 0x75e398u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15928 << 16));
    // 0x75e39c: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x75e39cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x75e3a0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75e3a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75e3a4: 0xc1d784a  jal         func_75E128
    ctx->pc = 0x75E3A4u;
    SET_GPR_U32(ctx, 31, 0x75E3ACu);
    ctx->pc = 0x75E3A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E3A4u;
    // 0x75e3a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75E128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75E128u, 0x75E3A4u, 0x75E3ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E3ACu;
label_75e3ac:
    // 0x75e3ac: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x75e3acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x75e3b0: 0xc1d7532  jal         func_75D4C8
    ctx->pc = 0x75E3B0u;
    SET_GPR_U32(ctx, 31, 0x75E3B8u);
    ctx->pc = 0x75E3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E3B0u;
    // 0x75e3b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D4C8u, 0x75E3B0u, 0x75E3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E3B8u;
label_75e3b8:
    // 0x75e3b8: 0x3c013eb8  lui         $at, 0x3EB8
    ctx->pc = 0x75e3b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16056 << 16));
    // 0x75e3bc: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x75e3bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x75e3c0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75e3c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75e3c4: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x75E3C4u;
    {
        const bool branch_taken_0x75e3c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x75e3c4) {
            ctx->pc = 0x75E468u;
            goto label_75e468;
        }
    }
    ctx->pc = 0x75E3CCu;
label_75e3cc:
    // 0x75e3cc: 0x3c01c1f0  lui         $at, 0xC1F0
    ctx->pc = 0x75e3ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49648 << 16));
    // 0x75e3d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x75e3d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75e3d4: 0x0  nop
    ctx->pc = 0x75e3d4u;
    // NOP
    // 0x75e3d8: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x75e3d8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75e3dc: 0x0  nop
    ctx->pc = 0x75e3dcu;
    // NOP
    // 0x75e3e0: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x75E3E0u;
    {
        const bool branch_taken_0x75e3e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x75e3e0) {
            ctx->pc = 0x75E478u;
            goto label_75e478;
        }
    }
    ctx->pc = 0x75E3E8u;
    // 0x75e3e8: 0xc1d751a  jal         func_75D468
    ctx->pc = 0x75E3E8u;
    SET_GPR_U32(ctx, 31, 0x75E3F0u);
    ctx->pc = 0x75E3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E3E8u;
    // 0x75e3ec: 0x26657c98  addiu       $a1, $s3, 0x7C98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 31896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D468u, 0x75E3E8u, 0x75E3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E3F0u;
label_75e3f0:
    // 0x75e3f0: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x75e3f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x75e3f4: 0xc1d7532  jal         func_75D4C8
    ctx->pc = 0x75E3F4u;
    SET_GPR_U32(ctx, 31, 0x75E3FCu);
    ctx->pc = 0x75E3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E3F4u;
    // 0x75e3f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D4C8u, 0x75E3F4u, 0x75E3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E3FCu;
label_75e3fc:
    // 0x75e3fc: 0x3c01c1f2  lui         $at, 0xC1F2
    ctx->pc = 0x75e3fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49650 << 16));
    // 0x75e400: 0x3421e148  ori         $at, $at, 0xE148
    ctx->pc = 0x75e400u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)57672);
    // 0x75e404: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75e404u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75e408: 0xc1d784a  jal         func_75E128
    ctx->pc = 0x75E408u;
    SET_GPR_U32(ctx, 31, 0x75E410u);
    ctx->pc = 0x75E40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E408u;
    // 0x75e40c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75E128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75E128u, 0x75E408u, 0x75E410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E410u;
label_75e410:
    // 0x75e410: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x75e410u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x75e414: 0xc1d7532  jal         func_75D4C8
    ctx->pc = 0x75E414u;
    SET_GPR_U32(ctx, 31, 0x75E41Cu);
    ctx->pc = 0x75E418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E414u;
    // 0x75e418: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D4C8u, 0x75E414u, 0x75E41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E41Cu;
label_75e41c:
    // 0x75e41c: 0x3c01c1f1  lui         $at, 0xC1F1
    ctx->pc = 0x75e41cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49649 << 16));
    // 0x75e420: 0x342170a4  ori         $at, $at, 0x70A4
    ctx->pc = 0x75e420u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)28836);
    // 0x75e424: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75e424u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75e428: 0xc1d784a  jal         func_75E128
    ctx->pc = 0x75E428u;
    SET_GPR_U32(ctx, 31, 0x75E430u);
    ctx->pc = 0x75E42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E428u;
    // 0x75e42c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75E128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75E128u, 0x75E428u, 0x75E430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E430u;
label_75e430:
    // 0x75e430: 0x8e250024  lw          $a1, 0x24($s1)
    ctx->pc = 0x75e430u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x75e434: 0xc1d7532  jal         func_75D4C8
    ctx->pc = 0x75E434u;
    SET_GPR_U32(ctx, 31, 0x75E43Cu);
    ctx->pc = 0x75E438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E434u;
    // 0x75e438: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D4C8u, 0x75E434u, 0x75E43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E43Cu;
label_75e43c:
    // 0x75e43c: 0x3c01c1ee  lui         $at, 0xC1EE
    ctx->pc = 0x75e43cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49646 << 16));
    // 0x75e440: 0x34218f5c  ori         $at, $at, 0x8F5C
    ctx->pc = 0x75e440u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36700);
    // 0x75e444: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75e444u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75e448: 0xc1d784a  jal         func_75E128
    ctx->pc = 0x75E448u;
    SET_GPR_U32(ctx, 31, 0x75E450u);
    ctx->pc = 0x75E44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E448u;
    // 0x75e44c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75E128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75E128u, 0x75E448u, 0x75E450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E450u;
label_75e450:
    // 0x75e450: 0x8e250028  lw          $a1, 0x28($s1)
    ctx->pc = 0x75e450u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x75e454: 0xc1d7532  jal         func_75D4C8
    ctx->pc = 0x75E454u;
    SET_GPR_U32(ctx, 31, 0x75E45Cu);
    ctx->pc = 0x75E458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E454u;
    // 0x75e458: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D4C8u, 0x75E454u, 0x75E45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E45Cu;
label_75e45c:
    // 0x75e45c: 0x3c01c1ed  lui         $at, 0xC1ED
    ctx->pc = 0x75e45cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49645 << 16));
    // 0x75e460: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x75e460u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x75e464: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75e464u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_75e468:
    // 0x75e468: 0xc1d784a  jal         func_75E128
    ctx->pc = 0x75E468u;
    SET_GPR_U32(ctx, 31, 0x75E470u);
    ctx->pc = 0x75E46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E468u;
    // 0x75e46c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75E128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75E128u, 0x75E468u, 0x75E470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E470u;
label_75e470:
    // 0x75e470: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x75E470u;
    {
        const bool branch_taken_0x75e470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x75e470) {
            ctx->pc = 0x75E520u;
            goto label_75e520;
        }
    }
    ctx->pc = 0x75E478u;
label_75e478:
    // 0x75e478: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x75e478u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x75e47c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x75e47cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75e480: 0x0  nop
    ctx->pc = 0x75e480u;
    // NOP
    // 0x75e484: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x75e484u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75e488: 0x0  nop
    ctx->pc = 0x75e488u;
    // NOP
    // 0x75e48c: 0x45000024  bc1f        . + 4 + (0x24 << 2)
    ctx->pc = 0x75E48Cu;
    {
        const bool branch_taken_0x75e48c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x75e48c) {
            ctx->pc = 0x75E520u;
            goto label_75e520;
        }
    }
    ctx->pc = 0x75E494u;
    // 0x75e494: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75e494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e498: 0xc1d751a  jal         func_75D468
    ctx->pc = 0x75E498u;
    SET_GPR_U32(ctx, 31, 0x75E4A0u);
    ctx->pc = 0x75E49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E498u;
    // 0x75e49c: 0x26657c98  addiu       $a1, $s3, 0x7C98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 31896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D468u, 0x75E498u, 0x75E4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E4A0u;
label_75e4a0:
    // 0x75e4a0: 0x8e25002c  lw          $a1, 0x2C($s1)
    ctx->pc = 0x75e4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x75e4a4: 0xc1d7532  jal         func_75D4C8
    ctx->pc = 0x75E4A4u;
    SET_GPR_U32(ctx, 31, 0x75E4ACu);
    ctx->pc = 0x75E4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E4A4u;
    // 0x75e4a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D4C8u, 0x75E4A4u, 0x75E4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E4ACu;
label_75e4ac:
    // 0x75e4ac: 0x3c0141ed  lui         $at, 0x41ED
    ctx->pc = 0x75e4acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16877 << 16));
    // 0x75e4b0: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x75e4b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x75e4b4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75e4b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75e4b8: 0xc1d784a  jal         func_75E128
    ctx->pc = 0x75E4B8u;
    SET_GPR_U32(ctx, 31, 0x75E4C0u);
    ctx->pc = 0x75E4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E4B8u;
    // 0x75e4bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75E128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75E128u, 0x75E4B8u, 0x75E4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E4C0u;
label_75e4c0:
    // 0x75e4c0: 0x8e250030  lw          $a1, 0x30($s1)
    ctx->pc = 0x75e4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x75e4c4: 0xc1d7532  jal         func_75D4C8
    ctx->pc = 0x75E4C4u;
    SET_GPR_U32(ctx, 31, 0x75E4CCu);
    ctx->pc = 0x75E4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E4C4u;
    // 0x75e4c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D4C8u, 0x75E4C4u, 0x75E4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E4CCu;
label_75e4cc:
    // 0x75e4cc: 0x3c0141ee  lui         $at, 0x41EE
    ctx->pc = 0x75e4ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16878 << 16));
    // 0x75e4d0: 0x34218f5c  ori         $at, $at, 0x8F5C
    ctx->pc = 0x75e4d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36700);
    // 0x75e4d4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75e4d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75e4d8: 0xc1d784a  jal         func_75E128
    ctx->pc = 0x75E4D8u;
    SET_GPR_U32(ctx, 31, 0x75E4E0u);
    ctx->pc = 0x75E4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E4D8u;
    // 0x75e4dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75E128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75E128u, 0x75E4D8u, 0x75E4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E4E0u;
label_75e4e0:
    // 0x75e4e0: 0x8e250034  lw          $a1, 0x34($s1)
    ctx->pc = 0x75e4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x75e4e4: 0xc1d7532  jal         func_75D4C8
    ctx->pc = 0x75E4E4u;
    SET_GPR_U32(ctx, 31, 0x75E4ECu);
    ctx->pc = 0x75E4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E4E4u;
    // 0x75e4e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D4C8u, 0x75E4E4u, 0x75E4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E4ECu;
label_75e4ec:
    // 0x75e4ec: 0x3c0141f1  lui         $at, 0x41F1
    ctx->pc = 0x75e4ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16881 << 16));
    // 0x75e4f0: 0x342170a4  ori         $at, $at, 0x70A4
    ctx->pc = 0x75e4f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)28836);
    // 0x75e4f4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75e4f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75e4f8: 0xc1d784a  jal         func_75E128
    ctx->pc = 0x75E4F8u;
    SET_GPR_U32(ctx, 31, 0x75E500u);
    ctx->pc = 0x75E4FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E4F8u;
    // 0x75e4fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75E128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75E128u, 0x75E4F8u, 0x75E500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E500u;
label_75e500:
    // 0x75e500: 0x8e250038  lw          $a1, 0x38($s1)
    ctx->pc = 0x75e500u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x75e504: 0xc1d7532  jal         func_75D4C8
    ctx->pc = 0x75E504u;
    SET_GPR_U32(ctx, 31, 0x75E50Cu);
    ctx->pc = 0x75E508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E504u;
    // 0x75e508: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D4C8u, 0x75E504u, 0x75E50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E50Cu;
label_75e50c:
    // 0x75e50c: 0x3c0141f2  lui         $at, 0x41F2
    ctx->pc = 0x75e50cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16882 << 16));
    // 0x75e510: 0x3421e148  ori         $at, $at, 0xE148
    ctx->pc = 0x75e510u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)57672);
    // 0x75e514: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x75e514u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75e518: 0xc1d784a  jal         func_75E128
    ctx->pc = 0x75E518u;
    SET_GPR_U32(ctx, 31, 0x75E520u);
    ctx->pc = 0x75E51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E518u;
    // 0x75e51c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75E128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75E128u, 0x75E518u, 0x75E520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E520u;
label_75e520:
    // 0x75e520: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x75e520u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x75e524: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x75e524u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x75e528: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x75e528u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x75e52c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x75e52cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x75e530: 0x4601a500  add.s       $f20, $f20, $f1
    ctx->pc = 0x75e530u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
    // 0x75e534: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x75e534u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75e538: 0x0  nop
    ctx->pc = 0x75e538u;
    // NOP
    // 0x75e53c: 0x4501ff3c  bc1t        . + 4 + (-0xC4 << 2)
    ctx->pc = 0x75E53Cu;
    {
        const bool branch_taken_0x75e53c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x75E540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75E53Cu;
        // 0x75e540: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75e53c) {
            ctx->pc = 0x75E230u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75e230;
        }
    }
    ctx->pc = 0x75E544u;
    // 0x75e544: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x75e544u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x75e548: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x75e548u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x75e54c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x75e54cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x75e550: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x75e550u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75e554: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75e554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75e558: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x75e558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x75e55c: 0x3e00008  jr          $ra
    ctx->pc = 0x75E55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75E560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75E55Cu;
        // 0x75e560: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75E55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75E564u;
    // 0x75e564: 0x0  nop
    ctx->pc = 0x75e564u;
    // NOP
}
