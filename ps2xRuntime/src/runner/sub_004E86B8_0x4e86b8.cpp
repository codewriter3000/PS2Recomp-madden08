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

// Function: sub_004E86B8
// Address: 0x4e86b8 - 0x4e8a28
void sub_004E86B8_0x4e86b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E86B8_0x4e86b8");
#endif

    switch (ctx->pc) {
        case 0x4e86ecu: goto label_4e86ec;
        case 0x4e8718u: goto label_4e8718;
        case 0x4e8804u: goto label_4e8804;
        case 0x4e8884u: goto label_4e8884;
        case 0x4e8898u: goto label_4e8898;
        case 0x4e8a14u: goto label_4e8a14;
        default: break;
    }

    ctx->pc = 0x4e86b8u;

    // 0x4e86b8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4e86b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4e86bc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4e86bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4e86c0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4e86c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4e86c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4e86c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e86c8: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x4e86c8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x4e86cc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4e86ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e86d0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4e86d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4e86d4: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x4e86d4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x4e86d8: 0xe7b60080  swc1        $f22, 0x80($sp)
    ctx->pc = 0x4e86d8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x4e86dc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4e86dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4e86e0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4e86e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4e86e4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4E86E4u;
    SET_GPR_U32(ctx, 31, 0x4E86ECu);
    ctx->pc = 0x4E86E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E86E4u;
    // 0x4e86e8: 0xe7b40070  swc1        $f20, 0x70($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4E86E4u, 0x4E86ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E86ECu;
label_4e86ec:
    // 0x4e86ec: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4e86ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4e86f0: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x4e86f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x4e86f4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4e86f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e86f8: 0x2662fffc  addiu       $v0, $s3, -0x4
    ctx->pc = 0x4e86f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967292));
    // 0x4e86fc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4e86fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4e8700: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E8700u;
    {
        const bool branch_taken_0x4e8700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e8700) {
            ctx->pc = 0x4E8710u;
            goto label_4e8710;
        }
    }
    ctx->pc = 0x4E8708u;
    // 0x4e8708: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x4e8708u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x4e870c: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x4e870cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_4e8710:
    // 0x4e8710: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4E8710u;
    SET_GPR_U32(ctx, 31, 0x4E8718u);
    ctx->pc = 0x4E8714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8710u;
    // 0x4e8714: 0x241100ff  addiu       $s1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4E8710u, 0x4E8718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8718u;
label_4e8718:
    // 0x4e8718: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4e8718u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4e871c: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4e871cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4e8720: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4e8720u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4e8724: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4e8724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4e8728: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4e8728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4e872c: 0x2404004f  addiu       $a0, $zero, 0x4F
    ctx->pc = 0x4e872cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
    // 0x4e8730: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4e8730u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4e8734: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x4e8734u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4e8738: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x4e8738u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4e873c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4e873cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e8740: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4e8740u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4e8744: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x4e8744u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4e8748: 0x10440005  beq         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E8748u;
    {
        const bool branch_taken_0x4e8748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x4E874Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8748u;
        // 0x4e874c: 0x24020072  addiu       $v0, $zero, 0x72 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8748) {
            ctx->pc = 0x4E8760u;
            goto label_4e8760;
        }
    }
    ctx->pc = 0x4E8750u;
    // 0x4e8750: 0x86110b9c  lh          $s1, 0xB9C($s0)
    ctx->pc = 0x4e8750u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2972)));
    // 0x4e8754: 0x24030073  addiu       $v1, $zero, 0x73
    ctx->pc = 0x4e8754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x4e8758: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x4e8758u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x4e875c: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x4e875cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_4e8760:
    // 0x4e8760: 0x92420002  lbu         $v0, 0x2($s2)
    ctx->pc = 0x4e8760u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x4e8764: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4e8764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4e8768: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4e8768u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4e876c: 0x14400083  bnez        $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x4E876Cu;
    {
        const bool branch_taken_0x4e876c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E8770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E876Cu;
        // 0x4e8770: 0xc6420018  lwc1        $f2, 0x18($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e876c) {
            ctx->pc = 0x4E897Cu;
            goto label_4e897c;
        }
    }
    ctx->pc = 0x4E8774u;
    // 0x4e8774: 0x2663ffff  addiu       $v1, $s3, -0x1
    ctx->pc = 0x4e8774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x4e8778: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x4e8778u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x4e877c: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x4E877Cu;
    {
        const bool branch_taken_0x4e877c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E8780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E877Cu;
        // 0x4e8780: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e877c) {
            ctx->pc = 0x4E884Cu;
            goto label_4e884c;
        }
    }
    ctx->pc = 0x4E8784u;
    // 0x4e8784: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4e8784u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4e8788: 0x24421380  addiu       $v0, $v0, 0x1380
    ctx->pc = 0x4e8788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4992));
    // 0x4e878c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4e878cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4e8790: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4e8790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4e8794: 0x800008  jr          $a0
    ctx->pc = 0x4E8794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4E879Cu: goto label_4e879c;
            case 0x4E8814u: goto label_4e8814;
            case 0x4E8838u: goto label_4e8838;
            case 0x4E884Cu: goto label_4e884c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E8794u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4E879Cu;
