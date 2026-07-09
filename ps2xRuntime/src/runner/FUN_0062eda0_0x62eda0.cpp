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

// Function: FUN_0062eda0
// Address: 0x62eda0 - 0x62edf8
void FUN_0062eda0_0x62eda0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0062eda0_0x62eda0");
#endif

    switch (ctx->pc) {
        case 0x62edecu: goto label_62edec;
        default: break;
    }

    ctx->pc = 0x62eda0u;

    // 0x62eda0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x62eda0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x62eda4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x62eda4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62eda8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x62eda8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x62edac: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x62edacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62edb0: 0x120182d  daddu       $v1, $t1, $zero
    ctx->pc = 0x62edb0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62edb4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x62edb4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x62edb8: 0xc48001cc  lwc1        $f0, 0x1CC($a0)
    ctx->pc = 0x62edb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62edbc: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x62edbcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x62edc0: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x62edc0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x62edc4: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x62edc4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62edc8: 0x0  nop
    ctx->pc = 0x62edc8u;
    // NOP
    // 0x62edcc: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x62EDCCu;
    {
        const bool branch_taken_0x62edcc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x62EDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62EDCCu;
        // 0x62edd0: 0x314b00ff  andi        $t3, $t2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62edcc) {
            ctx->pc = 0x62EDDCu;
            goto label_62eddc;
        }
    }
    ctx->pc = 0x62EDD4u;
    // 0x62edd4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x62EDD4u;
    {
        const bool branch_taken_0x62edd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62EDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62EDD4u;
        // 0x62edd8: 0x8c8801d0  lw          $t0, 0x1D0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62edd4) {
            ctx->pc = 0x62EDE0u;
            goto label_62ede0;
        }
    }
    ctx->pc = 0x62EDDCu;
label_62eddc:
    // 0x62eddc: 0x8c8801c8  lw          $t0, 0x1C8($a0)
    ctx->pc = 0x62eddcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 456)));
label_62ede0:
    // 0x62ede0: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x62ede0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62ede4: 0xc18bb7e  jal         func_62EDF8
    ctx->pc = 0x62EDE4u;
    SET_GPR_U32(ctx, 31, 0x62EDECu);
    ctx->pc = 0x62EDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62EDE4u;
    // 0x62ede8: 0x60502d  daddu       $t2, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EDF8u, 0x62EDE4u, 0x62EDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62EDECu;
label_62edec:
    // 0x62edec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x62edecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x62edf0: 0x3e00008  jr          $ra
    ctx->pc = 0x62EDF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62EDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62EDF0u;
        // 0x62edf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62EDF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62EDF8u;
}
