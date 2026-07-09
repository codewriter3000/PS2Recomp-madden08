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

// Function: FUN_00228f48
// Address: 0x228f48 - 0x228fa8
void FUN_00228f48_0x228f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00228f48_0x228f48");
#endif

    switch (ctx->pc) {
        case 0x228f74u: goto label_228f74;
        default: break;
    }

    ctx->pc = 0x228f48u;

    // 0x228f48: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x228f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x228f4c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x228f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x228f50: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x228f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x228f54: 0x24a55dc0  addiu       $a1, $a1, 0x5DC0
    ctx->pc = 0x228f54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24000));
    // 0x228f58: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x228f58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228f5c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x228f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x228f60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x228f60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228f64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x228f64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x228f68: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x228f68u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x228f6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x228F6Cu;
    SET_GPR_U32(ctx, 31, 0x228F74u);
    ctx->pc = 0x228F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228F6Cu;
    // 0x228f70: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x228F6Cu, 0x228F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228F74u;
label_228f74:
    // 0x228f74: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x228f74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x228f78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x228f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228f7c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x228f7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x228f80: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x228f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x228f84: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x228F84u;
    {
        const bool branch_taken_0x228f84 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x228F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228F84u;
        // 0x228f88: 0x43800b  movn        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228f84) {
            ctx->pc = 0x228F90u;
            goto label_228f90;
        }
    }
    ctx->pc = 0x228F8Cu;
    // 0x228f8c: 0xa2300000  sb          $s0, 0x0($s1)
    ctx->pc = 0x228f8cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 16));
label_228f90:
    // 0x228f90: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x228f90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x228f94: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x228f94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228f98: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x228f98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228f9c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x228f9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x228fa0: 0x3e00008  jr          $ra
    ctx->pc = 0x228FA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x228FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228FA0u;
        // 0x228fa4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228FA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x228FA8u;
}
