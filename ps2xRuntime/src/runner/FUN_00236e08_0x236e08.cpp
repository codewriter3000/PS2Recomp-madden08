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

// Function: FUN_00236e08
// Address: 0x236e08 - 0x236ea0
void FUN_00236e08_0x236e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00236e08_0x236e08");
#endif

    switch (ctx->pc) {
        case 0x236e50u: goto label_236e50;
        case 0x236e70u: goto label_236e70;
        case 0x236e80u: goto label_236e80;
        default: break;
    }

    ctx->pc = 0x236e08u;

    // 0x236e08: 0x24020038  addiu       $v0, $zero, 0x38
    ctx->pc = 0x236e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x236e0c: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x236e0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x236e10: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x236e10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x236e14: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x236e14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x236e18: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x236e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x236e1c: 0x24630578  addiu       $v1, $v1, 0x578
    ctx->pc = 0x236e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1400));
    // 0x236e20: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x236e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x236e24: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x236e24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x236e28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x236e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x236e2c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x236e2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236e30: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x236e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x236e34: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x236e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x236e38: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x236e38u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x236e3c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x236e3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x236e40: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x236E40u;
    {
        const bool branch_taken_0x236e40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x236E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236E40u;
        // 0x236e44: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236e40) {
            ctx->pc = 0x236E84u;
            goto label_236e84;
        }
    }
    ctx->pc = 0x236E48u;
    // 0x236e48: 0xc11c366  jal         func_470D98
    ctx->pc = 0x236E48u;
    SET_GPR_U32(ctx, 31, 0x236E50u);
    ctx->pc = 0x236E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236E48u;
    // 0x236e4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D98u, 0x236E48u, 0x236E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236E50u;
label_236e50:
    // 0x236e50: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x236e50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x236e54: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x236E54u;
    {
        const bool branch_taken_0x236e54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x236E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236E54u;
        // 0x236e58: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236e54) {
            ctx->pc = 0x236E84u;
            goto label_236e84;
        }
    }
    ctx->pc = 0x236E5Cu;
    // 0x236e5c: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x236e5cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x236e60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x236e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236e64: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x236e64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236e68: 0xc11beae  jal         func_46FAB8
    ctx->pc = 0x236E68u;
    SET_GPR_U32(ctx, 31, 0x236E70u);
    ctx->pc = 0x236E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236E68u;
    // 0x236e6c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FAB8u, 0x236E68u, 0x236E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236E70u;
label_236e70:
    // 0x236e70: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x236e70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x236e74: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x236e74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x236e78: 0xc11bfea  jal         func_46FFA8
    ctx->pc = 0x236E78u;
    SET_GPR_U32(ctx, 31, 0x236E80u);
    ctx->pc = 0x236E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236E78u;
    // 0x236e7c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FFA8u, 0x236E78u, 0x236E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236E80u;
label_236e80:
    // 0x236e80: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x236e80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_236e84:
    // 0x236e84: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x236e84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236e88: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x236e88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x236e8c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x236e8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x236e90: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x236e90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x236e94: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x236e94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236e98: 0x3e00008  jr          $ra
    ctx->pc = 0x236E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236E98u;
        // 0x236e9c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236EA0u;
}
