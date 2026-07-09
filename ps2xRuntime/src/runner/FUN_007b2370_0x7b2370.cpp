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

// Function: FUN_007b2370
// Address: 0x7b2370 - 0x7b23d8
void FUN_007b2370_0x7b2370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b2370_0x7b2370");
#endif

    switch (ctx->pc) {
        case 0x7b23b4u: goto label_7b23b4;
        default: break;
    }

    ctx->pc = 0x7b2370u;

    // 0x7b2370: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x7b2370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x7b2374: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b2374u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7b2378: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b2378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b237c: 0x2c62000c  sltiu       $v0, $v1, 0xC
    ctx->pc = 0x7b237cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x7b2380: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x7B2380u;
    {
        const bool branch_taken_0x7b2380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2380u;
        // 0x7b2384: 0x2404001f  addiu       $a0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2380) {
            ctx->pc = 0x7B23C8u;
            goto label_7b23c8;
        }
    }
    ctx->pc = 0x7B2388u;
    // 0x7b2388: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7b2388u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7b238c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7b238cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7b2390: 0x2442ff40  addiu       $v0, $v0, -0xC0
    ctx->pc = 0x7b2390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967104));
    // 0x7b2394: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7b2394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7b2398: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x7b2398u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7b239c: 0x800008  jr          $a0
    ctx->pc = 0x7B239Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x7B23A4u: goto label_7b23a4;
            case 0x7B23ACu: goto label_7b23ac;
            case 0x7B23C4u: goto label_7b23c4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B239Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x7B23A4u;
label_7b23a4:
    // 0x7b23a4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7B23A4u;
    {
        const bool branch_taken_0x7b23a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B23A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B23A4u;
        // 0x7b23a8: 0x2404001f  addiu       $a0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b23a4) {
            ctx->pc = 0x7B23C8u;
            goto label_7b23c8;
        }
    }
    ctx->pc = 0x7B23ACu;
label_7b23ac:
    // 0x7b23ac: 0xc1ec8be  jal         func_7B22F8
    ctx->pc = 0x7B23ACu;
    SET_GPR_U32(ctx, 31, 0x7B23B4u);
    ctx->pc = 0x7B23B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B23ACu;
    // 0x7b23b0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B22F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B22F8u, 0x7B23ACu, 0x7B23B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B23B4u;
label_7b23b4:
    // 0x7b23b4: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x7b23b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7b23b8: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x7b23b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x7b23bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7B23BCu;
    {
        const bool branch_taken_0x7b23bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B23C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B23BCu;
        // 0x7b23c0: 0x62200b  movn        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b23bc) {
            ctx->pc = 0x7B23C8u;
            goto label_7b23c8;
        }
    }
    ctx->pc = 0x7B23C4u;
label_7b23c4:
    // 0x7b23c4: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x7b23c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_7b23c8:
    // 0x7b23c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b23c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b23cc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7b23ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b23d0: 0x3e00008  jr          $ra
    ctx->pc = 0x7B23D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B23D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B23D0u;
        // 0x7b23d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B23D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B23D8u;
}
