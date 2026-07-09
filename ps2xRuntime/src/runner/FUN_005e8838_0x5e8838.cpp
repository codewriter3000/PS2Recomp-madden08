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

// Function: FUN_005e8838
// Address: 0x5e8838 - 0x5e8968
void FUN_005e8838_0x5e8838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e8838_0x5e8838");
#endif

    switch (ctx->pc) {
        case 0x5e8880u: goto label_5e8880;
        case 0x5e889cu: goto label_5e889c;
        case 0x5e88b8u: goto label_5e88b8;
        case 0x5e88c0u: goto label_5e88c0;
        case 0x5e88d8u: goto label_5e88d8;
        case 0x5e8904u: goto label_5e8904;
        case 0x5e892cu: goto label_5e892c;
        default: break;
    }

    ctx->pc = 0x5e8838u;

    // 0x5e8838: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5e8838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5e883c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e883cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8840: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x5e8840u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x5e8844: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5e8844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8848: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x5e8848u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x5e884c: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x5e884cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x5e8850: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5e8850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5e8854: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x5e8854u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x5e8858: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5e8858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5e885c: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x5e885cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5e8860: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5e8860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5e8864: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5e8864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5e8868: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5e8868u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e886c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5e886cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5e8870: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5e8870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5e8874: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5e8874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5e8878: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5E8878u;
    SET_GPR_U32(ctx, 31, 0x5E8880u);
    ctx->pc = 0x5E887Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8878u;
    // 0x5e887c: 0x280982d  daddu       $s3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5E8878u, 0x5E8880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8880u;
label_5e8880:
    // 0x5e8880: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x5e8880u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5e8884: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x5e8884u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5e8888: 0xe7b50004  swc1        $f21, 0x4($sp)
    ctx->pc = 0x5e8888u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5e888c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5e888cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8890: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e8890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8894: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5E8894u;
    SET_GPR_U32(ctx, 31, 0x5E889Cu);
    ctx->pc = 0x5E8898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8894u;
    // 0x5e8898: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5E8894u, 0x5E889Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E889Cu;
label_5e889c:
    // 0x5e889c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5e889cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e88a0: 0x0  nop
    ctx->pc = 0x5e88a0u;
    // NOP
    // 0x5e88a4: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x5e88a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x5e88a8: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x5e88a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5e88ac: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x5E88ACu;
    {
        const bool branch_taken_0x5e88ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E88B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E88ACu;
        // 0x5e88b0: 0x200a82d  daddu       $s5, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e88ac) {
            ctx->pc = 0x5E8924u;
            goto label_5e8924;
        }
    }
    ctx->pc = 0x5E88B4u;
    // 0x5e88b4: 0x0  nop
    ctx->pc = 0x5e88b4u;
    // NOP
label_5e88b8:
    // 0x5e88b8: 0xc179dca  jal         func_5E7728
    ctx->pc = 0x5E88B8u;
    SET_GPR_U32(ctx, 31, 0x5E88C0u);
    ctx->pc = 0x5E88BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E88B8u;
    // 0x5e88bc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E7728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7728u, 0x5E88B8u, 0x5E88C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E88C0u;
label_5e88c0:
    // 0x5e88c0: 0xc4400028  lwc1        $f0, 0x28($v0)
    ctx->pc = 0x5e88c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e88c4: 0x245100dc  addiu       $s1, $v0, 0xDC
    ctx->pc = 0x5e88c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 220));
    // 0x5e88c8: 0x2450013c  addiu       $s0, $v0, 0x13C
    ctx->pc = 0x5e88c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 316));
    // 0x5e88cc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5E88CCu;
    {
        const bool branch_taken_0x5e88cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E88D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E88CCu;
        // 0x5e88d0: 0x46000502  mul.s       $f20, $f0, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e88cc) {
            ctx->pc = 0x5E88E0u;
            goto label_5e88e0;
        }
    }
    ctx->pc = 0x5E88D4u;
    // 0x5e88d4: 0x0  nop
    ctx->pc = 0x5e88d4u;
    // NOP
label_5e88d8:
    // 0x5e88d8: 0x2631000c  addiu       $s1, $s1, 0xC
    ctx->pc = 0x5e88d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x5e88dc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5e88dcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_5e88e0:
    // 0x5e88e0: 0x2a420008  slti        $v0, $s2, 0x8
    ctx->pc = 0x5e88e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x5e88e4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5E88E4u;
    {
        const bool branch_taken_0x5e88e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E88E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E88E4u;
        // 0x5e88e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e88e4) {
            ctx->pc = 0x5E891Cu;
            goto label_5e891c;
        }
    }
    ctx->pc = 0x5E88ECu;
    // 0x5e88ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5e88ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e88f0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5e88f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e88f4: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x5e88f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e88f8: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x5e88f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5e88fc: 0xc1fcfb8  jal         func_7F3EE0
    ctx->pc = 0x5E88FCu;
    SET_GPR_U32(ctx, 31, 0x5E8904u);
    ctx->pc = 0x5E8900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E88FCu;
    // 0x5e8900: 0x27a90024  addiu       $t1, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3EE0u, 0x5E88FCu, 0x5E8904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8904u;
label_5e8904:
    // 0x5e8904: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5e8904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e8908: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x5e8908u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e890c: 0x0  nop
    ctx->pc = 0x5e890cu;
    // NOP
    // 0x5e8910: 0x4502fff1  bc1fl       . + 4 + (-0xF << 2)
    ctx->pc = 0x5E8910u;
    {
        const bool branch_taken_0x5e8910 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5e8910) {
            ctx->pc = 0x5E8914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E8910u;
            // 0x5e8914: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E88D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e88d8;
        }
    }
    ctx->pc = 0x5E8918u;
    // 0x5e8918: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5e8918u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5e891c:
    // 0x5e891c: 0x16800006  bnez        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x5E891Cu;
    {
        const bool branch_taken_0x5e891c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E8920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E891Cu;
        // 0x5e8920: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e891c) {
            ctx->pc = 0x5E8938u;
            goto label_5e8938;
        }
    }
    ctx->pc = 0x5E8924u;
label_5e8924:
    // 0x5e8924: 0xc179d5c  jal         func_5E7570
    ctx->pc = 0x5E8924u;
    SET_GPR_U32(ctx, 31, 0x5E892Cu);
    ctx->pc = 0x5E7570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7570u, 0x5E8924u, 0x5E892Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E892Cu;
label_5e892c:
    // 0x5e892c: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x5e892cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5e8930: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x5E8930u;
    {
        const bool branch_taken_0x5e8930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E8934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8930u;
        // 0x5e8934: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e8930) {
            ctx->pc = 0x5E88B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5e88b8;
        }
    }
    ctx->pc = 0x5E8938u;
label_5e8938:
    // 0x5e8938: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x5e8938u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e893c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5e893cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5e8940: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5e8940u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5e8944: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5e8944u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5e8948: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5e8948u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5e894c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5e894cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5e8950: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x5e8950u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5e8954: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5e8954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e8958: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x5e8958u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5e895c: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x5e895cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5e8960: 0x3e00008  jr          $ra
    ctx->pc = 0x5E8960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E8964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8960u;
        // 0x5e8964: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E8960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E8968u;
}
