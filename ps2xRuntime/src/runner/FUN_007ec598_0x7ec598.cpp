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

// Function: FUN_007ec598
// Address: 0x7ec598 - 0x7ec5f8
void FUN_007ec598_0x7ec598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ec598_0x7ec598");
#endif

    switch (ctx->pc) {
        case 0x7ec5d8u: goto label_7ec5d8;
        default: break;
    }

    ctx->pc = 0x7ec598u;

    // 0x7ec598: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x7ec598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x7ec59c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7ec59cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7ec5a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7ec5a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7ec5a4: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x7ec5a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x7ec5a8: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x7ec5a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x7ec5ac: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7ec5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7ec5b0: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x7ec5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7ec5b4: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x7ec5b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x7ec5b8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7EC5B8u;
    {
        const bool branch_taken_0x7ec5b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EC5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC5B8u;
        // 0x7ec5bc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec5b8) {
            ctx->pc = 0x7EC5E8u;
            goto label_7ec5e8;
        }
    }
    ctx->pc = 0x7EC5C0u;
    // 0x7ec5c0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x7ec5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x7ec5c4: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x7ec5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x7ec5c8: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x7ec5c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7ec5cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7ec5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7ec5d0: 0xc20f2ac  jal         func_83CAB0
    ctx->pc = 0x7EC5D0u;
    SET_GPR_U32(ctx, 31, 0x7EC5D8u);
    ctx->pc = 0x7EC5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EC5D0u;
    // 0x7ec5d4: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83CAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83CAB0u, 0x7EC5D0u, 0x7EC5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EC5D8u;
label_7ec5d8:
    // 0x7ec5d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7ec5d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ec5dc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7ec5dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7ec5e0: 0x14830002  bne         $a0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7EC5E0u;
    {
        const bool branch_taken_0x7ec5e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x7EC5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC5E0u;
        // 0x7ec5e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ec5e0) {
            ctx->pc = 0x7EC5ECu;
            goto label_7ec5ec;
        }
    }
    ctx->pc = 0x7EC5E8u;
label_7ec5e8:
    // 0x7ec5e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7ec5e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7ec5ec:
    // 0x7ec5ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7ec5ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ec5f0: 0x3e00008  jr          $ra
    ctx->pc = 0x7EC5F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EC5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EC5F0u;
        // 0x7ec5f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EC5F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EC5F8u;
}