label_4e879c:
    // 0x4e879c: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x4e879cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e87a0: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x4e87a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e87a4: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4e87a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4e87a8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e87a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e87ac: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4e87acu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4e87b0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4e87b0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4e87b4: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4e87b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e87b8: 0x0  nop
    ctx->pc = 0x4e87b8u;
    // NOP
    // 0x4e87bc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4E87BCu;
    {
        const bool branch_taken_0x4e87bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e87bc) {
            ctx->pc = 0x4E87D4u;
            goto label_4e87d4;
        }
    }
    ctx->pc = 0x4E87C4u;
    // 0x4e87c4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e87c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e87c8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4e87c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4e87cc: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x4E87CCu;
    {
        const bool branch_taken_0x4e87cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e87cc) {
            ctx->pc = 0x4E887Cu;
            goto label_4e887c;
        }
    }
    ctx->pc = 0x4E87D4u;
label_4e87d4:
    // 0x4e87d4: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4e87d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4e87d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e87d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e87dc: 0x0  nop
    ctx->pc = 0x4e87dcu;
    // NOP
    // 0x4e87e0: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x4e87e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e87e4: 0x0  nop
    ctx->pc = 0x4e87e4u;
    // NOP
    // 0x4e87e8: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x4E87E8u;
    {
        const bool branch_taken_0x4e87e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e87e8) {
            ctx->pc = 0x4E8838u;
            goto label_4e8838;
        }
    }
    ctx->pc = 0x4E87F0u;
    // 0x4e87f0: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4e87f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4e87f4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4e87f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4e87f8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4e87f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4e87fc: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4E87FCu;
    SET_GPR_U32(ctx, 31, 0x4E8804u);
    ctx->pc = 0x4E8800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E87FCu;
    // 0x4e8800: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4E87FCu, 0x4E8804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8804u;
label_4e8804:
    // 0x4e8804: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4E8804u;
    {
        const bool branch_taken_0x4e8804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e8804) {
            ctx->pc = 0x4E887Cu;
            goto label_4e887c;
        }
    }
    ctx->pc = 0x4E880Cu;
    // 0x4e880c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4E880Cu;
    {
        const bool branch_taken_0x4e880c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e880c) {
            ctx->pc = 0x4E8838u;
            goto label_4e8838;
        }
    }
    ctx->pc = 0x4E8814u;
label_4e8814:
    // 0x4e8814: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x4e8814u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x4e8818: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e8818u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e881c: 0x3c013e8d  lui         $at, 0x3E8D
    ctx->pc = 0x4e881cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16013 << 16));
    // 0x4e8820: 0x34214fe0  ori         $at, $at, 0x4FE0
    ctx->pc = 0x4e8820u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20448);
    // 0x4e8824: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4e8824u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4e8828: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x4e8828u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e882c: 0x0  nop
    ctx->pc = 0x4e882cu;
    // NOP
    // 0x4e8830: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x4E8830u;
    {
        const bool branch_taken_0x4e8830 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e8830) {
            ctx->pc = 0x4E887Cu;
            goto label_4e887c;
        }
    }
    ctx->pc = 0x4E8838u;
label_4e8838:
    // 0x4e8838: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4e8838u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4e883c: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4e883cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4e8840: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4e8840u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4e8844: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4E8844u;
    {
        const bool branch_taken_0x4e8844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e8844) {
            ctx->pc = 0x4E887Cu;
            goto label_4e887c;
        }
    }
    ctx->pc = 0x4E884Cu;
label_4e884c:
    // 0x4e884c: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x4e884cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x4e8850: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e8850u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e8854: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4e8854u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4e8858: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4e8858u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4e885c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4e885cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4e8860: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x4e8860u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e8864: 0x0  nop
    ctx->pc = 0x4e8864u;
    // NOP
    // 0x4e8868: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4E8868u;
    {
        const bool branch_taken_0x4e8868 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e8868) {
            ctx->pc = 0x4E887Cu;
            goto label_4e887c;
        }
    }
    ctx->pc = 0x4E8870u;
    // 0x4e8870: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4e8870u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4e8874: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4e8874u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4e8878: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4e8878u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4e887c:
    // 0x4e887c: 0xc15c5fc  jal         func_5717F0
    ctx->pc = 0x4E887Cu;
    SET_GPR_U32(ctx, 31, 0x4E8884u);
    ctx->pc = 0x5717F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5717F0u, 0x4E887Cu, 0x4E8884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8884u;
