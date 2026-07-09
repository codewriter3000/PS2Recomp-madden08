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

// Function: FUN_0040efe8
// Address: 0x40efe8 - 0x40f038
void FUN_0040efe8_0x40efe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040efe8_0x40efe8");
#endif

    switch (ctx->pc) {
        case 0x40eff8u: goto label_40eff8;
        default: break;
    }

    ctx->pc = 0x40efe8u;

    // 0x40efe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x40efe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x40efec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40efecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40eff0: 0xc1038b4  jal         func_40E2D0
    ctx->pc = 0x40EFF0u;
    SET_GPR_U32(ctx, 31, 0x40EFF8u);
    ctx->pc = 0x40E2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E2D0u, 0x40EFF0u, 0x40EFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EFF8u;
label_40eff8:
    // 0x40eff8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x40eff8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40effc: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x40EFFCu;
    {
        const bool branch_taken_0x40effc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x40F000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40EFFCu;
        // 0x40f000: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40effc) {
            ctx->pc = 0x40F028u;
            goto label_40f028;
        }
    }
    ctx->pc = 0x40F004u;
    // 0x40f004: 0xc4400018  lwc1        $f0, 0x18($v0)
    ctx->pc = 0x40f004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x40f008: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x40f008u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x40f00c: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x40f00cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x40f010: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x40f010u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x40f014: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x40F014u;
    {
        const bool branch_taken_0x40f014 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x40f014) {
            ctx->pc = 0x40F018u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40F014u;
            // 0x40f018: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x40F01Cu;
            goto label_40f01c;
        }
    }
    ctx->pc = 0x40F01Cu;
label_40f01c:
    // 0x40f01c: 0x1012  mflo        $v0
    ctx->pc = 0x40f01cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x40f020: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x40F020u;
    {
        const bool branch_taken_0x40f020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40F024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F020u;
        // 0x40f024: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40f020) {
            ctx->pc = 0x40F030u;
            goto label_40f030;
        }
    }
    ctx->pc = 0x40F028u;
label_40f028:
    // 0x40f028: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x40f028u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40f02c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40f02cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_40f030:
    // 0x40f030: 0x3e00008  jr          $ra
    ctx->pc = 0x40F030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40F034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40F030u;
        // 0x40f034: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40F030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40F038u;
}
