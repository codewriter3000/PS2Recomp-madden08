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

// Function: sub_00282EC0
// Address: 0x282ec0 - 0x282f30
void sub_00282EC0_0x282ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00282EC0_0x282ec0");
#endif

    switch (ctx->pc) {
        case 0x282ee0u: goto label_282ee0;
        case 0x282ee8u: goto label_282ee8;
        case 0x282f04u: goto label_282f04;
        default: break;
    }

    ctx->pc = 0x282ec0u;

    // 0x282ec0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x282ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x282ec4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x282ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x282ec8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x282ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x282ecc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x282eccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282ed0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x282ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x282ed4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x282ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x282ed8: 0xc08e608  jal         func_239820
    ctx->pc = 0x282ED8u;
    SET_GPR_U32(ctx, 31, 0x282EE0u);
    ctx->pc = 0x282EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282ED8u;
    // 0x282edc: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239820u, 0x282ED8u, 0x282EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282EE0u;
label_282ee0:
    // 0x282ee0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x282EE0u;
    {
        const bool branch_taken_0x282ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x282EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282EE0u;
        // 0x282ee4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282ee0) {
            ctx->pc = 0x282EECu;
            goto label_282eec;
        }
    }
    ctx->pc = 0x282EE8u;
label_282ee8:
    // 0x282ee8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x282ee8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_282eec:
    // 0x282eec: 0x9782f544  lhu         $v0, -0xABC($gp)
    ctx->pc = 0x282eecu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294964548)));
    // 0x282ef0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x282ef0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x282ef4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x282EF4u;
    {
        const bool branch_taken_0x282ef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x282EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282EF4u;
        // 0x282ef8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282ef4) {
            ctx->pc = 0x282F10u;
            goto label_282f10;
        }
    }
    ctx->pc = 0x282EFCu;
    // 0x282efc: 0xc0a090c  jal         func_282430
    ctx->pc = 0x282EFCu;
    SET_GPR_U32(ctx, 31, 0x282F04u);
    ctx->pc = 0x282F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x282EFCu;
    // 0x282f00: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x282430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282430u, 0x282EFCu, 0x282F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x282F04u;
label_282f04:
    // 0x282f04: 0x1642fff8  bne         $s2, $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x282F04u;
    {
        const bool branch_taken_0x282f04 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x282F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282F04u;
        // 0x282f08: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x282f04) {
            ctx->pc = 0x282EE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_282ee8;
        }
    }
    ctx->pc = 0x282F0Cu;
    // 0x282f0c: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x282f0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_282f10:
    // 0x282f10: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x282f10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x282f14: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x282f14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x282f18: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x282f18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x282f1c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x282f1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x282f20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x282f20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x282f24: 0x3e00008  jr          $ra
    ctx->pc = 0x282F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x282F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x282F24u;
        // 0x282f28: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x282F24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x282F2Cu;
    // 0x282f2c: 0x0  nop
    ctx->pc = 0x282f2cu;
    // NOP
}
