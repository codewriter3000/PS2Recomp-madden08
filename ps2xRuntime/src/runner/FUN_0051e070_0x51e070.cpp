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

// Function: FUN_0051e070
// Address: 0x51e070 - 0x51e2c0
void FUN_0051e070_0x51e070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051e070_0x51e070");
#endif

    switch (ctx->pc) {
        case 0x51e164u: goto label_51e164;
        case 0x51e178u: goto label_51e178;
        case 0x51e18cu: goto label_51e18c;
        case 0x51e1a8u: goto label_51e1a8;
        case 0x51e204u: goto label_51e204;
        case 0x51e21cu: goto label_51e21c;
        case 0x51e26cu: goto label_51e26c;
        case 0x51e274u: goto label_51e274;
        case 0x51e290u: goto label_51e290;
        default: break;
    }

    ctx->pc = 0x51e070u;

    // 0x51e070: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x51e070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x51e074: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x51e074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x51e078: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x51e078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x51e07c: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x51e07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x51e080: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x51e080u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e084: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x51e084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x51e088: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x51e088u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e08c: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x51e08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x51e090: 0x30f300ff  andi        $s3, $a3, 0xFF
    ctx->pc = 0x51e090u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x51e094: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x51e094u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x51e098: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x51e098u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e09c: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x51e09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x51e0a0: 0x2631818  mult        $v1, $s3, $v1
    ctx->pc = 0x51e0a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x51e0a4: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x51e0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x51e0a8: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x51e0a8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e0ac: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x51e0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x51e0b0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x51e0b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x51e0b4: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x51e0b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x51e0b8: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x51e0b8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e0bc: 0xe7b40100  swc1        $f20, 0x100($sp)
    ctx->pc = 0x51e0bcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x51e0c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51e0c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e0c4: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x51e0c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x51e0c8: 0x27a70061  addiu       $a3, $sp, 0x61
    ctx->pc = 0x51e0c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 97));
    // 0x51e0cc: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x51e0ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51e0d0: 0xc6210010  lwc1        $f1, 0x10($s1)
    ctx->pc = 0x51e0d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51e0d4: 0xc6220014  lwc1        $f2, 0x14($s1)
    ctx->pc = 0x51e0d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51e0d8: 0xc6230028  lwc1        $f3, 0x28($s1)
    ctx->pc = 0x51e0d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x51e0dc: 0xc624002c  lwc1        $f4, 0x2C($s1)
    ctx->pc = 0x51e0dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x51e0e0: 0xc6250030  lwc1        $f5, 0x30($s1)
    ctx->pc = 0x51e0e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x51e0e4: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x51e0e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x51e0e8: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x51e0e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x51e0ec: 0xe7a20008  swc1        $f2, 0x8($sp)
    ctx->pc = 0x51e0ecu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x51e0f0: 0xe7a3000c  swc1        $f3, 0xC($sp)
    ctx->pc = 0x51e0f0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x51e0f4: 0xe7a40010  swc1        $f4, 0x10($sp)
    ctx->pc = 0x51e0f4u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x51e0f8: 0xe7a50014  swc1        $f5, 0x14($sp)
    ctx->pc = 0x51e0f8u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x51e0fc: 0x8e480c24  lw          $t0, 0xC24($s2)
    ctx->pc = 0x51e0fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 3108)));
    // 0x51e100: 0x8d020020  lw          $v0, 0x20($t0)
    ctx->pc = 0x51e100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x51e104: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x51e104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x51e108: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x51e108u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51e10c: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x51e10cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x51e110: 0x8d020020  lw          $v0, 0x20($t0)
    ctx->pc = 0x51e110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x51e114: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x51e114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x51e118: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x51e118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51e11c: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x51e11cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x51e120: 0x8d020020  lw          $v0, 0x20($t0)
    ctx->pc = 0x51e120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 32)));
    // 0x51e124: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x51e124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x51e128: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x51e128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51e12c: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x51e12cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x51e130: 0x8d020024  lw          $v0, 0x24($t0)
    ctx->pc = 0x51e130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
    // 0x51e134: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x51e134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x51e138: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x51e138u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51e13c: 0xe7a0002c  swc1        $f0, 0x2C($sp)
    ctx->pc = 0x51e13cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 44), bits); }
    // 0x51e140: 0x8d020024  lw          $v0, 0x24($t0)
    ctx->pc = 0x51e140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
    // 0x51e144: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x51e144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x51e148: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x51e148u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51e14c: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x51e14cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x51e150: 0x8d020024  lw          $v0, 0x24($t0)
    ctx->pc = 0x51e150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
    // 0x51e154: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x51e154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x51e158: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x51e158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51e15c: 0xc153fce  jal         func_54FF38
    ctx->pc = 0x51E15Cu;
    SET_GPR_U32(ctx, 31, 0x51E164u);
    ctx->pc = 0x51E160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E15Cu;
    // 0x51e160: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FF38u, 0x51E15Cu, 0x51E164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E164u;
