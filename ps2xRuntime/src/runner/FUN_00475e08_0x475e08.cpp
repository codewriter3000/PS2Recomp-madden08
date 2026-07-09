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

// Function: FUN_00475e08
// Address: 0x475e08 - 0x475e98
void FUN_00475e08_0x475e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00475e08_0x475e08");
#endif

    switch (ctx->pc) {
        case 0x475e28u: goto label_475e28;
        case 0x475e3cu: goto label_475e3c;
        case 0x475e64u: goto label_475e64;
        case 0x475e74u: goto label_475e74;
        default: break;
    }

    ctx->pc = 0x475e08u;

    // 0x475e08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x475e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x475e0c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x475e0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x475e10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x475e10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475e14: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x475e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x475e18: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x475e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x475e1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x475e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x475e20: 0xc11bfcc  jal         func_46FF30
    ctx->pc = 0x475E20u;
    SET_GPR_U32(ctx, 31, 0x475E28u);
    ctx->pc = 0x475E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475E20u;
    // 0x475e24: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FF30u, 0x475E20u, 0x475E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475E28u;
label_475e28:
    // 0x475e28: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x475e28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x475e2c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x475E2Cu;
    {
        const bool branch_taken_0x475e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x475E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475E2Cu;
        // 0x475e30: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475e2c) {
            ctx->pc = 0x475E7Cu;
            goto label_475e7c;
        }
    }
    ctx->pc = 0x475E34u;
    // 0x475e34: 0xc11bfbc  jal         func_46FEF0
    ctx->pc = 0x475E34u;
    SET_GPR_U32(ctx, 31, 0x475E3Cu);
    ctx->pc = 0x475E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475E34u;
    // 0x475e38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FEF0u, 0x475E34u, 0x475E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475E3Cu;
label_475e3c:
    // 0x475e3c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x475e3cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475e40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x475e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x475e44: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x475E44u;
    {
        const bool branch_taken_0x475e44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x475E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475E44u;
        // 0x475e48: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475e44) {
            ctx->pc = 0x475E5Cu;
            goto label_475e5c;
        }
    }
    ctx->pc = 0x475E4Cu;
    // 0x475e4c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x475E4Cu;
    {
        const bool branch_taken_0x475e4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x475E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475E4Cu;
        // 0x475e50: 0x2e510001  sltiu       $s1, $s2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x475e4c) {
            ctx->pc = 0x475E6Cu;
            goto label_475e6c;
        }
    }
    ctx->pc = 0x475E54u;
    // 0x475e54: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x475E54u;
    {
        const bool branch_taken_0x475e54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x475E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475E54u;
        // 0x475e58: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475e54) {
            ctx->pc = 0x475E80u;
            goto label_475e80;
        }
    }
    ctx->pc = 0x475E5Cu;
label_475e5c:
    // 0x475e5c: 0xc11d858  jal         func_476160
    ctx->pc = 0x475E5Cu;
    SET_GPR_U32(ctx, 31, 0x475E64u);
    ctx->pc = 0x475E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475E5Cu;
    // 0x475e60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476160u, 0x475E5Cu, 0x475E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475E64u;
label_475e64:
    // 0x475e64: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x475E64u;
    {
        const bool branch_taken_0x475e64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x475E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475E64u;
        // 0x475e68: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475e64) {
            ctx->pc = 0x475E78u;
            goto label_475e78;
        }
    }
    ctx->pc = 0x475E6Cu;
label_475e6c:
    // 0x475e6c: 0xc11d864  jal         func_476190
    ctx->pc = 0x475E6Cu;
    SET_GPR_U32(ctx, 31, 0x475E74u);
    ctx->pc = 0x475E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x475E6Cu;
    // 0x475e70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476190u, 0x475E6Cu, 0x475E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475E74u;
label_475e74:
    // 0x475e74: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x475e74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_475e78:
    // 0x475e78: 0x2e510001  sltiu       $s1, $s2, 0x1
    ctx->pc = 0x475e78u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_475e7c:
    // 0x475e7c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x475e7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_475e80:
    // 0x475e80: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x475e80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x475e84: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x475e84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x475e88: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x475e88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x475e8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x475e8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x475e90: 0x3e00008  jr          $ra
    ctx->pc = 0x475E90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x475E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475E90u;
        // 0x475e94: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x475E90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x475E98u;
}
