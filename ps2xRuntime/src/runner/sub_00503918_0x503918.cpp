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

// Function: sub_00503918
// Address: 0x503918 - 0x503ab0
void sub_00503918_0x503918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00503918_0x503918");
#endif

    switch (ctx->pc) {
        case 0x503958u: goto label_503958;
        case 0x503964u: goto label_503964;
        case 0x503978u: goto label_503978;
        case 0x503980u: goto label_503980;
        case 0x50399cu: goto label_50399c;
        case 0x5039a4u: goto label_5039a4;
        case 0x5039d4u: goto label_5039d4;
        case 0x5039f8u: goto label_5039f8;
        case 0x503a04u: goto label_503a04;
        case 0x503a78u: goto label_503a78;
        case 0x503a84u: goto label_503a84;
        default: break;
    }

    ctx->pc = 0x503918u;

    // 0x503918: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x503918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x50391c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x50391cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x503920: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x503920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x503924: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x503924u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503928: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x503928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x50392c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x50392cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503930: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x503930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x503934: 0x265301b0  addiu       $s3, $s2, 0x1B0
    ctx->pc = 0x503934u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x503938: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x503938u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50393c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x50393cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x503940: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x503940u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x503944: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x503944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503948: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x503948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x50394c: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x50394cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x503950: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x503950u;
    SET_GPR_U32(ctx, 31, 0x503958u);
    ctx->pc = 0x503954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503950u;
    // 0x503954: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x503950u, 0x503958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503958u;
label_503958:
    // 0x503958: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x503958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50395c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50395Cu;
    SET_GPR_U32(ctx, 31, 0x503964u);
    ctx->pc = 0x503960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50395Cu;
    // 0x503960: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50395Cu, 0x503964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503964u;
label_503964:
    // 0x503964: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x503964u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x503968: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x503968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50396c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x50396cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x503970: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x503970u;
    SET_GPR_U32(ctx, 31, 0x503978u);
    ctx->pc = 0x503974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503970u;
    // 0x503974: 0x438024  and         $s0, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x503970u, 0x503978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503978u;
label_503978:
    // 0x503978: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x503978u;
    SET_GPR_U32(ctx, 31, 0x503980u);
    ctx->pc = 0x50397Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503978u;
    // 0x50397c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x503978u, 0x503980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503980u;
label_503980:
    // 0x503980: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x503980u;
    {
        const bool branch_taken_0x503980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x503980) {
            ctx->pc = 0x503A4Cu;
            goto label_503a4c;
        }
    }
    ctx->pc = 0x503988u;
    // 0x503988: 0x92420b30  lbu         $v0, 0xB30($s2)
    ctx->pc = 0x503988u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x50398c: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x50398Cu;
    {
        const bool branch_taken_0x50398c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50398c) {
            ctx->pc = 0x503A4Cu;
            goto label_503a4c;
        }
    }
    ctx->pc = 0x503994u;
    // 0x503994: 0xc16dc08  jal         func_5B7020
    ctx->pc = 0x503994u;
    SET_GPR_U32(ctx, 31, 0x50399Cu);
    ctx->pc = 0x5B7020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7020u, 0x503994u, 0x50399Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50399Cu;
label_50399c:
    // 0x50399c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x50399Cu;
    SET_GPR_U32(ctx, 31, 0x5039A4u);
    ctx->pc = 0x5039A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50399Cu;
    // 0x5039a0: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x50399Cu, 0x5039A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5039A4u;
label_5039a4:
    // 0x5039a4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5039a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5039a8: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5039a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5039ac: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5039acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5039b0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5039b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5039b4: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x5039b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x5039b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5039b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5039bc: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5039bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5039c0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x5039c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5039c4: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x5039c4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5039c8: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x5039c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5039cc: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5039CCu;
    SET_GPR_U32(ctx, 31, 0x5039D4u);
    ctx->pc = 0x5039D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5039CCu;
    // 0x5039d0: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5039CCu, 0x5039D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5039D4u;
label_5039d4:
    // 0x5039d4: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x5039d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5039d8: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5039D8u;
    {
        const bool branch_taken_0x5039d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5039DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5039D8u;
        // 0x5039dc: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5039d8) {
            ctx->pc = 0x5039ECu;
            goto label_5039ec;
        }
    }
    ctx->pc = 0x5039E0u;
    // 0x5039e0: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x5039e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5039e4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x5039e4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x5039e8: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x5039e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_5039ec:
    // 0x5039ec: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x5039ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5039f0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5039F0u;
    SET_GPR_U32(ctx, 31, 0x5039F8u);
    ctx->pc = 0x5039F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5039F0u;
    // 0x5039f4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5039F0u, 0x5039F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5039F8u;
