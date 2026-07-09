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

// Function: sub_006A8558
// Address: 0x6a8558 - 0x6a85a8
void sub_006A8558_0x6a8558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A8558_0x6a8558");
#endif

    switch (ctx->pc) {
        case 0x6a8584u: goto label_6a8584;
        default: break;
    }

    ctx->pc = 0x6a8558u;

    // 0x6a8558: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a8558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a855c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6a855cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6a8560: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a8560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a8564: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x6a8564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x6a8568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a8568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a856c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A856Cu;
    {
        const bool branch_taken_0x6a856c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A8570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A856Cu;
        // 0x6a8570: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a856c) {
            ctx->pc = 0x6A857Cu;
            goto label_6a857c;
        }
    }
    ctx->pc = 0x6A8574u;
    // 0x6a8574: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6A8574u;
    {
        const bool branch_taken_0x6a8574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8574u;
        // 0x6a8578: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8574) {
            ctx->pc = 0x6A858Cu;
            goto label_6a858c;
        }
    }
    ctx->pc = 0x6A857Cu;
label_6a857c:
    // 0x6a857c: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x6A857Cu;
    SET_GPR_U32(ctx, 31, 0x6A8584u);
    ctx->pc = 0x6A8580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A857Cu;
    // 0x6a8580: 0x2404003d  addiu       $a0, $zero, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x6A857Cu, 0x6A8584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8584u;
label_6a8584:
    // 0x6a8584: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x6a8584u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x6a8588: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6a8588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6a858c:
    // 0x6a858c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a858cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a8590: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a8590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a8594: 0x3e00008  jr          $ra
    ctx->pc = 0x6A8594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A8598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8594u;
        // 0x6a8598: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A8594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A859Cu;
    // 0x6a859c: 0x0  nop
    ctx->pc = 0x6a859cu;
    // NOP
    // 0x6a85a0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x6a85a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6a85a4: 0x0  nop
    ctx->pc = 0x6a85a4u;
    // NOP
}
