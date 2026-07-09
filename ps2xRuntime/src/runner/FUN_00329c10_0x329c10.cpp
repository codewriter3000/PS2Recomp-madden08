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

// Function: FUN_00329c10
// Address: 0x329c10 - 0x329c64
void FUN_00329c10_0x329c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00329c10_0x329c10");
#endif

    switch (ctx->pc) {
        case 0x329c3cu: goto label_329c3c;
        case 0x329c50u: goto label_329c50;
        default: break;
    }

    ctx->pc = 0x329c10u;

    // 0x329c10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x329c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x329c14: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x329c14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x329c18: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x329c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x329c1c: 0x24427890  addiu       $v0, $v0, 0x7890
    ctx->pc = 0x329c1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30864));
    // 0x329c20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x329c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x329c24: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x329c24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329c28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x329c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x329c2c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x329c2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329c30: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x329c30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x329c34: 0xc0c7030  jal         func_31C0C0
    ctx->pc = 0x329C34u;
    SET_GPR_U32(ctx, 31, 0x329C3Cu);
    ctx->pc = 0x329C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329C34u;
    // 0x329c38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31C0C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31C0C0u, 0x329C34u, 0x329C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329C3Cu;
label_329c3c:
    // 0x329c3c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x329c3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x329c40: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x329C40u;
    {
        const bool branch_taken_0x329c40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x329C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329C40u;
        // 0x329c44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329c40) {
            ctx->pc = 0x329C50u;
            goto label_329c50;
        }
    }
    ctx->pc = 0x329C48u;
    // 0x329c48: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x329C48u;
    SET_GPR_U32(ctx, 31, 0x329C50u);
    ctx->pc = 0x329C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329C48u;
    // 0x329c4c: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x329C48u, 0x329C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329C50u;
label_329c50:
    // 0x329c50: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x329c50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x329c54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x329c54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x329c58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x329c58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x329c5c: 0x3e00008  jr          $ra
    ctx->pc = 0x329C5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329C5Cu;
        // 0x329c60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329C5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329C64u;
}
