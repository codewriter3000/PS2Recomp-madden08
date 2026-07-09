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

// Function: FUN_00255480
// Address: 0x255480 - 0x2554e0
void FUN_00255480_0x255480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00255480_0x255480");
#endif

    switch (ctx->pc) {
        case 0x2554ccu: goto label_2554cc;
        default: break;
    }

    ctx->pc = 0x255480u;

    // 0x255480: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x255480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x255484: 0x8f83e720  lw          $v1, -0x18E0($gp)
    ctx->pc = 0x255484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960928)));
    // 0x255488: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x255488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25548c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25548cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x255490: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x255490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x255494: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x255494u;
    {
        const bool branch_taken_0x255494 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x255498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255494u;
        // 0x255498: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255494) {
            ctx->pc = 0x2554B8u;
            goto label_2554b8;
        }
    }
    ctx->pc = 0x25549Cu;
    // 0x25549c: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x25549cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x2554a0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2554A0u;
    {
        const bool branch_taken_0x2554a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2554a0) {
            ctx->pc = 0x2554A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2554A0u;
            // 0x2554a4: 0xaca40000  sw          $a0, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2554BCu;
            goto label_2554bc;
        }
    }
    ctx->pc = 0x2554A8u;
    // 0x2554a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2554a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2554ac: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2554acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2554b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2554B0u;
    {
        const bool branch_taken_0x2554b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2554B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2554B0u;
        // 0x2554b4: 0xaca20014  sw          $v0, 0x14($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2554b0) {
            ctx->pc = 0x2554C4u;
            goto label_2554c4;
        }
    }
    ctx->pc = 0x2554B8u;
label_2554b8:
    // 0x2554b8: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x2554b8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
label_2554bc:
    // 0x2554bc: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x2554bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2554c0: 0xaca00014  sw          $zero, 0x14($a1)
    ctx->pc = 0x2554c0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 0));
label_2554c4:
    // 0x2554c4: 0xc095472  jal         func_2551C8
    ctx->pc = 0x2554C4u;
    SET_GPR_U32(ctx, 31, 0x2554CCu);
    ctx->pc = 0x2551C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2551C8u, 0x2554C4u, 0x2554CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2554CCu;
label_2554cc:
    // 0x2554cc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2554ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2554d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2554d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2554d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2554d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2554d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2554D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2554DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2554D8u;
        // 0x2554dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2554D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2554E0u;
}
