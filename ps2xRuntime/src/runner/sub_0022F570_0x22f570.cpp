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

// Function: sub_0022F570
// Address: 0x22f570 - 0x22f5e0
void sub_0022F570_0x22f570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022F570_0x22f570");
#endif

    switch (ctx->pc) {
        case 0x22f5a0u: goto label_22f5a0;
        case 0x22f5c8u: goto label_22f5c8;
        default: break;
    }

    ctx->pc = 0x22f570u;

    // 0x22f570: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22f570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22f574: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x22f574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x22f578: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x22f578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x22f57c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x22f57cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x22f580: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x22f580u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f584: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22f584u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22f588: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x22f588u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x22f58c: 0x24a583f8  addiu       $a1, $a1, -0x7C08
    ctx->pc = 0x22f58cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935544));
    // 0x22f590: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22f590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f594: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22f594u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f598: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22F598u;
    SET_GPR_U32(ctx, 31, 0x22F5A0u);
    ctx->pc = 0x22F59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F598u;
    // 0x22f59c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22F598u, 0x22F5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F5A0u;
label_22f5a0:
    // 0x22f5a0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x22f5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22f5a4: 0x240203f1  addiu       $v0, $zero, 0x3F1
    ctx->pc = 0x22f5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x22f5a8: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x22F5A8u;
    {
        const bool branch_taken_0x22f5a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x22F5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F5A8u;
        // 0x22f5ac: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22f5a8) {
            ctx->pc = 0x22F5CCu;
            goto label_22f5cc;
        }
    }
    ctx->pc = 0x22F5B0u;
    // 0x22f5b0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22f5b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22f5b4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x22f5b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f5b8: 0x24a57d68  addiu       $a1, $a1, 0x7D68
    ctx->pc = 0x22f5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32104));
    // 0x22f5bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22f5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22f5c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22F5C0u;
    SET_GPR_U32(ctx, 31, 0x22F5C8u);
    ctx->pc = 0x22F5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22F5C0u;
    // 0x22f5c4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22F5C0u, 0x22F5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22F5C8u;
label_22f5c8:
    // 0x22f5c8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x22f5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_22f5cc:
    // 0x22f5cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x22f5ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22f5d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22f5d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22f5d4: 0x3e00008  jr          $ra
    ctx->pc = 0x22F5D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22F5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22F5D4u;
        // 0x22f5d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22F5D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22F5DCu;
    // 0x22f5dc: 0x0  nop
    ctx->pc = 0x22f5dcu;
    // NOP
}
