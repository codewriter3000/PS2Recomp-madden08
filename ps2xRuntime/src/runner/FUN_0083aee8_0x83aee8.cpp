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

// Function: FUN_0083aee8
// Address: 0x83aee8 - 0x83af50
void FUN_0083aee8_0x83aee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083aee8_0x83aee8");
#endif

    switch (ctx->pc) {
        case 0x83af0cu: goto label_83af0c;
        case 0x83af14u: goto label_83af14;
        case 0x83af34u: goto label_83af34;
        default: break;
    }

    ctx->pc = 0x83aee8u;

    // 0x83aee8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x83aee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x83aeec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x83aeecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x83aef0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x83aef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x83aef4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83aef4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83aef8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x83aef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x83aefc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x83aefcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83af00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83af00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83af04: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x83AF04u;
    SET_GPR_U32(ctx, 31, 0x83AF0Cu);
    ctx->pc = 0x83AF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83AF04u;
    // 0x83af08: 0x2412fff8  addiu       $s2, $zero, -0x8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x83AF04u, 0x83AF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83AF0Cu;
label_83af0c:
    // 0x83af0c: 0xc1e33d0  jal         func_78CF40
    ctx->pc = 0x83AF0Cu;
    SET_GPR_U32(ctx, 31, 0x83AF14u);
    ctx->pc = 0x83AF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83AF0Cu;
    // 0x83af10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78CF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78CF40u, 0x83AF0Cu, 0x83AF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83AF14u;
label_83af14:
    // 0x83af14: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x83af14u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83af18: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x83AF18u;
    {
        const bool branch_taken_0x83af18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x83AF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83AF18u;
        // 0x83af1c: 0x111400  sll         $v0, $s1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83af18) {
            ctx->pc = 0x83AF2Cu;
            goto label_83af2c;
        }
    }
    ctx->pc = 0x83AF20u;
    // 0x83af20: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x83af20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83af24: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x83af24u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x83af28: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x83af28u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
label_83af2c:
    // 0x83af2c: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x83AF2Cu;
    SET_GPR_U32(ctx, 31, 0x83AF34u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x83AF2Cu, 0x83AF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83AF34u;
label_83af34:
    // 0x83af34: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x83af34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83af38: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x83af38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83af3c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x83af3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83af40: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x83af40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83af44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83af44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83af48: 0x3e00008  jr          $ra
    ctx->pc = 0x83AF48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83AF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83AF48u;
        // 0x83af4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83AF48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83AF50u;
}
