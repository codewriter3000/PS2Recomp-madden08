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

// Function: sub_00696D20
// Address: 0x696d20 - 0x696d88
void sub_00696D20_0x696d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00696D20_0x696d20");
#endif

    switch (ctx->pc) {
        case 0x696d50u: goto label_696d50;
        case 0x696d64u: goto label_696d64;
        default: break;
    }

    ctx->pc = 0x696d20u;

    // 0x696d20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x696d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x696d24: 0x63600  sll         $a2, $a2, 24
    ctx->pc = 0x696d24u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 24));
    // 0x696d28: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x696d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x696d2c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x696d2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x696d30: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x696d30u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x696d34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x696d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x696d38: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x696D38u;
    {
        const bool branch_taken_0x696d38 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x696D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696D38u;
        // 0x696d3c: 0x30b100ff  andi        $s1, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x696d38) {
            ctx->pc = 0x696D48u;
            goto label_696d48;
        }
    }
    ctx->pc = 0x696D40u;
    // 0x696d40: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x696D40u;
    {
        const bool branch_taken_0x696d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x696D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696D40u;
        // 0x696d44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696d40) {
            ctx->pc = 0x696D70u;
            goto label_696d70;
        }
    }
    ctx->pc = 0x696D48u;
label_696d48:
    // 0x696d48: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x696D48u;
    SET_GPR_U32(ctx, 31, 0x696D50u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x696D48u, 0x696D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696D50u;
label_696d50:
    // 0x696d50: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x696D50u;
    {
        const bool branch_taken_0x696d50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x696D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696D50u;
        // 0x696d54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696d50) {
            ctx->pc = 0x696D6Cu;
            goto label_696d6c;
        }
    }
    ctx->pc = 0x696D58u;
    // 0x696d58: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x696d58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x696d5c: 0xc16a596  jal         func_5A9658
    ctx->pc = 0x696D5Cu;
    SET_GPR_U32(ctx, 31, 0x696D64u);
    ctx->pc = 0x696D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x696D5Cu;
    // 0x696d60: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9658u, 0x696D5Cu, 0x696D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x696D64u;
label_696d64:
    // 0x696d64: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x696D64u;
    {
        const bool branch_taken_0x696d64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x696D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696D64u;
        // 0x696d68: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x696d64) {
            ctx->pc = 0x696D74u;
            goto label_696d74;
        }
    }
    ctx->pc = 0x696D6Cu;
label_696d6c:
    // 0x696d6c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x696d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_696d70:
    // 0x696d70: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x696d70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_696d74:
    // 0x696d74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x696d74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x696d78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x696d78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x696d7c: 0x3e00008  jr          $ra
    ctx->pc = 0x696D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x696D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x696D7Cu;
        // 0x696d80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x696D7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x696D84u;
    // 0x696d84: 0x0  nop
    ctx->pc = 0x696d84u;
    // NOP
}
