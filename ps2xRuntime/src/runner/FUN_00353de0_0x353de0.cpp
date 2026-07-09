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

// Function: FUN_00353de0
// Address: 0x353de0 - 0x353e50
void FUN_00353de0_0x353de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00353de0_0x353de0");
#endif

    switch (ctx->pc) {
        case 0x353e1cu: goto label_353e1c;
        case 0x353e28u: goto label_353e28;
        case 0x353e3cu: goto label_353e3c;
        default: break;
    }

    ctx->pc = 0x353de0u;

    // 0x353de0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x353de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x353de4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x353de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x353de8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x353de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x353dec: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x353decu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x353df0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x353df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x353df4: 0x24429498  addiu       $v0, $v0, -0x6B68
    ctx->pc = 0x353df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939800));
    // 0x353df8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x353df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x353dfc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x353dfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353e00: 0x246394c8  addiu       $v1, $v1, -0x6B38
    ctx->pc = 0x353e00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939848));
    // 0x353e04: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x353e04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353e08: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x353e08u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x353e0c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x353e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x353e10: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x353e10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x353e14: 0xc1197b6  jal         func_465ED8
    ctx->pc = 0x353E14u;
    SET_GPR_U32(ctx, 31, 0x353E1Cu);
    ctx->pc = 0x353E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353E14u;
    // 0x353e18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x353E14u, 0x353E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353E1Cu;
label_353e1c:
    // 0x353e1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x353e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x353e20: 0xc115cda  jal         func_457368
    ctx->pc = 0x353E20u;
    SET_GPR_U32(ctx, 31, 0x353E28u);
    ctx->pc = 0x353E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353E20u;
    // 0x353e24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x353E20u, 0x353E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353E28u;
label_353e28:
    // 0x353e28: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x353e28u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x353e2c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x353E2Cu;
    {
        const bool branch_taken_0x353e2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x353E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353E2Cu;
        // 0x353e30: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x353e2c) {
            ctx->pc = 0x353E40u;
            goto label_353e40;
        }
    }
    ctx->pc = 0x353E34u;
    // 0x353e34: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x353E34u;
    SET_GPR_U32(ctx, 31, 0x353E3Cu);
    ctx->pc = 0x353E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x353E34u;
    // 0x353e38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x353E34u, 0x353E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x353E3Cu;
label_353e3c:
    // 0x353e3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x353e3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_353e40:
    // 0x353e40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x353e40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x353e44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x353e44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x353e48: 0x3e00008  jr          $ra
    ctx->pc = 0x353E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x353E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x353E48u;
        // 0x353e4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353E50u;
}
