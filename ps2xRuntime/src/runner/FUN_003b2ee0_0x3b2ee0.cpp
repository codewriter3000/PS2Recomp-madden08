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

// Function: FUN_003b2ee0
// Address: 0x3b2ee0 - 0x3b2f50
void FUN_003b2ee0_0x3b2ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b2ee0_0x3b2ee0");
#endif

    switch (ctx->pc) {
        case 0x3b2f1cu: goto label_3b2f1c;
        case 0x3b2f28u: goto label_3b2f28;
        case 0x3b2f3cu: goto label_3b2f3c;
        default: break;
    }

    ctx->pc = 0x3b2ee0u;

    // 0x3b2ee0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b2ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3b2ee4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b2ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3b2ee8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b2ee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3b2eec: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b2eecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3b2ef0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b2ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3b2ef4: 0x24421680  addiu       $v0, $v0, 0x1680
    ctx->pc = 0x3b2ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5760));
    // 0x3b2ef8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b2ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b2efc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3b2efcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2f00: 0x246316b0  addiu       $v1, $v1, 0x16B0
    ctx->pc = 0x3b2f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5808));
    // 0x3b2f04: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3b2f04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2f08: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3b2f08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x3b2f0c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3b2f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x3b2f10: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3b2f10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x3b2f14: 0xc1197b6  jal         func_465ED8
    ctx->pc = 0x3B2F14u;
    SET_GPR_U32(ctx, 31, 0x3B2F1Cu);
    ctx->pc = 0x3B2F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2F14u;
    // 0x3b2f18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3B2F14u, 0x3B2F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2F1Cu;
label_3b2f1c:
    // 0x3b2f1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b2f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b2f20: 0xc115cda  jal         func_457368
    ctx->pc = 0x3B2F20u;
    SET_GPR_U32(ctx, 31, 0x3B2F28u);
    ctx->pc = 0x3B2F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2F20u;
    // 0x3b2f24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3B2F20u, 0x3B2F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2F28u;
label_3b2f28:
    // 0x3b2f28: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3b2f28u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3b2f2c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3B2F2Cu;
    {
        const bool branch_taken_0x3b2f2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B2F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2F2Cu;
        // 0x3b2f30: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2f2c) {
            ctx->pc = 0x3B2F40u;
            goto label_3b2f40;
        }
    }
    ctx->pc = 0x3B2F34u;
    // 0x3b2f34: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3B2F34u;
    SET_GPR_U32(ctx, 31, 0x3B2F3Cu);
    ctx->pc = 0x3B2F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2F34u;
    // 0x3b2f38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3B2F34u, 0x3B2F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2F3Cu;
label_3b2f3c:
    // 0x3b2f3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b2f3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b2f40:
    // 0x3b2f40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b2f40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b2f44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b2f44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b2f48: 0x3e00008  jr          $ra
    ctx->pc = 0x3B2F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B2F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2F48u;
        // 0x3b2f4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B2F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B2F50u;
}
