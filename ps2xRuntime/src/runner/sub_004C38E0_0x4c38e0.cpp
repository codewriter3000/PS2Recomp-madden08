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

// Function: sub_004C38E0
// Address: 0x4c38e0 - 0x4c3c50
void sub_004C38E0_0x4c38e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004C38E0_0x4c38e0");
#endif

    switch (ctx->pc) {
        case 0x4c3980u: goto label_4c3980;
        case 0x4c39dcu: goto label_4c39dc;
        case 0x4c3a00u: goto label_4c3a00;
        case 0x4c3a0cu: goto label_4c3a0c;
        case 0x4c3a34u: goto label_4c3a34;
        case 0x4c3a40u: goto label_4c3a40;
        case 0x4c3a74u: goto label_4c3a74;
        case 0x4c3ac0u: goto label_4c3ac0;
        case 0x4c3ae8u: goto label_4c3ae8;
        case 0x4c3af8u: goto label_4c3af8;
        case 0x4c3b08u: goto label_4c3b08;
        case 0x4c3bd8u: goto label_4c3bd8;
        case 0x4c3be4u: goto label_4c3be4;
        case 0x4c3c14u: goto label_4c3c14;
        default: break;
    }

    ctx->pc = 0x4c38e0u;

    // 0x4c38e0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4c38e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4c38e4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4c38e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4c38e8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4c38e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4c38ec: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4c38ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c38f0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4c38f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4c38f4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x4c38f4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c38f8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4c38f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4c38fc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4c38fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3900: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4c3900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4c3904: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x4c3904u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3908: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4c3908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4c390c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x4c390cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3910: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4c3910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4c3914: 0x269301b0  addiu       $s3, $s4, 0x1B0
    ctx->pc = 0x4c3914u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x4c3918: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x4c3918u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x4c391c: 0x3a0a82d  daddu       $s5, $sp, $zero
    ctx->pc = 0x4c391cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3920: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4c3920u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4c3924: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x4c3924u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x4c3928: 0x69220007  ldl         $v0, 0x7($t1)
    ctx->pc = 0x4c3928u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4c392c: 0x6d220000  ldr         $v0, 0x0($t1)
    ctx->pc = 0x4c392cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4c3930: 0x8d230008  lw          $v1, 0x8($t1)
    ctx->pc = 0x4c3930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x4c3934: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4c3934u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c3938: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4c3938u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c393c: 0x12000083  beqz        $s0, . + 4 + (0x83 << 2)
    ctx->pc = 0x4C393Cu;
    {
        const bool branch_taken_0x4c393c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C3940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C393Cu;
        // 0x4c3940: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c393c) {
            ctx->pc = 0x4C3B4Cu;
            goto label_4c3b4c;
        }
    }
    ctx->pc = 0x4C3944u;
    // 0x4c3944: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x4c3944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c3948: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4c3948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c394c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c394cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c3950: 0x0  nop
    ctx->pc = 0x4c3950u;
    // NOP
    // 0x4c3954: 0x45000042  bc1f        . + 4 + (0x42 << 2)
    ctx->pc = 0x4C3954u;
    {
        const bool branch_taken_0x4c3954 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C3958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3954u;
        // 0x4c3958: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3954) {
            ctx->pc = 0x4C3A60u;
            goto label_4c3a60;
        }
    }
    ctx->pc = 0x4C395Cu;
    // 0x4c395c: 0x92820002  lbu         $v0, 0x2($s4)
    ctx->pc = 0x4c395cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x4c3960: 0x8ce4000c  lw          $a0, 0xC($a3)
    ctx->pc = 0x4c3960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x4c3964: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x4c3964u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x4c3968: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4c3968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4c396c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4c396cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4c3970: 0x1065003b  beq         $v1, $a1, . + 4 + (0x3B << 2)
    ctx->pc = 0x4C3970u;
    {
        const bool branch_taken_0x4c3970 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x4C3974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3970u;
        // 0x4c3974: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3970) {
            ctx->pc = 0x4C3A60u;
            goto label_4c3a60;
        }
    }
    ctx->pc = 0x4C3978u;
    // 0x4c3978: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C3978u;
    SET_GPR_U32(ctx, 31, 0x4C3980u);
    ctx->pc = 0x4C397Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3978u;
    // 0x4c397c: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C3978u, 0x4C3980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3980u;
