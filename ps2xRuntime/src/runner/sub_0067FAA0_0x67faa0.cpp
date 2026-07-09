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

// Function: sub_0067FAA0
// Address: 0x67faa0 - 0x67fb20
void sub_0067FAA0_0x67faa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067FAA0_0x67faa0");
#endif

    switch (ctx->pc) {
        case 0x67fab4u: goto label_67fab4;
        case 0x67fac0u: goto label_67fac0;
        case 0x67fac8u: goto label_67fac8;
        case 0x67fad8u: goto label_67fad8;
        case 0x67fae8u: goto label_67fae8;
        case 0x67faf8u: goto label_67faf8;
        case 0x67fb0cu: goto label_67fb0c;
        default: break;
    }

    ctx->pc = 0x67faa0u;

    // 0x67faa0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x67faa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x67faa4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x67faa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x67faa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67faa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67faac: 0xc19ff94  jal         func_67FE50
    ctx->pc = 0x67FAACu;
    SET_GPR_U32(ctx, 31, 0x67FAB4u);
    ctx->pc = 0x67FE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FE50u, 0x67FAACu, 0x67FAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FAB4u;
label_67fab4:
    // 0x67fab4: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x67fab4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x67fab8: 0xc1782be  jal         func_5E0AF8
    ctx->pc = 0x67FAB8u;
    SET_GPR_U32(ctx, 31, 0x67FAC0u);
    ctx->pc = 0x67FABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67FAB8u;
    // 0x67fabc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AF8u, 0x67FAB8u, 0x67FAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FAC0u;
label_67fac0:
    // 0x67fac0: 0xc19fa2c  jal         func_67E8B0
    ctx->pc = 0x67FAC0u;
    SET_GPR_U32(ctx, 31, 0x67FAC8u);
    ctx->pc = 0x67FAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67FAC0u;
    // 0x67fac4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E8B0u, 0x67FAC0u, 0x67FAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FAC8u;
label_67fac8:
    // 0x67fac8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x67FAC8u;
    {
        const bool branch_taken_0x67fac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x67fac8) {
            ctx->pc = 0x67FAF0u;
            goto label_67faf0;
        }
    }
    ctx->pc = 0x67FAD0u;
    // 0x67fad0: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x67FAD0u;
    SET_GPR_U32(ctx, 31, 0x67FAD8u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x67FAD0u, 0x67FAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FAD8u;
label_67fad8:
    // 0x67fad8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x67FAD8u;
    {
        const bool branch_taken_0x67fad8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67FADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FAD8u;
        // 0x67fadc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fad8) {
            ctx->pc = 0x67FB0Cu;
            goto label_67fb0c;
        }
    }
    ctx->pc = 0x67FAE0u;
    // 0x67fae0: 0xc178116  jal         func_5E0458
    ctx->pc = 0x67FAE0u;
    SET_GPR_U32(ctx, 31, 0x67FAE8u);
    ctx->pc = 0x67FAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67FAE0u;
    // 0x67fae4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0458u, 0x67FAE0u, 0x67FAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FAE8u;
label_67fae8:
    // 0x67fae8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x67FAE8u;
    {
        const bool branch_taken_0x67fae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67FAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FAE8u;
        // 0x67faec: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67fae8) {
            ctx->pc = 0x67FB10u;
            goto label_67fb10;
        }
    }
    ctx->pc = 0x67FAF0u;
label_67faf0:
    // 0x67faf0: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x67FAF0u;
    SET_GPR_U32(ctx, 31, 0x67FAF8u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x67FAF0u, 0x67FAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FAF8u;
label_67faf8:
    // 0x67faf8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67FAF8u;
    {
        const bool branch_taken_0x67faf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67FAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FAF8u;
        // 0x67fafc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67faf8) {
            ctx->pc = 0x67FB10u;
            goto label_67fb10;
        }
    }
    ctx->pc = 0x67FB00u;
    // 0x67fb00: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x67fb00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67fb04: 0xc178116  jal         func_5E0458
    ctx->pc = 0x67FB04u;
    SET_GPR_U32(ctx, 31, 0x67FB0Cu);
    ctx->pc = 0x67FB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67FB04u;
    // 0x67fb08: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0458u, 0x67FB04u, 0x67FB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67FB0Cu;
label_67fb0c:
    // 0x67fb0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x67fb0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_67fb10:
    // 0x67fb10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67fb10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67fb14: 0x3e00008  jr          $ra
    ctx->pc = 0x67FB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67FB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67FB14u;
        // 0x67fb18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67FB14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67FB1Cu;
    // 0x67fb1c: 0x0  nop
    ctx->pc = 0x67fb1cu;
    // NOP
}
