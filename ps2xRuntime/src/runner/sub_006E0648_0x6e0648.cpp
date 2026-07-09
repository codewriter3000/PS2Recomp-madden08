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

// Function: sub_006E0648
// Address: 0x6e0648 - 0x6e06c0
void sub_006E0648_0x6e0648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E0648_0x6e0648");
#endif

    switch (ctx->pc) {
        case 0x6e0678u: goto label_6e0678;
        case 0x6e068cu: goto label_6e068c;
        case 0x6e06a8u: goto label_6e06a8;
        default: break;
    }

    ctx->pc = 0x6e0648u;

    // 0x6e0648: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6e0648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6e064c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6e064cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6e0650: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6e0650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6e0654: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6e0654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0658: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e0658u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e065c: 0x480000d  bltz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x6E065Cu;
    {
        const bool branch_taken_0x6e065c = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x6E0660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E065Cu;
        // 0x6e0660: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e065c) {
            ctx->pc = 0x6E0694u;
            goto label_6e0694;
        }
    }
    ctx->pc = 0x6E0664u;
    // 0x6e0664: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6e0664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6e0668: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6E0668u;
    {
        const bool branch_taken_0x6e0668 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E066Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0668u;
        // 0x6e066c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0668) {
            ctx->pc = 0x6E0698u;
            goto label_6e0698;
        }
    }
    ctx->pc = 0x6E0670u;
    // 0x6e0670: 0xc1b80ac  jal         func_6E02B0
    ctx->pc = 0x6E0670u;
    SET_GPR_U32(ctx, 31, 0x6E0678u);
    ctx->pc = 0x6E0674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0670u;
    // 0x6e0674: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E02B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E02B0u, 0x6E0670u, 0x6E0678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0678u;
label_6e0678:
    // 0x6e0678: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x6e0678u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x6e067c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e067cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0680: 0x24a5d568  addiu       $a1, $a1, -0x2A98
    ctx->pc = 0x6e0680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956392));
    // 0x6e0684: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E0684u;
    SET_GPR_U32(ctx, 31, 0x6E068Cu);
    ctx->pc = 0x6E0688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0684u;
    // 0x6e0688: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E0684u, 0x6E068Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E068Cu;
label_6e068c:
    // 0x6e068c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6E068Cu;
    {
        const bool branch_taken_0x6e068c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E068Cu;
        // 0x6e0690: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e068c) {
            ctx->pc = 0x6E06ACu;
            goto label_6e06ac;
        }
    }
    ctx->pc = 0x6E0694u;
label_6e0694:
    // 0x6e0694: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6e0694u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_6e0698:
    // 0x6e0698: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e0698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e069c: 0x24a599d0  addiu       $a1, $a1, -0x6630
    ctx->pc = 0x6e069cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941136));
    // 0x6e06a0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E06A0u;
    SET_GPR_U32(ctx, 31, 0x6E06A8u);
    ctx->pc = 0x6E06A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E06A0u;
    // 0x6e06a4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E06A0u, 0x6E06A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E06A8u;
label_6e06a8:
    // 0x6e06a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6e06a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6e06ac:
    // 0x6e06ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6e06acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e06b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e06b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e06b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6E06B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E06B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E06B4u;
        // 0x6e06b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E06B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E06BCu;
    // 0x6e06bc: 0x0  nop
    ctx->pc = 0x6e06bcu;
    // NOP
}
