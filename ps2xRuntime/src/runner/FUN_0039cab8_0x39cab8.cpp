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

// Function: FUN_0039cab8
// Address: 0x39cab8 - 0x39cb24
void FUN_0039cab8_0x39cab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039cab8_0x39cab8");
#endif

    switch (ctx->pc) {
        case 0x39cad4u: goto label_39cad4;
        case 0x39cae8u: goto label_39cae8;
        case 0x39caf4u: goto label_39caf4;
        case 0x39cb04u: goto label_39cb04;
        case 0x39cb0cu: goto label_39cb0c;
        case 0x39cb14u: goto label_39cb14;
        default: break;
    }

    ctx->pc = 0x39cab8u;

    // 0x39cab8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39cab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x39cabc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39cabcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39cac0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39cac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x39cac4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x39CAC4u;
    {
        const bool branch_taken_0x39cac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39CAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CAC4u;
        // 0x39cac8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39cac4) {
            ctx->pc = 0x39CB0Cu;
            goto label_39cb0c;
        }
    }
    ctx->pc = 0x39CACCu;
    // 0x39cacc: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x39CACCu;
    SET_GPR_U32(ctx, 31, 0x39CAD4u);
    ctx->pc = 0x39CAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CACCu;
    // 0x39cad0: 0x8f903a68  lw          $s0, 0x3A68($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14952)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x39CACCu, 0x39CAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CAD4u;
label_39cad4:
    // 0x39cad4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39cad4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39cad8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39cad8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39cadc: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x39cadcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x39cae0: 0xc115ce6  jal         func_457398
    ctx->pc = 0x39CAE0u;
    SET_GPR_U32(ctx, 31, 0x39CAE8u);
    ctx->pc = 0x39CAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CAE0u;
    // 0x39cae4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x39CAE0u, 0x39CAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CAE8u;
label_39cae8:
    // 0x39cae8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39cae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39caec: 0xc0e1bb4  jal         func_386ED0
    ctx->pc = 0x39CAECu;
    SET_GPR_U32(ctx, 31, 0x39CAF4u);
    ctx->pc = 0x39CAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CAECu;
    // 0x39caf0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386ED0u, 0x39CAECu, 0x39CAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CAF4u;
label_39caf4:
    // 0x39caf4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39caf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39caf8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39caf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39cafc: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x39CAFCu;
    SET_GPR_U32(ctx, 31, 0x39CB04u);
    ctx->pc = 0x39CB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CAFCu;
    // 0x39cb00: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x39CAFCu, 0x39CB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CB04u;
label_39cb04:
    // 0x39cb04: 0xc0e1c1a  jal         func_387068
    ctx->pc = 0x39CB04u;
    SET_GPR_U32(ctx, 31, 0x39CB0Cu);
    ctx->pc = 0x39CB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39CB04u;
    // 0x39cb08: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387068u, 0x39CB04u, 0x39CB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CB0Cu;
label_39cb0c:
    // 0x39cb0c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39CB0Cu;
    SET_GPR_U32(ctx, 31, 0x39CB14u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39CB0Cu, 0x39CB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39CB14u;
label_39cb14:
    // 0x39cb14: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39cb14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39cb18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39cb18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39cb1c: 0x3e00008  jr          $ra
    ctx->pc = 0x39CB1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39CB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39CB1Cu;
        // 0x39cb20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39CB1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39CB24u;
}
