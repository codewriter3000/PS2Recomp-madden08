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

// Function: FUN_0070c840
// Address: 0x70c840 - 0x70c968
void FUN_0070c840_0x70c840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070c840_0x70c840");
#endif

    switch (ctx->pc) {
        case 0x70c874u: goto label_70c874;
        case 0x70c890u: goto label_70c890;
        case 0x70c898u: goto label_70c898;
        case 0x70c8acu: goto label_70c8ac;
        case 0x70c8b4u: goto label_70c8b4;
        case 0x70c924u: goto label_70c924;
        case 0x70c934u: goto label_70c934;
        case 0x70c940u: goto label_70c940;
        default: break;
    }

    ctx->pc = 0x70c840u;

    // 0x70c840: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x70c840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x70c844: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x70c844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x70c848: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x70c848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x70c84c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x70c84cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c850: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x70c850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x70c854: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x70c854u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c858: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x70c858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x70c85c: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x70c85cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x70c860: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x70c860u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x70c864: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x70c864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x70c868: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x70c868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x70c86c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x70C86Cu;
    SET_GPR_U32(ctx, 31, 0x70C874u);
    ctx->pc = 0x70C870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C86Cu;
    // 0x70c870: 0x2414ffff  addiu       $s4, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x70C86Cu, 0x70C874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C874u;
label_70c874:
    // 0x70c874: 0x3c01c2c8  lui         $at, 0xC2C8
    ctx->pc = 0x70c874u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49864 << 16));
    // 0x70c878: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x70c878u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x70c87c: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x70c87cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x70c880: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x70c880u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x70c884: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x70c884u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c888: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x70c888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c88c: 0x0  nop
    ctx->pc = 0x70c88cu;
    // NOP
label_70c890:
    // 0x70c890: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x70C890u;
    SET_GPR_U32(ctx, 31, 0x70C898u);
    ctx->pc = 0x70C894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C890u;
    // 0x70c894: 0x322500ff  andi        $a1, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x70C890u, 0x70C898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C898u;
label_70c898:
    // 0x70c898: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x70c898u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c89c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x70c89cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c8a0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x70c8a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c8a4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x70C8A4u;
    SET_GPR_U32(ctx, 31, 0x70C8ACu);
    ctx->pc = 0x70C8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C8A4u;
    // 0x70c8a8: 0x260501b0  addiu       $a1, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x70C8A4u, 0x70C8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C8ACu;
label_70c8ac:
    // 0x70c8ac: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x70C8ACu;
    SET_GPR_U32(ctx, 31, 0x70C8B4u);
    ctx->pc = 0x70C8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C8ACu;
    // 0x70c8b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x70C8ACu, 0x70C8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C8B4u;
label_70c8b4:
    // 0x70c8b4: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x70c8b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x70c8b8: 0x0  nop
    ctx->pc = 0x70c8b8u;
    // NOP
    // 0x70c8bc: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
    ctx->pc = 0x70C8BCu;
    {
        const bool branch_taken_0x70c8bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x70c8bc) {
            ctx->pc = 0x70C8C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70C8BCu;
            // 0x70c8c0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70C8E4u;
            goto label_70c8e4;
        }
    }
    ctx->pc = 0x70C8C4u;
    // 0x70c8c4: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x70c8c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x70c8c8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x70c8c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x70c8cc: 0x0  nop
    ctx->pc = 0x70c8ccu;
    // NOP
    // 0x70c8d0: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x70C8D0u;
    {
        const bool branch_taken_0x70c8d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x70c8d0) {
            ctx->pc = 0x70C8D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70C8D0u;
            // 0x70c8d4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70C8E4u;
            goto label_70c8e4;
        }
    }
    ctx->pc = 0x70C8D8u;
    // 0x70c8d8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x70c8d8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x70c8dc: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x70c8dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c8e0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x70c8e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_70c8e4:
    // 0x70c8e4: 0x2a22000b  slti        $v0, $s1, 0xB
    ctx->pc = 0x70c8e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x70c8e8: 0x5440ffe9  bnel        $v0, $zero, . + 4 + (-0x17 << 2)
    ctx->pc = 0x70C8E8u;
    {
        const bool branch_taken_0x70c8e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x70c8e8) {
            ctx->pc = 0x70C8ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x70C8E8u;
            // 0x70c8ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70C890u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70c890;
        }
    }
    ctx->pc = 0x70C8F0u;
    // 0x70c8f0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x70c8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x70c8f4: 0x12820013  beq         $s4, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x70C8F4u;
    {
        const bool branch_taken_0x70c8f4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x70C8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C8F4u;
        // 0x70c8f8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c8f4) {
            ctx->pc = 0x70C944u;
            goto label_70c944;
        }
    }
    ctx->pc = 0x70C8FCu;
    // 0x70c8fc: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x70c8fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x70c900: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x70c900u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x70c904: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x70c904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x70c908: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x70c908u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x70c90c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x70c90cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x70c910: 0x0  nop
    ctx->pc = 0x70c910u;
    // NOP
    // 0x70c914: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x70C914u;
    {
        const bool branch_taken_0x70c914 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x70C918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C914u;
        // 0x70c918: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70c914) {
            ctx->pc = 0x70C944u;
            goto label_70c944;
        }
    }
    ctx->pc = 0x70C91Cu;
    // 0x70c91c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x70C91Cu;
    SET_GPR_U32(ctx, 31, 0x70C924u);
    ctx->pc = 0x70C920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C91Cu;
    // 0x70c920: 0x328500ff  andi        $a1, $s4, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x70C91Cu, 0x70C924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C924u;
label_70c924:
    // 0x70c924: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x70c924u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70c928: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70c928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70c92c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x70C92Cu;
    SET_GPR_U32(ctx, 31, 0x70C934u);
    ctx->pc = 0x70C930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C92Cu;
    // 0x70c930: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x70C92Cu, 0x70C934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C934u;
label_70c934:
    // 0x70c934: 0x2444006d  addiu       $a0, $v0, 0x6D
    ctx->pc = 0x70c934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 109));
    // 0x70c938: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x70C938u;
    SET_GPR_U32(ctx, 31, 0x70C940u);
    ctx->pc = 0x70C93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70C938u;
    // 0x70c93c: 0x260501b0  addiu       $a1, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x70C938u, 0x70C940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70C940u;
label_70c940:
    // 0x70c940: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x70c940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_70c944:
    // 0x70c944: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x70c944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x70c948: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x70c948u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x70c94c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x70c94cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70c950: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x70c950u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70c954: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x70c954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70c958: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x70c958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x70c95c: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x70c95cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x70c960: 0x3e00008  jr          $ra
    ctx->pc = 0x70C960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70C964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70C960u;
        // 0x70c964: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70C960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70C968u;
}
