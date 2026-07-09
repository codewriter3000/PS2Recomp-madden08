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

// Function: FUN_00434638
// Address: 0x434638 - 0x4346d4
void FUN_00434638_0x434638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00434638_0x434638");
#endif

    switch (ctx->pc) {
        case 0x434648u: goto label_434648;
        case 0x434650u: goto label_434650;
        case 0x434658u: goto label_434658;
        case 0x434668u: goto label_434668;
        case 0x434670u: goto label_434670;
        case 0x434678u: goto label_434678;
        case 0x434694u: goto label_434694;
        case 0x4346a0u: goto label_4346a0;
        case 0x4346a8u: goto label_4346a8;
        case 0x4346b8u: goto label_4346b8;
        case 0x4346c8u: goto label_4346c8;
        default: break;
    }

    ctx->pc = 0x434638u;

    // 0x434638: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x434638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43463c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43463cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x434640: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x434640u;
    SET_GPR_U32(ctx, 31, 0x434648u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x434640u, 0x434648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434648u;
label_434648:
    // 0x434648: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x434648u;
    SET_GPR_U32(ctx, 31, 0x434650u);
    ctx->pc = 0x43464Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434648u;
    // 0x43464c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x434648u, 0x434650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434650u;
label_434650:
    // 0x434650: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x434650u;
    SET_GPR_U32(ctx, 31, 0x434658u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x434650u, 0x434658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434658u;
label_434658:
    // 0x434658: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x434658u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43465c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x43465cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434660: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x434660u;
    SET_GPR_U32(ctx, 31, 0x434668u);
    ctx->pc = 0x434664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434660u;
    // 0x434664: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x434660u, 0x434668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434668u;
label_434668:
    // 0x434668: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x434668u;
    SET_GPR_U32(ctx, 31, 0x434670u);
    ctx->pc = 0x43466Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434668u;
    // 0x43466c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x434668u, 0x434670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434670u;
label_434670:
    // 0x434670: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x434670u;
    SET_GPR_U32(ctx, 31, 0x434678u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x434670u, 0x434678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434678u;
label_434678:
    // 0x434678: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x434678u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x43467c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x43467cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434680: 0x90658022  lbu         $a1, -0x7FDE($v1)
    ctx->pc = 0x434680u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x888022u));
    // 0x434684: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x434684u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x434688: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x434688u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x43468c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x43468Cu;
    SET_GPR_U32(ctx, 31, 0x434694u);
    ctx->pc = 0x434690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43468Cu;
    // 0x434690: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x43468Cu, 0x434694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x434694u;
label_434694:
    // 0x434694: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x434694u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x434698: 0xc1816bc  jal         func_605AF0
    ctx->pc = 0x434698u;
    SET_GPR_U32(ctx, 31, 0x4346A0u);
    ctx->pc = 0x43469Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x434698u;
    // 0x43469c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AF0u, 0x434698u, 0x4346A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4346A0u;
label_4346a0:
    // 0x4346a0: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x4346A0u;
    SET_GPR_U32(ctx, 31, 0x4346A8u);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x4346A0u, 0x4346A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4346A8u;
label_4346a8:
    // 0x4346a8: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4346A8u;
    {
        const bool branch_taken_0x4346a8 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x4346a8) {
            ctx->pc = 0x4346C0u;
            goto label_4346c0;
        }
    }
    ctx->pc = 0x4346B0u;
    // 0x4346b0: 0xc105dd2  jal         func_417748
    ctx->pc = 0x4346B0u;
    SET_GPR_U32(ctx, 31, 0x4346B8u);
    ctx->pc = 0x4346B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4346B0u;
    // 0x4346b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x4346B0u, 0x4346B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4346B8u;
label_4346b8:
    // 0x4346b8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4346B8u;
    {
        const bool branch_taken_0x4346b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4346BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4346B8u;
        // 0x4346bc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4346b8) {
            ctx->pc = 0x4346CCu;
            goto label_4346cc;
        }
    }
    ctx->pc = 0x4346C0u;
label_4346c0:
    // 0x4346c0: 0xc105dd2  jal         func_417748
    ctx->pc = 0x4346C0u;
    SET_GPR_U32(ctx, 31, 0x4346C8u);
    ctx->pc = 0x4346C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4346C0u;
    // 0x4346c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x4346C0u, 0x4346C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4346C8u;
label_4346c8:
    // 0x4346c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4346c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4346cc:
    // 0x4346cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4346CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4346D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4346CCu;
        // 0x4346d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4346CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4346D4u;
}
