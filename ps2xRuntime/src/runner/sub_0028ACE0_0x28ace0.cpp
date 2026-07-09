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

// Function: sub_0028ACE0
// Address: 0x28ace0 - 0x28ad50
void sub_0028ACE0_0x28ace0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028ACE0_0x28ace0");
#endif

    switch (ctx->pc) {
        case 0x28ad28u: goto label_28ad28;
        case 0x28ad3cu: goto label_28ad3c;
        default: break;
    }

    ctx->pc = 0x28ace0u;

    // 0x28ace0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28ace0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28ace4: 0x8f83f804  lw          $v1, -0x7FC($gp)
    ctx->pc = 0x28ace4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965252)));
    // 0x28ace8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28ace8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28acec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x28acecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x28acf0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x28ACF0u;
    {
        const bool branch_taken_0x28acf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28ACF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28ACF0u;
        // 0x28acf4: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28acf0) {
            ctx->pc = 0x28AD0Cu;
            goto label_28ad0c;
        }
    }
    ctx->pc = 0x28ACF8u;
    // 0x28acf8: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x28acf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x28acfc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x28ACFCu;
    {
        const bool branch_taken_0x28acfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28AD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28ACFCu;
        // 0x28ad00: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28acfc) {
            ctx->pc = 0x28AD0Cu;
            goto label_28ad0c;
        }
    }
    ctx->pc = 0x28AD04u;
    // 0x28ad04: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x28AD04u;
    {
        const bool branch_taken_0x28ad04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28AD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AD04u;
        // 0x28ad08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ad04) {
            ctx->pc = 0x28AD30u;
            goto label_28ad30;
        }
    }
    ctx->pc = 0x28AD0Cu;
label_28ad0c:
    // 0x28ad0c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28ad0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28ad10: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x28ad10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ad14: 0x24a55c98  addiu       $a1, $a1, 0x5C98
    ctx->pc = 0x28ad14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23704));
    // 0x28ad18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x28ad18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ad1c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x28ad1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ad20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28AD20u;
    SET_GPR_U32(ctx, 31, 0x28AD28u);
    ctx->pc = 0x28AD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28AD20u;
    // 0x28ad24: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28AD20u, 0x28AD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AD28u;
label_28ad28:
    // 0x28ad28: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x28AD28u;
    {
        const bool branch_taken_0x28ad28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x28ad28) {
            ctx->pc = 0x28AD34u;
            goto label_28ad34;
        }
    }
    ctx->pc = 0x28AD30u;
label_28ad30:
    // 0x28ad30: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x28ad30u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
label_28ad34:
    // 0x28ad34: 0xc1c484a  jal         func_712128
    ctx->pc = 0x28AD34u;
    SET_GPR_U32(ctx, 31, 0x28AD3Cu);
    ctx->pc = 0x28AD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28AD34u;
    // 0x28ad38: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x28AD34u, 0x28AD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28AD3Cu;
label_28ad3c:
    // 0x28ad3c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x28ad3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28ad40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28ad40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28ad44: 0x3e00008  jr          $ra
    ctx->pc = 0x28AD44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28AD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28AD44u;
        // 0x28ad48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28AD44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28AD4Cu;
    // 0x28ad4c: 0x0  nop
    ctx->pc = 0x28ad4cu;
    // NOP
}