label_5039f8:
    // 0x5039f8: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x5039f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5039fc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5039FCu;
    SET_GPR_U32(ctx, 31, 0x503A04u);
    ctx->pc = 0x503A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5039FCu;
    // 0x503a00: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5039FCu, 0x503A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503A04u;
label_503a04:
    // 0x503a04: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x503a04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x503a08: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x503a08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x503a0c: 0x0  nop
    ctx->pc = 0x503a0cu;
    // NOP
    // 0x503a10: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x503a10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x503a14: 0x0  nop
    ctx->pc = 0x503a14u;
    // NOP
    // 0x503a18: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x503A18u;
    {
        const bool branch_taken_0x503a18 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x503A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503A18u;
        // 0x503a1c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503a18) {
            ctx->pc = 0x503A4Cu;
            goto label_503a4c;
        }
    }
    ctx->pc = 0x503A20u;
    // 0x503a20: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x503a20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x503a24: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x503A24u;
    {
        const bool branch_taken_0x503a24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x503a24) {
            ctx->pc = 0x503A28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x503A24u;
            // 0x503a28: 0x3c020007  lui         $v0, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x503A38u;
            goto label_503a38;
        }
    }
    ctx->pc = 0x503A2Cu;
    // 0x503a2c: 0x3c02fff8  lui         $v0, 0xFFF8
    ctx->pc = 0x503a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65528 << 16));
    // 0x503a30: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x503A30u;
    {
        const bool branch_taken_0x503a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x503A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503A30u;
        // 0x503a34: 0x3442e38f  ori         $v0, $v0, 0xE38F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)58255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x503a30) {
            ctx->pc = 0x503A3Cu;
            goto label_503a3c;
        }
    }
    ctx->pc = 0x503A38u;
label_503a38:
    // 0x503a38: 0x34421c71  ori         $v0, $v0, 0x1C71
    ctx->pc = 0x503a38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7281);
label_503a3c:
    // 0x503a3c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x503a3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x503a40: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x503a40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x503a44: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x503a44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x503a48: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x503a48u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
label_503a4c:
    // 0x503a4c: 0x3c014010  lui         $at, 0x4010
    ctx->pc = 0x503a4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16400 << 16));
    // 0x503a50: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x503a50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x503a54: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x503a54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x503a58: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x503a58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x503a5c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x503a5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x503a60: 0x0  nop
    ctx->pc = 0x503a60u;
    // NOP
    // 0x503a64: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x503A64u;
    {
        const bool branch_taken_0x503a64 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x503A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503A64u;
        // 0x503a68: 0x2028024  and         $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x503a64) {
            ctx->pc = 0x503A84u;
            goto label_503a84;
        }
    }
    ctx->pc = 0x503A6Cu;
    // 0x503a6c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x503a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503a70: 0xc1544f6  jal         func_5513D8
    ctx->pc = 0x503A70u;
    SET_GPR_U32(ctx, 31, 0x503A78u);
    ctx->pc = 0x503A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503A70u;
    // 0x503a74: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5513D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5513D8u, 0x503A70u, 0x503A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503A78u;
label_503a78:
    // 0x503a78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x503a78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x503a7c: 0xc1544f6  jal         func_5513D8
    ctx->pc = 0x503A7Cu;
    SET_GPR_U32(ctx, 31, 0x503A84u);
    ctx->pc = 0x503A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x503A7Cu;
    // 0x503a80: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5513D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5513D8u, 0x503A7Cu, 0x503A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x503A84u;
label_503a84:
    // 0x503a84: 0xae90000c  sw          $s0, 0xC($s4)
    ctx->pc = 0x503a84u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 16));
    // 0x503a88: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x503a88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x503a8c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x503a8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x503a90: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x503a90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x503a94: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x503a94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x503a98: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x503a98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x503a9c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x503a9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x503aa0: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x503aa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x503aa4: 0x3e00008  jr          $ra
    ctx->pc = 0x503AA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x503AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x503AA4u;
        // 0x503aa8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x503AA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x503AACu;
    // 0x503aac: 0x0  nop
    ctx->pc = 0x503aacu;
    // NOP
}
