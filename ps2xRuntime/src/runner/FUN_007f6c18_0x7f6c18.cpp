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

// Function: FUN_007f6c18
// Address: 0x7f6c18 - 0x7f6c70
void FUN_007f6c18_0x7f6c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f6c18_0x7f6c18");
#endif

    switch (ctx->pc) {
        case 0x7f6c2cu: goto label_7f6c2c;
        case 0x7f6c4cu: goto label_7f6c4c;
        case 0x7f6c5cu: goto label_7f6c5c;
        default: break;
    }

    ctx->pc = 0x7f6c18u;

    // 0x7f6c18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f6c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f6c1c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f6c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f6c20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f6c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f6c24: 0xc1fd4e6  jal         func_7F5398
    ctx->pc = 0x7F6C24u;
    SET_GPR_U32(ctx, 31, 0x7F6C2Cu);
    ctx->pc = 0x7F6C28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6C24u;
    // 0x7f6c28: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5398u, 0x7F6C24u, 0x7F6C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6C2Cu;
label_7f6c2c:
    // 0x7f6c2c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7f6c2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6c30: 0x9062001c  lbu         $v0, 0x1C($v1)
    ctx->pc = 0x7f6c30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x7f6c34: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7F6C34u;
    {
        const bool branch_taken_0x7f6c34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F6C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6C34u;
        // 0x7f6c38: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6c34) {
            ctx->pc = 0x7F6C60u;
            goto label_7f6c60;
        }
    }
    ctx->pc = 0x7F6C3Cu;
    // 0x7f6c3c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F6C3Cu;
    {
        const bool branch_taken_0x7f6c3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F6C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6C3Cu;
        // 0x7f6c40: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6c3c) {
            ctx->pc = 0x7F6C54u;
            goto label_7f6c54;
        }
    }
    ctx->pc = 0x7F6C44u;
    // 0x7f6c44: 0xc1fd91c  jal         func_7F6470
    ctx->pc = 0x7F6C44u;
    SET_GPR_U32(ctx, 31, 0x7F6C4Cu);
    ctx->pc = 0x7F6C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6C44u;
    // 0x7f6c48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6470u, 0x7F6C44u, 0x7F6C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6C4Cu;
label_7f6c4c:
    // 0x7f6c4c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7F6C4Cu;
    {
        const bool branch_taken_0x7f6c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F6C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6C4Cu;
        // 0x7f6c50: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6c4c) {
            ctx->pc = 0x7F6C5Cu;
            goto label_7f6c5c;
        }
    }
    ctx->pc = 0x7F6C54u;
label_7f6c54:
    // 0x7f6c54: 0xc1fd91c  jal         func_7F6470
    ctx->pc = 0x7F6C54u;
    SET_GPR_U32(ctx, 31, 0x7F6C5Cu);
    ctx->pc = 0x7F6C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6C54u;
    // 0x7f6c58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6470u, 0x7F6C54u, 0x7F6C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6C5Cu;
label_7f6c5c:
    // 0x7f6c5c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7f6c5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7f6c60:
    // 0x7f6c60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f6c60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f6c64: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f6c64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f6c68: 0x3e00008  jr          $ra
    ctx->pc = 0x7F6C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F6C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6C68u;
        // 0x7f6c6c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F6C68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F6C70u;
}