label_4e8884:
    // 0x4e8884: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4e8884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4e8888: 0x54430007  bnel        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4E8888u;
    {
        const bool branch_taken_0x4e8888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4e8888) {
            ctx->pc = 0x4E888Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E8888u;
            // 0x4e888c: 0xc6400018  lwc1        $f0, 0x18($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E88A8u;
            goto label_4e88a8;
        }
    }
    ctx->pc = 0x4E8890u;
    // 0x4e8890: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4E8890u;
    SET_GPR_U32(ctx, 31, 0x4E8898u);
    ctx->pc = 0x4E8894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8890u;
    // 0x4e8894: 0x92100001  lbu         $s0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4E8890u, 0x4E8898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8898u;
label_4e8898:
    // 0x4e8898: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E8898u;
    {
        const bool branch_taken_0x4e8898 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E889Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8898u;
        // 0x4e889c: 0xc6400018  lwc1        $f0, 0x18($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8898) {
            ctx->pc = 0x4E88A8u;
            goto label_4e88a8;
        }
    }
    ctx->pc = 0x4E88A0u;
    // 0x4e88a0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e88a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e88a4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4e88a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4e88a8:
    // 0x4e88a8: 0x3c01bc23  lui         $at, 0xBC23
    ctx->pc = 0x4e88a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48163 << 16));
    // 0x4e88ac: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x4e88acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x4e88b0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e88b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e88b4: 0x4600a081  sub.s       $f2, $f20, $f0
    ctx->pc = 0x4e88b4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x4e88b8: 0x46020836  c.le.s      $f1, $f2
    ctx->pc = 0x4e88b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e88bc: 0x0  nop
    ctx->pc = 0x4e88bcu;
    // NOP
    // 0x4e88c0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4E88C0u;
    {
        const bool branch_taken_0x4e88c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E88C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E88C0u;
        // 0x4e88c4: 0x460000c6  mov.s       $f3, $f0 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e88c0) {
            ctx->pc = 0x4E88DCu;
            goto label_4e88dc;
        }
    }
    ctx->pc = 0x4E88C8u;
    // 0x4e88c8: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x4e88c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x4e88cc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4e88ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4e88d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e88d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e88d4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4E88D4u;
    {
        const bool branch_taken_0x4e88d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E88D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E88D4u;
        // 0x4e88d8: 0x46001029  min.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e88d4) {
            ctx->pc = 0x4E88E0u;
            goto label_4e88e0;
        }
    }
    ctx->pc = 0x4E88DCu;
label_4e88dc:
    // 0x4e88dc: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x4e88dcu;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
label_4e88e0:
    // 0x4e88e0: 0x46001800  add.s       $f0, $f3, $f0
    ctx->pc = 0x4e88e0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x4e88e4: 0x4616a834  c.lt.s      $f21, $f22
    ctx->pc = 0x4e88e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e88e8: 0xe6400018  swc1        $f0, 0x18($s2)
    ctx->pc = 0x4e88e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
    // 0x4e88ec: 0x45000023  bc1f        . + 4 + (0x23 << 2)
    ctx->pc = 0x4E88ECu;
    {
        const bool branch_taken_0x4e88ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E88F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E88ECu;
        // 0x4e88f0: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e88ec) {
            ctx->pc = 0x4E897Cu;
            goto label_4e897c;
        }
    }
    ctx->pc = 0x4E88F4u;
    // 0x4e88f4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e88f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e88f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e88f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e88fc: 0x0  nop
    ctx->pc = 0x4e88fcu;
    // NOP
    // 0x4e8900: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x4e8900u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e8904: 0x0  nop
    ctx->pc = 0x4e8904u;
    // NOP
    // 0x4e8908: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x4E8908u;
    {
        const bool branch_taken_0x4e8908 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e8908) {
            ctx->pc = 0x4E8970u;
            goto label_4e8970;
        }
    }
    ctx->pc = 0x4E8910u;
    // 0x4e8910: 0x0  nop
    ctx->pc = 0x4e8910u;
    // NOP
    // 0x4e8914: 0x0  nop
    ctx->pc = 0x4e8914u;
    // NOP
    // 0x4e8918: 0x4616a803  div.s       $f0, $f21, $f22
    ctx->pc = 0x4e8918u;
    if (ctx->f[22] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[21] * 0.0f); } else ctx->f[0] = ctx->f[21] / ctx->f[22];
    // 0x4e891c: 0x6200006  bltz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4E891Cu;
    {
        const bool branch_taken_0x4e891c = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x4E8920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E891Cu;
        // 0x4e8920: 0x46001082  mul.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e891c) {
            ctx->pc = 0x4E8938u;
            goto label_4e8938;
        }
    }
    ctx->pc = 0x4E8924u;
    // 0x4e8924: 0x44910800  mtc1        $s1, $f1
    ctx->pc = 0x4e8924u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e8928: 0x0  nop
    ctx->pc = 0x4e8928u;
    // NOP
    // 0x4e892c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4e892cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4e8930: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4E8930u;
    {
        const bool branch_taken_0x4e8930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e8930) {
            ctx->pc = 0x4E8954u;
            goto label_4e8954;
        }
    }
    ctx->pc = 0x4E8938u;
