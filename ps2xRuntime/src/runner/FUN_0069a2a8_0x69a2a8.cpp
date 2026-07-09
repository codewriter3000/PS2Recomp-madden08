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

// Function: FUN_0069a2a8
// Address: 0x69a2a8 - 0x69a418
void FUN_0069a2a8_0x69a2a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069a2a8_0x69a2a8");
#endif

    switch (ctx->pc) {
        case 0x69a2e0u: goto label_69a2e0;
        case 0x69a2f8u: goto label_69a2f8;
        case 0x69a300u: goto label_69a300;
        case 0x69a3d4u: goto label_69a3d4;
        case 0x69a3f0u: goto label_69a3f0;
        default: break;
    }

    ctx->pc = 0x69a2a8u;

    // 0x69a2a8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x69a2a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x69a2ac: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x69a2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x69a2b0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x69a2b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x69a2b4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x69a2b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a2b8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x69a2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x69a2bc: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x69a2bcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a2c0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x69a2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x69a2c4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x69a2c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a2c8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x69a2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x69a2cc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x69a2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x69a2d0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x69a2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x69a2d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69a2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69a2d8: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x69A2D8u;
    SET_GPR_U32(ctx, 31, 0x69A2E0u);
    ctx->pc = 0x69A2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A2D8u;
    // 0x69a2dc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x69A2D8u, 0x69A2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A2E0u;
label_69a2e0:
    // 0x69a2e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x69a2e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a2e4: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x69A2E4u;
    {
        const bool branch_taken_0x69a2e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x69A2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A2E4u;
        // 0x69a2e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69a2e4) {
            ctx->pc = 0x69A324u;
            goto label_69a324;
        }
    }
    ctx->pc = 0x69A2ECu;
    // 0x69a2ec: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x69a2ecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x69a2f0: 0x24130003  addiu       $s3, $zero, 0x3
    ctx->pc = 0x69a2f0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x69a2f4: 0x0  nop
    ctx->pc = 0x69a2f4u;
    // NOP
label_69a2f8:
    // 0x69a2f8: 0xc176450  jal         func_5D9140
    ctx->pc = 0x69A2F8u;
    SET_GPR_U32(ctx, 31, 0x69A300u);
    ctx->pc = 0x69A2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A2F8u;
    // 0x69a2fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x69A2F8u, 0x69A300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A300u;
label_69a300:
    // 0x69a300: 0x50540004  beql        $v0, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x69A300u;
    {
        const bool branch_taken_0x69a300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        if (branch_taken_0x69a300) {
            ctx->pc = 0x69A304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69A300u;
            // 0x69a304: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69A314u;
            goto label_69a314;
        }
    }
    ctx->pc = 0x69A308u;
    // 0x69a308: 0x54530003  bnel        $v0, $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x69A308u;
    {
        const bool branch_taken_0x69a308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x69a308) {
            ctx->pc = 0x69A30Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69A308u;
            // 0x69a30c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x69A318u;
            goto label_69a318;
        }
    }
    ctx->pc = 0x69A310u;
    // 0x69a310: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x69a310u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_69a314:
    // 0x69a314: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x69a314u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_69a318:
    // 0x69a318: 0x251102b  sltu        $v0, $s2, $s1
    ctx->pc = 0x69a318u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x69a31c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x69A31Cu;
    {
        const bool branch_taken_0x69a31c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x69A320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A31Cu;
        // 0x69a320: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69a31c) {
            ctx->pc = 0x69A2F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_69a2f8;
        }
    }
    ctx->pc = 0x69A324u;
label_69a324:
    // 0x69a324: 0x1220002d  beqz        $s1, . + 4 + (0x2D << 2)
    ctx->pc = 0x69A324u;
    {
        const bool branch_taken_0x69a324 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x69A328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A324u;
        // 0x69a328: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69a324) {
            ctx->pc = 0x69A3DCu;
            goto label_69a3dc;
        }
    }
    ctx->pc = 0x69A32Cu;
    // 0x69a32c: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x69A32Cu;
    {
        const bool branch_taken_0x69a32c = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x69A330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A32Cu;
        // 0x69a330: 0x244689a0  addiu       $a2, $v0, -0x7660 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936992));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69a32c) {
            ctx->pc = 0x69A348u;
            goto label_69a348;
        }
    }
    ctx->pc = 0x69A334u;
    // 0x69a334: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x69a334u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x69a338: 0x0  nop
    ctx->pc = 0x69a338u;
    // NOP
    // 0x69a33c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x69a33cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x69a340: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x69A340u;
    {
        const bool branch_taken_0x69a340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x69a340) {
            ctx->pc = 0x69A364u;
            goto label_69a364;
        }
    }
    ctx->pc = 0x69A348u;
