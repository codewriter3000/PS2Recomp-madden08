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

// Function: sub_005A5700
// Address: 0x5a5700 - 0x5a5770
void sub_005A5700_0x5a5700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A5700_0x5a5700");
#endif

    switch (ctx->pc) {
        case 0x5a5718u: goto label_5a5718;
        default: break;
    }

    ctx->pc = 0x5a5700u;

    // 0x5a5700: 0x10a00018  beqz        $a1, . + 4 + (0x18 << 2)
    ctx->pc = 0x5A5700u;
    {
        const bool branch_taken_0x5a5700 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A5704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5700u;
        // 0x5a5704: 0x24a6ffff  addiu       $a2, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5700) {
            ctx->pc = 0x5A5764u;
            goto label_5a5764;
        }
    }
    ctx->pc = 0x5A5708u;
    // 0x5a5708: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x5a5708u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x5a570c: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x5a570cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x5a5710: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x5a5710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5a5714: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x5a5714u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
label_5a5718:
    // 0x5a5718: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x5a5718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5a571c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x5a571cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x5a5720: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x5a5720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5a5724: 0x460008a4  .word       0x460008A4                   # cvt.w.s     $f2, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5a5724u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x5a5728: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x5a5728u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5a572c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5a572cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5a5730: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x5a5730u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x5a5734: 0x2442ff4c  addiu       $v0, $v0, -0xB4
    ctx->pc = 0x5a5734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967116));
    // 0x5a5738: 0x2463ffc9  addiu       $v1, $v1, -0x37
    ctx->pc = 0x5a5738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967241));
    // 0x5a573c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5a573cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5a5740: 0x0  nop
    ctx->pc = 0x5a5740u;
    // NOP
    // 0x5a5744: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5a5744u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5a5748: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x5a5748u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5a574c: 0x0  nop
    ctx->pc = 0x5a574cu;
    // NOP
    // 0x5a5750: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5a5750u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5a5754: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x5a5754u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x5a5758: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x5a5758u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x5a575c: 0x14c5ffee  bne         $a2, $a1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5A575Cu;
    {
        const bool branch_taken_0x5a575c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        ctx->pc = 0x5A5760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A575Cu;
        // 0x5a5760: 0x2484fff8  addiu       $a0, $a0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a575c) {
            ctx->pc = 0x5A5718u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a5718;
        }
    }
    ctx->pc = 0x5A5764u;
label_5a5764:
    // 0x5a5764: 0x3e00008  jr          $ra
    ctx->pc = 0x5A5764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A5764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A576Cu;
    // 0x5a576c: 0x0  nop
    ctx->pc = 0x5a576cu;
    // NOP
}
