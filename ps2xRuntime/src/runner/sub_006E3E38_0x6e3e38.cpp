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

// Function: sub_006E3E38
// Address: 0x6e3e38 - 0x6e3ea8
void sub_006E3E38_0x6e3e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E3E38_0x6e3e38");
#endif

    switch (ctx->pc) {
        case 0x6e3e60u: goto label_6e3e60;
        case 0x6e3e74u: goto label_6e3e74;
        case 0x6e3e90u: goto label_6e3e90;
        default: break;
    }

    ctx->pc = 0x6e3e38u;

    // 0x6e3e38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6e3e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6e3e3c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6e3e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6e3e40: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6e3e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6e3e44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6e3e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6e3e48: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6e3e48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3e4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e3e4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e3e50: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6E3E50u;
    {
        const bool branch_taken_0x6e3e50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E3E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3E50u;
        // 0x6e3e54: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3e50) {
            ctx->pc = 0x6E3E7Cu;
            goto label_6e3e7c;
        }
    }
    ctx->pc = 0x6E3E58u;
    // 0x6e3e58: 0xc1b86ac  jal         func_6E1AB0
    ctx->pc = 0x6E3E58u;
    SET_GPR_U32(ctx, 31, 0x6E3E60u);
    ctx->pc = 0x6E1AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1AB0u, 0x6E3E58u, 0x6E3E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3E60u;
label_6e3e60:
    // 0x6e3e60: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x6e3e60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x6e3e64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e3e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3e68: 0x24a5d617  addiu       $a1, $a1, -0x29E9
    ctx->pc = 0x6e3e68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956567));
    // 0x6e3e6c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E3E6Cu;
    SET_GPR_U32(ctx, 31, 0x6E3E74u);
    ctx->pc = 0x6E3E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3E6Cu;
    // 0x6e3e70: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E3E6Cu, 0x6E3E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3E74u;
label_6e3e74:
    // 0x6e3e74: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6E3E74u;
    {
        const bool branch_taken_0x6e3e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E3E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3E74u;
        // 0x6e3e78: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e3e74) {
            ctx->pc = 0x6E3E94u;
            goto label_6e3e94;
        }
    }
    ctx->pc = 0x6E3E7Cu;
label_6e3e7c:
    // 0x6e3e7c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6e3e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6e3e80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e3e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e3e84: 0x24a59948  addiu       $a1, $a1, -0x66B8
    ctx->pc = 0x6e3e84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941000));
    // 0x6e3e88: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E3E88u;
    SET_GPR_U32(ctx, 31, 0x6E3E90u);
    ctx->pc = 0x6E3E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E3E88u;
    // 0x6e3e8c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E3E88u, 0x6E3E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E3E90u;
label_6e3e90:
    // 0x6e3e90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6e3e90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6e3e94:
    // 0x6e3e94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6e3e94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e3e98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e3e98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e3e9c: 0x3e00008  jr          $ra
    ctx->pc = 0x6E3E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E3EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E3E9Cu;
        // 0x6e3ea0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E3E9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E3EA4u;
    // 0x6e3ea4: 0x0  nop
    ctx->pc = 0x6e3ea4u;
    // NOP
}
