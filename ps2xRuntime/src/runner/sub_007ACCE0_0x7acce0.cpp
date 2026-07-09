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

// Function: sub_007ACCE0
// Address: 0x7acce0 - 0x7acd58
void sub_007ACCE0_0x7acce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007ACCE0_0x7acce0");
#endif

    switch (ctx->pc) {
        case 0x7acd0cu: goto label_7acd0c;
        case 0x7acd1cu: goto label_7acd1c;
        case 0x7acd38u: goto label_7acd38;
        default: break;
    }

    ctx->pc = 0x7acce0u;

    // 0x7acce0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7acce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7acce4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7acce4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7acce8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7acce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7accec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7accecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7accf0: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x7accf0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7accf4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7accf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7accf8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7accf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7accfc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7accfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7acd00: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7acd00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7acd04: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x7ACD04u;
    SET_GPR_U32(ctx, 31, 0x7ACD0Cu);
    ctx->pc = 0x7ACD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ACD04u;
    // 0x7acd08: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x7ACD04u, 0x7ACD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ACD0Cu;
label_7acd0c:
    // 0x7acd0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7acd0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7acd10: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7acd10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7acd14: 0xc1eb356  jal         func_7ACD58
    ctx->pc = 0x7ACD14u;
    SET_GPR_U32(ctx, 31, 0x7ACD1Cu);
    ctx->pc = 0x7ACD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ACD14u;
    // 0x7acd18: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ACD58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ACD58u, 0x7ACD14u, 0x7ACD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ACD1Cu;
label_7acd1c:
    // 0x7acd1c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7acd1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7acd20: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7acd20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7acd24: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7ACD24u;
    {
        const bool branch_taken_0x7acd24 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ACD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ACD24u;
        // 0x7acd28: 0xae420020  sw          $v0, 0x20($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7acd24) {
            ctx->pc = 0x7ACD38u;
            goto label_7acd38;
        }
    }
    ctx->pc = 0x7ACD2Cu;
    // 0x7acd2c: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x7acd2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7acd30: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x7ACD30u;
    SET_GPR_U32(ctx, 31, 0x7ACD38u);
    ctx->pc = 0x7ACD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ACD30u;
    // 0x7acd34: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x7ACD30u, 0x7ACD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ACD38u;
label_7acd38:
    // 0x7acd38: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7acd38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7acd3c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7acd3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7acd40: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7acd40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7acd44: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7acd44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7acd48: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7acd48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7acd4c: 0x3e00008  jr          $ra
    ctx->pc = 0x7ACD4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ACD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ACD4Cu;
        // 0x7acd50: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ACD4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ACD54u;
    // 0x7acd54: 0x0  nop
    ctx->pc = 0x7acd54u;
    // NOP
}
