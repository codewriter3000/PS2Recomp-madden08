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

// Function: sub_00249718
// Address: 0x249718 - 0x249770
void sub_00249718_0x249718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00249718_0x249718");
#endif

    switch (ctx->pc) {
        case 0x249738u: goto label_249738;
        default: break;
    }

    ctx->pc = 0x249718u;

    // 0x249718: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x249718u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x24971c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24971cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x249720: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x249720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x249724: 0x2ca20015  sltiu       $v0, $a1, 0x15
    ctx->pc = 0x249724u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x249728: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x249728u;
    {
        const bool branch_taken_0x249728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24972Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249728u;
        // 0x24972c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249728) {
            ctx->pc = 0x249740u;
            goto label_249740;
        }
    }
    ctx->pc = 0x249730u;
    // 0x249730: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x249730u;
    SET_GPR_U32(ctx, 31, 0x249738u);
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x249730u, 0x249738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249738u;
label_249738:
    // 0x249738: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x249738u;
    {
        const bool branch_taken_0x249738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24973Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249738u;
        // 0x24973c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249738) {
            ctx->pc = 0x24975Cu;
            goto label_24975c;
        }
    }
    ctx->pc = 0x249740u;
label_249740:
    // 0x249740: 0x2ca20017  sltiu       $v0, $a1, 0x17
    ctx->pc = 0x249740u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x249744: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x249744u;
    {
        const bool branch_taken_0x249744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x249748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249744u;
        // 0x249748: 0x24a2ffeb  addiu       $v0, $a1, -0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967275));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249744) {
            ctx->pc = 0x24975Cu;
            goto label_24975c;
        }
    }
    ctx->pc = 0x24974Cu;
    // 0x24974c: 0x2783e3b8  addiu       $v1, $gp, -0x1C48
    ctx->pc = 0x24974cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294960056));
    // 0x249750: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x249750u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x249754: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x249754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x249758: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x249758u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_24975c:
    // 0x24975c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24975cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x249760: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x249760u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x249764: 0x3e00008  jr          $ra
    ctx->pc = 0x249764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x249768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249764u;
        // 0x249768: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24976Cu;
    // 0x24976c: 0x0  nop
    ctx->pc = 0x24976cu;
    // NOP
}
