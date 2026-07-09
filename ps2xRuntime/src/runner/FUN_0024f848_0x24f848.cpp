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

// Function: FUN_0024f848
// Address: 0x24f848 - 0x24f8c8
void FUN_0024f848_0x24f848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024f848_0x24f848");
#endif

    switch (ctx->pc) {
        case 0x24f890u: goto label_24f890;
        case 0x24f8a0u: goto label_24f8a0;
        case 0x24f8b0u: goto label_24f8b0;
        default: break;
    }

    ctx->pc = 0x24f848u;

    // 0x24f848: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24f848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24f84c: 0x8f83e5c4  lw          $v1, -0x1A3C($gp)
    ctx->pc = 0x24f84cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
    // 0x24f850: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24f850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24f854: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x24f854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x24f858: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x24f858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24f85c: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x24F85Cu;
    {
        const bool branch_taken_0x24f85c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x24F860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F85Cu;
        // 0x24f860: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f85c) {
            ctx->pc = 0x24F8A8u;
            goto label_24f8a8;
        }
    }
    ctx->pc = 0x24F864u;
    // 0x24f864: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24F864u;
    {
        const bool branch_taken_0x24f864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F864u;
        // 0x24f868: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f864) {
            ctx->pc = 0x24F87Cu;
            goto label_24f87c;
        }
    }
    ctx->pc = 0x24F86Cu;
    // 0x24f86c: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x24F86Cu;
    {
        const bool branch_taken_0x24f86c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x24F870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F86Cu;
        // 0x24f870: 0x8f83e5c4  lw          $v1, -0x1A3C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f86c) {
            ctx->pc = 0x24F898u;
            goto label_24f898;
        }
    }
    ctx->pc = 0x24F874u;
    // 0x24f874: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x24F874u;
    {
        const bool branch_taken_0x24f874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F874u;
        // 0x24f878: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f874) {
            ctx->pc = 0x24F8B8u;
            goto label_24f8b8;
        }
    }
    ctx->pc = 0x24F87Cu;
label_24f87c:
    // 0x24f87c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x24f87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x24f880: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x24F880u;
    {
        const bool branch_taken_0x24f880 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x24F884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F880u;
        // 0x24f884: 0x8f83e5c4  lw          $v1, -0x1A3C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f880) {
            ctx->pc = 0x24F8B4u;
            goto label_24f8b4;
        }
    }
    ctx->pc = 0x24F888u;
    // 0x24f888: 0xc064774  jal         func_191DD0
    ctx->pc = 0x24F888u;
    SET_GPR_U32(ctx, 31, 0x24F890u);
    ctx->pc = 0x191DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191DD0u, 0x24F888u, 0x24F890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F890u;
label_24f890:
    // 0x24f890: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x24F890u;
    {
        const bool branch_taken_0x24f890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F890u;
        // 0x24f894: 0x8f83e5c4  lw          $v1, -0x1A3C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f890) {
            ctx->pc = 0x24F8B4u;
            goto label_24f8b4;
        }
    }
    ctx->pc = 0x24F898u;
label_24f898:
    // 0x24f898: 0xc089d04  jal         func_227410
    ctx->pc = 0x24F898u;
    SET_GPR_U32(ctx, 31, 0x24F8A0u);
    ctx->pc = 0x227410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227410u, 0x24F898u, 0x24F8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F8A0u;
label_24f8a0:
    // 0x24f8a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x24F8A0u;
    {
        const bool branch_taken_0x24f8a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F8A0u;
        // 0x24f8a4: 0x8f83e5c4  lw          $v1, -0x1A3C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f8a0) {
            ctx->pc = 0x24F8B4u;
            goto label_24f8b4;
        }
    }
    ctx->pc = 0x24F8A8u;
label_24f8a8:
    // 0x24f8a8: 0xc089f76  jal         func_227DD8
    ctx->pc = 0x24F8A8u;
    SET_GPR_U32(ctx, 31, 0x24F8B0u);
    ctx->pc = 0x227DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227DD8u, 0x24F8A8u, 0x24F8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24F8B0u;
label_24f8b0:
    // 0x24f8b0: 0x8f83e5c4  lw          $v1, -0x1A3C($gp)
    ctx->pc = 0x24f8b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
label_24f8b4:
    // 0x24f8b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24f8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24f8b8:
    // 0x24f8b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24f8b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24f8bc: 0xa0620088  sb          $v0, 0x88($v1)
    ctx->pc = 0x24f8bcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 136), (uint8_t)GPR_U32(ctx, 2));
    // 0x24f8c0: 0x3e00008  jr          $ra
    ctx->pc = 0x24F8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F8C0u;
        // 0x24f8c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F8C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F8C8u;
}
