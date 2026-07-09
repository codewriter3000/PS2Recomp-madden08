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

// Function: FUN_00328bf8
// Address: 0x328bf8 - 0x328c5c
void FUN_00328bf8_0x328bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00328bf8_0x328bf8");
#endif

    switch (ctx->pc) {
        case 0x328c28u: goto label_328c28;
        case 0x328c34u: goto label_328c34;
        case 0x328c48u: goto label_328c48;
        default: break;
    }

    ctx->pc = 0x328bf8u;

    // 0x328bf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x328bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x328bfc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x328bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x328c00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x328c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x328c04: 0x244273c8  addiu       $v0, $v0, 0x73C8
    ctx->pc = 0x328c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29640));
    // 0x328c08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x328c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x328c0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x328c0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328c10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x328c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x328c14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x328c14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328c18: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x328c18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x328c1c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x328c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x328c20: 0xc0c4480  jal         func_311200
    ctx->pc = 0x328C20u;
    SET_GPR_U32(ctx, 31, 0x328C28u);
    ctx->pc = 0x328C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328C20u;
    // 0x328c24: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x328C20u, 0x328C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328C28u;
label_328c28:
    // 0x328c28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x328c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x328c2c: 0xc0ca372  jal         func_328DC8
    ctx->pc = 0x328C2Cu;
    SET_GPR_U32(ctx, 31, 0x328C34u);
    ctx->pc = 0x328C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328C2Cu;
    // 0x328c30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x328C2Cu, 0x328C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328C34u;
label_328c34:
    // 0x328c34: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x328c34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x328c38: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x328C38u;
    {
        const bool branch_taken_0x328c38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x328C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328C38u;
        // 0x328c3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328c38) {
            ctx->pc = 0x328C48u;
            goto label_328c48;
        }
    }
    ctx->pc = 0x328C40u;
    // 0x328c40: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x328C40u;
    SET_GPR_U32(ctx, 31, 0x328C48u);
    ctx->pc = 0x328C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328C40u;
    // 0x328c44: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x328C40u, 0x328C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328C48u;
label_328c48:
    // 0x328c48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x328c48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x328c4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x328c4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x328c50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x328c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x328c54: 0x3e00008  jr          $ra
    ctx->pc = 0x328C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328C54u;
        // 0x328c58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328C5Cu;
}
