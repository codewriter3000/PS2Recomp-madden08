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

// Function: FUN_0037acf8
// Address: 0x37acf8 - 0x37ad4c
void FUN_0037acf8_0x37acf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037acf8_0x37acf8");
#endif

    switch (ctx->pc) {
        case 0x37ad24u: goto label_37ad24;
        case 0x37ad38u: goto label_37ad38;
        default: break;
    }

    ctx->pc = 0x37acf8u;

    // 0x37acf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37acf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37acfc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37acfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37ad00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37ad00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37ad04: 0x24428aa8  addiu       $v0, $v0, -0x7558
    ctx->pc = 0x37ad04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937256));
    // 0x37ad08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37ad08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37ad0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37ad0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ad10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37ad10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37ad14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37ad14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37ad18: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x37ad18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x37ad1c: 0xc0d24f4  jal         func_3493D0
    ctx->pc = 0x37AD1Cu;
    SET_GPR_U32(ctx, 31, 0x37AD24u);
    ctx->pc = 0x37AD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37AD1Cu;
    // 0x37ad20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3493D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3493D0u, 0x37AD1Cu, 0x37AD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37AD24u;
label_37ad24:
    // 0x37ad24: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37ad24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x37ad28: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x37AD28u;
    {
        const bool branch_taken_0x37ad28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37AD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37AD28u;
        // 0x37ad2c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37ad28) {
            ctx->pc = 0x37AD3Cu;
            goto label_37ad3c;
        }
    }
    ctx->pc = 0x37AD30u;
    // 0x37ad30: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37AD30u;
    SET_GPR_U32(ctx, 31, 0x37AD38u);
    ctx->pc = 0x37AD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37AD30u;
    // 0x37ad34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37AD30u, 0x37AD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37AD38u;
label_37ad38:
    // 0x37ad38: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37ad38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37ad3c:
    // 0x37ad3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37ad3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37ad40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37ad40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37ad44: 0x3e00008  jr          $ra
    ctx->pc = 0x37AD44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37AD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37AD44u;
        // 0x37ad48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37AD44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37AD4Cu;
}
