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

// Function: sub_0078D280
// Address: 0x78d280 - 0x78d508
void sub_0078D280_0x78d280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078D280_0x78d280");
#endif

    switch (ctx->pc) {
        case 0x78d2b4u: goto label_78d2b4;
        case 0x78d2d8u: goto label_78d2d8;
        case 0x78d3c0u: goto label_78d3c0;
        case 0x78d408u: goto label_78d408;
        case 0x78d440u: goto label_78d440;
        case 0x78d4d8u: goto label_78d4d8;
        default: break;
    }

    ctx->pc = 0x78d280u;

    // 0x78d280: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x78d280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x78d284: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x78d284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x78d288: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x78d288u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x78d28c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x78d28cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78d290: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x78d290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x78d294: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x78d294u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x78d298: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x78d298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x78d29c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x78d29cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x78d2a0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x78d2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x78d2a4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x78d2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x78d2a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78d2a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78d2ac: 0xc1e2ebe  jal         func_78BAF8
    ctx->pc = 0x78D2ACu;
    SET_GPR_U32(ctx, 31, 0x78D2B4u);
    ctx->pc = 0x78D2B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78D2ACu;
    // 0x78d2b0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78BAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78BAF8u, 0x78D2ACu, 0x78D2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78D2B4u;
label_78d2b4:
    // 0x78d2b4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x78d2b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78d2b8: 0x10c00088  beqz        $a2, . + 4 + (0x88 << 2)
    ctx->pc = 0x78D2B8u;
    {
        const bool branch_taken_0x78d2b8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x78D2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D2B8u;
        // 0x78d2bc: 0x2402fff8  addiu       $v0, $zero, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d2b8) {
            ctx->pc = 0x78D4DCu;
            goto label_78d4dc;
        }
    }
    ctx->pc = 0x78D2C0u;
    // 0x78d2c0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x78d2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x78d2c4: 0x16020020  bne         $s0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x78D2C4u;
    {
        const bool branch_taken_0x78d2c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x78D2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D2C4u;
        // 0x78d2c8: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d2c4) {
            ctx->pc = 0x78D348u;
            goto label_78d348;
        }
    }
    ctx->pc = 0x78D2CCu;
    // 0x78d2cc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x78d2ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x78d2d0: 0x24c30148  addiu       $v1, $a2, 0x148
    ctx->pc = 0x78d2d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 328));
    // 0x78d2d4: 0x0  nop
    ctx->pc = 0x78d2d4u;
    // NOP
label_78d2d8:
    // 0x78d2d8: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x78d2d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x78d2dc: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x78d2dcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x78d2e0: 0x0  nop
    ctx->pc = 0x78d2e0u;
    // NOP
    // 0x78d2e4: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x78D2E4u;
    {
        const bool branch_taken_0x78d2e4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x78D2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D2E4u;
        // 0x78d2e8: 0xe474fffc  swc1        $f20, -0x4($v1) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294967292), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d2e4) {
            ctx->pc = 0x78D330u;
            goto label_78d330;
        }
    }
    ctx->pc = 0x78D2ECu;
    // 0x78d2ec: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x78d2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x78d2f0: 0x8c825468  lw          $v0, 0x5468($a0)
    ctx->pc = 0x78d2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x945468u));
    // 0x78d2f4: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x78D2F4u;
    {
        const bool branch_taken_0x78d2f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x78d2f4) {
            ctx->pc = 0x78D2F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78D2F4u;
            // 0x78d2f8: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78D308u;
            goto label_78d308;
        }
    }
    ctx->pc = 0x78D2FCu;
    // 0x78d2fc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x78d2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x78d300: 0xac825468  sw          $v0, 0x5468($a0)
    ctx->pc = 0x78d300u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 21608), GPR_U32(ctx, 2));
    // 0x78d304: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x78d304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_78d308:
    // 0x78d308: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x78D308u;
    {
        const bool branch_taken_0x78d308 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x78d308) {
            ctx->pc = 0x78D30Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78D308u;
            // 0x78d30c: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78D31Cu;
            goto label_78d31c;
        }
    }
    ctx->pc = 0x78D310u;
    // 0x78d310: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x78d310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x78d314: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x78d314u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x78d318: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x78d318u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_78d31c:
    // 0x78d31c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x78D31Cu;
    {
        const bool branch_taken_0x78d31c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x78d31c) {
            ctx->pc = 0x78D320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78D31Cu;
            // 0x78d320: 0xac600014  sw          $zero, 0x14($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78D330u;
            goto label_78d330;
        }
    }
    ctx->pc = 0x78D324u;
    // 0x78d324: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x78d324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x78d328: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x78d328u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x78d32c: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x78d32cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
