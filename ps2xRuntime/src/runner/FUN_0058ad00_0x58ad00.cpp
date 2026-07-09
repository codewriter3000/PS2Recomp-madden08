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

// Function: FUN_0058ad00
// Address: 0x58ad00 - 0x58ad70
void FUN_0058ad00_0x58ad00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058ad00_0x58ad00");
#endif

    switch (ctx->pc) {
        case 0x58ad2cu: goto label_58ad2c;
        case 0x58ad38u: goto label_58ad38;
        case 0x58ad48u: goto label_58ad48;
        case 0x58ad54u: goto label_58ad54;
        default: break;
    }

    ctx->pc = 0x58ad00u;

    // 0x58ad00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x58ad00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x58ad04: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x58ad04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x58ad08: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x58ad08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x58ad0c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x58ad0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ad10: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x58ad10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x58ad14: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x58ad14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ad18: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x58ad18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ad1c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x58ad1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x58ad20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58ad20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58ad24: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x58AD24u;
    SET_GPR_U32(ctx, 31, 0x58AD2Cu);
    ctx->pc = 0x58AD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58AD24u;
    // 0x58ad28: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x58AD24u, 0x58AD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58AD2Cu;
label_58ad2c:
    // 0x58ad2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x58ad2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ad30: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x58AD30u;
    SET_GPR_U32(ctx, 31, 0x58AD38u);
    ctx->pc = 0x58AD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58AD30u;
    // 0x58ad34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x58AD30u, 0x58AD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58AD38u;
label_58ad38:
    // 0x58ad38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58ad38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ad3c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x58ad3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ad40: 0xc204e0c  jal         func_813830
    ctx->pc = 0x58AD40u;
    SET_GPR_U32(ctx, 31, 0x58AD48u);
    ctx->pc = 0x58AD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58AD40u;
    // 0x58ad44: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813830u, 0x58AD40u, 0x58AD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58AD48u;
label_58ad48:
    // 0x58ad48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x58ad48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ad4c: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x58AD4Cu;
    SET_GPR_U32(ctx, 31, 0x58AD54u);
    ctx->pc = 0x58AD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58AD4Cu;
    // 0x58ad50: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x58AD4Cu, 0x58AD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58AD54u;
label_58ad54:
    // 0x58ad54: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x58ad54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x58ad58: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x58ad58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58ad5c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x58ad5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58ad60: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x58ad60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58ad64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58ad64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58ad68: 0x3e00008  jr          $ra
    ctx->pc = 0x58AD68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58AD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58AD68u;
        // 0x58ad6c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58AD68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58AD70u;
}