label_4c3980:
    // 0x4c3980: 0x3c030031  lui         $v1, 0x31
    ctx->pc = 0x4c3980u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)49 << 16));
    // 0x4c3984: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x4c3984u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x4c3988: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c3988u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c398c: 0x14600034  bnez        $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x4C398Cu;
    {
        const bool branch_taken_0x4c398c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C3990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C398Cu;
        // 0x4c3990: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c398c) {
            ctx->pc = 0x4C3A60u;
            goto label_4c3a60;
        }
    }
    ctx->pc = 0x4C3994u;
    // 0x4c3994: 0xc68101b0  lwc1        $f1, 0x1B0($s4)
    ctx->pc = 0x4c3994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c3998: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x4c3998u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x4c399c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4c399cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4c39a0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c39a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c39a4: 0x0  nop
    ctx->pc = 0x4c39a4u;
    // NOP
    // 0x4c39a8: 0x4500002d  bc1f        . + 4 + (0x2D << 2)
    ctx->pc = 0x4C39A8u;
    {
        const bool branch_taken_0x4c39a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c39a8) {
            ctx->pc = 0x4C3A60u;
            goto label_4c3a60;
        }
    }
    ctx->pc = 0x4C39B0u;
    // 0x4c39b0: 0x3c0141cd  lui         $at, 0x41CD
    ctx->pc = 0x4c39b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16845 << 16));
    // 0x4c39b4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4c39b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4c39b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c39b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c39bc: 0x0  nop
    ctx->pc = 0x4c39bcu;
    // NOP
    // 0x4c39c0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c39c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c39c4: 0x0  nop
    ctx->pc = 0x4c39c4u;
    // NOP
    // 0x4c39c8: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x4C39C8u;
    {
        const bool branch_taken_0x4c39c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C39CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C39C8u;
        // 0x4c39cc: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c39c8) {
            ctx->pc = 0x4C3A60u;
            goto label_4c3a60;
        }
    }
    ctx->pc = 0x4C39D0u;
    // 0x4c39d0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4c39d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c39d4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C39D4u;
    SET_GPR_U32(ctx, 31, 0x4C39DCu);
    ctx->pc = 0x4C39D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C39D4u;
    // 0x4c39d8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C39D4u, 0x4C39DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C39DCu;
label_4c39dc:
    // 0x4c39dc: 0xc68101b0  lwc1        $f1, 0x1B0($s4)
    ctx->pc = 0x4c39dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c39e0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4c39e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c39e4: 0x0  nop
    ctx->pc = 0x4c39e4u;
    // NOP
    // 0x4c39e8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c39e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c39ec: 0x0  nop
    ctx->pc = 0x4c39ecu;
    // NOP
    // 0x4c39f0: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x4C39F0u;
    {
        const bool branch_taken_0x4c39f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C39F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C39F0u;
        // 0x4c39f4: 0xc7ac0014  lwc1        $f12, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c39f0) {
            ctx->pc = 0x4C3A2Cu;
            goto label_4c3a2c;
        }
    }
    ctx->pc = 0x4C39F8u;
    // 0x4c39f8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C39F8u;
    SET_GPR_U32(ctx, 31, 0x4C3A00u);
    ctx->pc = 0x4C39FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C39F8u;
    // 0x4c39fc: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C39F8u, 0x4C3A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3A00u;
label_4c3a00:
    // 0x4c3a00: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x4c3a00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4c3a04: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C3A04u;
    SET_GPR_U32(ctx, 31, 0x4C3A0Cu);
    ctx->pc = 0x4C3A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3A04u;
    // 0x4c3a08: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C3A04u, 0x4C3A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3A0Cu;
label_4c3a0c:
    // 0x4c3a0c: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x4c3a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4c3a10: 0x24430003  addiu       $v1, $v0, 0x3
    ctx->pc = 0x4c3a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x4c3a14: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x4c3a14u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c3a18: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x4c3a18u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x4c3a1c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x4c3a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4c3a20: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x4c3a20u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x4c3a24: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4C3A24u;
    {
        const bool branch_taken_0x4c3a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C3A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3A24u;
        // 0x4c3a28: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3a24) {
            ctx->pc = 0x4C3A5Cu;
            goto label_4c3a5c;
        }
    }
    ctx->pc = 0x4C3A2Cu;
label_4c3a2c:
    // 0x4c3a2c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C3A2Cu;
    SET_GPR_U32(ctx, 31, 0x4C3A34u);
    ctx->pc = 0x4C3A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3A2Cu;
    // 0x4c3a30: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C3A2Cu, 0x4C3A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3A34u;