label_78d330:
    // 0x78d330: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x78d330u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x78d334: 0x2a420006  slti        $v0, $s2, 0x6
    ctx->pc = 0x78d334u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x78d338: 0x1440ffe7  bnez        $v0, . + 4 + (-0x19 << 2)
    ctx->pc = 0x78D338u;
    {
        const bool branch_taken_0x78d338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78D33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D338u;
        // 0x78d33c: 0x24630024  addiu       $v1, $v1, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d338) {
            ctx->pc = 0x78D2D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78d2d8;
        }
    }
    ctx->pc = 0x78D340u;
    // 0x78d340: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x78D340u;
    {
        const bool branch_taken_0x78d340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x78d340) {
            ctx->pc = 0x78D3B4u;
            goto label_78d3b4;
        }
    }
    ctx->pc = 0x78D348u;
label_78d348:
    // 0x78d348: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x78d348u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x78d34c: 0x2022018  mult        $a0, $s0, $v0
    ctx->pc = 0x78d34cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x78d350: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x78d350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x78d354: 0x2463013c  addiu       $v1, $v1, 0x13C
    ctx->pc = 0x78d354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 316));
    // 0x78d358: 0xc4600020  lwc1        $f0, 0x20($v1)
    ctx->pc = 0x78d358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x78d35c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x78d35cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x78d360: 0x0  nop
    ctx->pc = 0x78d360u;
    // NOP
    // 0x78d364: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x78D364u;
    {
        const bool branch_taken_0x78d364 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x78D368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D364u;
        // 0x78d368: 0xe4740008  swc1        $f20, 0x8($v1) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d364) {
            ctx->pc = 0x78D3B4u;
            goto label_78d3b4;
        }
    }
    ctx->pc = 0x78D36Cu;
    // 0x78d36c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x78d36cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x78d370: 0x2465000c  addiu       $a1, $v1, 0xC
    ctx->pc = 0x78d370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x78d374: 0x8c825468  lw          $v0, 0x5468($a0)
    ctx->pc = 0x78d374u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x945468u));
    // 0x78d378: 0x54a20004  bnel        $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x78D378u;
    {
        const bool branch_taken_0x78d378 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x78d378) {
            ctx->pc = 0x78D37Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78D378u;
            // 0x78d37c: 0x8ca40004  lw          $a0, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78D38Cu;
            goto label_78d38c;
        }
    }
    ctx->pc = 0x78D380u;
    // 0x78d380: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x78d380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x78d384: 0xac825468  sw          $v0, 0x5468($a0)
    ctx->pc = 0x78d384u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 21608), GPR_U32(ctx, 2));
    // 0x78d388: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x78d388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_78d38c:
    // 0x78d38c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x78D38Cu;
    {
        const bool branch_taken_0x78d38c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x78d38c) {
            ctx->pc = 0x78D390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78D38Cu;
            // 0x78d390: 0x8c64000c  lw          $a0, 0xC($v1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78D3A0u;
            goto label_78d3a0;
        }
    }
    ctx->pc = 0x78D394u;
    // 0x78d394: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x78d394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x78d398: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x78d398u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x78d39c: 0x8c64000c  lw          $a0, 0xC($v1)
    ctx->pc = 0x78d39cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_78d3a0:
    // 0x78d3a0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x78D3A0u;
    {
        const bool branch_taken_0x78d3a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x78d3a0) {
            ctx->pc = 0x78D3A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78D3A0u;
            // 0x78d3a4: 0xe4610020  swc1        $f1, 0x20($v1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x78D3B4u;
            goto label_78d3b4;
        }
    }
    ctx->pc = 0x78D3A8u;
    // 0x78d3a8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x78d3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x78d3ac: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x78d3acu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x78d3b0: 0xe4610020  swc1        $f1, 0x20($v1)
    ctx->pc = 0x78d3b0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32), bits); }
label_78d3b4:
    // 0x78d3b4: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x78d3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x78d3b8: 0xc1e47c2  jal         func_791F08
    ctx->pc = 0x78D3B8u;
    SET_GPR_U32(ctx, 31, 0x78D3C0u);
    ctx->pc = 0x791F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F08u, 0x78D3B8u, 0x78D3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78D3C0u;
