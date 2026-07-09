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

// Function: sub_007E8AD8
// Address: 0x7e8ad8 - 0x7e8b10
void sub_007E8AD8_0x7e8ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E8AD8_0x7e8ad8");
#endif

    switch (ctx->pc) {
        case 0x7e8b00u: goto label_7e8b00;
        default: break;
    }

    ctx->pc = 0x7e8ad8u;

    // 0x7e8ad8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7e8ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7e8adc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x7e8adcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8ae0: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x7E8AE0u;
    {
        const bool branch_taken_0x7e8ae0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8AE0u;
        // 0x7e8ae4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8ae0) {
            ctx->pc = 0x7E8B00u;
            goto label_7e8b00;
        }
    }
    ctx->pc = 0x7E8AE8u;
    // 0x7e8ae8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E8AE8u;
    {
        const bool branch_taken_0x7e8ae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8AE8u;
        // 0x7e8aec: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8ae8) {
            ctx->pc = 0x7E8B04u;
            goto label_7e8b04;
        }
    }
    ctx->pc = 0x7E8AF0u;
    // 0x7e8af0: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x7e8af0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7e8af4: 0x8cc60008  lw          $a2, 0x8($a2)
    ctx->pc = 0x7e8af4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x7e8af8: 0xc1fa1fc  jal         func_7E87F0
    ctx->pc = 0x7E8AF8u;
    SET_GPR_U32(ctx, 31, 0x7E8B00u);
    ctx->pc = 0x7E8AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E8AF8u;
    // 0x7e8afc: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E87F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E87F0u, 0x7E8AF8u, 0x7E8B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E8B00u;
label_7e8b00:
    // 0x7e8b00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e8b00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7e8b04:
    // 0x7e8b04: 0x3e00008  jr          $ra
    ctx->pc = 0x7E8B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E8B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8B04u;
        // 0x7e8b08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E8B04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E8B0Cu;
    // 0x7e8b0c: 0x0  nop
    ctx->pc = 0x7e8b0cu;
    // NOP
}
