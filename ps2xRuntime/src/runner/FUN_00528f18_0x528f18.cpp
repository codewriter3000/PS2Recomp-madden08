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

// Function: FUN_00528f18
// Address: 0x528f18 - 0x529000
void FUN_00528f18_0x528f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00528f18_0x528f18");
#endif

    ctx->pc = 0x528f18u;

    // 0x528f18: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x528F18u;
    {
        const bool branch_taken_0x528f18 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x528F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528F18u;
        // 0x528f1c: 0x41842  srl         $v1, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x528f18) {
            ctx->pc = 0x528F34u;
            goto label_528f34;
        }
    }
    ctx->pc = 0x528F20u;
    // 0x528f20: 0x44841000  mtc1        $a0, $f2
    ctx->pc = 0x528f20u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x528f24: 0x0  nop
    ctx->pc = 0x528f24u;
    // NOP
    // 0x528f28: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x528f28u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x528f2c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x528F2Cu;
    {
        const bool branch_taken_0x528f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x528f2c) {
            ctx->pc = 0x528F4Cu;
            goto label_528f4c;
        }
    }
    ctx->pc = 0x528F34u;
label_528f34:
    // 0x528f34: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x528f34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x528f38: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x528f38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x528f3c: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x528f3cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x528f40: 0x0  nop
    ctx->pc = 0x528f40u;
    // NOP
    // 0x528f44: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x528f44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x528f48: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x528f48u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_528f4c:
    // 0x528f4c: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x528F4Cu;
    {
        const bool branch_taken_0x528f4c = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x528F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528F4Cu;
        // 0x528f50: 0x51842  srl         $v1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x528f4c) {
            ctx->pc = 0x528F68u;
            goto label_528f68;
        }
    }
    ctx->pc = 0x528F54u;
    // 0x528f54: 0x44850800  mtc1        $a1, $f1
    ctx->pc = 0x528f54u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x528f58: 0x0  nop
    ctx->pc = 0x528f58u;
    // NOP
    // 0x528f5c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x528f5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x528f60: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x528F60u;
    {
        const bool branch_taken_0x528f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x528f60) {
            ctx->pc = 0x528F80u;
            goto label_528f80;
        }
    }
    ctx->pc = 0x528F68u;
label_528f68:
    // 0x528f68: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x528f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x528f6c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x528f6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x528f70: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x528f70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x528f74: 0x0  nop
    ctx->pc = 0x528f74u;
    // NOP
    // 0x528f78: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x528f78u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x528f7c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x528f7cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_528f80:
    // 0x528f80: 0x4c00006  bltz        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x528F80u;
    {
        const bool branch_taken_0x528f80 = (GPR_S32(ctx, 6) < 0);
        ctx->pc = 0x528F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528F80u;
        // 0x528f84: 0x61842  srl         $v1, $a2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x528f80) {
            ctx->pc = 0x528F9Cu;
            goto label_528f9c;
        }
    }
    ctx->pc = 0x528F88u;
    // 0x528f88: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x528f88u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x528f8c: 0x0  nop
    ctx->pc = 0x528f8cu;
    // NOP
    // 0x528f90: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x528f90u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x528f94: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x528F94u;
    {
        const bool branch_taken_0x528f94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x528f94) {
            ctx->pc = 0x528FB4u;
            goto label_528fb4;
        }
    }
    ctx->pc = 0x528F9Cu;
label_528f9c:
    // 0x528f9c: 0x30c20001  andi        $v0, $a2, 0x1
    ctx->pc = 0x528f9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)1);
    // 0x528fa0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x528fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x528fa4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x528fa4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x528fa8: 0x0  nop
    ctx->pc = 0x528fa8u;
    // NOP
    // 0x528fac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x528facu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x528fb0: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x528fb0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_528fb4:
    // 0x528fb4: 0x0  nop
    ctx->pc = 0x528fb4u;
    // NOP
    // 0x528fb8: 0x0  nop
    ctx->pc = 0x528fb8u;
    // NOP
    // 0x528fbc: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x528fbcu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[0] = ctx->f[1] / ctx->f[0];
    // 0x528fc0: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x528fc0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x528fc4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x528fc4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x528fc8: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x528fc8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x528fcc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x528fccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x528fd0: 0x0  nop
    ctx->pc = 0x528fd0u;
    // NOP
    // 0x528fd4: 0x46001043  div.s       $f1, $f2, $f0
    ctx->pc = 0x528fd4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[1] = ctx->f[2] / ctx->f[0];
    // 0x528fd8: 0x46011836  c.le.s      $f3, $f1
    ctx->pc = 0x528fd8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x528fdc: 0x0  nop
    ctx->pc = 0x528fdcu;
    // NOP
    // 0x528fe0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x528FE0u;
    {
        const bool branch_taken_0x528fe0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x528fe0) {
            ctx->pc = 0x528FF8u;
            goto label_528ff8;
        }
    }
    ctx->pc = 0x528FE8u;
    // 0x528fe8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x528fe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x528fec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x528fecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x528ff0: 0x3e00008  jr          $ra
    ctx->pc = 0x528FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x528FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528FF0u;
        // 0x528ff4: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x528FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x528FF8u;
label_528ff8:
    // 0x528ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x528FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x528FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x528FF8u;
        // 0x528ffc: 0x46001806  mov.s       $f0, $f3 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[3]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x528FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x529000u;
}
