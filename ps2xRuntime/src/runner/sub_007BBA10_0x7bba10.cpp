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

// Function: sub_007BBA10
// Address: 0x7bba10 - 0x7bba90
void sub_007BBA10_0x7bba10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007BBA10_0x7bba10");
#endif

    switch (ctx->pc) {
        case 0x7bba38u: goto label_7bba38;
        case 0x7bba40u: goto label_7bba40;
        case 0x7bba4cu: goto label_7bba4c;
        case 0x7bba5cu: goto label_7bba5c;
        case 0x7bba74u: goto label_7bba74;
        default: break;
    }

    ctx->pc = 0x7bba10u;

    // 0x7bba10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7bba10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7bba14: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7bba14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7bba18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7bba18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7bba1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7bba1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bba20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7bba20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7bba24: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x7bba24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7bba28: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7BBA28u;
    {
        const bool branch_taken_0x7bba28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BBA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBA28u;
        // 0x7bba2c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bba28) {
            ctx->pc = 0x7BBA4Cu;
            goto label_7bba4c;
        }
    }
    ctx->pc = 0x7BBA30u;
    // 0x7bba30: 0xc1f1f2c  jal         func_7C7CB0
    ctx->pc = 0x7BBA30u;
    SET_GPR_U32(ctx, 31, 0x7BBA38u);
    ctx->pc = 0x7BBA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BBA30u;
    // 0x7bba34: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7CB0u, 0x7BBA30u, 0x7BBA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BBA38u;
label_7bba38:
    // 0x7bba38: 0xc1ef058  jal         func_7BC160
    ctx->pc = 0x7BBA38u;
    SET_GPR_U32(ctx, 31, 0x7BBA40u);
    ctx->pc = 0x7BBA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BBA38u;
    // 0x7bba3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC160u, 0x7BBA38u, 0x7BBA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BBA40u;
label_7bba40:
    // 0x7bba40: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7bba40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bba44: 0xc1f1f04  jal         func_7C7C10
    ctx->pc = 0x7BBA44u;
    SET_GPR_U32(ctx, 31, 0x7BBA4Cu);
    ctx->pc = 0x7BBA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BBA44u;
    // 0x7bba48: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7C10u, 0x7BBA44u, 0x7BBA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BBA4Cu;
label_7bba4c:
    // 0x7bba4c: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x7bba4cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7bba50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7bba50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bba54: 0xc1ef000  jal         func_7BC000
    ctx->pc = 0x7BBA54u;
    SET_GPR_U32(ctx, 31, 0x7BBA5Cu);
    ctx->pc = 0x7BBA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BBA54u;
    // 0x7bba58: 0x30a50002  andi        $a1, $a1, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC000u, 0x7BBA54u, 0x7BBA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BBA5Cu;
label_7bba5c:
    // 0x7bba5c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7bba5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7bba60: 0x92020002  lbu         $v0, 0x2($s0)
    ctx->pc = 0x7bba60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7bba64: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7BBA64u;
    {
        const bool branch_taken_0x7bba64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BBA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBA64u;
        // 0x7bba68: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7bba64) {
            ctx->pc = 0x7BBA78u;
            goto label_7bba78;
        }
    }
    ctx->pc = 0x7BBA6Cu;
    // 0x7bba6c: 0xc1f1f50  jal         func_7C7D40
    ctx->pc = 0x7BBA6Cu;
    SET_GPR_U32(ctx, 31, 0x7BBA74u);
    ctx->pc = 0x7BBA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BBA6Cu;
    // 0x7bba70: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7D40u, 0x7BBA6Cu, 0x7BBA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BBA74u;
label_7bba74:
    // 0x7bba74: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7bba74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7bba78:
    // 0x7bba78: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7bba78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7bba7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7bba7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7bba80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7bba80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7bba84: 0x3e00008  jr          $ra
    ctx->pc = 0x7BBA84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BBA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BBA84u;
        // 0x7bba88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BBA84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BBA8Cu;
    // 0x7bba8c: 0x0  nop
    ctx->pc = 0x7bba8cu;
    // NOP
}