label_51e164:
    // 0x51e164: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x51E164u;
    {
        const bool branch_taken_0x51e164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51E168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E164u;
        // 0x51e168: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51e164) {
            ctx->pc = 0x51E290u;
            goto label_51e290;
        }
    }
    ctx->pc = 0x51E16Cu;
    // 0x51e16c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x51e16cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e170: 0xc1487f0  jal         func_521FC0
    ctx->pc = 0x51E170u;
    SET_GPR_U32(ctx, 31, 0x51E178u);
    ctx->pc = 0x51E174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E170u;
    // 0x51e174: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521FC0u, 0x51E170u, 0x51E178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E178u;
label_51e178:
    // 0x51e178: 0x14400046  bnez        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x51E178u;
    {
        const bool branch_taken_0x51e178 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51E17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E178u;
        // 0x51e17c: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51e178) {
            ctx->pc = 0x51E294u;
            goto label_51e294;
        }
    }
    ctx->pc = 0x51E180u;
    // 0x51e180: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x51e180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e184: 0xc14df54  jal         func_537D50
    ctx->pc = 0x51E184u;
    SET_GPR_U32(ctx, 31, 0x51E18Cu);
    ctx->pc = 0x51E188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E184u;
    // 0x51e188: 0x262500d0  addiu       $a1, $s1, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x51E184u, 0x51E18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E18Cu;
label_51e18c:
    // 0x51e18c: 0x26300028  addiu       $s0, $s1, 0x28
    ctx->pc = 0x51e18cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    // 0x51e190: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x51e190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x51e194: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x51e194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e198: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x51e198u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e19c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x51e19cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e1a0: 0xc14777e  jal         func_51DDF8
    ctx->pc = 0x51E1A0u;
    SET_GPR_U32(ctx, 31, 0x51E1A8u);
    ctx->pc = 0x51E1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E1A0u;
    // 0x51e1a4: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DDF8u, 0x51E1A0u, 0x51E1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E1A8u;
label_51e1a8:
    // 0x51e1a8: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x51e1a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51e1ac: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x51E1ACu;
    {
        const bool branch_taken_0x51e1ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51E1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E1ACu;
        // 0x51e1b0: 0x294800b  movn        $s0, $s4, $s4 (Delay Slot)
        if (GPR_U64(ctx, 20) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51e1ac) {
            ctx->pc = 0x51E1CCu;
            goto label_51e1cc;
        }
    }
    ctx->pc = 0x51E1B4u;
    // 0x51e1b4: 0x6a020007  ldl         $v0, 0x7($s0)
    ctx->pc = 0x51e1b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x51e1b8: 0x6e020000  ldr         $v0, 0x0($s0)
    ctx->pc = 0x51e1b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x51e1bc: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x51e1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x51e1c0: 0xb2220013  sdl         $v0, 0x13($s1)
    ctx->pc = 0x51e1c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51e1c4: 0xb622000c  sdr         $v0, 0xC($s1)
    ctx->pc = 0x51e1c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51e1c8: 0xae230014  sw          $v1, 0x14($s1)
    ctx->pc = 0x51e1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
label_51e1cc:
    // 0x51e1cc: 0x2e62000b  sltiu       $v0, $s3, 0xB
    ctx->pc = 0x51e1ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x51e1d0: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x51E1D0u;
    {
        const bool branch_taken_0x51e1d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51E1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E1D0u;
        // 0x51e1d4: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51e1d0) {
            ctx->pc = 0x51E24Cu;
            goto label_51e24c;
        }
    }
    ctx->pc = 0x51E1D8u;
    // 0x51e1d8: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x51e1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x51e1dc: 0x24422360  addiu       $v0, $v0, 0x2360
    ctx->pc = 0x51e1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9056));
    // 0x51e1e0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x51e1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x51e1e4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x51e1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x51e1e8: 0x800008  jr          $a0
    ctx->pc = 0x51E1E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x51E1F0u: goto label_51e1f0;
            case 0x51E224u: goto label_51e224;
            case 0x51E238u: goto label_51e238;
            case 0x51E24Cu: goto label_51e24c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51E1E8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x51E1F0u;