label_4c3a34:
    // 0x4c3a34: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x4c3a34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4c3a38: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C3A38u;
    SET_GPR_U32(ctx, 31, 0x4C3A40u);
    ctx->pc = 0x4C3A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3A38u;
    // 0x4c3a3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C3A38u, 0x4C3A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3A40u;
label_4c3a40:
    // 0x4c3a40: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x4c3a40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4c3a44: 0x24430003  addiu       $v1, $v0, 0x3
    ctx->pc = 0x4c3a44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x4c3a48: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x4c3a48u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c3a4c: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x4c3a4cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x4c3a50: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x4c3a50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4c3a54: 0x31883  sra         $v1, $v1, 2
    ctx->pc = 0x4c3a54u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 2));
    // 0x4c3a58: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4c3a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_4c3a5c:
    // 0x4c3a5c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x4c3a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_4c3a60:
    // 0x4c3a60: 0x5200003b  beql        $s0, $zero, . + 4 + (0x3B << 2)
    ctx->pc = 0x4C3A60u;
    {
        const bool branch_taken_0x4c3a60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c3a60) {
            ctx->pc = 0x4C3A64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C3A60u;
            // 0x4c3a64: 0xc6620000  lwc1        $f2, 0x0($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C3B50u;
            goto label_4c3b50;
        }
    }
    ctx->pc = 0x4C3A68u;
    // 0x4c3a68: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4c3a68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4c3a6c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4C3A6Cu;
    SET_GPR_U32(ctx, 31, 0x4C3A74u);
    ctx->pc = 0x4C3A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3A6Cu;
    // 0x4c3a70: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4C3A6Cu, 0x4C3A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3A74u;
label_4c3a74:
    // 0x4c3a74: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x4c3a74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4c3a78: 0x24020021  addiu       $v0, $zero, 0x21
    ctx->pc = 0x4c3a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x4c3a7c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C3A7Cu;
    {
        const bool branch_taken_0x4c3a7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C3A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3A7Cu;
        // 0x4c3a80: 0x24020043  addiu       $v0, $zero, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3a7c) {
            ctx->pc = 0x4C3A94u;
            goto label_4c3a94;
        }
    }
    ctx->pc = 0x4C3A84u;
    // 0x4c3a84: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4C3A84u;
    {
        const bool branch_taken_0x4c3a84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C3A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3A84u;
        // 0x4c3a88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3a84) {
            ctx->pc = 0x4C3AB8u;
            goto label_4c3ab8;
        }
    }
    ctx->pc = 0x4C3A8Cu;
    // 0x4c3a8c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4C3A8Cu;
    {
        const bool branch_taken_0x4c3a8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c3a8c) {
            ctx->pc = 0x4C3AD0u;
            goto label_4c3ad0;
        }
    }
    ctx->pc = 0x4C3A94u;
label_4c3a94:
    // 0x4c3a94: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4c3a94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4c3a98: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c3a98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c3a9c: 0x0  nop
    ctx->pc = 0x4c3a9cu;
    // NOP
    // 0x4c3aa0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4c3aa0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c3aa4: 0x0  nop
    ctx->pc = 0x4c3aa4u;
    // NOP
    // 0x4c3aa8: 0x45030009  bc1tl       . + 4 + (0x9 << 2)
    ctx->pc = 0x4C3AA8u;
    {
        const bool branch_taken_0x4c3aa8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c3aa8) {
            ctx->pc = 0x4C3AACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C3AA8u;
            // 0x4c3aac: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C3AD0u;
            goto label_4c3ad0;
        }
    }
    ctx->pc = 0x4C3AB0u;
    // 0x4c3ab0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4C3AB0u;
    {
        const bool branch_taken_0x4c3ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c3ab0) {
            ctx->pc = 0x4C3AD0u;
            goto label_4c3ad0;
        }
    }
    ctx->pc = 0x4C3AB8u;
label_4c3ab8:
    // 0x4c3ab8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C3AB8u;
    SET_GPR_U32(ctx, 31, 0x4C3AC0u);
    ctx->pc = 0x4C3ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3AB8u;
    // 0x4c3abc: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C3AB8u, 0x4C3AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3AC0u;
