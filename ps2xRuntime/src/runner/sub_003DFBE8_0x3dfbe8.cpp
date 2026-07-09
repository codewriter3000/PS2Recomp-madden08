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

// Function: sub_003DFBE8
// Address: 0x3dfbe8 - 0x3dfc68
void sub_003DFBE8_0x3dfbe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DFBE8_0x3dfbe8");
#endif

    switch (ctx->pc) {
        case 0x3dfc10u: goto label_3dfc10;
        case 0x3dfc40u: goto label_3dfc40;
        case 0x3dfc54u: goto label_3dfc54;
        default: break;
    }

    ctx->pc = 0x3dfbe8u;

    // 0x3dfbe8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3dfbe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3dfbec: 0x3c057069  lui         $a1, 0x7069
    ctx->pc = 0x3dfbecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28777 << 16));
    // 0x3dfbf0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3dfbf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3dfbf4: 0x3c066465  lui         $a2, 0x6465
    ctx->pc = 0x3dfbf4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25701 << 16));
    // 0x3dfbf8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3dfbf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfbfc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3dfbfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3dfc00: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3dfc00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3dfc04: 0x34a56e67  ori         $a1, $a1, 0x6E67
    ctx->pc = 0x3dfc04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28263);
    // 0x3dfc08: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3DFC08u;
    SET_GPR_U32(ctx, 31, 0x3DFC10u);
    ctx->pc = 0x3DFC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DFC08u;
    // 0x3dfc0c: 0x34c67374  ori         $a2, $a2, 0x7374 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29556);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3DFC08u, 0x3DFC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DFC10u;
label_3dfc10:
    // 0x3dfc10: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3dfc10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3dfc14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3dfc14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3dfc18: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3dfc18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3dfc1c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3dfc1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfc20: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3dfc20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfc24: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3dfc24u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfc28: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3dfc28u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfc2c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x3dfc2cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfc30: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3dfc30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3dfc34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3dfc34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfc38: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3DFC38u;
    SET_GPR_U32(ctx, 31, 0x3DFC40u);
    ctx->pc = 0x3DFC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DFC38u;
    // 0x3dfc3c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3DFC38u, 0x3DFC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DFC40u;
label_3dfc40:
    // 0x3dfc40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3dfc40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3dfc44: 0x3c057070  lui         $a1, 0x7070
    ctx->pc = 0x3dfc44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28784 << 16));
    // 0x3dfc48: 0x8c860014  lw          $a2, 0x14($a0)
    ctx->pc = 0x3dfc48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x3dfc4c: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3DFC4Cu;
    SET_GPR_U32(ctx, 31, 0x3DFC54u);
    ctx->pc = 0x3DFC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DFC4Cu;
    // 0x3dfc50: 0x34a56e67  ori         $a1, $a1, 0x6E67 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28263);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3DFC4Cu, 0x3DFC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DFC54u;
label_3dfc54:
    // 0x3dfc54: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3dfc54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3dfc58: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3dfc58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3dfc5c: 0x3e00008  jr          $ra
    ctx->pc = 0x3DFC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DFC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DFC5Cu;
        // 0x3dfc60: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DFC5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DFC64u;
    // 0x3dfc64: 0x0  nop
    ctx->pc = 0x3dfc64u;
    // NOP
}
