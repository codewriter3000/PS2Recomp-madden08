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

// Function: sub_0070AF28
// Address: 0x70af28 - 0x70b018
void sub_0070AF28_0x70af28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070AF28_0x70af28");
#endif

    switch (ctx->pc) {
        case 0x70af50u: goto label_70af50;
        case 0x70af58u: goto label_70af58;
        case 0x70af60u: goto label_70af60;
        case 0x70af84u: goto label_70af84;
        case 0x70af8cu: goto label_70af8c;
        case 0x70af98u: goto label_70af98;
        case 0x70afa0u: goto label_70afa0;
        case 0x70afa8u: goto label_70afa8;
        case 0x70afbcu: goto label_70afbc;
        case 0x70afc4u: goto label_70afc4;
        case 0x70afccu: goto label_70afcc;
        case 0x70afd4u: goto label_70afd4;
        case 0x70afe0u: goto label_70afe0;
        case 0x70afecu: goto label_70afec;
        case 0x70aff8u: goto label_70aff8;
        case 0x70b000u: goto label_70b000;
        default: break;
    }

    ctx->pc = 0x70af28u;

    // 0x70af28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x70af28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x70af2c: 0x8f85cadc  lw          $a1, -0x3524($gp)
    ctx->pc = 0x70af2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70af30: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x70af30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x70af34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70af34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70af38: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x70af38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70af3c: 0x90a201ce  lbu         $v0, 0x1CE($a1)
    ctx->pc = 0x70af3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 462)));
    // 0x70af40: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x70AF40u;
    {
        const bool branch_taken_0x70af40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x70AF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70AF40u;
        // 0x70af44: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70af40) {
            ctx->pc = 0x70AF68u;
            goto label_70af68;
        }
    }
    ctx->pc = 0x70AF48u;
    // 0x70af48: 0xc0b4774  jal         func_2D1DD0
    ctx->pc = 0x70AF48u;
    SET_GPR_U32(ctx, 31, 0x70AF50u);
    ctx->pc = 0x70AF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70AF48u;
    // 0x70af4c: 0x8f84cad8  lw          $a0, -0x3528($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953688)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1DD0u, 0x70AF48u, 0x70AF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AF50u;
label_70af50:
    // 0x70af50: 0xc074472  jal         func_1D11C8
    ctx->pc = 0x70AF50u;
    SET_GPR_U32(ctx, 31, 0x70AF58u);
    ctx->pc = 0x1D11C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D11C8u, 0x70AF50u, 0x70AF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AF58u;
label_70af58:
    // 0x70af58: 0xc1c2950  jal         func_70A540
    ctx->pc = 0x70AF58u;
    SET_GPR_U32(ctx, 31, 0x70AF60u);
    ctx->pc = 0x70A540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70A540u, 0x70AF58u, 0x70AF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AF60u;
label_70af60:
    // 0x70af60: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x70AF60u;
    {
        const bool branch_taken_0x70af60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x70af60) {
            ctx->pc = 0x70AFCCu;
            goto label_70afcc;
        }
    }
    ctx->pc = 0x70AF68u;
label_70af68:
    // 0x70af68: 0x8f82cad4  lw          $v0, -0x352C($gp)
    ctx->pc = 0x70af68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953684)));
    // 0x70af6c: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x70AF6Cu;
    {
        const bool branch_taken_0x70af6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x70af6c) {
            ctx->pc = 0x70AFCCu;
            goto label_70afcc;
        }
    }
    ctx->pc = 0x70AF74u;
    // 0x70af74: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x70AF74u;
    {
        const bool branch_taken_0x70af74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x70af74) {
            ctx->pc = 0x70AF98u;
            goto label_70af98;
        }
    }
    ctx->pc = 0x70AF7Cu;
    // 0x70af7c: 0xc1c2956  jal         func_70A558
    ctx->pc = 0x70AF7Cu;
    SET_GPR_U32(ctx, 31, 0x70AF84u);
    ctx->pc = 0x70A558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70A558u, 0x70AF7Cu, 0x70AF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AF84u;
label_70af84:
    // 0x70af84: 0xc1c2950  jal         func_70A540
    ctx->pc = 0x70AF84u;
    SET_GPR_U32(ctx, 31, 0x70AF8Cu);
    ctx->pc = 0x70A540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70A540u, 0x70AF84u, 0x70AF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AF8Cu;
label_70af8c:
    // 0x70af8c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x70AF8Cu;
    {
        const bool branch_taken_0x70af8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x70af8c) {
            ctx->pc = 0x70AFCCu;
            goto label_70afcc;
        }
    }
    ctx->pc = 0x70AF94u;
    // 0x70af94: 0x0  nop
    ctx->pc = 0x70af94u;
    // NOP
