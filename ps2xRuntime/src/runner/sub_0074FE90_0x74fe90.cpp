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

// Function: sub_0074FE90
// Address: 0x74fe90 - 0x74fee0
void sub_0074FE90_0x74fe90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074FE90_0x74fe90");
#endif

    switch (ctx->pc) {
        case 0x74fea8u: goto label_74fea8;
        case 0x74fed0u: goto label_74fed0;
        default: break;
    }

    ctx->pc = 0x74fe90u;

    // 0x74fe90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x74fe90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x74fe94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x74fe94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74fe98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74fe98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74fe9c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x74fe9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x74fea0: 0x24c62d18  addiu       $a2, $a2, 0x2D18
    ctx->pc = 0x74fea0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11544));
    // 0x74fea4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x74fea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_74fea8:
    // 0x74fea8: 0x861821  addu        $v1, $a0, $a2
    ctx->pc = 0x74fea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x74feac: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x74feacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x74feb0: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x74feb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x74feb4: 0x0  nop
    ctx->pc = 0x74feb4u;
    // NOP
    // 0x74feb8: 0x0  nop
    ctx->pc = 0x74feb8u;
    // NOP
    // 0x74febc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x74FEBCu;
    {
        const bool branch_taken_0x74febc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74FEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FEBCu;
        // 0x74fec0: 0xa0650000  sb          $a1, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74febc) {
            ctx->pc = 0x74FEA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74fea8;
        }
    }
    ctx->pc = 0x74FEC4u;
    // 0x74fec4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x74fec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74fec8: 0xc1d3eba  jal         func_74FAE8
    ctx->pc = 0x74FEC8u;
    SET_GPR_U32(ctx, 31, 0x74FED0u);
    ctx->pc = 0x74FECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74FEC8u;
    // 0x74fecc: 0xa382cf59  sb          $v0, -0x30A7($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954841), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FAE8u, 0x74FEC8u, 0x74FED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74FED0u;
label_74fed0:
    // 0x74fed0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74fed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74fed4: 0x3e00008  jr          $ra
    ctx->pc = 0x74FED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74FED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74FED4u;
        // 0x74fed8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74FED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74FEDCu;
    // 0x74fedc: 0x0  nop
    ctx->pc = 0x74fedcu;
    // NOP
}
