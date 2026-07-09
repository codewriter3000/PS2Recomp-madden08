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

// Function: FUN_0078cf98
// Address: 0x78cf98 - 0x78cff0
void FUN_0078cf98_0x78cf98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078cf98_0x78cf98");
#endif

    switch (ctx->pc) {
        case 0x78cfacu: goto label_78cfac;
        case 0x78cfc0u: goto label_78cfc0;
        case 0x78cfc8u: goto label_78cfc8;
        case 0x78cfd4u: goto label_78cfd4;
        default: break;
    }

    ctx->pc = 0x78cf98u;

    // 0x78cf98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x78cf98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x78cf9c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x78cf9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x78cfa0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x78cfa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x78cfa4: 0xc1e47c2  jal         func_791F08
    ctx->pc = 0x78CFA4u;
    SET_GPR_U32(ctx, 31, 0x78CFACu);
    ctx->pc = 0x791F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791F08u, 0x78CFA4u, 0x78CFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CFACu;
label_78cfac:
    // 0x78cfac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x78cfacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78cfb0: 0x600000a  bltz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x78CFB0u;
    {
        const bool branch_taken_0x78cfb0 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x78CFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CFB0u;
        // 0x78cfb4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78cfb0) {
            ctx->pc = 0x78CFDCu;
            goto label_78cfdc;
        }
    }
    ctx->pc = 0x78CFB8u;
    // 0x78cfb8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x78CFB8u;
    {
        const bool branch_taken_0x78cfb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78CFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CFB8u;
        // 0x78cfbc: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78cfb8) {
            ctx->pc = 0x78CFC8u;
            goto label_78cfc8;
        }
    }
    ctx->pc = 0x78CFC0u;
label_78cfc0:
    // 0x78cfc0: 0xc1e4036  jal         func_7900D8
    ctx->pc = 0x78CFC0u;
    SET_GPR_U32(ctx, 31, 0x78CFC8u);
    ctx->pc = 0x78CFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78CFC0u;
    // 0x78cfc4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7900D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7900D8u, 0x78CFC0u, 0x78CFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CFC8u;
label_78cfc8:
    // 0x78cfc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x78cfc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78cfcc: 0xc1e4eac  jal         func_793AB0
    ctx->pc = 0x78CFCCu;
    SET_GPR_U32(ctx, 31, 0x78CFD4u);
    ctx->pc = 0x78CFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78CFCCu;
    // 0x78cfd0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x793AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x793AB0u, 0x78CFCCu, 0x78CFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CFD4u;
label_78cfd4:
    // 0x78cfd4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x78CFD4u;
    {
        const bool branch_taken_0x78cfd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78cfd4) {
            ctx->pc = 0x78CFC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78cfc0;
        }
    }
    ctx->pc = 0x78CFDCu;
label_78cfdc:
    // 0x78cfdc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x78cfdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78cfe0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x78cfe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78cfe4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x78cfe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78cfe8: 0x3e00008  jr          $ra
    ctx->pc = 0x78CFE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78CFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CFE8u;
        // 0x78cfec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78CFE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78CFF0u;
}
