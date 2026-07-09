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

// Function: FUN_007eb380
// Address: 0x7eb380 - 0x7eb410
void FUN_007eb380_0x7eb380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007eb380_0x7eb380");
#endif

    switch (ctx->pc) {
        case 0x7eb3d0u: goto label_7eb3d0;
        default: break;
    }

    ctx->pc = 0x7eb380u;

    // 0x7eb380: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x7eb380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7eb384: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x7eb384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x7eb388: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x7eb388u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7eb38c: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x7eb38cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7eb390: 0x8cc30020  lw          $v1, 0x20($a2)
    ctx->pc = 0x7eb390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x7eb394: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7EB394u;
    {
        const bool branch_taken_0x7eb394 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EB398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB394u;
        // 0x7eb398: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb394) {
            ctx->pc = 0x7EB3A4u;
            goto label_7eb3a4;
        }
    }
    ctx->pc = 0x7EB39Cu;
    // 0x7eb39c: 0x3e00008  jr          $ra
    ctx->pc = 0x7EB39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EB3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB39Cu;
        // 0x7eb3a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EB39Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EB3A4u;
label_7eb3a4:
    // 0x7eb3a4: 0x84c2001e  lh          $v0, 0x1E($a2)
    ctx->pc = 0x7eb3a4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 30)));
    // 0x7eb3a8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7eb3a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7eb3ac: 0x18400016  blez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7EB3ACu;
    {
        const bool branch_taken_0x7eb3ac = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7EB3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB3ACu;
        // 0x7eb3b0: 0x94c8001e  lhu         $t0, 0x1E($a2) (Delay Slot)
        SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 30)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb3ac) {
            ctx->pc = 0x7EB408u;
            goto label_7eb408;
        }
    }
    ctx->pc = 0x7EB3B4u;
    // 0x7eb3b4: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x7eb3b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7eb3b8: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x7eb3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x7eb3bc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7eb3bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7eb3c0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x7eb3c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x7eb3c4: 0x54600010  bnel        $v1, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x7EB3C4u;
    {
        const bool branch_taken_0x7eb3c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7eb3c4) {
            ctx->pc = 0x7EB3C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EB3C4u;
            // 0x7eb3c8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EB408u;
            goto label_7eb408;
        }
    }
    ctx->pc = 0x7EB3CCu;
    // 0x7eb3cc: 0x81400  sll         $v0, $t0, 16
    ctx->pc = 0x7eb3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
label_7eb3d0:
    // 0x7eb3d0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7eb3d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7eb3d4: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x7eb3d4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7eb3d8: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x7eb3d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7eb3dc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7EB3DCu;
    {
        const bool branch_taken_0x7eb3dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EB3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB3DCu;
        // 0x7eb3e0: 0x510c0  sll         $v0, $a1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb3dc) {
            ctx->pc = 0x7EB408u;
            goto label_7eb408;
        }
    }
    ctx->pc = 0x7EB3E4u;
    // 0x7eb3e4: 0x8cc40020  lw          $a0, 0x20($a2)
    ctx->pc = 0x7eb3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x7eb3e8: 0x3c03ff00  lui         $v1, 0xFF00
    ctx->pc = 0x7eb3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65280 << 16));
    // 0x7eb3ec: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7eb3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7eb3f0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7eb3f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x7eb3f4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7eb3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7eb3f8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7eb3f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7eb3fc: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x7EB3FCu;
    {
        const bool branch_taken_0x7eb3fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EB400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB3FCu;
        // 0x7eb400: 0x81400  sll         $v0, $t0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eb3fc) {
            ctx->pc = 0x7EB3D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7eb3d0;
        }
    }
    ctx->pc = 0x7EB404u;
    // 0x7eb404: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7eb404u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7eb408:
    // 0x7eb408: 0x3e00008  jr          $ra
    ctx->pc = 0x7EB408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EB40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EB408u;
        // 0x7eb40c: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EB408u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EB410u;
}
