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

// Function: sub_003FCC08
// Address: 0x3fcc08 - 0x3fcc68
void sub_003FCC08_0x3fcc08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FCC08_0x3fcc08");
#endif

    switch (ctx->pc) {
        case 0x3fcc20u: goto label_3fcc20;
        case 0x3fcc34u: goto label_3fcc34;
        case 0x3fcc4cu: goto label_3fcc4c;
        default: break;
    }

    ctx->pc = 0x3fcc08u;

    // 0x3fcc08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3fcc08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3fcc0c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3fcc0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3fcc10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3fcc10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3fcc14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fcc14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fcc18: 0xc0ff1d2  jal         func_3FC748
    ctx->pc = 0x3FCC18u;
    SET_GPR_U32(ctx, 31, 0x3FCC20u);
    ctx->pc = 0x3FCC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCC18u;
    // 0x3fcc1c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC748u, 0x3FCC18u, 0x3FCC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCC20u;
label_3fcc20:
    // 0x3fcc20: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3FCC20u;
    {
        const bool branch_taken_0x3fcc20 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3FCC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FCC20u;
        // 0x3fcc24: 0x261101cc  addiu       $s1, $s0, 0x1CC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 460));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fcc20) {
            ctx->pc = 0x3FCC50u;
            goto label_3fcc50;
        }
    }
    ctx->pc = 0x3FCC28u;
    // 0x3fcc28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3fcc28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcc2c: 0xc0ff28e  jal         func_3FCA38
    ctx->pc = 0x3FCC2Cu;
    SET_GPR_U32(ctx, 31, 0x3FCC34u);
    ctx->pc = 0x3FCC30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCC2Cu;
    // 0x3fcc30: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FCA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FCA38u, 0x3FCC2Cu, 0x3FCC34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCC34u;
label_3fcc34:
    // 0x3fcc34: 0x4410006  bgez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3FCC34u;
    {
        const bool branch_taken_0x3fcc34 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x3FCC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FCC34u;
        // 0x3fcc38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fcc34) {
            ctx->pc = 0x3FCC50u;
            goto label_3fcc50;
        }
    }
    ctx->pc = 0x3FCC3Cu;
    // 0x3fcc3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3fcc3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcc40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3fcc40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fcc44: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3FCC44u;
    SET_GPR_U32(ctx, 31, 0x3FCC4Cu);
    ctx->pc = 0x3FCC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FCC44u;
    // 0x3fcc48: 0x24066570  addiu       $a2, $zero, 0x6570 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3FCC44u, 0x3FCC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FCC4Cu;
label_3fcc4c:
    // 0x3fcc4c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3fcc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3fcc50:
    // 0x3fcc50: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3fcc50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fcc54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3fcc54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fcc58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fcc58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fcc5c: 0x3e00008  jr          $ra
    ctx->pc = 0x3FCC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FCC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FCC5Cu;
        // 0x3fcc60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FCC5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FCC64u;
    // 0x3fcc64: 0x0  nop
    ctx->pc = 0x3fcc64u;
    // NOP
}
