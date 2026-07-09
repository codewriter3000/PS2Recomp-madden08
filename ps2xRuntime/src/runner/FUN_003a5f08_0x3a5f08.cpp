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

// Function: FUN_003a5f08
// Address: 0x3a5f08 - 0x3a5f6c
void FUN_003a5f08_0x3a5f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a5f08_0x3a5f08");
#endif

    switch (ctx->pc) {
        case 0x3a5f38u: goto label_3a5f38;
        case 0x3a5f44u: goto label_3a5f44;
        case 0x3a5f58u: goto label_3a5f58;
        default: break;
    }

    ctx->pc = 0x3a5f08u;

    // 0x3a5f08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a5f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a5f0c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a5f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a5f10: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a5f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a5f14: 0x2442f3e8  addiu       $v0, $v0, -0xC18
    ctx->pc = 0x3a5f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964200));
    // 0x3a5f18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a5f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a5f1c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a5f1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5f20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a5f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a5f24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a5f24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5f28: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a5f28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a5f2c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a5f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a5f30: 0xc0e97fc  jal         func_3A5FF0
    ctx->pc = 0x3A5F30u;
    SET_GPR_U32(ctx, 31, 0x3A5F38u);
    ctx->pc = 0x3A5F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5F30u;
    // 0x3a5f34: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5FF0u, 0x3A5F30u, 0x3A5F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5F38u;
label_3a5f38:
    // 0x3a5f38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a5f38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5f3c: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A5F3Cu;
    SET_GPR_U32(ctx, 31, 0x3A5F44u);
    ctx->pc = 0x3A5F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5F3Cu;
    // 0x3a5f40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A5F3Cu, 0x3A5F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5F44u;
label_3a5f44:
    // 0x3a5f44: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a5f44u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a5f48: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A5F48u;
    {
        const bool branch_taken_0x3a5f48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5F48u;
        // 0x3a5f4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5f48) {
            ctx->pc = 0x3A5F58u;
            goto label_3a5f58;
        }
    }
    ctx->pc = 0x3A5F50u;
    // 0x3a5f50: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A5F50u;
    SET_GPR_U32(ctx, 31, 0x3A5F58u);
    ctx->pc = 0x3A5F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5F50u;
    // 0x3a5f54: 0x2405002c  addiu       $a1, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A5F50u, 0x3A5F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5F58u;
label_3a5f58:
    // 0x3a5f58: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a5f58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a5f5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a5f5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a5f60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a5f60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a5f64: 0x3e00008  jr          $ra
    ctx->pc = 0x3A5F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5F64u;
        // 0x3a5f68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5F64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5F6Cu;
}
