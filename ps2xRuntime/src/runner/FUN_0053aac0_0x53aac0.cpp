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

// Function: FUN_0053aac0
// Address: 0x53aac0 - 0x53ab28
void FUN_0053aac0_0x53aac0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053aac0_0x53aac0");
#endif

    switch (ctx->pc) {
        case 0x53aad0u: goto label_53aad0;
        case 0x53aae8u: goto label_53aae8;
        case 0x53aaf0u: goto label_53aaf0;
        case 0x53aaf8u: goto label_53aaf8;
        case 0x53ab04u: goto label_53ab04;
        case 0x53ab14u: goto label_53ab14;
        case 0x53ab1cu: goto label_53ab1c;
        default: break;
    }

    ctx->pc = 0x53aac0u;

    // 0x53aac0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x53aac0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x53aac4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53aac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53aac8: 0xc14e914  jal         func_53A450
    ctx->pc = 0x53AAC8u;
    SET_GPR_U32(ctx, 31, 0x53AAD0u);
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x53AAC8u, 0x53AAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53AAD0u;
label_53aad0:
    // 0x53aad0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x53AAD0u;
    {
        const bool branch_taken_0x53aad0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53AAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53AAD0u;
        // 0x53aad4: 0x93828df2  lbu         $v0, -0x720E($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938098)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53aad0) {
            ctx->pc = 0x53AB1Cu;
            goto label_53ab1c;
        }
    }
    ctx->pc = 0x53AAD8u;
    // 0x53aad8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x53AAD8u;
    {
        const bool branch_taken_0x53aad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53AADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53AAD8u;
        // 0x53aadc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53aad8) {
            ctx->pc = 0x53AB20u;
            goto label_53ab20;
        }
    }
    ctx->pc = 0x53AAE0u;
    // 0x53aae0: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x53AAE0u;
    SET_GPR_U32(ctx, 31, 0x53AAE8u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x53AAE0u, 0x53AAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53AAE8u;
label_53aae8:
    // 0x53aae8: 0xc160ae2  jal         func_582B88
    ctx->pc = 0x53AAE8u;
    SET_GPR_U32(ctx, 31, 0x53AAF0u);
    ctx->pc = 0x53AAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53AAE8u;
    // 0x53aaec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582B88u, 0x53AAE8u, 0x53AAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53AAF0u;
label_53aaf0:
    // 0x53aaf0: 0xc1623c4  jal         func_588F10
    ctx->pc = 0x53AAF0u;
    SET_GPR_U32(ctx, 31, 0x53AAF8u);
    ctx->pc = 0x588F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x588F10u, 0x53AAF0u, 0x53AAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53AAF8u;
label_53aaf8:
    // 0x53aaf8: 0x8f848df4  lw          $a0, -0x720C($gp)
    ctx->pc = 0x53aaf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938100)));
    // 0x53aafc: 0xc14e65c  jal         func_539970
    ctx->pc = 0x53AAFCu;
    SET_GPR_U32(ctx, 31, 0x53AB04u);
    ctx->pc = 0x53AB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53AAFCu;
    // 0x53ab00: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x539970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x539970u, 0x53AAFCu, 0x53AB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53AB04u;
label_53ab04:
    // 0x53ab04: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x53ab04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x53ab08: 0xaf808df4  sw          $zero, -0x720C($gp)
    ctx->pc = 0x53ab08u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294938100), GPR_U32(ctx, 0));
    // 0x53ab0c: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x53AB0Cu;
    SET_GPR_U32(ctx, 31, 0x53AB14u);
    ctx->pc = 0x53AB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53AB0Cu;
    // 0x53ab10: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x53AB0Cu, 0x53AB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53AB14u;
label_53ab14:
    // 0x53ab14: 0xc160b9e  jal         func_582E78
    ctx->pc = 0x53AB14u;
    SET_GPR_U32(ctx, 31, 0x53AB1Cu);
    ctx->pc = 0x53AB18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53AB14u;
    // 0x53ab18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582E78u, 0x53AB14u, 0x53AB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53AB1Cu;
label_53ab1c:
    // 0x53ab1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53ab1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_53ab20:
    // 0x53ab20: 0x3e00008  jr          $ra
    ctx->pc = 0x53AB20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53AB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53AB20u;
        // 0x53ab24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53AB20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53AB28u;
}
