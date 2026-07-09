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

// Function: sub_0070D650
// Address: 0x70d650 - 0x70d740
void sub_0070D650_0x70d650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070D650_0x70d650");
#endif

    switch (ctx->pc) {
        case 0x70d66cu: goto label_70d66c;
        case 0x70d678u: goto label_70d678;
        case 0x70d680u: goto label_70d680;
        case 0x70d690u: goto label_70d690;
        case 0x70d6a0u: goto label_70d6a0;
        case 0x70d6b0u: goto label_70d6b0;
        case 0x70d6c4u: goto label_70d6c4;
        case 0x70d6d4u: goto label_70d6d4;
        case 0x70d6e0u: goto label_70d6e0;
        case 0x70d6e8u: goto label_70d6e8;
        case 0x70d6f8u: goto label_70d6f8;
        case 0x70d708u: goto label_70d708;
        case 0x70d718u: goto label_70d718;
        case 0x70d72cu: goto label_70d72c;
        default: break;
    }

    ctx->pc = 0x70d650u;

    // 0x70d650: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x70d650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x70d654: 0x8f82cb48  lw          $v0, -0x34B8($gp)
    ctx->pc = 0x70d654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953800)));
    // 0x70d658: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x70d658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x70d65c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x70D65Cu;
    {
        const bool branch_taken_0x70d65c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D65Cu;
        // 0x70d660: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d65c) {
            ctx->pc = 0x70D6CCu;
            goto label_70d6cc;
        }
    }
    ctx->pc = 0x70D664u;
    // 0x70d664: 0xc1d0884  jal         func_742210
    ctx->pc = 0x70D664u;
    SET_GPR_U32(ctx, 31, 0x70D66Cu);
    ctx->pc = 0x70D668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D664u;
    // 0x70d668: 0x8f8453e0  lw          $a0, 0x53E0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21472)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742210u, 0x70D664u, 0x70D66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D66Cu;
label_70d66c:
    // 0x70d66c: 0x245001b2  addiu       $s0, $v0, 0x1B2
    ctx->pc = 0x70d66cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 434));
    // 0x70d670: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x70D670u;
    {
        const bool branch_taken_0x70d670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D670u;
        // 0x70d674: 0xaf82caf8  sw          $v0, -0x3508($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953720), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d670) {
            ctx->pc = 0x70D688u;
            goto label_70d688;
        }
    }
    ctx->pc = 0x70D678u;
label_70d678:
    // 0x70d678: 0xc1d0884  jal         func_742210
    ctx->pc = 0x70D678u;
    SET_GPR_U32(ctx, 31, 0x70D680u);
    ctx->pc = 0x70D67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D678u;
    // 0x70d67c: 0x8f8453e0  lw          $a0, 0x53E0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21472)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742210u, 0x70D678u, 0x70D680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D680u;
label_70d680:
    // 0x70d680: 0xaf82caf8  sw          $v0, -0x3508($gp)
    ctx->pc = 0x70d680u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953720), GPR_U32(ctx, 2));
    // 0x70d684: 0x245001b2  addiu       $s0, $v0, 0x1B2
    ctx->pc = 0x70d684u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 434));
label_70d688:
    // 0x70d688: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70D688u;
    SET_GPR_U32(ctx, 31, 0x70D690u);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70D688u, 0x70D690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D690u;
label_70d690:
    // 0x70d690: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x70d690u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d694: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x70d694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x70d698: 0xc1c4626  jal         func_711898
    ctx->pc = 0x70D698u;
    SET_GPR_U32(ctx, 31, 0x70D6A0u);
    ctx->pc = 0x70D69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D698u;
    // 0x70d69c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711898u, 0x70D698u, 0x70D6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D6A0u;
label_70d6a0:
    // 0x70d6a0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x70D6A0u;
    {
        const bool branch_taken_0x70d6a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x70d6a0) {
            ctx->pc = 0x70D678u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70d678;
        }
    }
    ctx->pc = 0x70D6A8u;
    // 0x70d6a8: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70D6A8u;
    SET_GPR_U32(ctx, 31, 0x70D6B0u);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70D6A8u, 0x70D6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D6B0u;
