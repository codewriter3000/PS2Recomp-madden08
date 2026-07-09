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

// Function: sub_0055B8E0
// Address: 0x55b8e0 - 0x55b950
void sub_0055B8E0_0x55b8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0055B8E0_0x55b8e0");
#endif

    switch (ctx->pc) {
        case 0x55b91cu: goto label_55b91c;
        default: break;
    }

    ctx->pc = 0x55b8e0u;

    // 0x55b8e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x55b8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x55b8e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x55b8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x55b8e8: 0x8f908fe8  lw          $s0, -0x7018($gp)
    ctx->pc = 0x55b8e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938600)));
    // 0x55b8ec: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x55B8ECu;
    {
        const bool branch_taken_0x55b8ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B8ECu;
        // 0x55b8f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b8ec) {
            ctx->pc = 0x55B93Cu;
            goto label_55b93c;
        }
    }
    ctx->pc = 0x55B8F4u;
    // 0x55b8f4: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x55b8f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x55b8f8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x55b8f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x55b8fc: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x55b8fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x55b900: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x55B900u;
    {
        const bool branch_taken_0x55b900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55b900) {
            ctx->pc = 0x55B904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55B900u;
            // 0x55b904: 0x460c0001  sub.s       $f0, $f0, $f12 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x55B924u;
            goto label_55b924;
        }
    }
    ctx->pc = 0x55B908u;
    // 0x55b908: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x55b908u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x55b90c: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x55b90cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x55b910: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x55b910u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x55b914: 0xc11e48e  jal         func_479238
    ctx->pc = 0x55B914u;
    SET_GPR_U32(ctx, 31, 0x55B91Cu);
    ctx->pc = 0x55B918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55B914u;
    // 0x55b918: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x55B914u, 0x55B91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55B91Cu;
label_55b91c:
    // 0x55b91c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55B91Cu;
    {
        const bool branch_taken_0x55b91c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55B920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B91Cu;
        // 0x55b920: 0xa2000008  sb          $zero, 0x8($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55b91c) {
            ctx->pc = 0x55B928u;
            goto label_55b928;
        }
    }
    ctx->pc = 0x55B924u;
label_55b924:
    // 0x55b924: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x55b924u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_55b928:
    // 0x55b928: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x55b928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x55b92c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x55b92cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x55b930: 0x0  nop
    ctx->pc = 0x55b930u;
    // NOP
    // 0x55b934: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x55b934u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x55b938: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x55b938u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_55b93c:
    // 0x55b93c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x55b93cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55b940: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55b940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55b944: 0x3e00008  jr          $ra
    ctx->pc = 0x55B944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55B948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55B944u;
        // 0x55b948: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55B944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55B94Cu;
    // 0x55b94c: 0x0  nop
    ctx->pc = 0x55b94cu;
    // NOP
}
