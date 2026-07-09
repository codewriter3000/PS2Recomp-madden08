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

// Function: FUN_003d1de8
// Address: 0x3d1de8 - 0x3d1e58
void FUN_003d1de8_0x3d1de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d1de8_0x3d1de8");
#endif

    switch (ctx->pc) {
        case 0x3d1e24u: goto label_3d1e24;
        case 0x3d1e30u: goto label_3d1e30;
        case 0x3d1e44u: goto label_3d1e44;
        default: break;
    }

    ctx->pc = 0x3d1de8u;

    // 0x3d1de8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3d1de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3d1dec: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d1decu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d1df0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3d1df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3d1df4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3d1df4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3d1df8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3d1df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3d1dfc: 0x244242a0  addiu       $v0, $v0, 0x42A0
    ctx->pc = 0x3d1dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17056));
    // 0x3d1e00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d1e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d1e04: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d1e04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1e08: 0x246342d0  addiu       $v1, $v1, 0x42D0
    ctx->pc = 0x3d1e08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17104));
    // 0x3d1e0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d1e0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1e10: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3d1e10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x3d1e14: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3d1e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x3d1e18: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3d1e18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x3d1e1c: 0xc1197b6  jal         func_465ED8
    ctx->pc = 0x3D1E1Cu;
    SET_GPR_U32(ctx, 31, 0x3D1E24u);
    ctx->pc = 0x3D1E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1E1Cu;
    // 0x3d1e20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3D1E1Cu, 0x3D1E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1E24u;
label_3d1e24:
    // 0x3d1e24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d1e24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d1e28: 0xc115cda  jal         func_457368
    ctx->pc = 0x3D1E28u;
    SET_GPR_U32(ctx, 31, 0x3D1E30u);
    ctx->pc = 0x3D1E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1E28u;
    // 0x3d1e2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3D1E28u, 0x3D1E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1E30u;
label_3d1e30:
    // 0x3d1e30: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3d1e30u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3d1e34: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D1E34u;
    {
        const bool branch_taken_0x3d1e34 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D1E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1E34u;
        // 0x3d1e38: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d1e34) {
            ctx->pc = 0x3D1E48u;
            goto label_3d1e48;
        }
    }
    ctx->pc = 0x3D1E3Cu;
    // 0x3d1e3c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3D1E3Cu;
    SET_GPR_U32(ctx, 31, 0x3D1E44u);
    ctx->pc = 0x3D1E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D1E3Cu;
    // 0x3d1e40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3D1E3Cu, 0x3D1E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D1E44u;
label_3d1e44:
    // 0x3d1e44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3d1e44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3d1e48:
    // 0x3d1e48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3d1e48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d1e4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d1e4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d1e50: 0x3e00008  jr          $ra
    ctx->pc = 0x3D1E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D1E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D1E50u;
        // 0x3d1e54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D1E50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D1E58u;
}
