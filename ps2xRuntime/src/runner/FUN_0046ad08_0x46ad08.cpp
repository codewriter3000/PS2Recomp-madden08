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

// Function: FUN_0046ad08
// Address: 0x46ad08 - 0x46ad98
void FUN_0046ad08_0x46ad08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046ad08_0x46ad08");
#endif

    switch (ctx->pc) {
        case 0x46ad2cu: goto label_46ad2c;
        case 0x46ad38u: goto label_46ad38;
        case 0x46ad48u: goto label_46ad48;
        case 0x46ad5cu: goto label_46ad5c;
        case 0x46ad70u: goto label_46ad70;
        default: break;
    }

    ctx->pc = 0x46ad08u;

    // 0x46ad08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x46ad08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x46ad0c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x46ad0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x46ad10: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x46ad10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x46ad14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x46ad14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ad18: 0x323000ff  andi        $s0, $s1, 0xFF
    ctx->pc = 0x46ad18u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x46ad1c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x46ad1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x46ad20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46ad20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46ad24: 0xc1f47b8  jal         func_7D1EE0
    ctx->pc = 0x46AD24u;
    SET_GPR_U32(ctx, 31, 0x46AD2Cu);
    ctx->pc = 0x46AD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46AD24u;
    // 0x46ad28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1EE0u, 0x46AD24u, 0x46AD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46AD2Cu;
label_46ad2c:
    // 0x46ad2c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x46ad2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ad30: 0xc1f47dc  jal         func_7D1F70
    ctx->pc = 0x46AD30u;
    SET_GPR_U32(ctx, 31, 0x46AD38u);
    ctx->pc = 0x46AD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46AD30u;
    // 0x46ad34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1F70u, 0x46AD30u, 0x46AD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46AD38u;
label_46ad38:
    // 0x46ad38: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x46AD38u;
    {
        const bool branch_taken_0x46ad38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x46ad38) {
            ctx->pc = 0x46AD4Cu;
            goto label_46ad4c;
        }
    }
    ctx->pc = 0x46AD40u;
    // 0x46ad40: 0xc1f45f4  jal         func_7D17D0
    ctx->pc = 0x46AD40u;
    SET_GPR_U32(ctx, 31, 0x46AD48u);
    ctx->pc = 0x46AD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46AD40u;
    // 0x46ad44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D17D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D17D0u, 0x46AD40u, 0x46AD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46AD48u;
label_46ad48:
    // 0x46ad48: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x46ad48u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_46ad4c:
    // 0x46ad4c: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x46AD4Cu;
    {
        const bool branch_taken_0x46ad4c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x46AD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AD4Cu;
        // 0x46ad50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ad4c) {
            ctx->pc = 0x46AD80u;
            goto label_46ad80;
        }
    }
    ctx->pc = 0x46AD54u;
    // 0x46ad54: 0xc1f46c4  jal         func_7D1B10
    ctx->pc = 0x46AD54u;
    SET_GPR_U32(ctx, 31, 0x46AD5Cu);
    ctx->pc = 0x46AD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46AD54u;
    // 0x46ad58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1B10u, 0x46AD54u, 0x46AD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46AD5Cu;
label_46ad5c:
    // 0x46ad5c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x46ad5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x46ad60: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x46AD60u;
    {
        const bool branch_taken_0x46ad60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x46AD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AD60u;
        // 0x46ad64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ad60) {
            ctx->pc = 0x46AD80u;
            goto label_46ad80;
        }
    }
    ctx->pc = 0x46AD68u;
    // 0x46ad68: 0xc1f46d8  jal         func_7D1B60
    ctx->pc = 0x46AD68u;
    SET_GPR_U32(ctx, 31, 0x46AD70u);
    ctx->pc = 0x46AD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46AD68u;
    // 0x46ad6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1B60u, 0x46AD68u, 0x46AD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46AD70u;
label_46ad70:
    // 0x46ad70: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x46ad70u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x46ad74: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x46AD74u;
    {
        const bool branch_taken_0x46ad74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x46AD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AD74u;
        // 0x46ad78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ad74) {
            ctx->pc = 0x46AD80u;
            goto label_46ad80;
        }
    }
    ctx->pc = 0x46AD7Cu;
    // 0x46ad7c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x46ad7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_46ad80:
    // 0x46ad80: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x46ad80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46ad84: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x46ad84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46ad88: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x46ad88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46ad8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46ad8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46ad90: 0x3e00008  jr          $ra
    ctx->pc = 0x46AD90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46AD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46AD90u;
        // 0x46ad94: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46AD90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46AD98u;
}
