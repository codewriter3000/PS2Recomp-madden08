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

// Function: FUN_008127d8
// Address: 0x8127d8 - 0x8128e8
void FUN_008127d8_0x8127d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008127d8_0x8127d8");
#endif

    switch (ctx->pc) {
        case 0x812828u: goto label_812828;
        case 0x81284cu: goto label_81284c;
        default: break;
    }

    ctx->pc = 0x8127d8u;

    // 0x8127d8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x8127d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x8127dc: 0x8f82209c  lw          $v0, 0x209C($gp)
    ctx->pc = 0x8127dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8348)));
    // 0x8127e0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x8127e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x8127e4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x8127e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x8127e8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x8127e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8127ec: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x8127ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x8127f0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x8127f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x8127f4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x8127f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x8127f8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x8127f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x8127fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8127fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x812800: 0xe7b60080  swc1        $f22, 0x80($sp)
    ctx->pc = 0x812800u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x812804: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x812804u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x812808: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x812808u;
    {
        const bool branch_taken_0x812808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81280Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812808u;
        // 0x81280c: 0xe7b40070  swc1        $f20, 0x70($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x812808) {
            ctx->pc = 0x8128B8u;
            goto label_8128b8;
        }
    }
    ctx->pc = 0x812810u;
    // 0x812810: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x812810u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x812814: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x812814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x812818: 0x2454d8d0  addiu       $s4, $v0, -0x2730
    ctx->pc = 0x812818u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957264));
    // 0x81281c: 0x2473d8e0  addiu       $s3, $v1, -0x2720
    ctx->pc = 0x81281cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957280));
    // 0x812820: 0x24150004  addiu       $s5, $zero, 0x4
    ctx->pc = 0x812820u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x812824: 0x0  nop
    ctx->pc = 0x812824u;
    // NOP
label_812828:
    // 0x812828: 0x8e700000  lw          $s0, 0x0($s3)
    ctx->pc = 0x812828u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x81282c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x81282cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x812830: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x812830u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x812834: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x812834u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x812838: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x812838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81283c: 0xc6140004  lwc1        $f20, 0x4($s0)
    ctx->pc = 0x81283cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x812840: 0xc616000c  lwc1        $f22, 0xC($s0)
    ctx->pc = 0x812840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x812844: 0xc2048b8  jal         func_8122E0
    ctx->pc = 0x812844u;
    SET_GPR_U32(ctx, 31, 0x81284Cu);
    ctx->pc = 0x812848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x812844u;
    // 0x812848: 0xc6150008  lwc1        $f21, 0x8($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x8122E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8122E0u, 0x812844u, 0x81284Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81284Cu;
label_81284c:
    // 0x81284c: 0x12350016  beq         $s1, $s5, . + 4 + (0x16 << 2)
    ctx->pc = 0x81284Cu;
    {
        const bool branch_taken_0x81284c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 21));
        ctx->pc = 0x812850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81284Cu;
        // 0x812850: 0x8f82209c  lw          $v0, 0x209C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81284c) {
            ctx->pc = 0x8128A8u;
            goto label_8128a8;
        }
    }
    ctx->pc = 0x812854u;
    // 0x812854: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x812854u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x812858: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x812858u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x81285c: 0x0  nop
    ctx->pc = 0x81285cu;
    // NOP
    // 0x812860: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x812860u;
    {
        const bool branch_taken_0x812860 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x812864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812860u;
        // 0x812864: 0x111880  sll         $v1, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812860) {
            ctx->pc = 0x812894u;
            goto label_812894;
        }
    }
    ctx->pc = 0x812868u;
    // 0x812868: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x812868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x81286c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x81286cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x812870: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x812870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x812874: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x812874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x812878: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x812878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x81287c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x81287cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x812880: 0xe6150008  swc1        $f21, 0x8($s0)
    ctx->pc = 0x812880u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x812884: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x812884u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x812888: 0xe6140004  swc1        $f20, 0x4($s0)
    ctx->pc = 0x812888u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x81288c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x81288Cu;
    {
        const bool branch_taken_0x81288c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x812890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81288Cu;
        // 0x812890: 0xe616000c  swc1        $f22, 0xC($s0) (Delay Slot)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x81288c) {
            ctx->pc = 0x8128A4u;
            goto label_8128a4;
        }
    }
    ctx->pc = 0x812894u;
label_812894:
    // 0x812894: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x812894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x812898: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x812898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x81289c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x81289cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x8128a0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x8128a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_8128a4:
    // 0x8128a4: 0x8f82209c  lw          $v0, 0x209C($gp)
    ctx->pc = 0x8128a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8348)));
label_8128a8:
    // 0x8128a8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x8128a8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x8128ac: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x8128acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x8128b0: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x8128B0u;
    {
        const bool branch_taken_0x8128b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8128B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8128B0u;
        // 0x8128b4: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8128b0) {
            ctx->pc = 0x812828u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_812828;
        }
    }
    ctx->pc = 0x8128B8u;
label_8128b8:
    // 0x8128b8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x8128b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x8128bc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x8128bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x8128c0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x8128c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x8128c4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x8128c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8128c8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x8128c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8128cc: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x8128ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8128d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8128d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8128d4: 0xc7b60080  lwc1        $f22, 0x80($sp)
    ctx->pc = 0x8128d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x8128d8: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x8128d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x8128dc: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x8128dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x8128e0: 0x3e00008  jr          $ra
    ctx->pc = 0x8128E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8128E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8128E0u;
        // 0x8128e4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8128E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8128E8u;
}
