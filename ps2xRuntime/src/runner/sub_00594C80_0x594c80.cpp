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

// Function: sub_00594C80
// Address: 0x594c80 - 0x594cf0
void sub_00594C80_0x594c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00594C80_0x594c80");
#endif

    switch (ctx->pc) {
        case 0x594ca8u: goto label_594ca8;
        case 0x594cc0u: goto label_594cc0;
        default: break;
    }

    ctx->pc = 0x594c80u;

    // 0x594c80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x594c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x594c84: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x594c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x594c88: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x594c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x594c8c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x594c8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594c90: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x594c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x594c94: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x594c94u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x594c98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x594c98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x594c9c: 0x1220000d  beqz        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x594C9Cu;
    {
        const bool branch_taken_0x594c9c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x594CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594C9Cu;
        // 0x594ca0: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x594c9c) {
            ctx->pc = 0x594CD4u;
            goto label_594cd4;
        }
    }
    ctx->pc = 0x594CA4u;
    // 0x594ca4: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x594ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_594ca8:
    // 0x594ca8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x594ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x594cac: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x594cacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x594cb0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x594CB0u;
    {
        const bool branch_taken_0x594cb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x594CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594CB0u;
        // 0x594cb4: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x594cb0) {
            ctx->pc = 0x594CC4u;
            goto label_594cc4;
        }
    }
    ctx->pc = 0x594CB8u;
    // 0x594cb8: 0xc1eb38c  jal         func_7ACE30
    ctx->pc = 0x594CB8u;
    SET_GPR_U32(ctx, 31, 0x594CC0u);
    ctx->pc = 0x7ACE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ACE30u, 0x594CB8u, 0x594CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594CC0u;
label_594cc0:
    // 0x594cc0: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x594cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_594cc4:
    // 0x594cc4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x594cc4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x594cc8: 0x211182b  sltu        $v1, $s0, $s1
    ctx->pc = 0x594cc8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x594ccc: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x594CCCu;
    {
        const bool branch_taken_0x594ccc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x594CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594CCCu;
        // 0x594cd0: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x594ccc) {
            ctx->pc = 0x594CA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_594ca8;
        }
    }
    ctx->pc = 0x594CD4u;
label_594cd4:
    // 0x594cd4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x594cd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x594cd8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x594cd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x594cdc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x594cdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x594ce0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x594ce0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x594ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x594CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x594CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594CE4u;
        // 0x594ce8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x594CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x594CECu;
    // 0x594cec: 0x0  nop
    ctx->pc = 0x594cecu;
    // NOP
}
