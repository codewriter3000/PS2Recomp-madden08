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

// Function: FUN_0031a9f0
// Address: 0x31a9f0 - 0x31aa54
void FUN_0031a9f0_0x31a9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031a9f0_0x31a9f0");
#endif

    switch (ctx->pc) {
        case 0x31aa20u: goto label_31aa20;
        case 0x31aa2cu: goto label_31aa2c;
        case 0x31aa40u: goto label_31aa40;
        default: break;
    }

    ctx->pc = 0x31a9f0u;

    // 0x31a9f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31a9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x31a9f4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31a9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x31a9f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31a9f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x31a9fc: 0x244276f8  addiu       $v0, $v0, 0x76F8
    ctx->pc = 0x31a9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30456));
    // 0x31aa00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31aa00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31aa04: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x31aa04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31aa08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31aa08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x31aa0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x31aa0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31aa10: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x31aa10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x31aa14: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x31aa14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x31aa18: 0xc0c4480  jal         func_311200
    ctx->pc = 0x31AA18u;
    SET_GPR_U32(ctx, 31, 0x31AA20u);
    ctx->pc = 0x31AA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AA18u;
    // 0x31aa1c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x31AA18u, 0x31AA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AA20u;
label_31aa20:
    // 0x31aa20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x31aa20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31aa24: 0xc0ca372  jal         func_328DC8
    ctx->pc = 0x31AA24u;
    SET_GPR_U32(ctx, 31, 0x31AA2Cu);
    ctx->pc = 0x31AA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AA24u;
    // 0x31aa28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x31AA24u, 0x31AA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AA2Cu;
label_31aa2c:
    // 0x31aa2c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x31aa2cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x31aa30: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31AA30u;
    {
        const bool branch_taken_0x31aa30 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31AA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AA30u;
        // 0x31aa34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31aa30) {
            ctx->pc = 0x31AA40u;
            goto label_31aa40;
        }
    }
    ctx->pc = 0x31AA38u;
    // 0x31aa38: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x31AA38u;
    SET_GPR_U32(ctx, 31, 0x31AA40u);
    ctx->pc = 0x31AA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31AA38u;
    // 0x31aa3c: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x31AA38u, 0x31AA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31AA40u;
label_31aa40:
    // 0x31aa40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31aa40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31aa44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31aa44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31aa48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31aa48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31aa4c: 0x3e00008  jr          $ra
    ctx->pc = 0x31AA4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31AA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31AA4Cu;
        // 0x31aa50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31AA4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31AA54u;
}
