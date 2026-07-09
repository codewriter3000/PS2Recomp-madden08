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

// Function: sub_0040F078
// Address: 0x40f078 - 0x40f0e0
void sub_0040F078_0x40f078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040F078_0x40f078");
#endif

    switch (ctx->pc) {
        case 0x40f08cu: goto label_40f08c;
        case 0x40f094u: goto label_40f094;
        default: break;
    }

    ctx->pc = 0x40f078u;

    // 0x40f078: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x40f078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x40f07c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x40f07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x40f080: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40f080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40f084: 0xc1038b4  jal         func_40E2D0
    ctx->pc = 0x40F084u;
    SET_GPR_U32(ctx, 31, 0x40F08Cu);
    ctx->pc = 0x40E2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E2D0u, 0x40F084u, 0x40F08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F08Cu;
label_40f08c:
    // 0x40f08c: 0xc103c38  jal         func_40F0E0
    ctx->pc = 0x40F08Cu;
    SET_GPR_U32(ctx, 31, 0x40F094u);
    ctx->pc = 0x40F090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40F08Cu;
    // 0x40f090: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40F0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40F0E0u, 0x40F08Cu, 0x40F094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40F094u;
label_40f094:
    // 0x40f094: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x40f094u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x40f098: 0x0  nop
    ctx->pc = 0x40f098u;
    // NOP
    // 0x40f09c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x40f09cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x40f0a0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x40f0a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x40f0a4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x40f0a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x40f0a8: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x40f0a8u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x40f0ac: 0x0  nop
    ctx->pc = 0x40f0acu;
    // NOP
    // 0x40f0b0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x40f0b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x40f0b4: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x40f0b4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x40f0b8: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x40f0b8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x40f0bc: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x40F0BCu;
    {
        const bool branch_taken_0x40f0bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x40F0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F0BCu;
        // 0x40f0c0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40f0bc) {
            ctx->pc = 0x40F0CCu;
            goto label_40f0cc;
        }
    }
    ctx->pc = 0x40F0C4u;
    // 0x40f0c4: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x40f0c4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x40f0c8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x40f0c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_40f0cc:
    // 0x40f0cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x40f0ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40f0d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40f0d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40f0d4: 0x3e00008  jr          $ra
    ctx->pc = 0x40F0D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40F0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F0D4u;
        // 0x40f0d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40F0D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40F0DCu;
    // 0x40f0dc: 0x0  nop
    ctx->pc = 0x40f0dcu;
    // NOP
}
