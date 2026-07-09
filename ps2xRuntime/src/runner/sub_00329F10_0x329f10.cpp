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

// Function: sub_00329F10
// Address: 0x329f10 - 0x329f78
void sub_00329F10_0x329f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00329F10_0x329f10");
#endif

    switch (ctx->pc) {
        case 0x329f44u: goto label_329f44;
        case 0x329f58u: goto label_329f58;
        default: break;
    }

    ctx->pc = 0x329f10u;

    // 0x329f10: 0x3e00008  jr          $ra
    ctx->pc = 0x329F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329F10u;
        // 0x329f14: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329F18u;
    // 0x329f18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x329f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x329f1c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x329f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x329f20: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x329f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x329f24: 0x24427e10  addiu       $v0, $v0, 0x7E10
    ctx->pc = 0x329f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32272));
    // 0x329f28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x329f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x329f2c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x329f2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329f30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x329f30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x329f34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x329f34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329f38: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x329f38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x329f3c: 0xc0ca372  jal         func_328DC8
    ctx->pc = 0x329F3Cu;
    SET_GPR_U32(ctx, 31, 0x329F44u);
    ctx->pc = 0x329F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329F3Cu;
    // 0x329f40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x329F3Cu, 0x329F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329F44u;
label_329f44:
    // 0x329f44: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x329f44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x329f48: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x329F48u;
    {
        const bool branch_taken_0x329f48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x329F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329F48u;
        // 0x329f4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329f48) {
            ctx->pc = 0x329F58u;
            goto label_329f58;
        }
    }
    ctx->pc = 0x329F50u;
    // 0x329f50: 0xc0ca7de  jal         func_329F78
    ctx->pc = 0x329F50u;
    SET_GPR_U32(ctx, 31, 0x329F58u);
    ctx->pc = 0x329F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329F50u;
    // 0x329f54: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x329F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329F78u, 0x329F50u, 0x329F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329F58u;
label_329f58:
    // 0x329f58: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x329f58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x329f5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x329f5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x329f60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x329f60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x329f64: 0x3e00008  jr          $ra
    ctx->pc = 0x329F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329F64u;
        // 0x329f68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329F64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x329F6Cu;
    // 0x329f6c: 0x0  nop
    ctx->pc = 0x329f6cu;
    // NOP
    // 0x329f70: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x329f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x329f74: 0x0  nop
    ctx->pc = 0x329f74u;
    // NOP
}