label_70af98:
    // 0x70af98: 0xc1c2cbc  jal         func_70B2F0
    ctx->pc = 0x70AF98u;
    SET_GPR_U32(ctx, 31, 0x70AFA0u);
    ctx->pc = 0x70B2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B2F0u, 0x70AF98u, 0x70AFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AFA0u;
label_70afa0:
    // 0x70afa0: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x70AFA0u;
    SET_GPR_U32(ctx, 31, 0x70AFA8u);
    ctx->pc = 0x70AFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70AFA0u;
    // 0x70afa4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x70AFA0u, 0x70AFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AFA8u;
label_70afa8:
    // 0x70afa8: 0x0  nop
    ctx->pc = 0x70afa8u;
    // NOP
    // 0x70afac: 0x1200fffa  beqz        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x70AFACu;
    {
        const bool branch_taken_0x70afac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x70afac) {
            ctx->pc = 0x70AF98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70af98;
        }
    }
    ctx->pc = 0x70AFB4u;
    // 0x70afb4: 0xc0b4774  jal         func_2D1DD0
    ctx->pc = 0x70AFB4u;
    SET_GPR_U32(ctx, 31, 0x70AFBCu);
    ctx->pc = 0x70AFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70AFB4u;
    // 0x70afb8: 0x8f84cad8  lw          $a0, -0x3528($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953688)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1DD0u, 0x70AFB4u, 0x70AFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AFBCu;
label_70afbc:
    // 0x70afbc: 0xc074472  jal         func_1D11C8
    ctx->pc = 0x70AFBCu;
    SET_GPR_U32(ctx, 31, 0x70AFC4u);
    ctx->pc = 0x1D11C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D11C8u, 0x70AFBCu, 0x70AFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AFC4u;
label_70afc4:
    // 0x70afc4: 0xc1c2950  jal         func_70A540
    ctx->pc = 0x70AFC4u;
    SET_GPR_U32(ctx, 31, 0x70AFCCu);
    ctx->pc = 0x70A540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70A540u, 0x70AFC4u, 0x70AFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AFCCu;
label_70afcc:
    // 0x70afcc: 0xc19f9ac  jal         func_67E6B0
    ctx->pc = 0x70AFCCu;
    SET_GPR_U32(ctx, 31, 0x70AFD4u);
    ctx->pc = 0x70AFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70AFCCu;
    // 0x70afd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6B0u, 0x70AFCCu, 0x70AFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AFD4u;
label_70afd4:
    // 0x70afd4: 0x8f82cadc  lw          $v0, -0x3524($gp)
    ctx->pc = 0x70afd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70afd8: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x70AFD8u;
    SET_GPR_U32(ctx, 31, 0x70AFE0u);
    ctx->pc = 0x70AFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70AFD8u;
    // 0x70afdc: 0x8c440030  lw          $a0, 0x30($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x70AFD8u, 0x70AFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AFE0u;
label_70afe0:
    // 0x70afe0: 0x8f82cadc  lw          $v0, -0x3524($gp)
    ctx->pc = 0x70afe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70afe4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x70AFE4u;
    SET_GPR_U32(ctx, 31, 0x70AFECu);
    ctx->pc = 0x70AFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70AFE4u;
    // 0x70afe8: 0x8c440034  lw          $a0, 0x34($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x70AFE4u, 0x70AFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AFECu;
label_70afec:
    // 0x70afec: 0x8f82cadc  lw          $v0, -0x3524($gp)
    ctx->pc = 0x70afecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70aff0: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x70AFF0u;
    SET_GPR_U32(ctx, 31, 0x70AFF8u);
    ctx->pc = 0x70AFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70AFF0u;
    // 0x70aff4: 0x8c44006c  lw          $a0, 0x6C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x70AFF0u, 0x70AFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AFF8u;
label_70aff8:
    // 0x70aff8: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x70AFF8u;
    SET_GPR_U32(ctx, 31, 0x70B000u);
    ctx->pc = 0x70AFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70AFF8u;
    // 0x70affc: 0x8f84cadc  lw          $a0, -0x3524($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x70AFF8u, 0x70B000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70B000u;
label_70b000:
    // 0x70b000: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x70b000u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70b004: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70b004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70b008: 0xaf80cadc  sw          $zero, -0x3524($gp)
    ctx->pc = 0x70b008u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953692), GPR_U32(ctx, 0));
    // 0x70b00c: 0x3e00008  jr          $ra
    ctx->pc = 0x70B00Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70B010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B00Cu;
        // 0x70b010: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70B00Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70B014u;
    // 0x70b014: 0x0  nop
    ctx->pc = 0x70b014u;
    // NOP
}