label_4c3ac0:
    // 0x4c3ac0: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x4c3ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x4c3ac4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c3ac4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c3ac8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c3ac8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c3acc: 0x38700001  xori        $s0, $v1, 0x1
    ctx->pc = 0x4c3accu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_4c3ad0:
    // 0x4c3ad0: 0x1200001e  beqz        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4C3AD0u;
    {
        const bool branch_taken_0x4c3ad0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C3AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3AD0u;
        // 0x4c3ad4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3ad0) {
            ctx->pc = 0x4C3B4Cu;
            goto label_4c3b4c;
        }
    }
    ctx->pc = 0x4C3AD8u;
    // 0x4c3ad8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4c3ad8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3adc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4c3adcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3ae0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C3AE0u;
    SET_GPR_U32(ctx, 31, 0x4C3AE8u);
    ctx->pc = 0x4C3AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3AE0u;
    // 0x4c3ae4: 0x3c1100ff  lui         $s1, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C3AE0u, 0x4C3AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3AE8u;
label_4c3ae8:
    // 0x4c3ae8: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x4c3ae8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x4c3aec: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4c3aecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c3af0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C3AF0u;
    SET_GPR_U32(ctx, 31, 0x4C3AF8u);
    ctx->pc = 0x4C3AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3AF0u;
    // 0x4c3af4: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C3AF0u, 0x4C3AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3AF8u;
label_4c3af8:
    // 0x4c3af8: 0x518024  and         $s0, $v0, $s1
    ctx->pc = 0x4c3af8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x4c3afc: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x4c3afcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4c3b00: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C3B00u;
    SET_GPR_U32(ctx, 31, 0x4C3B08u);
    ctx->pc = 0x4C3B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3B00u;
    // 0x4c3b04: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C3B00u, 0x4C3B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3B08u;
label_4c3b08:
    // 0x4c3b08: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x4c3b08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4c3b0c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4c3b0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3b10: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x4c3b10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x4c3b14: 0x908023  subu        $s0, $a0, $s0
    ctx->pc = 0x4c3b14u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x4c3b18: 0x2118024  and         $s0, $s0, $s1
    ctx->pc = 0x4c3b18u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 17));
    // 0x4c3b1c: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x4c3b1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x4c3b20: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C3B20u;
    {
        const bool branch_taken_0x4c3b20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C3B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3B20u;
        // 0x4c3b24: 0x317c2  srl         $v0, $v1, 31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3b20) {
            ctx->pc = 0x4C3B38u;
            goto label_4c3b38;
        }
    }
    ctx->pc = 0x4C3B28u;
    // 0x4c3b28: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x4c3b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4c3b2c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x4c3b2cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x4c3b30: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4C3B30u;
    {
        const bool branch_taken_0x4c3b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C3B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3B30u;
        // 0x4c3b34: 0x821021  addu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3b30) {
            ctx->pc = 0x4C3B44u;
            goto label_4c3b44;
        }
    }
    ctx->pc = 0x4C3B38u;
label_4c3b38:
    // 0x4c3b38: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x4c3b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4c3b3c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x4c3b3cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x4c3b40: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x4c3b40u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_4c3b44:
    // 0x4c3b44: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x4c3b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x4c3b48: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x4c3b48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_4c3b4c:
    // 0x4c3b4c: 0xc6620000  lwc1        $f2, 0x0($s3)
    ctx->pc = 0x4c3b4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_4c3b50:
    // 0x4c3b50: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x4c3b50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x4c3b54: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4c3b54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4c3b58: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c3b58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c3b5c: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x4c3b5cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x4c3b60: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c3b60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c3b64: 0x0  nop
    ctx->pc = 0x4c3b64u;
    // NOP
    // 0x4c3b68: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x4C3B68u;
    {
        const bool branch_taken_0x4c3b68 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c3b68) {
            ctx->pc = 0x4C3BD0u;
            goto label_4c3bd0;
        }
    }
    ctx->pc = 0x4C3B70u;
    // 0x4c3b70: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4c3b70u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c3b74: 0x0  nop
    ctx->pc = 0x4c3b74u;
    // NOP
    // 0x4c3b78: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4c3b78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c3b7c: 0x0  nop
    ctx->pc = 0x4c3b7cu;
    // NOP
    // 0x4c3b80: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4C3B80u;
    {
        const bool branch_taken_0x4c3b80 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C3B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3B80u;
        // 0x4c3b84: 0x3c02007f  lui         $v0, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3b80) {
            ctx->pc = 0x4C3BA4u;
            goto label_4c3ba4;
        }
    }
    ctx->pc = 0x4C3B88u;
    // 0x4c3b88: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x4c3b88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4c3b8c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4c3b8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4c3b90: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4c3b90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4c3b94: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C3B94u;
    {
        const bool branch_taken_0x4c3b94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C3B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3B94u;
        // 0x4c3b98: 0x3c0200a0  lui         $v0, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)160 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3b94) {
            ctx->pc = 0x4C3BBCu;
            goto label_4c3bbc;
        }
    }
    ctx->pc = 0x4C3B9Cu;
    // 0x4c3b9c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4C3B9Cu;
    {
        const bool branch_taken_0x4c3b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C3BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3B9Cu;
        // 0x4c3ba0: 0x3c020060  lui         $v0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)96 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3b9c) {
            ctx->pc = 0x4C3BBCu;
            goto label_4c3bbc;
        }
    }
    ctx->pc = 0x4C3BA4u;
