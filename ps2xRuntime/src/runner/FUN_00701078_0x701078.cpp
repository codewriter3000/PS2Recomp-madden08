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

// Function: FUN_00701078
// Address: 0x701078 - 0x701138
void FUN_00701078_0x701078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00701078_0x701078");
#endif

    switch (ctx->pc) {
        case 0x70108cu: goto label_70108c;
        case 0x7010a0u: goto label_7010a0;
        case 0x7010bcu: goto label_7010bc;
        case 0x7010c4u: goto label_7010c4;
        case 0x7010ccu: goto label_7010cc;
        case 0x7010d4u: goto label_7010d4;
        case 0x7010dcu: goto label_7010dc;
        case 0x7010f4u: goto label_7010f4;
        case 0x70110cu: goto label_70110c;
        case 0x70111cu: goto label_70111c;
        case 0x701128u: goto label_701128;
        default: break;
    }

    ctx->pc = 0x701078u;

    // 0x701078: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x701078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x70107c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x70107cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x701080: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x701080u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x701084: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x701084u;
    SET_GPR_U32(ctx, 31, 0x70108Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x701084u, 0x70108Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70108Cu;
label_70108c:
    // 0x70108c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x70108cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701090: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x701090u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x701094: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x701094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x701098: 0xc19e052  jal         func_678148
    ctx->pc = 0x701098u;
    SET_GPR_U32(ctx, 31, 0x7010A0u);
    ctx->pc = 0x70109Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701098u;
    // 0x70109c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x678148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678148u, 0x701098u, 0x7010A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7010A0u;
label_7010a0:
    // 0x7010a0: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7010A0u;
    {
        const bool branch_taken_0x7010a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7010A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7010A0u;
        // 0x7010a4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7010a0) {
            ctx->pc = 0x7010D4u;
            goto label_7010d4;
        }
    }
    ctx->pc = 0x7010A8u;
    // 0x7010a8: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x7010a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x7010ac: 0x24a538e0  addiu       $a1, $a1, 0x38E0
    ctx->pc = 0x7010acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14560));
    // 0x7010b0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7010b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7010b4: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x7010B4u;
    SET_GPR_U32(ctx, 31, 0x7010BCu);
    ctx->pc = 0x7010B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7010B4u;
    // 0x7010b8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x7010B4u, 0x7010BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7010BCu;
label_7010bc:
    // 0x7010bc: 0xc19e060  jal         func_678180
    ctx->pc = 0x7010BCu;
    SET_GPR_U32(ctx, 31, 0x7010C4u);
    ctx->pc = 0x678180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678180u, 0x7010BCu, 0x7010C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7010C4u;
label_7010c4:
    // 0x7010c4: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x7010C4u;
    SET_GPR_U32(ctx, 31, 0x7010CCu);
    ctx->pc = 0x7010C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7010C4u;
    // 0x7010c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x7010C4u, 0x7010CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7010CCu;
label_7010cc:
    // 0x7010cc: 0xc1ba58c  jal         func_6E9630
    ctx->pc = 0x7010CCu;
    SET_GPR_U32(ctx, 31, 0x7010D4u);
    ctx->pc = 0x7010D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7010CCu;
    // 0x7010d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9630u, 0x7010CCu, 0x7010D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7010D4u;
label_7010d4:
    // 0x7010d4: 0xc1c018c  jal         func_700630
    ctx->pc = 0x7010D4u;
    SET_GPR_U32(ctx, 31, 0x7010DCu);
    ctx->pc = 0x700630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x700630u, 0x7010D4u, 0x7010DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7010DCu;
label_7010dc:
    // 0x7010dc: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x7010dcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7010e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7010e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7010e4: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x7010e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7010e8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7010e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7010ec: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x7010ECu;
    SET_GPR_U32(ctx, 31, 0x7010F4u);
    ctx->pc = 0x7010F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7010ECu;
    // 0x7010f0: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x7010ECu, 0x7010F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7010F4u;
label_7010f4:
    // 0x7010f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7010f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7010f8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7010f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7010fc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7010fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701100: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x701100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x701104: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x701104u;
    SET_GPR_U32(ctx, 31, 0x70110Cu);
    ctx->pc = 0x701108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701104u;
    // 0x701108: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x701104u, 0x70110Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70110Cu;
label_70110c:
    // 0x70110c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x70110cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701110: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x701110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x701114: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x701114u;
    SET_GPR_U32(ctx, 31, 0x70111Cu);
    ctx->pc = 0x701118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701114u;
    // 0x701118: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x701114u, 0x70111Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70111Cu;
label_70111c:
    // 0x70111c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x70111cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701120: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x701120u;
    SET_GPR_U32(ctx, 31, 0x701128u);
    ctx->pc = 0x701124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701120u;
    // 0x701124: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x701120u, 0x701128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701128u;
label_701128:
    // 0x701128: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x701128u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70112c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x70112cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x701130: 0x3e00008  jr          $ra
    ctx->pc = 0x701130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x701134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701130u;
        // 0x701134: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x701130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x701138u;
}