label_78d3c0:
    // 0x78d3c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x78d3c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78d3c4: 0x4800044  bltz        $a0, . + 4 + (0x44 << 2)
    ctx->pc = 0x78D3C4u;
    {
        const bool branch_taken_0x78d3c4 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x78D3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D3C4u;
        // 0x78d3c8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d3c4) {
            ctx->pc = 0x78D4D8u;
            goto label_78d4d8;
        }
    }
    ctx->pc = 0x78D3CCu;
    // 0x78d3cc: 0x16020023  bne         $s0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x78D3CCu;
    {
        const bool branch_taken_0x78d3cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x78D3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D3CCu;
        // 0x78d3d0: 0x24080090  addiu       $t0, $zero, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d3cc) {
            ctx->pc = 0x78D45Cu;
            goto label_78d45c;
        }
    }
    ctx->pc = 0x78D3D4u;
    // 0x78d3d4: 0x24030090  addiu       $v1, $zero, 0x90
    ctx->pc = 0x78d3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x78d3d8: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x78d3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x78d3dc: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x78d3dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x78d3e0: 0x244501f8  addiu       $a1, $v0, 0x1F8
    ctx->pc = 0x78d3e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 504));
    // 0x78d3e4: 0x8ca401d4  lw          $a0, 0x1D4($a1)
    ctx->pc = 0x78d3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 468)));
    // 0x78d3e8: 0x838821  addu        $s1, $a0, $v1
    ctx->pc = 0x78d3e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x78d3ec: 0x92220023  lbu         $v0, 0x23($s1)
    ctx->pc = 0x78d3ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 35)));
    // 0x78d3f0: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x78D3F0u;
    {
        const bool branch_taken_0x78d3f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78D3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D3F0u;
        // 0x78d3f4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d3f0) {
            ctx->pc = 0x78D4D8u;
            goto label_78d4d8;
        }
    }
    ctx->pc = 0x78D3F8u;
    // 0x78d3f8: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x78d3f8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78d3fc: 0x24140090  addiu       $s4, $zero, 0x90
    ctx->pc = 0x78d3fcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x78d400: 0x3c130089  lui         $s3, 0x89
    ctx->pc = 0x78d400u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)137 << 16));
    // 0x78d404: 0x26300004  addiu       $s0, $s1, 0x4
    ctx->pc = 0x78d404u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_78d408:
    // 0x78d408: 0x86040000  lh          $a0, 0x0($s0)
    ctx->pc = 0x78d408u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x78d40c: 0x8ea301d4  lw          $v1, 0x1D4($s5)
    ctx->pc = 0x78d40cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 468)));
    // 0x78d410: 0x941018  mult        $v0, $a0, $s4
    ctx->pc = 0x78d410u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x78d414: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x78d414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x78d418: 0xc4600038  lwc1        $f0, 0x38($v1)
    ctx->pc = 0x78d418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x78d41c: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x78d41cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x78d420: 0x0  nop
    ctx->pc = 0x78d420u;
    // NOP
    // 0x78d424: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
    ctx->pc = 0x78D424u;
    {
        const bool branch_taken_0x78d424 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x78d424) {
            ctx->pc = 0x78D428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78D424u;
            // 0x78d428: 0x92220023  lbu         $v0, 0x23($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 35)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78D444u;
            goto label_78d444;
        }
    }
    ctx->pc = 0x78D42Cu;
    // 0x78d42c: 0xc660b864  lwc1        $f0, -0x479C($s3)
    ctx->pc = 0x78d42cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4294948964)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x78d430: 0xe4740038  swc1        $f20, 0x38($v1)
    ctx->pc = 0x78d430u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 56), bits); }
    // 0x78d434: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x78d434u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x78d438: 0xc1e380e  jal         func_78E038
    ctx->pc = 0x78D438u;
    SET_GPR_U32(ctx, 31, 0x78D440u);
    ctx->pc = 0x78D43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78D438u;
    // 0x78d43c: 0xe4600048  swc1        $f0, 0x48($v1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 72), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E038u, 0x78D438u, 0x78D440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78D440u;
label_78d440:
    // 0x78d440: 0x92220023  lbu         $v0, 0x23($s1)
    ctx->pc = 0x78d440u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 35)));
label_78d444:
    // 0x78d444: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x78d444u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x78d448: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x78d448u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x78d44c: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x78D44Cu;
    {
        const bool branch_taken_0x78d44c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x78D450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D44Cu;
        // 0x78d450: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d44c) {
            ctx->pc = 0x78D408u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78d408;
        }
    }
    ctx->pc = 0x78D454u;
    // 0x78d454: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x78D454u;
    {
        const bool branch_taken_0x78d454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78D458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D454u;
        // 0x78d458: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d454) {
            ctx->pc = 0x78D4DCu;
            goto label_78d4dc;
        }
    }
    ctx->pc = 0x78D45Cu;
