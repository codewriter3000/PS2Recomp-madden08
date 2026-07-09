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

// Function: FUN_00504af0
// Address: 0x504af0 - 0x504b58
void FUN_00504af0_0x504af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00504af0_0x504af0");
#endif

    switch (ctx->pc) {
        case 0x504b0cu: goto label_504b0c;
        case 0x504b14u: goto label_504b14;
        case 0x504b24u: goto label_504b24;
        case 0x504b30u: goto label_504b30;
        case 0x504b40u: goto label_504b40;
        default: break;
    }

    ctx->pc = 0x504af0u;

    // 0x504af0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x504af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x504af4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x504af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x504af8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x504af8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x504afc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x504afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x504b00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x504b00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x504b04: 0xc14df20  jal         func_537C80
    ctx->pc = 0x504B04u;
    SET_GPR_U32(ctx, 31, 0x504B0Cu);
    ctx->pc = 0x504B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504B04u;
    // 0x504b08: 0x26240168  addiu       $a0, $s1, 0x168 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x504B04u, 0x504B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504B0Cu;
label_504b0c:
    // 0x504b0c: 0xc147480  jal         func_51D200
    ctx->pc = 0x504B0Cu;
    SET_GPR_U32(ctx, 31, 0x504B14u);
    ctx->pc = 0x504B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504B0Cu;
    // 0x504b10: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x504B0Cu, 0x504B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504B14u;
label_504b14:
    // 0x504b14: 0x14510004  bne         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x504B14u;
    {
        const bool branch_taken_0x504b14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x504B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504B14u;
        // 0x504b18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504b14) {
            ctx->pc = 0x504B28u;
            goto label_504b28;
        }
    }
    ctx->pc = 0x504B1Cu;
    // 0x504b1c: 0xc1474b2  jal         func_51D2C8
    ctx->pc = 0x504B1Cu;
    SET_GPR_U32(ctx, 31, 0x504B24u);
    ctx->pc = 0x504B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504B1Cu;
    // 0x504b20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2C8u, 0x504B1Cu, 0x504B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504B24u;
label_504b24:
    // 0x504b24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x504b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_504b28:
    // 0x504b28: 0xc154520  jal         func_551480
    ctx->pc = 0x504B28u;
    SET_GPR_U32(ctx, 31, 0x504B30u);
    ctx->pc = 0x504B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504B28u;
    // 0x504b2c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551480u, 0x504B28u, 0x504B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504B30u;
label_504b30:
    // 0x504b30: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x504B30u;
    {
        const bool branch_taken_0x504b30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x504B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504B30u;
        // 0x504b34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x504b30) {
            ctx->pc = 0x504B40u;
            goto label_504b40;
        }
    }
    ctx->pc = 0x504B38u;
    // 0x504b38: 0xc154520  jal         func_551480
    ctx->pc = 0x504B38u;
    SET_GPR_U32(ctx, 31, 0x504B40u);
    ctx->pc = 0x504B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x504B38u;
    // 0x504b3c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551480u, 0x504B38u, 0x504B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x504B40u;
label_504b40:
    // 0x504b40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x504b40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x504b44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x504b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x504b48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x504b48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x504b4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x504b4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x504b50: 0x3e00008  jr          $ra
    ctx->pc = 0x504B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x504B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x504B50u;
        // 0x504b54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x504B50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x504B58u;
}
