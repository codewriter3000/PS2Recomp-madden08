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

// Function: FUN_0037a9f8
// Address: 0x37a9f8 - 0x37aa58
void FUN_0037a9f8_0x37a9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037a9f8_0x37a9f8");
#endif

    switch (ctx->pc) {
        case 0x37aa30u: goto label_37aa30;
        case 0x37aa44u: goto label_37aa44;
        default: break;
    }

    ctx->pc = 0x37a9f8u;

    // 0x37a9f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37a9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37a9fc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37a9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37aa00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37aa00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37aa04: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37aa04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x37aa08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37aa08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37aa0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37aa0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37aa10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37aa10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37aa14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37aa14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37aa18: 0x244286e8  addiu       $v0, $v0, -0x7918
    ctx->pc = 0x37aa18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936296));
    // 0x37aa1c: 0x24638718  addiu       $v1, $v1, -0x78E8
    ctx->pc = 0x37aa1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936344));
    // 0x37aa20: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x37aa20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x37aa24: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x37aa24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x37aa28: 0xc119704  jal         func_465C10
    ctx->pc = 0x37AA28u;
    SET_GPR_U32(ctx, 31, 0x37AA30u);
    ctx->pc = 0x37AA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37AA28u;
    // 0x37aa2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C10u, 0x37AA28u, 0x37AA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37AA30u;
label_37aa30:
    // 0x37aa30: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37aa30u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x37aa34: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x37AA34u;
    {
        const bool branch_taken_0x37aa34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37AA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37AA34u;
        // 0x37aa38: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37aa34) {
            ctx->pc = 0x37AA48u;
            goto label_37aa48;
        }
    }
    ctx->pc = 0x37AA3Cu;
    // 0x37aa3c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37AA3Cu;
    SET_GPR_U32(ctx, 31, 0x37AA44u);
    ctx->pc = 0x37AA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37AA3Cu;
    // 0x37aa40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37AA3Cu, 0x37AA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37AA44u;
label_37aa44:
    // 0x37aa44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37aa44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37aa48:
    // 0x37aa48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37aa48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37aa4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37aa4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37aa50: 0x3e00008  jr          $ra
    ctx->pc = 0x37AA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37AA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37AA50u;
        // 0x37aa54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37AA50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37AA58u;
}
