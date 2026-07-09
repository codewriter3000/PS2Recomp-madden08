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

// Function: sub_0074EAD8
// Address: 0x74ead8 - 0x74eb38
void sub_0074EAD8_0x74ead8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074EAD8_0x74ead8");
#endif

    switch (ctx->pc) {
        case 0x74eae8u: goto label_74eae8;
        case 0x74eaf0u: goto label_74eaf0;
        case 0x74eafcu: goto label_74eafc;
        case 0x74eb04u: goto label_74eb04;
        case 0x74eb0cu: goto label_74eb0c;
        case 0x74eb14u: goto label_74eb14;
        case 0x74eb20u: goto label_74eb20;
        case 0x74eb28u: goto label_74eb28;
        default: break;
    }

    ctx->pc = 0x74ead8u;

    // 0x74ead8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x74ead8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x74eadc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74eadcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74eae0: 0xc1f0446  jal         func_7C1118
    ctx->pc = 0x74EAE0u;
    SET_GPR_U32(ctx, 31, 0x74EAE8u);
    ctx->pc = 0x7C1118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1118u, 0x74EAE0u, 0x74EAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EAE8u;
label_74eae8:
    // 0x74eae8: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x74EAE8u;
    SET_GPR_U32(ctx, 31, 0x74EAF0u);
    ctx->pc = 0x74EAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74EAE8u;
    // 0x74eaec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x74EAE8u, 0x74EAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EAF0u;
label_74eaf0:
    // 0x74eaf0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x74eaf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74eaf4: 0xc1efe0c  jal         func_7BF830
    ctx->pc = 0x74EAF4u;
    SET_GPR_U32(ctx, 31, 0x74EAFCu);
    ctx->pc = 0x74EAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74EAF4u;
    // 0x74eaf8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF830u, 0x74EAF4u, 0x74EAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EAFCu;
label_74eafc:
    // 0x74eafc: 0xc1effb6  jal         func_7BFED8
    ctx->pc = 0x74EAFCu;
    SET_GPR_U32(ctx, 31, 0x74EB04u);
    ctx->pc = 0x74EB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74EAFCu;
    // 0x74eb00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFED8u, 0x74EAFCu, 0x74EB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EB04u;
label_74eb04:
    // 0x74eb04: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x74EB04u;
    SET_GPR_U32(ctx, 31, 0x74EB0Cu);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x74EB04u, 0x74EB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EB0Cu;
label_74eb0c:
    // 0x74eb0c: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x74EB0Cu;
    SET_GPR_U32(ctx, 31, 0x74EB14u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x74EB0Cu, 0x74EB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EB14u;
label_74eb14:
    // 0x74eb14: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x74eb14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74eb18: 0xc1efe0c  jal         func_7BF830
    ctx->pc = 0x74EB18u;
    SET_GPR_U32(ctx, 31, 0x74EB20u);
    ctx->pc = 0x74EB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74EB18u;
    // 0x74eb1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF830u, 0x74EB18u, 0x74EB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EB20u;
label_74eb20:
    // 0x74eb20: 0xc1efc68  jal         func_7BF1A0
    ctx->pc = 0x74EB20u;
    SET_GPR_U32(ctx, 31, 0x74EB28u);
    ctx->pc = 0x74EB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74EB20u;
    // 0x74eb24: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF1A0u, 0x74EB20u, 0x74EB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74EB28u;
label_74eb28:
    // 0x74eb28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74eb28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74eb2c: 0x3e00008  jr          $ra
    ctx->pc = 0x74EB2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74EB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74EB2Cu;
        // 0x74eb30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74EB2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74EB34u;
    // 0x74eb34: 0x0  nop
    ctx->pc = 0x74eb34u;
    // NOP
}
