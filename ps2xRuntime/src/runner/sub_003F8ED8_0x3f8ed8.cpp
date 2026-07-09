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

// Function: sub_003F8ED8
// Address: 0x3f8ed8 - 0x3f8f58
void sub_003F8ED8_0x3f8ed8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F8ED8_0x3f8ed8");
#endif

    switch (ctx->pc) {
        case 0x3f8f00u: goto label_3f8f00;
        case 0x3f8f30u: goto label_3f8f30;
        case 0x3f8f44u: goto label_3f8f44;
        default: break;
    }

    ctx->pc = 0x3f8ed8u;

    // 0x3f8ed8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3f8ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3f8edc: 0x3c056874  lui         $a1, 0x6874
    ctx->pc = 0x3f8edcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26740 << 16));
    // 0x3f8ee0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3f8ee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3f8ee4: 0x3c066465  lui         $a2, 0x6465
    ctx->pc = 0x3f8ee4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25701 << 16));
    // 0x3f8ee8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f8ee8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8eec: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3f8eecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3f8ef0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f8ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f8ef4: 0x34a57470  ori         $a1, $a1, 0x7470
    ctx->pc = 0x3f8ef4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29808);
    // 0x3f8ef8: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3F8EF8u;
    SET_GPR_U32(ctx, 31, 0x3F8F00u);
    ctx->pc = 0x3F8EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F8EF8u;
    // 0x3f8efc: 0x34c67374  ori         $a2, $a2, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3F8EF8u, 0x3F8F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F8F00u;
label_3f8f00:
    // 0x3f8f00: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x3f8f00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f8f04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3f8f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f8f08: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f8f08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f8f0c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3f8f0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8f10: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3f8f10u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8f14: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3f8f14u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8f18: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3f8f18u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8f1c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x3f8f1cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8f20: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3f8f20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3f8f24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f8f24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8f28: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3F8F28u;
    SET_GPR_U32(ctx, 31, 0x3F8F30u);
    ctx->pc = 0x3F8F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F8F28u;
    // 0x3f8f2c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3F8F28u, 0x3F8F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F8F30u;
label_3f8f30:
    // 0x3f8f30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f8f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8f34: 0x3c057068  lui         $a1, 0x7068
    ctx->pc = 0x3f8f34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28776 << 16));
    // 0x3f8f38: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x3f8f38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3f8f3c: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3F8F3Cu;
    SET_GPR_U32(ctx, 31, 0x3F8F44u);
    ctx->pc = 0x3F8F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F8F3Cu;
    // 0x3f8f40: 0x34a57470  ori         $a1, $a1, 0x7470 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29808);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3F8F3Cu, 0x3F8F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F8F44u;
label_3f8f44:
    // 0x3f8f44: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3f8f44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f8f48: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3f8f48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f8f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x3F8F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F8F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8F4Cu;
        // 0x3f8f50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F8F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F8F54u;
    // 0x3f8f54: 0x0  nop
    ctx->pc = 0x3f8f54u;
    // NOP
}
