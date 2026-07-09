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

// Function: FUN_00837428
// Address: 0x837428 - 0x8374a8
void FUN_00837428_0x837428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00837428_0x837428");
#endif

    switch (ctx->pc) {
        case 0x83749cu: goto label_83749c;
        default: break;
    }

    ctx->pc = 0x837428u;

    // 0x837428: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x837428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x83742c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x83742cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x837430: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x837430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x837434: 0x4a00004  bltz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x837434u;
    {
        const bool branch_taken_0x837434 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x837438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x837434u;
        // 0x837438: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x837434) {
            ctx->pc = 0x837448u;
            goto label_837448;
        }
    }
    ctx->pc = 0x83743Cu;
    // 0x83743c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x83743cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x837440: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x837440u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x837444: 0xa2400a  movz        $t0, $a1, $v0
    ctx->pc = 0x837444u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 5));
label_837448:
    // 0x837448: 0x24030090  addiu       $v1, $zero, 0x90
    ctx->pc = 0x837448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x83744c: 0x3c070095  lui         $a3, 0x95
    ctx->pc = 0x83744cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)149 << 16));
    // 0x837450: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x837450u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x837454: 0x24e701f8  addiu       $a3, $a3, 0x1F8
    ctx->pc = 0x837454u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 504));
    // 0x837458: 0x8ce601d4  lw          $a2, 0x1D4($a3)
    ctx->pc = 0x837458u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 468)));
    // 0x83745c: 0x84203  sra         $t0, $t0, 8
    ctx->pc = 0x83745cu;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 8));
    // 0x837460: 0x3c013c01  lui         $at, 0x3C01
    ctx->pc = 0x837460u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15361 << 16));
    // 0x837464: 0x34210204  ori         $at, $at, 0x204
    ctx->pc = 0x837464u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)516);
    // 0x837468: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x837468u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x83746c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x83746cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x837470: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x837470u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x837474: 0xa0c80060  sb          $t0, 0x60($a2)
    ctx->pc = 0x837474u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 96), (uint8_t)GPR_U32(ctx, 8));
    // 0x837478: 0x8ce201d4  lw          $v0, 0x1D4($a3)
    ctx->pc = 0x837478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 468)));
    // 0x83747c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x83747cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x837480: 0x80660060  lb          $a2, 0x60($v1)
    ctx->pc = 0x837480u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 96)));
    // 0x837484: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x837484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
    // 0x837488: 0x44860000  mtc1        $a2, $f0
    ctx->pc = 0x837488u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x83748c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x83748cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x837490: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x837490u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x837494: 0xc1e411e  jal         func_790478
    ctx->pc = 0x837494u;
    SET_GPR_U32(ctx, 31, 0x83749Cu);
    ctx->pc = 0x837498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x837494u;
    // 0x837498: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x790478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x790478u, 0x837494u, 0x83749Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83749Cu;
label_83749c:
    // 0x83749c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83749cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8374a0: 0x3e00008  jr          $ra
    ctx->pc = 0x8374A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8374A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8374A0u;
        // 0x8374a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8374A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8374A8u;
}