label_69a348:
    // 0x69a348: 0x101842  srl         $v1, $s0, 1
    ctx->pc = 0x69a348u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x69a34c: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x69a34cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x69a350: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x69a350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x69a354: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x69a354u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x69a358: 0x0  nop
    ctx->pc = 0x69a358u;
    // NOP
    // 0x69a35c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x69a35cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x69a360: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x69a360u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_69a364:
    // 0x69a364: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x69a364u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x69a368: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x69a368u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x69a36c: 0x6200006  bltz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x69A36Cu;
    {
        const bool branch_taken_0x69a36c = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x69A370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A36Cu;
        // 0x69a370: 0x46000842  mul.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x69a36c) {
            ctx->pc = 0x69A388u;
            goto label_69a388;
        }
    }
    ctx->pc = 0x69A374u;
    // 0x69a374: 0x44910000  mtc1        $s1, $f0
    ctx->pc = 0x69a374u;
    { uint32_t bits = GPR_U32(ctx, 17); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x69a378: 0x0  nop
    ctx->pc = 0x69a378u;
    // NOP
    // 0x69a37c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x69a37cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x69a380: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x69A380u;
    {
        const bool branch_taken_0x69a380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x69a380) {
            ctx->pc = 0x69A3A4u;
            goto label_69a3a4;
        }
    }
    ctx->pc = 0x69A388u;
label_69a388:
    // 0x69a388: 0x111842  srl         $v1, $s1, 1
    ctx->pc = 0x69a388u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x69a38c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x69a38cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x69a390: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x69a390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x69a394: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x69a394u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x69a398: 0x0  nop
    ctx->pc = 0x69a398u;
    // NOP
    // 0x69a39c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x69a39cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x69a3a0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x69a3a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_69a3a4:
    // 0x69a3a4: 0x0  nop
    ctx->pc = 0x69a3a4u;
    // NOP
    // 0x69a3a8: 0x0  nop
    ctx->pc = 0x69a3a8u;
    // NOP
    // 0x69a3ac: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x69a3acu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
    // 0x69a3b0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x69a3b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x69a3b4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x69a3b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x69a3b8: 0x0  nop
    ctx->pc = 0x69a3b8u;
    // NOP
    // 0x69a3bc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x69a3bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x69a3c0: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x69a3c0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x69a3c4: 0x44072000  mfc1        $a3, $f4
    ctx->pc = 0x69a3c4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x69a3c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x69a3c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a3cc: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x69A3CCu;
    SET_GPR_U32(ctx, 31, 0x69A3D4u);
    ctx->pc = 0x69A3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A3CCu;
    // 0x69a3d0: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x69A3CCu, 0x69A3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A3D4u;
label_69a3d4:
    // 0x69a3d4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x69A3D4u;
    {
        const bool branch_taken_0x69a3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69A3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A3D4u;
        // 0x69a3d8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69a3d4) {
            ctx->pc = 0x69A3F4u;
            goto label_69a3f4;
        }
    }
    ctx->pc = 0x69A3DCu;
label_69a3dc:
    // 0x69a3dc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x69a3dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x69a3e0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x69a3e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a3e4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x69a3e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69a3e8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x69A3E8u;
    SET_GPR_U32(ctx, 31, 0x69A3F0u);
    ctx->pc = 0x69A3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69A3E8u;
    // 0x69a3ec: 0x24c689a8  addiu       $a2, $a2, -0x7658 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294937000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x69A3E8u, 0x69A3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69A3F0u;
label_69a3f0:
    // 0x69a3f0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x69a3f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_69a3f4:
    // 0x69a3f4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x69a3f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x69a3f8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x69a3f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x69a3fc: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x69a3fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x69a400: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x69a400u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x69a404: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x69a404u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x69a408: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x69a408u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69a40c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69a40cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69a410: 0x3e00008  jr          $ra
    ctx->pc = 0x69A410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69A414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69A410u;
        // 0x69a414: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69A410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69A418u;
}
