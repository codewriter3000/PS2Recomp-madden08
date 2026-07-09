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

// Function: sub_00538308
// Address: 0x538308 - 0x538448
void sub_00538308_0x538308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00538308_0x538308");
#endif

    switch (ctx->pc) {
        case 0x538350u: goto label_538350;
        case 0x538360u: goto label_538360;
        default: break;
    }

    ctx->pc = 0x538308u;

    // 0x538308: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x538308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x53830c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x53830cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x538310: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x538310u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538314: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x538314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x538318: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x538318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x53831c: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x53831cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538320: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x538320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x538324: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x538324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538328: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x538328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x53832c: 0x24920014  addiu       $s2, $a0, 0x14
    ctx->pc = 0x53832cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x538330: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x538330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x538334: 0x26b30014  addiu       $s3, $s5, 0x14
    ctx->pc = 0x538334u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 20));
    // 0x538338: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x538338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x53833c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x53833cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538340: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x538340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x538344: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x538344u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538348: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x538348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53834c: 0x263700c0  addiu       $s7, $s1, 0xC0
    ctx->pc = 0x53834cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 192));
label_538350:
    // 0x538350: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x538350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538354: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x538354u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538358: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x538358u;
    SET_GPR_U32(ctx, 31, 0x538360u);
    ctx->pc = 0x53835Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x538358u;
    // 0x53835c: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x538358u, 0x538360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x538360u;
label_538360:
    // 0x538360: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x538360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x538364: 0x26a40014  addiu       $a0, $s5, 0x14
    ctx->pc = 0x538364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 20));
    // 0x538368: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x538368u;
    {
        const bool branch_taken_0x538368 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x53836Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x538368u;
        // 0x53836c: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x538368) {
            ctx->pc = 0x5383E0u;
            goto label_5383e0;
        }
    }
    ctx->pc = 0x538370u;
    // 0x538370: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x538370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x538374: 0x5040001c  beql        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x538374u;
    {
        const bool branch_taken_0x538374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x538374) {
            ctx->pc = 0x538378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x538374u;
            // 0x538378: 0x961021  addu        $v0, $a0, $s6 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5383E8u;
            goto label_5383e8;
        }
    }
    ctx->pc = 0x53837Cu;
    // 0x53837c: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x53837cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x538380: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x538380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x538384: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x538384u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x538388: 0x0  nop
    ctx->pc = 0x538388u;
    // NOP
    // 0x53838c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x53838Cu;
    {
        const bool branch_taken_0x53838c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x538390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53838Cu;
        // 0x538390: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53838c) {
            ctx->pc = 0x538398u;
            goto label_538398;
        }
    }
    ctx->pc = 0x538394u;
    // 0x538394: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x538394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_538398:
    // 0x538398: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x538398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x53839c: 0x2048025  or          $s0, $s0, $a0
    ctx->pc = 0x53839cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
    // 0x5383a0: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x5383a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5383a4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x5383a4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5383a8: 0x0  nop
    ctx->pc = 0x5383a8u;
    // NOP
    // 0x5383ac: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5383ACu;
    {
        const bool branch_taken_0x5383ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5383B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5383ACu;
        // 0x5383b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5383ac) {
            ctx->pc = 0x5383B8u;
            goto label_5383b8;
        }
    }
    ctx->pc = 0x5383B4u;
    // 0x5383b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5383b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5383b8:
    // 0x5383b8: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x5383b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5383bc: 0x2048025  or          $s0, $s0, $a0
    ctx->pc = 0x5383bcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 4));
    // 0x5383c0: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x5383c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5383c4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x5383c4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5383c8: 0x0  nop
    ctx->pc = 0x5383c8u;
    // NOP
    // 0x5383cc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5383CCu;
    {
        const bool branch_taken_0x5383cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5383D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5383CCu;
        // 0x5383d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5383cc) {
            ctx->pc = 0x5383D8u;
            goto label_5383d8;
        }
    }
    ctx->pc = 0x5383D4u;
    // 0x5383d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5383d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5383d8:
    // 0x5383d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5383D8u;
    {
        const bool branch_taken_0x5383d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5383DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5383D8u;
        // 0x5383dc: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5383d8) {
            ctx->pc = 0x5383F8u;
            goto label_5383f8;
        }
    }
    ctx->pc = 0x5383E0u;
label_5383e0:
    // 0x5383e0: 0x961021  addu        $v0, $a0, $s6
    ctx->pc = 0x5383e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 22)));
    // 0x5383e4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x5383e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_5383e8:
    // 0x5383e8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x5383e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5383ec: 0x641826  xor         $v1, $v1, $a0
    ctx->pc = 0x5383ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 4));
    // 0x5383f0: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x5383f0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x5383f4: 0x2038025  or          $s0, $s0, $v1
    ctx->pc = 0x5383f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 3));
label_5383f8:
    // 0x5383f8: 0x26310040  addiu       $s1, $s1, 0x40
    ctx->pc = 0x5383f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x5383fc: 0x26520040  addiu       $s2, $s2, 0x40
    ctx->pc = 0x5383fcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 64));
    // 0x538400: 0x26d60040  addiu       $s6, $s6, 0x40
    ctx->pc = 0x538400u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 64));
    // 0x538404: 0x26730040  addiu       $s3, $s3, 0x40
    ctx->pc = 0x538404u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 64));
    // 0x538408: 0x237102a  slt         $v0, $s1, $s7
    ctx->pc = 0x538408u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x53840c: 0x1440ffd0  bnez        $v0, . + 4 + (-0x30 << 2)
    ctx->pc = 0x53840Cu;
    {
        const bool branch_taken_0x53840c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x538410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53840Cu;
        // 0x538410: 0x26940040  addiu       $s4, $s4, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53840c) {
            ctx->pc = 0x538350u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_538350;
        }
    }
    ctx->pc = 0x538414u;
    // 0x538414: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x538414u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x538418: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x538418u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x53841c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x53841cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x538420: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x538420u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x538424: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x538424u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x538428: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x538428u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53842c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x53842cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x538430: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x538430u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x538434: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x538434u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x538438: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x538438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53843c: 0x3e00008  jr          $ra
    ctx->pc = 0x53843Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x538440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53843Cu;
        // 0x538440: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53843Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x538444u;
    // 0x538444: 0x0  nop
    ctx->pc = 0x538444u;
    // NOP
}
