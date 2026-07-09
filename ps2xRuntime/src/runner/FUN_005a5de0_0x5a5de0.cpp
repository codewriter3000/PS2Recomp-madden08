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

// Function: FUN_005a5de0
// Address: 0x5a5de0 - 0x5a5e60
void FUN_005a5de0_0x5a5de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a5de0_0x5a5de0");
#endif

    switch (ctx->pc) {
        case 0x5a5e08u: goto label_5a5e08;
        case 0x5a5e4cu: goto label_5a5e4c;
        default: break;
    }

    ctx->pc = 0x5a5de0u;

    // 0x5a5de0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5a5de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5a5de4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5a5de4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5a5de8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5a5de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5a5dec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5a5decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5a5df0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5a5df0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5df4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5a5df4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5df8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5a5df8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5dfc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5a5dfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5a5e00: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A5E00u;
    SET_GPR_U32(ctx, 31, 0x5A5E08u);
    ctx->pc = 0x5A5E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A5E00u;
    // 0x5a5e04: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A5E00u, 0x5A5E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A5E08u;
label_5a5e08:
    // 0x5a5e08: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x5a5e08u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5a5e0c: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x5a5e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x5a5e10: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x5a5e10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5a5e14: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5A5E14u;
    {
        const bool branch_taken_0x5a5e14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x5A5E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5E14u;
        // 0x5a5e18: 0xa3a20001  sb          $v0, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5e14) {
            ctx->pc = 0x5A5E30u;
            goto label_5a5e30;
        }
    }
    ctx->pc = 0x5A5E1Cu;
    // 0x5a5e1c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x5a5e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5a5e20: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A5E20u;
    {
        const bool branch_taken_0x5a5e20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5A5E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5E20u;
        // 0x5a5e24: 0x24020060  addiu       $v0, $zero, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5e20) {
            ctx->pc = 0x5A5E38u;
            goto label_5a5e38;
        }
    }
    ctx->pc = 0x5A5E28u;
    // 0x5a5e28: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5A5E28u;
    {
        const bool branch_taken_0x5a5e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A5E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5E28u;
        // 0x5a5e2c: 0xa3a20002  sb          $v0, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5e28) {
            ctx->pc = 0x5A5E40u;
            goto label_5a5e40;
        }
    }
    ctx->pc = 0x5A5E30u;
label_5a5e30:
    // 0x5a5e30: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5A5E30u;
    {
        const bool branch_taken_0x5a5e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A5E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5E30u;
        // 0x5a5e34: 0x24020055  addiu       $v0, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5e30) {
            ctx->pc = 0x5A5E3Cu;
            goto label_5a5e3c;
        }
    }
    ctx->pc = 0x5A5E38u;
label_5a5e38:
    // 0x5a5e38: 0x2402006a  addiu       $v0, $zero, 0x6A
    ctx->pc = 0x5a5e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
label_5a5e3c:
    // 0x5a5e3c: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x5a5e3cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
label_5a5e40:
    // 0x5a5e40: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5a5e40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5e44: 0xc16970a  jal         func_5A5C28
    ctx->pc = 0x5A5E44u;
    SET_GPR_U32(ctx, 31, 0x5A5E4Cu);
    ctx->pc = 0x5A5E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A5E44u;
    // 0x5a5e48: 0x37a40001  ori         $a0, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A5C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5C28u, 0x5A5E44u, 0x5A5E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A5E4Cu;
label_5a5e4c:
    // 0x5a5e4c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5a5e4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a5e50: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5a5e50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a5e54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5a5e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a5e58: 0x3e00008  jr          $ra
    ctx->pc = 0x5A5E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A5E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5E58u;
        // 0x5a5e5c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A5E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A5E60u;
}
