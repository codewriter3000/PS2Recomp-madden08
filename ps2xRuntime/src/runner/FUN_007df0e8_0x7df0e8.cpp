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

// Function: FUN_007df0e8
// Address: 0x7df0e8 - 0x7df148
void FUN_007df0e8_0x7df0e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007df0e8_0x7df0e8");
#endif

    switch (ctx->pc) {
        case 0x7df104u: goto label_7df104;
        default: break;
    }

    ctx->pc = 0x7df0e8u;

    // 0x7df0e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7df0e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7df0ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7df0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7df0f0: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x7df0f0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x7df0f4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7df0f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7df0f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7df0f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7df0fc: 0xc1f7856  jal         func_7DE158
    ctx->pc = 0x7DF0FCu;
    SET_GPR_U32(ctx, 31, 0x7DF104u);
    ctx->pc = 0x7DF100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF0FCu;
    // 0x7df100: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE158u, 0x7DF0FCu, 0x7DF104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF104u;
label_7df104:
    // 0x7df104: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7DF104u;
    {
        const bool branch_taken_0x7df104 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DF108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF104u;
        // 0x7df108: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df104) {
            ctx->pc = 0x7DF138u;
            goto label_7df138;
        }
    }
    ctx->pc = 0x7DF10Cu;
    // 0x7df10c: 0x1a00000a  blez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x7DF10Cu;
    {
        const bool branch_taken_0x7df10c = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x7DF110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF10Cu;
        // 0x7df110: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df10c) {
            ctx->pc = 0x7DF138u;
            goto label_7df138;
        }
    }
    ctx->pc = 0x7DF114u;
    // 0x7df114: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x7df114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x7df118: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x7df118u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x7df11c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DF11Cu;
    {
        const bool branch_taken_0x7df11c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DF120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF11Cu;
        // 0x7df120: 0x101100  sll         $v0, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df11c) {
            ctx->pc = 0x7DF12Cu;
            goto label_7df12c;
        }
    }
    ctx->pc = 0x7DF124u;
    // 0x7df124: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7DF124u;
    {
        const bool branch_taken_0x7df124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DF128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF124u;
        // 0x7df128: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df124) {
            ctx->pc = 0x7DF138u;
            goto label_7df138;
        }
    }
    ctx->pc = 0x7DF12Cu;
label_7df12c:
    // 0x7df12c: 0x8c630018  lw          $v1, 0x18($v1)
    ctx->pc = 0x7df12cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x7df130: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x7df130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x7df134: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x7df134u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7df138:
    // 0x7df138: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7df138u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7df13c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7df13cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7df140: 0x3e00008  jr          $ra
    ctx->pc = 0x7DF140u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DF144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF140u;
        // 0x7df144: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DF140u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DF148u;
}
