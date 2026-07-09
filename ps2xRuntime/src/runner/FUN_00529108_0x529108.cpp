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

// Function: FUN_00529108
// Address: 0x529108 - 0x5292c0
void FUN_00529108_0x529108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00529108_0x529108");
#endif

    switch (ctx->pc) {
        case 0x529144u: goto label_529144;
        case 0x529150u: goto label_529150;
        case 0x529158u: goto label_529158;
        case 0x5291c0u: goto label_5291c0;
        case 0x529208u: goto label_529208;
        case 0x529254u: goto label_529254;
        default: break;
    }

    ctx->pc = 0x529108u;

    // 0x529108: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x529108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x52910c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x52910cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x529110: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x529110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x529114: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x529114u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x529118: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x529118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x52911c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x52911cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x529120: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x529120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x529124: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x529124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x529128: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x529128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x52912c: 0x30f500ff  andi        $s5, $a3, 0xFF
    ctx->pc = 0x52912cu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x529130: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x529130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x529134: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x529134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x529138: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x529138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x52913c: 0xc15df4a  jal         func_577D28
    ctx->pc = 0x52913Cu;
    SET_GPR_U32(ctx, 31, 0x529144u);
    ctx->pc = 0x529140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52913Cu;
    // 0x529140: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x577D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x577D28u, 0x52913Cu, 0x529144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529144u;
label_529144:
    // 0x529144: 0x267100f8  addiu       $s1, $s3, 0xF8
    ctx->pc = 0x529144u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 248));
    // 0x529148: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x529148u;
    SET_GPR_U32(ctx, 31, 0x529150u);
    ctx->pc = 0x52914Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529148u;
    // 0x52914c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x529148u, 0x529150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529150u;
label_529150:
    // 0x529150: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x529150u;
    SET_GPR_U32(ctx, 31, 0x529158u);
    ctx->pc = 0x529154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529150u;
    // 0x529154: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x529150u, 0x529158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529158u;
label_529158:
    // 0x529158: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x529158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52915c: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x52915cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x529160: 0x8e64009c  lw          $a0, 0x9C($s3)
    ctx->pc = 0x529160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 156)));
    // 0x529164: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x529164u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x529168: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x529168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52916c: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x52916cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x529170: 0xc441000c  lwc1        $f1, 0xC($v0)
    ctx->pc = 0x529170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x529174: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x529174u;
    {
        const bool branch_taken_0x529174 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x529178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529174u;
        // 0x529178: 0xe7a10018  swc1        $f1, 0x18($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x529174) {
            ctx->pc = 0x529184u;
            goto label_529184;
        }
    }
    ctx->pc = 0x52917Cu;
    // 0x52917c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x52917Cu;
    {
        const bool branch_taken_0x52917c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x529180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52917Cu;
        // 0x529180: 0x8e430054  lw          $v1, 0x54($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52917c) {
            ctx->pc = 0x529188u;
            goto label_529188;
        }
    }
    ctx->pc = 0x529184u;
label_529184:
    // 0x529184: 0x8e43009c  lw          $v1, 0x9C($s2)
    ctx->pc = 0x529184u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 156)));
label_529188:
    // 0x529188: 0x2c620011  sltiu       $v0, $v1, 0x11
    ctx->pc = 0x529188u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x52918c: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x52918Cu;
    {
        const bool branch_taken_0x52918c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x529190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52918Cu;
        // 0x529190: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52918c) {
            ctx->pc = 0x52927Cu;
            goto label_52927c;
        }
    }
    ctx->pc = 0x529194u;
    // 0x529194: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x529194u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x529198: 0x24422600  addiu       $v0, $v0, 0x2600
    ctx->pc = 0x529198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9728));
    // 0x52919c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x52919cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5291a0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5291a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5291a4: 0x800008  jr          $a0
    ctx->pc = 0x5291A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5291ACu: goto label_5291ac;
            case 0x529234u: goto label_529234;
            case 0x529264u: goto label_529264;
            case 0x52927Cu: goto label_52927c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5291A4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5291ACu;
label_5291ac:
    // 0x5291ac: 0x1280001c  beqz        $s4, . + 4 + (0x1C << 2)
    ctx->pc = 0x5291ACu;
    {
        const bool branch_taken_0x5291ac = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5291B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5291ACu;
        // 0x5291b0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5291ac) {
            ctx->pc = 0x529220u;
            goto label_529220;
        }
    }
    ctx->pc = 0x5291B4u;
    // 0x5291b4: 0xc62c0018  lwc1        $f12, 0x18($s1)
    ctx->pc = 0x5291b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5291b8: 0xc14a4d8  jal         func_529360
    ctx->pc = 0x5291B8u;
    SET_GPR_U32(ctx, 31, 0x5291C0u);
    ctx->pc = 0x5291BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5291B8u;
    // 0x5291bc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529360u, 0x5291B8u, 0x5291C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5291C0u;
