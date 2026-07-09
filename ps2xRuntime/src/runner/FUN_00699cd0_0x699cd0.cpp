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

// Function: FUN_00699cd0
// Address: 0x699cd0 - 0x699d40
void FUN_00699cd0_0x699cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00699cd0_0x699cd0");
#endif

    switch (ctx->pc) {
        case 0x699d04u: goto label_699d04;
        default: break;
    }

    ctx->pc = 0x699cd0u;

    // 0x699cd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x699cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x699cd4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x699cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x699cd8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x699cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x699cdc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x699cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x699ce0: 0x80820004  lb          $v0, 0x4($a0)
    ctx->pc = 0x699ce0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x699ce4: 0x1c400011  bgtz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x699CE4u;
    {
        const bool branch_taken_0x699ce4 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x699CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699CE4u;
        // 0x699ce8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699ce4) {
            ctx->pc = 0x699D2Cu;
            goto label_699d2c;
        }
    }
    ctx->pc = 0x699CECu;
    // 0x699cec: 0x94870008  lhu         $a3, 0x8($a0)
    ctx->pc = 0x699cecu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x699cf0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x699cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x699cf4: 0x24a5f438  addiu       $a1, $a1, -0xBC8
    ctx->pc = 0x699cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964280));
    // 0x699cf8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x699cf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699cfc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x699CFCu;
    SET_GPR_U32(ctx, 31, 0x699D04u);
    ctx->pc = 0x699D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699CFCu;
    // 0x699d00: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x699CFCu, 0x699D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699D04u;
label_699d04:
    // 0x699d04: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x699d04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x699d08: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x699d08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x699d0c: 0x8c422940  lw          $v0, 0x2940($v0)
    ctx->pc = 0x699d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912940u));
    // 0x699d10: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x699d10u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x699d14: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x699d14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x699d18: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x699D18u;
    {
        const bool branch_taken_0x699d18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x699D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699D18u;
        // 0x699d1c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699d18) {
            ctx->pc = 0x699D30u;
            goto label_699d30;
        }
    }
    ctx->pc = 0x699D20u;
    // 0x699d20: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x699d20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x699d24: 0xac232948  sw          $v1, 0x2948($at)
    ctx->pc = 0x699d24u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912948u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912948u, _value); } while (0);
    // 0x699d28: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x699d28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_699d2c:
    // 0x699d2c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x699d2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_699d30:
    // 0x699d30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x699d30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x699d34: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x699d34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x699d38: 0x3e00008  jr          $ra
    ctx->pc = 0x699D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x699D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699D38u;
        // 0x699d3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x699D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x699D40u;
}
