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

// Function: sub_0021FAC8
// Address: 0x21fac8 - 0x21fb88
void sub_0021FAC8_0x21fac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021FAC8_0x21fac8");
#endif

    switch (ctx->pc) {
        case 0x21fae8u: goto label_21fae8;
        case 0x21fb00u: goto label_21fb00;
        case 0x21fb18u: goto label_21fb18;
        case 0x21fb30u: goto label_21fb30;
        case 0x21fb48u: goto label_21fb48;
        case 0x21fb60u: goto label_21fb60;
        case 0x21fb78u: goto label_21fb78;
        default: break;
    }

    ctx->pc = 0x21fac8u;

    // 0x21fac8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21fac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21facc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21faccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21fad0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21fad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21fad4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21fad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fad8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x21fad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x21fadc: 0x24a51790  addiu       $a1, $a1, 0x1790
    ctx->pc = 0x21fadcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6032));
    // 0x21fae0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21FAE0u;
    SET_GPR_U32(ctx, 31, 0x21FAE8u);
    ctx->pc = 0x21FAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FAE0u;
    // 0x21fae4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21FAE0u, 0x21FAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FAE8u;
label_21fae8:
    // 0x21fae8: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x21fae8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21faec: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21faecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21faf0: 0x24a517b8  addiu       $a1, $a1, 0x17B8
    ctx->pc = 0x21faf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6072));
    // 0x21faf4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21faf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21faf8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21FAF8u;
    SET_GPR_U32(ctx, 31, 0x21FB00u);
    ctx->pc = 0x21FAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FAF8u;
    // 0x21fafc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21FAF8u, 0x21FB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FB00u;
label_21fb00:
    // 0x21fb00: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x21fb00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21fb04: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21fb04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21fb08: 0x24a517f0  addiu       $a1, $a1, 0x17F0
    ctx->pc = 0x21fb08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6128));
    // 0x21fb0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21fb0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fb10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21FB10u;
    SET_GPR_U32(ctx, 31, 0x21FB18u);
    ctx->pc = 0x21FB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FB10u;
    // 0x21fb14: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21FB10u, 0x21FB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FB18u;
label_21fb18:
    // 0x21fb18: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x21fb18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21fb1c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21fb1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21fb20: 0x24a51828  addiu       $a1, $a1, 0x1828
    ctx->pc = 0x21fb20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6184));
    // 0x21fb24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21fb24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fb28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21FB28u;
    SET_GPR_U32(ctx, 31, 0x21FB30u);
    ctx->pc = 0x21FB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FB28u;
    // 0x21fb2c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21FB28u, 0x21FB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FB30u;
label_21fb30:
    // 0x21fb30: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x21fb30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21fb34: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21fb34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21fb38: 0x24a51860  addiu       $a1, $a1, 0x1860
    ctx->pc = 0x21fb38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6240));
    // 0x21fb3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21fb3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fb40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21FB40u;
    SET_GPR_U32(ctx, 31, 0x21FB48u);
    ctx->pc = 0x21FB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FB40u;
    // 0x21fb44: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21FB40u, 0x21FB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FB48u;
label_21fb48:
    // 0x21fb48: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x21fb48u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21fb4c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21fb4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21fb50: 0x24a51898  addiu       $a1, $a1, 0x1898
    ctx->pc = 0x21fb50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6296));
    // 0x21fb54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21fb54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fb58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21FB58u;
    SET_GPR_U32(ctx, 31, 0x21FB60u);
    ctx->pc = 0x21FB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FB58u;
    // 0x21fb5c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21FB58u, 0x21FB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FB60u;
label_21fb60:
    // 0x21fb60: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x21fb60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21fb64: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21fb64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21fb68: 0x24a518d0  addiu       $a1, $a1, 0x18D0
    ctx->pc = 0x21fb68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6352));
    // 0x21fb6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21fb6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21fb70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21FB70u;
    SET_GPR_U32(ctx, 31, 0x21FB78u);
    ctx->pc = 0x21FB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21FB70u;
    // 0x21fb74: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21FB70u, 0x21FB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21FB78u;
label_21fb78:
    // 0x21fb78: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21fb78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21fb7c: 0x3e00008  jr          $ra
    ctx->pc = 0x21FB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21FB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21FB7Cu;
        // 0x21fb80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21FB7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21FB84u;
    // 0x21fb84: 0x0  nop
    ctx->pc = 0x21fb84u;
    // NOP
}
