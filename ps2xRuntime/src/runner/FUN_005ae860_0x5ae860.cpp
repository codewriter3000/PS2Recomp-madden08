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

// Function: FUN_005ae860
// Address: 0x5ae860 - 0x5ae8c0
void FUN_005ae860_0x5ae860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ae860_0x5ae860");
#endif

    ctx->pc = 0x5ae860u;

    // 0x5ae860: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x5ae860u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5ae864: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x5ae864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x5ae868: 0x90c70000  lbu         $a3, 0x0($a2)
    ctx->pc = 0x5ae868u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x5ae86c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x5ae86cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x5ae870: 0x30e200c0  andi        $v0, $a3, 0xC0
    ctx->pc = 0x5ae870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)192);
    // 0x5ae874: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5AE874u;
    {
        const bool branch_taken_0x5ae874 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5AE878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE874u;
        // 0x5ae878: 0xac860000  sw          $a2, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae874) {
            ctx->pc = 0x5AE890u;
            goto label_5ae890;
        }
    }
    ctx->pc = 0x5AE87Cu;
    // 0x5ae87c: 0x30e2007f  andi        $v0, $a3, 0x7F
    ctx->pc = 0x5ae87cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x5ae880: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5ae880u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5ae884: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x5ae884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5ae888: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5AE888u;
    {
        const bool branch_taken_0x5ae888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE888u;
        // 0x5ae88c: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae888) {
            ctx->pc = 0x5AE8B8u;
            goto label_5ae8b8;
        }
    }
    ctx->pc = 0x5AE890u;
label_5ae890:
    // 0x5ae890: 0x90c50000  lbu         $a1, 0x0($a2)
    ctx->pc = 0x5ae890u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x5ae894: 0x71200  sll         $v0, $a3, 8
    ctx->pc = 0x5ae894u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x5ae898: 0x24c30001  addiu       $v1, $a2, 0x1
    ctx->pc = 0x5ae898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x5ae89c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x5ae89cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x5ae8a0: 0x30a22000  andi        $v0, $a1, 0x2000
    ctx->pc = 0x5ae8a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8192);
    // 0x5ae8a4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5AE8A4u;
    {
        const bool branch_taken_0x5ae8a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AE8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE8A4u;
        // 0x5ae8a8: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ae8a4) {
            ctx->pc = 0x5AE8B8u;
            goto label_5ae8b8;
        }
    }
    ctx->pc = 0x5AE8ACu;
    // 0x5ae8ac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5ae8acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5ae8b0: 0x3442c000  ori         $v0, $v0, 0xC000
    ctx->pc = 0x5ae8b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)49152);
    // 0x5ae8b4: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x5ae8b4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_5ae8b8:
    // 0x5ae8b8: 0x3e00008  jr          $ra
    ctx->pc = 0x5AE8B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AE8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AE8B8u;
        // 0x5ae8bc: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AE8B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AE8C0u;
}
