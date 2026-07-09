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

// Function: FUN_007a4380
// Address: 0x7a4380 - 0x7a43d0
void FUN_007a4380_0x7a4380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a4380_0x7a4380");
#endif

    ctx->pc = 0x7a4380u;

    // 0x7a4380: 0x63040  sll         $a2, $a2, 1
    ctx->pc = 0x7a4380u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x7a4384: 0xc42006  srlv        $a0, $a0, $a2
    ctx->pc = 0x7a4384u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), GPR_U32(ctx, 6) & 0x1F));
    // 0x7a4388: 0x30840003  andi        $a0, $a0, 0x3
    ctx->pc = 0x7a4388u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x7a438c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7a438cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a4390: 0x10860006  beq         $a0, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x7A4390u;
    {
        const bool branch_taken_0x7a4390 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 6));
        ctx->pc = 0x7A4394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4390u;
        // 0x7a4394: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4390) {
            ctx->pc = 0x7A43ACu;
            goto label_7a43ac;
        }
    }
    ctx->pc = 0x7A4398u;
    // 0x7a4398: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7a4398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7a439c: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7A439Cu;
    {
        const bool branch_taken_0x7a439c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7A43A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A439Cu;
        // 0x7a43a0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a439c) {
            ctx->pc = 0x7A43B8u;
            goto label_7a43b8;
        }
    }
    ctx->pc = 0x7A43A4u;
    // 0x7a43a4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7A43A4u;
    {
        const bool branch_taken_0x7a43a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a43a4) {
            ctx->pc = 0x7A43C8u;
            goto label_7a43c8;
        }
    }
    ctx->pc = 0x7A43ACu;
label_7a43ac:
    // 0x7a43ac: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x7a43acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a43b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7A43B0u;
    {
        const bool branch_taken_0x7a43b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A43B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A43B0u;
        // 0x7a43b4: 0x5180a  movz        $v1, $zero, $a1 (Delay Slot)
        if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a43b0) {
            ctx->pc = 0x7A43C4u;
            goto label_7a43c4;
        }
    }
    ctx->pc = 0x7A43B8u;
label_7a43b8:
    // 0x7a43b8: 0x51027  nor         $v0, $zero, $a1
    ctx->pc = 0x7a43b8u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 5)));
    // 0x7a43bc: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x7a43bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a43c0: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x7a43c0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_7a43c4:
    // 0x7a43c4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7a43c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7a43c8:
    // 0x7a43c8: 0x3e00008  jr          $ra
    ctx->pc = 0x7A43C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A43C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A43D0u;
}
