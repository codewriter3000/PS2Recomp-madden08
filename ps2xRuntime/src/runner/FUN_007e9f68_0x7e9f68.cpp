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

// Function: FUN_007e9f68
// Address: 0x7e9f68 - 0x7e9fb0
void FUN_007e9f68_0x7e9f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e9f68_0x7e9f68");
#endif

    switch (ctx->pc) {
        case 0x7e9f7cu: goto label_7e9f7c;
        default: break;
    }

    ctx->pc = 0x7e9f68u;

    // 0x7e9f68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7e9f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7e9f6c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7e9f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7e9f70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e9f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e9f74: 0xc1faefe  jal         func_7EBBF8
    ctx->pc = 0x7E9F74u;
    SET_GPR_U32(ctx, 31, 0x7E9F7Cu);
    ctx->pc = 0x7E9F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9F74u;
    // 0x7e9f78: 0x30f000ff  andi        $s0, $a3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBBF8u, 0x7E9F74u, 0x7E9F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9F7Cu;
label_7e9f7c:
    // 0x7e9f7c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7e9f7cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9f80: 0x50600008  beql        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7E9F80u;
    {
        const bool branch_taken_0x7e9f80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e9f80) {
            ctx->pc = 0x7E9F84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E9F80u;
            // 0x7e9f84: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E9FA4u;
            goto label_7e9fa4;
        }
    }
    ctx->pc = 0x7E9F88u;
    // 0x7e9f88: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7E9F88u;
    {
        const bool branch_taken_0x7e9f88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E9F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9F88u;
        // 0x7e9f8c: 0x9462004a  lhu         $v0, 0x4A($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 74)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9f88) {
            ctx->pc = 0x7E9F98u;
            goto label_7e9f98;
        }
    }
    ctx->pc = 0x7E9F90u;
    // 0x7e9f90: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7E9F90u;
    {
        const bool branch_taken_0x7e9f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E9F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9F90u;
        // 0x7e9f94: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9f90) {
            ctx->pc = 0x7E9F9Cu;
            goto label_7e9f9c;
        }
    }
    ctx->pc = 0x7E9F98u;
label_7e9f98:
    // 0x7e9f98: 0x3042fffe  andi        $v0, $v0, 0xFFFE
    ctx->pc = 0x7e9f98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65534);
label_7e9f9c:
    // 0x7e9f9c: 0xa462004a  sh          $v0, 0x4A($v1)
    ctx->pc = 0x7e9f9cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 74), (uint16_t)GPR_U32(ctx, 2));
    // 0x7e9fa0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7e9fa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7e9fa4:
    // 0x7e9fa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e9fa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e9fa8: 0x3e00008  jr          $ra
    ctx->pc = 0x7E9FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E9FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9FA8u;
        // 0x7e9fac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E9FA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E9FB0u;
}
