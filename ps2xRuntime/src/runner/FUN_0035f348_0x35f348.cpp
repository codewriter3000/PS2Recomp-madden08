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

// Function: FUN_0035f348
// Address: 0x35f348 - 0x35f3a8
void FUN_0035f348_0x35f348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035f348_0x35f348");
#endif

    switch (ctx->pc) {
        case 0x35f370u: goto label_35f370;
        case 0x35f384u: goto label_35f384;
        default: break;
    }

    ctx->pc = 0x35f348u;

    // 0x35f348: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35f348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x35f34c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35f34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x35f350: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35f350u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f354: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35f354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x35f358: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x35f358u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x35f35c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35f35cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35f360: 0x24a5ff88  addiu       $a1, $a1, -0x78
    ctx->pc = 0x35f360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967176));
    // 0x35f364: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x35f364u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f368: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x35F368u;
    SET_GPR_U32(ctx, 31, 0x35F370u);
    ctx->pc = 0x35F36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F368u;
    // 0x35f36c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x35F368u, 0x35F370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F370u;
label_35f370:
    // 0x35f370: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x35F370u;
    {
        const bool branch_taken_0x35f370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F370u;
        // 0x35f374: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f370) {
            ctx->pc = 0x35F38Cu;
            goto label_35f38c;
        }
    }
    ctx->pc = 0x35F378u;
    // 0x35f378: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x35f378u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x35f37c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x35F37Cu;
    SET_GPR_U32(ctx, 31, 0x35F384u);
    ctx->pc = 0x35F380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F37Cu;
    // 0x35f380: 0x24a5ff90  addiu       $a1, $a1, -0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x35F37Cu, 0x35F384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F384u;
label_35f384:
    // 0x35f384: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x35F384u;
    {
        const bool branch_taken_0x35f384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35F388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F384u;
        // 0x35f388: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f384) {
            ctx->pc = 0x35F394u;
            goto label_35f394;
        }
    }
    ctx->pc = 0x35F38Cu;
label_35f38c:
    // 0x35f38c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x35f38cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x35f390: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x35f390u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35f394:
    // 0x35f394: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35f394u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x35f398: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35f398u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35f39c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35f39cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35f3a0: 0x3e00008  jr          $ra
    ctx->pc = 0x35F3A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35F3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F3A0u;
        // 0x35f3a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F3A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35F3A8u;
}