label_51e1f0:
    // 0x51e1f0: 0x3c013df5  lui         $at, 0x3DF5
    ctx->pc = 0x51e1f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15861 << 16));
    // 0x51e1f4: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x51e1f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x51e1f8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x51e1f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x51e1fc: 0xc147494  jal         func_51D250
    ctx->pc = 0x51E1FCu;
    SET_GPR_U32(ctx, 31, 0x51E204u);
    ctx->pc = 0x51E200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E1FCu;
    // 0x51e200: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D250u, 0x51E1FCu, 0x51E204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E204u;
label_51e204:
    // 0x51e204: 0x16420015  bne         $s2, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x51E204u;
    {
        const bool branch_taken_0x51e204 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x51E208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E204u;
        // 0x51e208: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51e204) {
            ctx->pc = 0x51E25Cu;
            goto label_51e25c;
        }
    }
    ctx->pc = 0x51E20Cu;
    // 0x51e20c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x51e20cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x51e210: 0x8c846f9c  lw          $a0, 0x6F9C($a0)
    ctx->pc = 0x51e210u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906F9Cu));
    // 0x51e214: 0xc16c3ba  jal         func_5B0EE8
    ctx->pc = 0x51E214u;
    SET_GPR_U32(ctx, 31, 0x51E21Cu);
    ctx->pc = 0x51E218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E214u;
    // 0x51e218: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0EE8u, 0x51E214u, 0x51E21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E21Cu;
label_51e21c:
    // 0x51e21c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x51E21Cu;
    {
        const bool branch_taken_0x51e21c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51E220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E21Cu;
        // 0x51e220: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51e21c) {
            ctx->pc = 0x51E25Cu;
            goto label_51e25c;
        }
    }
    ctx->pc = 0x51E224u;
label_51e224:
    // 0x51e224: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x51e224u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x51e228: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x51e228u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x51e22c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x51e22cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x51e230: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x51E230u;
    {
        const bool branch_taken_0x51e230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51E234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E230u;
        // 0x51e234: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51e230) {
            ctx->pc = 0x51E25Cu;
            goto label_51e25c;
        }
    }
    ctx->pc = 0x51E238u;
label_51e238:
    // 0x51e238: 0x3c013db8  lui         $at, 0x3DB8
    ctx->pc = 0x51e238u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15800 << 16));
    // 0x51e23c: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x51e23cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x51e240: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x51e240u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x51e244: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x51E244u;
    {
        const bool branch_taken_0x51e244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51E248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E244u;
        // 0x51e248: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51e244) {
            ctx->pc = 0x51E25Cu;
            goto label_51e25c;
        }
    }
    ctx->pc = 0x51E24Cu;
label_51e24c:
    // 0x51e24c: 0x3c013da3  lui         $at, 0x3DA3
    ctx->pc = 0x51e24cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15779 << 16));
    // 0x51e250: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x51e250u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x51e254: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x51e254u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x51e258: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x51e258u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_51e25c:
    // 0x51e25c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x51e25cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e260: 0x27a6002c  addiu       $a2, $sp, 0x2C
    ctx->pc = 0x51e260u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x51e264: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x51E264u;
    SET_GPR_U32(ctx, 31, 0x51E26Cu);
    ctx->pc = 0x51E268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E264u;
    // 0x51e268: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x51E264u, 0x51E26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E26Cu;
label_51e26c:
    // 0x51e26c: 0xc147dd0  jal         func_51F740
    ctx->pc = 0x51E26Cu;
    SET_GPR_U32(ctx, 31, 0x51E274u);
    ctx->pc = 0x51E270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E26Cu;
    // 0x51e270: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51F740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51F740u, 0x51E26Cu, 0x51E274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E274u;
label_51e274:
    // 0x51e274: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51e274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e278: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x51e278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e27c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x51e27cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e280: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x51e280u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e284: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x51e284u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x51e288: 0xc1476fa  jal         func_51DBE8
    ctx->pc = 0x51E288u;
    SET_GPR_U32(ctx, 31, 0x51E290u);
    ctx->pc = 0x51E28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E288u;
    // 0x51e28c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DBE8u, 0x51E288u, 0x51E290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E290u;
label_51e290:
    // 0x51e290: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x51e290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_51e294:
    // 0x51e294: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x51e294u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x51e298: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x51e298u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x51e29c: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x51e29cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x51e2a0: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x51e2a0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x51e2a4: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x51e2a4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x51e2a8: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x51e2a8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x51e2ac: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x51e2acu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x51e2b0: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x51e2b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x51e2b4: 0xc7b40100  lwc1        $f20, 0x100($sp)
    ctx->pc = 0x51e2b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51e2b8: 0x3e00008  jr          $ra
    ctx->pc = 0x51E2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51E2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E2B8u;
        // 0x51e2bc: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51E2B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51E2C0u;
}