label_4e8938:
    // 0x4e8938: 0x111842  srl         $v1, $s1, 1
    ctx->pc = 0x4e8938u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x4e893c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x4e893cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x4e8940: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4e8940u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4e8944: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4e8944u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e8948: 0x0  nop
    ctx->pc = 0x4e8948u;
    // NOP
    // 0x4e894c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4e894cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4e8950: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x4e8950u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_4e8954:
    // 0x4e8954: 0x3c013a16  lui         $at, 0x3A16
    ctx->pc = 0x4e8954u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14870 << 16));
    // 0x4e8958: 0x3421e6c1  ori         $at, $at, 0xE6C1
    ctx->pc = 0x4e8958u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)59073);
    // 0x4e895c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e895cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e8960: 0x0  nop
    ctx->pc = 0x4e8960u;
    // NOP
    // 0x4e8964: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x4e8964u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4e8968: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4E8968u;
    {
        const bool branch_taken_0x4e8968 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E896Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8968u;
        // 0x4e896c: 0x460010a8  max.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = std::max(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8968) {
            ctx->pc = 0x4E897Cu;
            goto label_4e897c;
        }
    }
    ctx->pc = 0x4E8970u;
label_4e8970:
    // 0x4e8970: 0x3c013e16  lui         $at, 0x3E16
    ctx->pc = 0x4e8970u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15894 << 16));
    // 0x4e8974: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x4e8974u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x4e8978: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e8978u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_4e897c:
    // 0x4e897c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4e897cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e8980: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x4e8980u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
    // 0x4e8984: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4e8984u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e8988: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4e8988u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e898c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4e898cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e8990: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4e8990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e8994: 0xc7b60080  lwc1        $f22, 0x80($sp)
    ctx->pc = 0x4e8994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4e8998: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x4e8998u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4e899c: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x4e899cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4e89a0: 0x3e00008  jr          $ra
    ctx->pc = 0x4E89A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E89A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E89A0u;
        // 0x4e89a4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E89A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E89A8u;
    // 0x4e89a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4e89a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4e89ac: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4e89acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4e89b0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e89b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e89b4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4e89b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4e89b8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4e89b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e89bc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4e89bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4e89c0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e89c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e89c4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4e89c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e89c8: 0x8c83031c  lw          $v1, 0x31C($a0)
    ctx->pc = 0x4e89c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4e89cc: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x4e89ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x4e89d0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4e89d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e89d4: 0x24840150  addiu       $a0, $a0, 0x150
    ctx->pc = 0x4e89d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 336));
    // 0x4e89d8: 0x80620001  lb          $v0, 0x1($v1)
    ctx->pc = 0x4e89d8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4e89dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4e89dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e89e0: 0x0  nop
    ctx->pc = 0x4e89e0u;
    // NOP
    // 0x4e89e4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4e89e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4e89e8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4e89e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4e89ec: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4e89ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4e89f0: 0x80620002  lb          $v0, 0x2($v1)
    ctx->pc = 0x4e89f0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4e89f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4e89f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e89f8: 0x0  nop
    ctx->pc = 0x4e89f8u;
    // NOP
    // 0x4e89fc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4e89fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4e8a00: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4e8a00u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4e8a04: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4e8a04u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4e8a08: 0x90670003  lbu         $a3, 0x3($v1)
    ctx->pc = 0x4e8a08u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x4e8a0c: 0xc13a3f6  jal         func_4E8FD8
    ctx->pc = 0x4E8A0Cu;
    SET_GPR_U32(ctx, 31, 0x4E8A14u);
    ctx->pc = 0x4E8A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8A0Cu;
    // 0x4e8a10: 0x73c00  sll         $a3, $a3, 16 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E8FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E8FD8u, 0x4E8A0Cu, 0x4E8A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8A14u;
label_4e8a14:
    // 0x4e8a14: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4e8a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e8a18: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e8a18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x4E8A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E8A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8A1Cu;
        // 0x4e8a20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E8A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E8A24u;
    // 0x4e8a24: 0x0  nop
    ctx->pc = 0x4e8a24u;
    // NOP
}
