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

// Function: FUN_0059db08
// Address: 0x59db08 - 0x59db58
void FUN_0059db08_0x59db08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059db08_0x59db08");
#endif

    switch (ctx->pc) {
        case 0x59db1cu: goto label_59db1c;
        case 0x59db34u: goto label_59db34;
        case 0x59db44u: goto label_59db44;
        default: break;
    }

    ctx->pc = 0x59db08u;

    // 0x59db08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x59db08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x59db0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x59db0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x59db10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59db10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59db14: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59DB14u;
    SET_GPR_U32(ctx, 31, 0x59DB1Cu);
    ctx->pc = 0x59DB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DB14u;
    // 0x59db18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59DB14u, 0x59DB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DB1Cu;
label_59db1c:
    // 0x59db1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x59db1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59db20: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x59db20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x59db24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x59db24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59db28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x59db28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59db2c: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x59DB2Cu;
    SET_GPR_U32(ctx, 31, 0x59DB34u);
    ctx->pc = 0x59DB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DB2Cu;
    // 0x59db30: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x59DB2Cu, 0x59DB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DB34u;
label_59db34:
    // 0x59db34: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x59DB34u;
    {
        const bool branch_taken_0x59db34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59db34) {
            ctx->pc = 0x59DB38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59DB34u;
            // 0x59db38: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59DB48u;
            goto label_59db48;
        }
    }
    ctx->pc = 0x59DB3Cu;
    // 0x59db3c: 0xc167260  jal         func_59C980
    ctx->pc = 0x59DB3Cu;
    SET_GPR_U32(ctx, 31, 0x59DB44u);
    ctx->pc = 0x59DB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DB3Cu;
    // 0x59db40: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C980u, 0x59DB3Cu, 0x59DB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DB44u;
label_59db44:
    // 0x59db44: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x59db44u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
label_59db48:
    // 0x59db48: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x59db48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59db4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59db4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59db50: 0x3e00008  jr          $ra
    ctx->pc = 0x59DB50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59DB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59DB50u;
        // 0x59db54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59DB50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59DB58u;
}
