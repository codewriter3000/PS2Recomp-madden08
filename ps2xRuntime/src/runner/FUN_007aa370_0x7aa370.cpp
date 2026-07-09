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

// Function: FUN_007aa370
// Address: 0x7aa370 - 0x7aa3d0
void FUN_007aa370_0x7aa370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007aa370_0x7aa370");
#endif

    switch (ctx->pc) {
        case 0x7aa390u: goto label_7aa390;
        case 0x7aa3c4u: goto label_7aa3c4;
        default: break;
    }

    ctx->pc = 0x7aa370u;

    // 0x7aa370: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x7aa370u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa374: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7aa374u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7aa378: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7aa378u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7aa37c: 0x24680190  addiu       $t0, $v1, 0x190
    ctx->pc = 0x7aa37cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 400));
    // 0x7aa380: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7aa380u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7aa384: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x7aa384u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7aa388: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7AA388u;
    {
        const bool branch_taken_0x7aa388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA388u;
        // 0x7aa38c: 0x24840050  addiu       $a0, $a0, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa388) {
            ctx->pc = 0x7AA394u;
            goto label_7aa394;
        }
    }
    ctx->pc = 0x7AA390u;
label_7aa390:
    // 0x7aa390: 0x24630064  addiu       $v1, $v1, 0x64
    ctx->pc = 0x7aa390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
label_7aa394:
    // 0x7aa394: 0x68102a  slt         $v0, $v1, $t0
    ctx->pc = 0x7aa394u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x7aa398: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7AA398u;
    {
        const bool branch_taken_0x7aa398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AA39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA398u;
        // 0x7aa39c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7aa398) {
            ctx->pc = 0x7AA3C8u;
            goto label_7aa3c8;
        }
    }
    ctx->pc = 0x7AA3A0u;
    // 0x7aa3a0: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x7aa3a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7aa3a4: 0x5445fffa  bnel        $v0, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7AA3A4u;
    {
        const bool branch_taken_0x7aa3a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x7aa3a4) {
            ctx->pc = 0x7AA3A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AA3A4u;
            // 0x7aa3a8: 0x24840064  addiu       $a0, $a0, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AA390u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7aa390;
        }
    }
    ctx->pc = 0x7AA3ACu;
    // 0x7aa3ac: 0x94620006  lhu         $v0, 0x6($v1)
    ctx->pc = 0x7aa3acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x7aa3b0: 0x5449fff7  bnel        $v0, $t1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x7AA3B0u;
    {
        const bool branch_taken_0x7aa3b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        if (branch_taken_0x7aa3b0) {
            ctx->pc = 0x7AA3B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AA3B0u;
            // 0x7aa3b4: 0x24840064  addiu       $a0, $a0, 0x64 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 100));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AA390u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7aa390;
        }
    }
    ctx->pc = 0x7AA3B8u;
    // 0x7aa3b8: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x7aa3b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7aa3bc: 0xc1ead1c  jal         func_7AB470
    ctx->pc = 0x7AA3BCu;
    SET_GPR_U32(ctx, 31, 0x7AA3C4u);
    ctx->pc = 0x7AA3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AA3BCu;
    // 0x7aa3c0: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB470u, 0x7AA3BCu, 0x7AA3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AA3C4u;
label_7aa3c4:
    // 0x7aa3c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7aa3c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7aa3c8:
    // 0x7aa3c8: 0x3e00008  jr          $ra
    ctx->pc = 0x7AA3C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AA3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AA3C8u;
        // 0x7aa3cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AA3C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AA3D0u;
}
