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

// Function: sub_00718BF0
// Address: 0x718bf0 - 0x718c40
void sub_00718BF0_0x718bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00718BF0_0x718bf0");
#endif

    switch (ctx->pc) {
        case 0x718c18u: goto label_718c18;
        case 0x718c28u: goto label_718c28;
        default: break;
    }

    ctx->pc = 0x718bf0u;

    // 0x718bf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x718bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x718bf4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x718bf4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x718bf8: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x718BF8u;
    {
        const bool branch_taken_0x718bf8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x718BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718BF8u;
        // 0x718bfc: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718bf8) {
            ctx->pc = 0x718C20u;
            goto label_718c20;
        }
    }
    ctx->pc = 0x718C00u;
    // 0x718c00: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x718c00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x718c04: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x718c04u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718c08: 0x24a562f0  addiu       $a1, $a1, 0x62F0
    ctx->pc = 0x718c08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25328));
    // 0x718c0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x718c0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718c10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x718C10u;
    SET_GPR_U32(ctx, 31, 0x718C18u);
    ctx->pc = 0x718C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718C10u;
    // 0x718c14: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x718C10u, 0x718C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718C18u;
label_718c18:
    // 0x718c18: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x718C18u;
    {
        const bool branch_taken_0x718c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x718C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718C18u;
        // 0x718c1c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718c18) {
            ctx->pc = 0x718C30u;
            goto label_718c30;
        }
    }
    ctx->pc = 0x718C20u;
label_718c20:
    // 0x718c20: 0xc1d331c  jal         func_74CC70
    ctx->pc = 0x718C20u;
    SET_GPR_U32(ctx, 31, 0x718C28u);
    ctx->pc = 0x74CC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CC70u, 0x718C20u, 0x718C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718C28u;
label_718c28:
    // 0x718c28: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x718c28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x718c2c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x718c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_718c30:
    // 0x718c30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x718c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x718c34: 0x3e00008  jr          $ra
    ctx->pc = 0x718C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x718C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718C34u;
        // 0x718c38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x718C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x718C3Cu;
    // 0x718c3c: 0x0  nop
    ctx->pc = 0x718c3cu;
    // NOP
}
