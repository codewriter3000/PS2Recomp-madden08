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

// Function: FUN_007cacf0
// Address: 0x7cacf0 - 0x7cad30
void FUN_007cacf0_0x7cacf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007cacf0_0x7cacf0");
#endif

    switch (ctx->pc) {
        case 0x7cad24u: goto label_7cad24;
        default: break;
    }

    ctx->pc = 0x7cacf0u;

    // 0x7cacf0: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x7cacf0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x7cacf4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7cacf4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7cacf8: 0x8f831d44  lw          $v1, 0x1D44($gp)
    ctx->pc = 0x7cacf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
    // 0x7cacfc: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x7cacfcu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x7cad00: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x7cad00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7cad04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cad04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cad08: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x7cad08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7cad0c: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x7cad0cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x7cad10: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x7cad10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x7cad14: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x7cad14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7cad18: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7cad18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7cad1c: 0xc1f2918  jal         func_7CA460
    ctx->pc = 0x7CAD1Cu;
    SET_GPR_U32(ctx, 31, 0x7CAD24u);
    ctx->pc = 0x7CAD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CAD1Cu;
    // 0x7cad20: 0x8c840018  lw          $a0, 0x18($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA460u, 0x7CAD1Cu, 0x7CAD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CAD24u;
label_7cad24:
    // 0x7cad24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cad24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cad28: 0x3e00008  jr          $ra
    ctx->pc = 0x7CAD28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CAD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CAD28u;
        // 0x7cad2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CAD28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CAD30u;
}