label_5291c0:
    // 0x5291c0: 0xc6220028  lwc1        $f2, 0x28($s1)
    ctx->pc = 0x5291c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5291c4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5291c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5291c8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5291c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5291cc: 0x0  nop
    ctx->pc = 0x5291ccu;
    // NOP
    // 0x5291d0: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x5291d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5291d4: 0x0  nop
    ctx->pc = 0x5291d4u;
    // NOP
    // 0x5291d8: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x5291D8u;
    {
        const bool branch_taken_0x5291d8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5291DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5291D8u;
        // 0x5291dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5291d8) {
            ctx->pc = 0x529210u;
            goto label_529210;
        }
    }
    ctx->pc = 0x5291E0u;
    // 0x5291e0: 0x3c013c36  lui         $at, 0x3C36
    ctx->pc = 0x5291e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15414 << 16));
    // 0x5291e4: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x5291e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x5291e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5291e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5291ec: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5291ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5291f0: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x5291f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5291f4: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x5291f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x5291f8: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x5291f8u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x5291fc: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x5291fcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x529200: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x529200u;
    SET_GPR_U32(ctx, 31, 0x529208u);
    ctx->pc = 0x529204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529200u;
    // 0x529204: 0xe6200028  swc1        $f0, 0x28($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x529200u, 0x529208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529208u;
label_529208:
    // 0x529208: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x529208u;
    {
        const bool branch_taken_0x529208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x529208) {
            ctx->pc = 0x52927Cu;
            goto label_52927c;
        }
    }
    ctx->pc = 0x529210u;
label_529210:
    // 0x529210: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x529210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x529214: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x529214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x529218: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x529218u;
    {
        const bool branch_taken_0x529218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52921Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529218u;
        // 0x52921c: 0xc7a20008  lwc1        $f2, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x529218) {
            ctx->pc = 0x529270u;
            goto label_529270;
        }
    }
    ctx->pc = 0x529220u;
label_529220:
    // 0x529220: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x529220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x529224: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x529224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x529228: 0xc7a20018  lwc1        $f2, 0x18($sp)
    ctx->pc = 0x529228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52922c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x52922Cu;
    {
        const bool branch_taken_0x52922c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x529230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52922Cu;
        // 0x529230: 0xae200028  sw          $zero, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52922c) {
            ctx->pc = 0x529270u;
            goto label_529270;
        }
    }
    ctx->pc = 0x529234u;
label_529234:
    // 0x529234: 0x8e63009c  lw          $v1, 0x9C($s3)
    ctx->pc = 0x529234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 156)));
    // 0x529238: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x529238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x52923c: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x52923Cu;
    {
        const bool branch_taken_0x52923c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x52923c) {
            ctx->pc = 0x529240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52923Cu;
            // 0x529240: 0x8e4400a0  lw          $a0, 0xA0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x529248u;
            goto label_529248;
        }
    }
    ctx->pc = 0x529244u;
    // 0x529244: 0x8e440058  lw          $a0, 0x58($s2)
    ctx->pc = 0x529244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 88)));
label_529248:
    // 0x529248: 0xc62c0018  lwc1        $f12, 0x18($s1)
    ctx->pc = 0x529248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52924c: 0xc14a4d8  jal         func_529360
    ctx->pc = 0x52924Cu;
    SET_GPR_U32(ctx, 31, 0x529254u);
    ctx->pc = 0x529250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52924Cu;
    // 0x529250: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529360u, 0x52924Cu, 0x529254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x529254u;
label_529254:
    // 0x529254: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x529254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x529258: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x529258u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52925c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x52925Cu;
    {
        const bool branch_taken_0x52925c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x529260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52925Cu;
        // 0x529260: 0xc7a20008  lwc1        $f2, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52925c) {
            ctx->pc = 0x529270u;
            goto label_529270;
        }
    }
    ctx->pc = 0x529264u;
label_529264:
    // 0x529264: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x529264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x529268: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x529268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52926c: 0xc7a20018  lwc1        $f2, 0x18($sp)
    ctx->pc = 0x52926cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_529270:
    // 0x529270: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x529270u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x529274: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x529274u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x529278: 0xe6020008  swc1        $f2, 0x8($s0)
    ctx->pc = 0x529278u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_52927c:
    // 0x52927c: 0x52a00008  beql        $s5, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x52927Cu;
    {
        const bool branch_taken_0x52927c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x52927c) {
            ctx->pc = 0x529280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52927Cu;
            // 0x529280: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5292A0u;
            goto label_5292a0;
        }
    }
    ctx->pc = 0x529284u;
    // 0x529284: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x529284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x529288: 0xe620000c  swc1        $f0, 0xC($s1)
    ctx->pc = 0x529288u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x52928c: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x52928cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x529290: 0xe6210010  swc1        $f1, 0x10($s1)
    ctx->pc = 0x529290u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x529294: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x529294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x529298: 0xe6200014  swc1        $f0, 0x14($s1)
    ctx->pc = 0x529298u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x52929c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x52929cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_5292a0:
    // 0x5292a0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5292a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5292a4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5292a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5292a8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5292a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5292ac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5292acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5292b0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5292b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5292b4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5292b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5292b8: 0x3e00008  jr          $ra
    ctx->pc = 0x5292B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5292BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5292B8u;
        // 0x5292bc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5292B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5292C0u;
}
