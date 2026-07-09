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

// Function: sub_002BB068
// Address: 0x2bb068 - 0x2bb0d0
void sub_002BB068_0x2bb068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BB068_0x2bb068");
#endif

    switch (ctx->pc) {
        case 0x2bb084u: goto label_2bb084;
        case 0x2bb09cu: goto label_2bb09c;
        default: break;
    }

    ctx->pc = 0x2bb068u;

    // 0x2bb068: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2bb068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2bb06c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x2bb06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2bb070: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2bb070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2bb074: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2bb074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2bb078: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x2bb078u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2bb07c: 0xc0aeb7e  jal         func_2BADF8
    ctx->pc = 0x2BB07Cu;
    SET_GPR_U32(ctx, 31, 0x2BB084u);
    ctx->pc = 0x2BB080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB07Cu;
    // 0x2bb080: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BADF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BADF8u, 0x2BB07Cu, 0x2BB084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB084u;
label_2bb084:
    // 0x2bb084: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2bb084u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2bb088: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2bb088u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb08c: 0x24a54888  addiu       $a1, $a1, 0x4888
    ctx->pc = 0x2bb08cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18568));
    // 0x2bb090: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bb090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb094: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BB094u;
    SET_GPR_U32(ctx, 31, 0x2BB09Cu);
    ctx->pc = 0x2BB098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BB094u;
    // 0x2bb098: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BB094u, 0x2BB09Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BB09Cu;
label_2bb09c:
    // 0x2bb09c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2bb09cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bb0a0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2bb0a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2bb0a4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2BB0A4u;
    {
        const bool branch_taken_0x2bb0a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2BB0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB0A4u;
        // 0x2bb0a8: 0x38620003  xori        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb0a4) {
            ctx->pc = 0x2BB0B4u;
            goto label_2bb0b4;
        }
    }
    ctx->pc = 0x2BB0ACu;
    // 0x2bb0ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2BB0ACu;
    {
        const bool branch_taken_0x2bb0ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BB0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB0ACu;
        // 0x2bb0b0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bb0ac) {
            ctx->pc = 0x2BB0B8u;
            goto label_2bb0b8;
        }
    }
    ctx->pc = 0x2BB0B4u;
label_2bb0b4:
    // 0x2bb0b4: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x2bb0b4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_2bb0b8:
    // 0x2bb0b8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2bb0b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bb0bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2bb0bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bb0c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2bb0c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bb0c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2BB0C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BB0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BB0C4u;
        // 0x2bb0c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BB0C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BB0CCu;
    // 0x2bb0cc: 0x0  nop
    ctx->pc = 0x2bb0ccu;
    // NOP
}
