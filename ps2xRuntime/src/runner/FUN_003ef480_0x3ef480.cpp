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

// Function: FUN_003ef480
// Address: 0x3ef480 - 0x3ef520
void FUN_003ef480_0x3ef480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ef480_0x3ef480");
#endif

    switch (ctx->pc) {
        case 0x3ef4a4u: goto label_3ef4a4;
        case 0x3ef4b8u: goto label_3ef4b8;
        case 0x3ef4c4u: goto label_3ef4c4;
        case 0x3ef4e0u: goto label_3ef4e0;
        case 0x3ef4fcu: goto label_3ef4fc;
        case 0x3ef510u: goto label_3ef510;
        default: break;
    }

    ctx->pc = 0x3ef480u;

    // 0x3ef480: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ef480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ef484: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ef484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ef488: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ef488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ef48c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ef48cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ef490: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3ef490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3ef494: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3EF494u;
    {
        const bool branch_taken_0x3ef494 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ef494) {
            ctx->pc = 0x3EF498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EF494u;
            // 0x3ef498: 0x8e05004c  lw          $a1, 0x4C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EF4A8u;
            goto label_3ef4a8;
        }
    }
    ctx->pc = 0x3EF49Cu;
    // 0x3ef49c: 0xc0fb288  jal         func_3ECA20
    ctx->pc = 0x3EF49Cu;
    SET_GPR_U32(ctx, 31, 0x3EF4A4u);
    ctx->pc = 0x3ECA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ECA20u, 0x3EF49Cu, 0x3EF4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EF4A4u;
label_3ef4a4:
    // 0x3ef4a4: 0x8e05004c  lw          $a1, 0x4C($s0)
    ctx->pc = 0x3ef4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_3ef4a8:
    // 0x3ef4a8: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3EF4A8u;
    {
        const bool branch_taken_0x3ef4a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EF4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF4A8u;
        // 0x3ef4ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ef4a8) {
            ctx->pc = 0x3EF4BCu;
            goto label_3ef4bc;
        }
    }
    ctx->pc = 0x3EF4B0u;
    // 0x3ef4b0: 0xc0f5872  jal         func_3D61C8
    ctx->pc = 0x3EF4B0u;
    SET_GPR_U32(ctx, 31, 0x3EF4B8u);
    ctx->pc = 0x3EF4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EF4B0u;
    // 0x3ef4b4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D61C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D61C8u, 0x3EF4B0u, 0x3EF4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EF4B8u;
label_3ef4b8:
    // 0x3ef4b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ef4b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ef4bc:
    // 0x3ef4bc: 0xc0fbeea  jal         func_3EFBA8
    ctx->pc = 0x3EF4BCu;
    SET_GPR_U32(ctx, 31, 0x3EF4C4u);
    ctx->pc = 0x3EF4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EF4BCu;
    // 0x3ef4c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EFBA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EFBA8u, 0x3EF4BCu, 0x3EF4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EF4C4u;
label_3ef4c4:
    // 0x3ef4c4: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x3ef4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x3ef4c8: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3EF4C8u;
    {
        const bool branch_taken_0x3ef4c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ef4c8) {
            ctx->pc = 0x3EF4CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EF4C8u;
            // 0x3ef4cc: 0x8e040058  lw          $a0, 0x58($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EF4E4u;
            goto label_3ef4e4;
        }
    }
    ctx->pc = 0x3EF4D0u;
    // 0x3ef4d0: 0x3c056c72  lui         $a1, 0x6C72
    ctx->pc = 0x3ef4d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27762 << 16));
    // 0x3ef4d4: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x3ef4d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3ef4d8: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3EF4D8u;
    SET_GPR_U32(ctx, 31, 0x3EF4E0u);
    ctx->pc = 0x3EF4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EF4D8u;
    // 0x3ef4dc: 0x34a56e6b  ori         $a1, $a1, 0x6E6B (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28267);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3EF4D8u, 0x3EF4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EF4E0u;
label_3ef4e0:
    // 0x3ef4e0: 0x8e040058  lw          $a0, 0x58($s0)
    ctx->pc = 0x3ef4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_3ef4e4:
    // 0x3ef4e4: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3EF4E4u;
    {
        const bool branch_taken_0x3ef4e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ef4e4) {
            ctx->pc = 0x3EF4E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EF4E4u;
            // 0x3ef4e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EF500u;
            goto label_3ef500;
        }
    }
    ctx->pc = 0x3EF4ECu;
    // 0x3ef4ec: 0x3c056c72  lui         $a1, 0x6C72
    ctx->pc = 0x3ef4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27762 << 16));
    // 0x3ef4f0: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x3ef4f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3ef4f4: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3EF4F4u;
    SET_GPR_U32(ctx, 31, 0x3EF4FCu);
    ctx->pc = 0x3EF4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EF4F4u;
    // 0x3ef4f8: 0x34a56e6b  ori         $a1, $a1, 0x6E6B (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28267);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3EF4F4u, 0x3EF4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EF4FCu;
label_3ef4fc:
    // 0x3ef4fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ef4fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ef500:
    // 0x3ef500: 0x3c056c72  lui         $a1, 0x6C72
    ctx->pc = 0x3ef500u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27762 << 16));
    // 0x3ef504: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x3ef504u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x3ef508: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3EF508u;
    SET_GPR_U32(ctx, 31, 0x3EF510u);
    ctx->pc = 0x3EF50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EF508u;
    // 0x3ef50c: 0x34a56e6b  ori         $a1, $a1, 0x6E6B (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28267);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3EF508u, 0x3EF510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EF510u;
label_3ef510:
    // 0x3ef510: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ef510u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ef514: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ef514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ef518: 0x3e00008  jr          $ra
    ctx->pc = 0x3EF518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EF51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EF518u;
        // 0x3ef51c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EF518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EF520u;
}