label_78d45c:
    // 0x78d45c: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x78d45cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x78d460: 0x882018  mult        $a0, $a0, $t0
    ctx->pc = 0x78d460u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x78d464: 0x8c4703cc  lw          $a3, 0x3CC($v0)
    ctx->pc = 0x78d464u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 972)));
    // 0x78d468: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x78d468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x78d46c: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x78d46cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x78d470: 0x2463f5e0  addiu       $v1, $v1, -0xA20
    ctx->pc = 0x78d470u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964704));
    // 0x78d474: 0x2406ff80  addiu       $a2, $zero, -0x80
    ctx->pc = 0x78d474u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
    // 0x78d478: 0xe42021  addu        $a0, $a3, $a0
    ctx->pc = 0x78d478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x78d47c: 0x90820023  lbu         $v0, 0x23($a0)
    ctx->pc = 0x78d47cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 35)));
    // 0x78d480: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x78d480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x78d484: 0x454818  mult        $t1, $v0, $a1
    ctx->pc = 0x78d484u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x78d488: 0x1301021  addu        $v0, $t1, $s0
    ctx->pc = 0x78d488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 16)));
    // 0x78d48c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x78d48cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x78d490: 0x80420000  lb          $v0, 0x0($v0)
    ctx->pc = 0x78d490u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x78d494: 0x10460010  beq         $v0, $a2, . + 4 + (0x10 << 2)
    ctx->pc = 0x78D494u;
    {
        const bool branch_taken_0x78d494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x78D498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D494u;
        // 0x78d498: 0x21040  sll         $v0, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d494) {
            ctx->pc = 0x78D4D8u;
            goto label_78d4d8;
        }
    }
    ctx->pc = 0x78D49Cu;
    // 0x78d49c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x78d49cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x78d4a0: 0x84440004  lh          $a0, 0x4($v0)
    ctx->pc = 0x78d4a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x78d4a4: 0x881018  mult        $v0, $a0, $t0
    ctx->pc = 0x78d4a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x78d4a8: 0x473021  addu        $a2, $v0, $a3
    ctx->pc = 0x78d4a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x78d4ac: 0xc4c00038  lwc1        $f0, 0x38($a2)
    ctx->pc = 0x78d4acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x78d4b0: 0x46140032  c.eq.s      $f0, $f20
    ctx->pc = 0x78d4b0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x78d4b4: 0x0  nop
    ctx->pc = 0x78d4b4u;
    // NOP
    // 0x78d4b8: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x78D4B8u;
    {
        const bool branch_taken_0x78d4b8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x78D4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D4B8u;
        // 0x78d4bc: 0xacc00030  sw          $zero, 0x30($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78d4b8) {
            ctx->pc = 0x78D4D8u;
            goto label_78d4d8;
        }
    }
    ctx->pc = 0x78D4C0u;
    // 0x78d4c0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x78d4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x78d4c4: 0xc440b864  lwc1        $f0, -0x479C($v0)
    ctx->pc = 0x78d4c4u;
    { uint32_t bits = FAST_READ32(0x88B864u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x78d4c8: 0xe4d40038  swc1        $f20, 0x38($a2)
    ctx->pc = 0x78d4c8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 56), bits); }
    // 0x78d4cc: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x78d4ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x78d4d0: 0xc1e380e  jal         func_78E038
    ctx->pc = 0x78D4D0u;
    SET_GPR_U32(ctx, 31, 0x78D4D8u);
    ctx->pc = 0x78D4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78D4D0u;
    // 0x78d4d4: 0xe4c00048  swc1        $f0, 0x48($a2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 72), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E038u, 0x78D4D0u, 0x78D4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78D4D8u;
label_78d4d8:
    // 0x78d4d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x78d4d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78d4dc:
    // 0x78d4dc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x78d4dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x78d4e0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x78d4e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x78d4e4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x78d4e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x78d4e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x78d4e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x78d4ec: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x78d4ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78d4f0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x78d4f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78d4f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78d4f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78d4f8: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x78d4f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x78d4fc: 0x3e00008  jr          $ra
    ctx->pc = 0x78D4FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78D500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78D4FCu;
        // 0x78d500: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78D4FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78D504u;
    // 0x78d504: 0x0  nop
    ctx->pc = 0x78d504u;
    // NOP
}
