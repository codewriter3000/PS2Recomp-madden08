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

// Function: FUN_0048e318
// Address: 0x48e318 - 0x48e3c0
void FUN_0048e318_0x48e318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048e318_0x48e318");
#endif

    switch (ctx->pc) {
        case 0x48e354u: goto label_48e354;
        default: break;
    }

    ctx->pc = 0x48e318u;

    // 0x48e318: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x48e318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x48e31c: 0x8f8389e4  lw          $v1, -0x761C($gp)
    ctx->pc = 0x48e31cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937060)));
    // 0x48e320: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x48e320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x48e324: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x48e324u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x48e328: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48e328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48e32c: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x48E32Cu;
    {
        const bool branch_taken_0x48e32c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E32Cu;
        // 0x48e330: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e32c) {
            ctx->pc = 0x48E3ACu;
            goto label_48e3ac;
        }
    }
    ctx->pc = 0x48E334u;
    // 0x48e334: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x48e334u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x48e338: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x48E338u;
    {
        const bool branch_taken_0x48e338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E338u;
        // 0x48e33c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e338) {
            ctx->pc = 0x48E3B0u;
            goto label_48e3b0;
        }
    }
    ctx->pc = 0x48E340u;
    // 0x48e340: 0x9062001e  lbu         $v0, 0x1E($v1)
    ctx->pc = 0x48e340u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x48e344: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x48E344u;
    {
        const bool branch_taken_0x48e344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E344u;
        // 0x48e348: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e344) {
            ctx->pc = 0x48E3B0u;
            goto label_48e3b0;
        }
    }
    ctx->pc = 0x48E34Cu;
    // 0x48e34c: 0xc1237d8  jal         func_48DF60
    ctx->pc = 0x48E34Cu;
    SET_GPR_U32(ctx, 31, 0x48E354u);
    ctx->pc = 0x48DF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48DF60u, 0x48E34Cu, 0x48E354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48E354u;
label_48e354:
    // 0x48e354: 0x90430008  lbu         $v1, 0x8($v0)
    ctx->pc = 0x48e354u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x48e358: 0x44901000  mtc1        $s0, $f2
    ctx->pc = 0x48e358u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x48e35c: 0x0  nop
    ctx->pc = 0x48e35cu;
    // NOP
    // 0x48e360: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x48e360u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x48e364: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x48e364u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x48e368: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x48e368u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x48e36c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x48e36cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48e370: 0x0  nop
    ctx->pc = 0x48e370u;
    // NOP
    // 0x48e374: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x48e374u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x48e378: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x48e378u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x48e37c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x48e37cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x48e380: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x48e380u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x48e384: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x48e384u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x48e388: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x48e388u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x48e38c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48e38cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48e390: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x48e390u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x48e394: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x48e394u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x48e398: 0x46040842  mul.s       $f1, $f1, $f4
    ctx->pc = 0x48e398u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x48e39c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x48e39cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x48e3a0: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x48e3a0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x48e3a4: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x48e3a4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x48e3a8: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x48e3a8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
label_48e3ac:
    // 0x48e3ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x48e3acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_48e3b0:
    // 0x48e3b0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x48e3b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48e3b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48e3b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48e3b8: 0x3e00008  jr          $ra
    ctx->pc = 0x48E3B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48E3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E3B8u;
        // 0x48e3bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48E3B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48E3C0u;
}
