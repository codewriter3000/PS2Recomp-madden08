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

// Function: sub_00586D08
// Address: 0x586d08 - 0x586d58
void sub_00586D08_0x586d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00586D08_0x586d08");
#endif

    switch (ctx->pc) {
        case 0x586d28u: goto label_586d28;
        case 0x586d48u: goto label_586d48;
        default: break;
    }

    ctx->pc = 0x586d08u;

    // 0x586d08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x586d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x586d0c: 0x15000008  bnez        $t0, . + 4 + (0x8 << 2)
    ctx->pc = 0x586D0Cu;
    {
        const bool branch_taken_0x586d0c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x586D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586D0Cu;
        // 0x586d10: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586d0c) {
            ctx->pc = 0x586D30u;
            goto label_586d30;
        }
    }
    ctx->pc = 0x586D14u;
    // 0x586d14: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x586d14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x586d18: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x586d18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x586d1c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x586d1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586d20: 0xc1f5c90  jal         func_7D7240
    ctx->pc = 0x586D20u;
    SET_GPR_U32(ctx, 31, 0x586D28u);
    ctx->pc = 0x586D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586D20u;
    // 0x586d24: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7240u, 0x586D20u, 0x586D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586D28u;
label_586d28:
    // 0x586d28: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x586D28u;
    {
        const bool branch_taken_0x586d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x586D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586D28u;
        // 0x586d2c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586d28) {
            ctx->pc = 0x586D4Cu;
            goto label_586d4c;
        }
    }
    ctx->pc = 0x586D30u;
label_586d30:
    // 0x586d30: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x586d30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x586d34: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x586d34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x586d38: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x586d38u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x586d3c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x586d3cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586d40: 0xc1f5ec0  jal         func_7D7B00
    ctx->pc = 0x586D40u;
    SET_GPR_U32(ctx, 31, 0x586D48u);
    ctx->pc = 0x586D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586D40u;
    // 0x586d44: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7B00u, 0x586D40u, 0x586D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586D48u;
label_586d48:
    // 0x586d48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x586d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_586d4c:
    // 0x586d4c: 0x3e00008  jr          $ra
    ctx->pc = 0x586D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x586D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586D4Cu;
        // 0x586d50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x586D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x586D54u;
    // 0x586d54: 0x0  nop
    ctx->pc = 0x586d54u;
    // NOP
}