label_4c3ba4:
    // 0x4c3ba4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x4c3ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4c3ba8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4c3ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4c3bac: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4c3bacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4c3bb0: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4C3BB0u;
    {
        const bool branch_taken_0x4c3bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C3BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3BB0u;
        // 0x4c3bb4: 0x3c0200e0  lui         $v0, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)224 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3bb0) {
            ctx->pc = 0x4C3BBCu;
            goto label_4c3bbc;
        }
    }
    ctx->pc = 0x4C3BB8u;
    // 0x4c3bb8: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x4c3bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
label_4c3bbc:
    // 0x4c3bbc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x4c3bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x4c3bc0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c3bc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c3bc4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c3bc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c3bc8: 0xa2c00013  sb          $zero, 0x13($s6)
    ctx->pc = 0x4c3bc8u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 19), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c3bcc: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x4c3bccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
label_4c3bd0:
    // 0x4c3bd0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4C3BD0u;
    SET_GPR_U32(ctx, 31, 0x4C3BD8u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4C3BD0u, 0x4C3BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3BD8u;
label_4c3bd8:
    // 0x4c3bd8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c3bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c3bdc: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4C3BDCu;
    SET_GPR_U32(ctx, 31, 0x4C3BE4u);
    ctx->pc = 0x4C3BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3BDCu;
    // 0x4c3be0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4C3BDCu, 0x4C3BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3BE4u;
label_4c3be4:
    // 0x4c3be4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4c3be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4c3be8: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x4C3BE8u;
    {
        const bool branch_taken_0x4c3be8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4C3BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3BE8u;
        // 0x4c3bec: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3be8) {
            ctx->pc = 0x4C3C24u;
            goto label_4c3c24;
        }
    }
    ctx->pc = 0x4C3BF0u;
    // 0x4c3bf0: 0x3c013fe0  lui         $at, 0x3FE0
    ctx->pc = 0x4c3bf0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16352 << 16));
    // 0x4c3bf4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c3bf4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c3bf8: 0x0  nop
    ctx->pc = 0x4c3bf8u;
    // NOP
    // 0x4c3bfc: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x4c3bfcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c3c00: 0x0  nop
    ctx->pc = 0x4c3c00u;
    // NOP
    // 0x4c3c04: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4C3C04u;
    {
        const bool branch_taken_0x4c3c04 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C3C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3C04u;
        // 0x4c3c08: 0x7bb10080  lq          $s1, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3c04) {
            ctx->pc = 0x4C3C28u;
            goto label_4c3c28;
        }
    }
    ctx->pc = 0x4C3C0Cu;
    // 0x4c3c0c: 0xc181888  jal         func_606220
    ctx->pc = 0x4C3C0Cu;
    SET_GPR_U32(ctx, 31, 0x4C3C14u);
    ctx->pc = 0x4C3C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C3C0Cu;
    // 0x4c3c10: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x4C3C0Cu, 0x4C3C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C3C14u;
label_4c3c14:
    // 0x4c3c14: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C3C14u;
    {
        const bool branch_taken_0x4c3c14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C3C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3C14u;
        // 0x4c3c18: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c3c14) {
            ctx->pc = 0x4C3C24u;
            goto label_4c3c24;
        }
    }
    ctx->pc = 0x4C3C1Cu;
    // 0x4c3c1c: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x4c3c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x4c3c20: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x4c3c20u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_4c3c24:
    // 0x4c3c24: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4c3c24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4c3c28:
    // 0x4c3c28: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4c3c28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4c3c2c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4c3c2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4c3c30: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4c3c30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c3c34: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4c3c34u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c3c38: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4c3c38u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c3c3c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4c3c3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c3c40: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x4c3c40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4c3c44: 0x3e00008  jr          $ra
    ctx->pc = 0x4C3C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C3C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C3C44u;
        // 0x4c3c48: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C3C44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C3C4Cu;
    // 0x4c3c4c: 0x0  nop
    ctx->pc = 0x4c3c4cu;
    // NOP
}
