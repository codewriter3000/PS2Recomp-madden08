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

// Function: sub_0058F908
// Address: 0x58f908 - 0x58fa50
void sub_0058F908_0x58f908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058F908_0x58f908");
#endif

    switch (ctx->pc) {
        case 0x58f934u: goto label_58f934;
        case 0x58f96cu: goto label_58f96c;
        case 0x58f9acu: goto label_58f9ac;
        case 0x58f9d8u: goto label_58f9d8;
        case 0x58f9e0u: goto label_58f9e0;
        case 0x58f9f0u: goto label_58f9f0;
        case 0x58f9f8u: goto label_58f9f8;
        case 0x58fa30u: goto label_58fa30;
        default: break;
    }

    ctx->pc = 0x58f908u;

    // 0x58f908: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x58f908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x58f90c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x58f90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x58f910: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x58f910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x58f914: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x58f914u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f918: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x58f918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x58f91c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x58f91cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f920: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x58f920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x58f924: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x58f924u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f928: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x58f928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x58f92c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x58F92Cu;
    SET_GPR_U32(ctx, 31, 0x58F934u);
    ctx->pc = 0x58F930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F92Cu;
    // 0x58f930: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x58F92Cu, 0x58F934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F934u;
label_58f934:
    // 0x58f934: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x58f934u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x58f938: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x58f938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f93c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x58f93cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x58f940: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x58f940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x58f944: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x58f944u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x58f948: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x58f948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f94c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x58f94cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x58f950: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x58f950u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f954: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x58f954u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x58f958: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x58f958u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x58f95c: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x58f95cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x58f960: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x58f960u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x58f964: 0xc183818  jal         func_60E060
    ctx->pc = 0x58F964u;
    SET_GPR_U32(ctx, 31, 0x58F96Cu);
    ctx->pc = 0x58F968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F964u;
    // 0x58f968: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60E060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E060u, 0x58F964u, 0x58F96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F96Cu;
label_58f96c:
    // 0x58f96c: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x58f96cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x58f970: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x58f970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x58f974: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x58F974u;
    {
        const bool branch_taken_0x58f974 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x58F978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F974u;
        // 0x58f978: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f974) {
            ctx->pc = 0x58F9A4u;
            goto label_58f9a4;
        }
    }
    ctx->pc = 0x58F97Cu;
    // 0x58f97c: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x58f97cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58f980: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x58f980u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x58f984: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x58f984u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x58f988: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x58f988u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x58f98c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x58f98cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58f990: 0x0  nop
    ctx->pc = 0x58f990u;
    // NOP
    // 0x58f994: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x58F994u;
    {
        const bool branch_taken_0x58f994 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x58f994) {
            ctx->pc = 0x58F9A4u;
            goto label_58f9a4;
        }
    }
    ctx->pc = 0x58F99Cu;
    // 0x58f99c: 0x46020800  add.s       $f0, $f1, $f2
    ctx->pc = 0x58f99cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x58f9a0: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x58f9a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
label_58f9a4:
    // 0x58f9a4: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x58F9A4u;
    SET_GPR_U32(ctx, 31, 0x58F9ACu);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x58F9A4u, 0x58F9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F9ACu;
label_58f9ac:
    // 0x58f9ac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x58F9ACu;
    {
        const bool branch_taken_0x58f9ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F9ACu;
        // 0x58f9b0: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f9ac) {
            ctx->pc = 0x58F9C8u;
            goto label_58f9c8;
        }
    }
    ctx->pc = 0x58F9B4u;
    // 0x58f9b4: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x58f9b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58f9b8: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x58f9b8u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x58f9bc: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x58f9bcu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x58f9c0: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x58f9c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x58f9c4: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x58f9c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_58f9c8:
    // 0x58f9c8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x58f9c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f9cc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x58f9ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58f9d0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x58F9D0u;
    SET_GPR_U32(ctx, 31, 0x58F9D8u);
    ctx->pc = 0x58F9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F9D0u;
    // 0x58f9d4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x58F9D0u, 0x58F9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F9D8u;
label_58f9d8:
    // 0x58f9d8: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x58F9D8u;
    SET_GPR_U32(ctx, 31, 0x58F9E0u);
    ctx->pc = 0x58F9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F9D8u;
    // 0x58f9dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x58F9D8u, 0x58F9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F9E0u;
label_58f9e0:
    // 0x58f9e0: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x58f9e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x58f9e4: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x58f9e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x58f9e8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x58F9E8u;
    SET_GPR_U32(ctx, 31, 0x58F9F0u);
    ctx->pc = 0x58F9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F9E8u;
    // 0x58f9ec: 0xe7a00030  swc1        $f0, 0x30($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x58F9E8u, 0x58F9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F9F0u;
label_58f9f0:
    // 0x58f9f0: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x58F9F0u;
    SET_GPR_U32(ctx, 31, 0x58F9F8u);
    ctx->pc = 0x58F9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58F9F0u;
    // 0x58f9f4: 0xafa20034  sw          $v0, 0x34($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x58F9F0u, 0x58F9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58F9F8u;
label_58f9f8:
    // 0x58f9f8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x58F9F8u;
    {
        const bool branch_taken_0x58f9f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58F9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58F9F8u;
        // 0x58f9fc: 0x8fa20034  lw          $v0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58f9f8) {
            ctx->pc = 0x58FA18u;
            goto label_58fa18;
        }
    }
    ctx->pc = 0x58FA00u;
    // 0x58fa00: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x58fa00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x58fa04: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x58fa04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x58fa08: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x58fa08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x58fa0c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x58fa0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x58fa10: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x58fa10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x58fa14: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x58fa14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
label_58fa18:
    // 0x58fa18: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x58fa18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58fa1c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x58fa1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58fa20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58fa20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58fa24: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x58fa24u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x58fa28: 0xc163d68  jal         func_58F5A0
    ctx->pc = 0x58FA28u;
    SET_GPR_U32(ctx, 31, 0x58FA30u);
    ctx->pc = 0x58FA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58FA28u;
    // 0x58fa2c: 0x27a80034  addiu       $t0, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58F5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58F5A0u, 0x58FA28u, 0x58FA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58FA30u;
label_58fa30:
    // 0x58fa30: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x58fa30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x58fa34: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x58fa34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x58fa38: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x58fa38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x58fa3c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x58fa3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x58fa40: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x58fa40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x58fa44: 0x3e00008  jr          $ra
    ctx->pc = 0x58FA44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58FA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58FA44u;
        // 0x58fa48: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58FA44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58FA4Cu;
    // 0x58fa4c: 0x0  nop
    ctx->pc = 0x58fa4cu;
    // NOP
}