label_70d6b0:
    // 0x70d6b0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x70d6b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d6b4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x70d6b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d6b8: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x70d6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x70d6bc: 0xc1c45cc  jal         func_711730
    ctx->pc = 0x70D6BCu;
    SET_GPR_U32(ctx, 31, 0x70D6C4u);
    ctx->pc = 0x70D6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D6BCu;
    // 0x70d6c0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711730u, 0x70D6BCu, 0x70D6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D6C4u;
label_70d6c4:
    // 0x70d6c4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x70D6C4u;
    {
        const bool branch_taken_0x70d6c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D6C4u;
        // 0x70d6c8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d6c4) {
            ctx->pc = 0x70D730u;
            goto label_70d730;
        }
    }
    ctx->pc = 0x70D6CCu;
label_70d6cc:
    // 0x70d6cc: 0xc1d0884  jal         func_742210
    ctx->pc = 0x70D6CCu;
    SET_GPR_U32(ctx, 31, 0x70D6D4u);
    ctx->pc = 0x70D6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D6CCu;
    // 0x70d6d0: 0x8f8453e4  lw          $a0, 0x53E4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21476)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742210u, 0x70D6CCu, 0x70D6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D6D4u;
label_70d6d4:
    // 0x70d6d4: 0x245001b2  addiu       $s0, $v0, 0x1B2
    ctx->pc = 0x70d6d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 434));
    // 0x70d6d8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x70D6D8u;
    {
        const bool branch_taken_0x70d6d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70D6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D6D8u;
        // 0x70d6dc: 0xaf82cafc  sw          $v0, -0x3504($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953724), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70d6d8) {
            ctx->pc = 0x70D6F0u;
            goto label_70d6f0;
        }
    }
    ctx->pc = 0x70D6E0u;
label_70d6e0:
    // 0x70d6e0: 0xc1d0884  jal         func_742210
    ctx->pc = 0x70D6E0u;
    SET_GPR_U32(ctx, 31, 0x70D6E8u);
    ctx->pc = 0x70D6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D6E0u;
    // 0x70d6e4: 0x8f8453e4  lw          $a0, 0x53E4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21476)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742210u, 0x70D6E0u, 0x70D6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D6E8u;
label_70d6e8:
    // 0x70d6e8: 0xaf82cafc  sw          $v0, -0x3504($gp)
    ctx->pc = 0x70d6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953724), GPR_U32(ctx, 2));
    // 0x70d6ec: 0x245001b2  addiu       $s0, $v0, 0x1B2
    ctx->pc = 0x70d6ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 434));
label_70d6f0:
    // 0x70d6f0: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70D6F0u;
    SET_GPR_U32(ctx, 31, 0x70D6F8u);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70D6F0u, 0x70D6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D6F8u;
label_70d6f8:
    // 0x70d6f8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x70d6f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d6fc: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x70d6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x70d700: 0xc1c4626  jal         func_711898
    ctx->pc = 0x70D700u;
    SET_GPR_U32(ctx, 31, 0x70D708u);
    ctx->pc = 0x70D704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D700u;
    // 0x70d704: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711898u, 0x70D700u, 0x70D708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D708u;
label_70d708:
    // 0x70d708: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x70D708u;
    {
        const bool branch_taken_0x70d708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x70d708) {
            ctx->pc = 0x70D6E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_70d6e0;
        }
    }
    ctx->pc = 0x70D710u;
    // 0x70d710: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70D710u;
    SET_GPR_U32(ctx, 31, 0x70D718u);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70D710u, 0x70D718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D718u;
label_70d718:
    // 0x70d718: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x70d718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d71c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x70d71cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70d720: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x70d720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x70d724: 0xc1c45cc  jal         func_711730
    ctx->pc = 0x70D724u;
    SET_GPR_U32(ctx, 31, 0x70D72Cu);
    ctx->pc = 0x70D728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70D724u;
    // 0x70d728: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711730u, 0x70D724u, 0x70D72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70D72Cu;
label_70d72c:
    // 0x70d72c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x70d72cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_70d730:
    // 0x70d730: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70d730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70d734: 0x3e00008  jr          $ra
    ctx->pc = 0x70D734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70D738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70D734u;
        // 0x70d738: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70D734u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70D73Cu;
    // 0x70d73c: 0x0  nop
    ctx->pc = 0x70d73cu;
    // NOP
}
