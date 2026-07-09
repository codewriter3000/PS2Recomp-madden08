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

// Function: FUN_0051e840
// Address: 0x51e840 - 0x51e880
void FUN_0051e840_0x51e840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051e840_0x51e840");
#endif

    ctx->pc = 0x51e840u;

    // 0x51e840: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x51e840u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x51e844: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x51e844u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x51e848: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51e848u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51e84c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x51E84Cu;
    {
        const bool branch_taken_0x51e84c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x51E850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E84Cu;
        // 0x51e850: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51e84c) {
            ctx->pc = 0x51E85Cu;
            goto label_51e85c;
        }
    }
    ctx->pc = 0x51E854u;
    // 0x51e854: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x51E854u;
    {
        const bool branch_taken_0x51e854 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x51e854) {
            ctx->pc = 0x51E868u;
            goto label_51e868;
        }
    }
    ctx->pc = 0x51E85Cu;
label_51e85c:
    // 0x51e85c: 0x3c013e98  lui         $at, 0x3E98
    ctx->pc = 0x51e85cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16024 << 16));
    // 0x51e860: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x51e860u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x51e864: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51e864u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_51e868:
    // 0x51e868: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x51E868u;
    {
        const bool branch_taken_0x51e868 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x51e868) {
            ctx->pc = 0x51E878u;
            goto label_51e878;
        }
    }
    ctx->pc = 0x51E870u;
    // 0x51e870: 0xc48000f0  lwc1        $f0, 0xF0($a0)
    ctx->pc = 0x51e870u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51e874: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x51e874u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_51e878:
    // 0x51e878: 0x3e00008  jr          $ra
    ctx->pc = 0x51E878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51E87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E878u;
        // 0x51e87c: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51E878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51E880u;
}
