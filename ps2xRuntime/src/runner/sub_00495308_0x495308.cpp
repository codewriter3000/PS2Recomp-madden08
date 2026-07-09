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

// Function: sub_00495308
// Address: 0x495308 - 0x4953e0
void sub_00495308_0x495308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00495308_0x495308");
#endif

    ctx->pc = 0x495308u;

    // 0x495308: 0x84840b98  lh          $a0, 0xB98($a0)
    ctx->pc = 0x495308u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2968)));
    // 0x49530c: 0x288200aa  slti        $v0, $a0, 0xAA
    ctx->pc = 0x49530cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)170) ? 1 : 0);
    // 0x495310: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x495310u;
    {
        const bool branch_taken_0x495310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x495314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495310u;
        // 0x495314: 0x24a50b98  addiu       $a1, $a1, 0xB98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2968));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495310) {
            ctx->pc = 0x495328u;
            goto label_495328;
        }
    }
    ctx->pc = 0x495318u;
    // 0x495318: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x495318u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x49531c: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x49531cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x495320: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x495320u;
    {
        const bool branch_taken_0x495320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x495324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495320u;
        // 0x495324: 0x82180a  movz        $v1, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495320) {
            ctx->pc = 0x49532Cu;
            goto label_49532c;
        }
    }
    ctx->pc = 0x495328u;
label_495328:
    // 0x495328: 0x240300aa  addiu       $v1, $zero, 0xAA
    ctx->pc = 0x495328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 170));
label_49532c:
    // 0x49532c: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x49532cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x495330: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x495330u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x495334: 0x0  nop
    ctx->pc = 0x495334u;
    // NOP
    // 0x495338: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x495338u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x49533c: 0x3c013ae7  lui         $at, 0x3AE7
    ctx->pc = 0x49533cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15079 << 16));
    // 0x495340: 0x34214db6  ori         $at, $at, 0x4DB6
    ctx->pc = 0x495340u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)19894);
    // 0x495344: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x495344u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x495348: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x495348u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x49534c: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x49534cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x495350: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x495350u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x495354: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x495354u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x495358: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x495358u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x49535c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x49535cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x495360: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x495360u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x495364: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x495364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x495368: 0x22843  sra         $a1, $v0, 1
    ctx->pc = 0x495368u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 1));
    // 0x49536c: 0x28a200aa  slti        $v0, $a1, 0xAA
    ctx->pc = 0x49536cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)170) ? 1 : 0);
    // 0x495370: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x495370u;
    {
        const bool branch_taken_0x495370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x495374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495370u;
        // 0x495374: 0x46020100  add.s       $f4, $f0, $f2 (Delay Slot)
        ctx->f[4] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x495370) {
            ctx->pc = 0x495388u;
            goto label_495388;
        }
    }
    ctx->pc = 0x495378u;
    // 0x495378: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x495378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x49537c: 0x65102a  slt         $v0, $v1, $a1
    ctx->pc = 0x49537cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x495380: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x495380u;
    {
        const bool branch_taken_0x495380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x495384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495380u;
        // 0x495384: 0xa2180a  movz        $v1, $a1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x495380) {
            ctx->pc = 0x49538Cu;
            goto label_49538c;
        }
    }
    ctx->pc = 0x495388u;
label_495388:
    // 0x495388: 0x240300aa  addiu       $v1, $zero, 0xAA
    ctx->pc = 0x495388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 170));
label_49538c:
    // 0x49538c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x49538cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x495390: 0x0  nop
    ctx->pc = 0x495390u;
    // NOP
    // 0x495394: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x495394u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x495398: 0x3c013ae7  lui         $at, 0x3AE7
    ctx->pc = 0x495398u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15079 << 16));
    // 0x49539c: 0x34214db6  ori         $at, $at, 0x4DB6
    ctx->pc = 0x49539cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)19894);
    // 0x4953a0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4953a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4953a4: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x4953a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x4953a8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4953a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4953ac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4953acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4953b0: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x4953b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x4953b4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4953b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4953b8: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x4953b8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x4953bc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4953bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4953c0: 0x46002101  sub.s       $f4, $f4, $f0
    ctx->pc = 0x4953c0u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
    // 0x4953c4: 0x46012128  max.s       $f4, $f4, $f1
    ctx->pc = 0x4953c4u;
    ctx->f[4] = std::max(ctx->f[4], ctx->f[1]);
    // 0x4953c8: 0x46022082  mul.s       $f2, $f4, $f2
    ctx->pc = 0x4953c8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[4], ctx->f[2]);
    // 0x4953cc: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4953ccu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4953d0: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x4953d0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4953d4: 0x3e00008  jr          $ra
    ctx->pc = 0x4953D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4953D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4953DCu;
    // 0x4953dc: 0x0  nop
    ctx->pc = 0x4953dcu;
    // NOP
}
