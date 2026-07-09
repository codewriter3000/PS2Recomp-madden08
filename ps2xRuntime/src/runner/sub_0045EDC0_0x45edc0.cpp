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

// Function: sub_0045EDC0
// Address: 0x45edc0 - 0x45ee30
void sub_0045EDC0_0x45edc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045EDC0_0x45edc0");
#endif

    switch (ctx->pc) {
        case 0x45edecu: goto label_45edec;
        case 0x45ee00u: goto label_45ee00;
        default: break;
    }

    ctx->pc = 0x45edc0u;

    // 0x45edc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45edc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x45edc4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45edc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x45edc8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45edc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x45edcc: 0x24425f68  addiu       $v0, $v0, 0x5F68
    ctx->pc = 0x45edccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24424));
    // 0x45edd0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45edd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x45edd4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x45edd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45edd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45edd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45eddc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x45eddcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45ede0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x45ede0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x45ede4: 0xc115cda  jal         func_457368
    ctx->pc = 0x45EDE4u;
    SET_GPR_U32(ctx, 31, 0x45EDECu);
    ctx->pc = 0x45EDE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45EDE4u;
    // 0x45ede8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x45EDE4u, 0x45EDECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45EDECu;
label_45edec:
    // 0x45edec: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x45edecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x45edf0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x45EDF0u;
    {
        const bool branch_taken_0x45edf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x45EDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EDF0u;
        // 0x45edf4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45edf0) {
            ctx->pc = 0x45EE04u;
            goto label_45ee04;
        }
    }
    ctx->pc = 0x45EDF8u;
    // 0x45edf8: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x45EDF8u;
    SET_GPR_U32(ctx, 31, 0x45EE00u);
    ctx->pc = 0x45EDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45EDF8u;
    // 0x45edfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x45EDF8u, 0x45EE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45EE00u;
label_45ee00:
    // 0x45ee00: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45ee00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45ee04:
    // 0x45ee04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45ee04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45ee08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45ee08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45ee0c: 0x3e00008  jr          $ra
    ctx->pc = 0x45EE0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45EE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EE0Cu;
        // 0x45ee10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45EE0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45EE14u;
    // 0x45ee14: 0x0  nop
    ctx->pc = 0x45ee14u;
    // NOP
    // 0x45ee18: 0x3e00008  jr          $ra
    ctx->pc = 0x45EE18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45EE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EE18u;
        // 0x45ee1c: 0xac800020  sw          $zero, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45EE18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45EE20u;
    // 0x45ee20: 0x28c60006  slti        $a2, $a2, 0x6
    ctx->pc = 0x45ee20u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x45ee24: 0x38c60001  xori        $a2, $a2, 0x1
    ctx->pc = 0x45ee24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x45ee28: 0x3e00008  jr          $ra
    ctx->pc = 0x45EE28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45EE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45EE28u;
        // 0x45ee2c: 0xac860020  sw          $a2, 0x20($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45EE28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45EE30u;
}
