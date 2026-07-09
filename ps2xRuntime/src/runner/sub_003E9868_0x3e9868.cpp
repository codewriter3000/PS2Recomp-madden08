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

// Function: sub_003E9868
// Address: 0x3e9868 - 0x3e98d0
void sub_003E9868_0x3e9868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E9868_0x3e9868");
#endif

    switch (ctx->pc) {
        case 0x3e98a4u: goto label_3e98a4;
        case 0x3e98c0u: goto label_3e98c0;
        default: break;
    }

    ctx->pc = 0x3e9868u;

    // 0x3e9868: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3e9868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3e986c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x3e986cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9870: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x3E9870u;
    {
        const bool branch_taken_0x3e9870 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E9874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9870u;
        // 0x3e9874: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e9870) {
            ctx->pc = 0x3E98ACu;
            goto label_3e98ac;
        }
    }
    ctx->pc = 0x3E9878u;
    // 0x3e9878: 0x8c880010  lw          $t0, 0x10($a0)
    ctx->pc = 0x3e9878u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x3e987c: 0x5100000c  beql        $t0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x3E987Cu;
    {
        const bool branch_taken_0x3e987c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e987c) {
            ctx->pc = 0x3E9880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E987Cu;
            // 0x3e9880: 0x8c850000  lw          $a1, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E98B0u;
            goto label_3e98b0;
        }
    }
    ctx->pc = 0x3E9884u;
    // 0x3e9884: 0x8d0800c8  lw          $t0, 0xC8($t0)
    ctx->pc = 0x3e9884u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 200)));
    // 0x3e9888: 0x11000008  beqz        $t0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E9888u;
    {
        const bool branch_taken_0x3e9888 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E988Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E9888u;
        // 0x3e988c: 0x2407002a  addiu       $a3, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e9888) {
            ctx->pc = 0x3E98ACu;
            goto label_3e98ac;
        }
    }
    ctx->pc = 0x3E9890u;
    // 0x3e9890: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x3e9890u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3e9894: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x3e9894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x3e9898: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e9898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e989c: 0xc0fc640  jal         func_3F1900
    ctx->pc = 0x3E989Cu;
    SET_GPR_U32(ctx, 31, 0x3E98A4u);
    ctx->pc = 0x3E98A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E989Cu;
    // 0x3e98a0: 0x24c60021  addiu       $a2, $a2, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1900u, 0x3E989Cu, 0x3E98A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E98A4u;
label_3e98a4:
    // 0x3e98a4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3E98A4u;
    {
        const bool branch_taken_0x3e98a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E98A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E98A4u;
        // 0x3e98a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e98a4) {
            ctx->pc = 0x3E98C4u;
            goto label_3e98c4;
        }
    }
    ctx->pc = 0x3E98ACu;
label_3e98ac:
    // 0x3e98ac: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x3e98acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_3e98b0:
    // 0x3e98b0: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x3e98b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x3e98b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e98b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e98b8: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3E98B8u;
    SET_GPR_U32(ctx, 31, 0x3E98C0u);
    ctx->pc = 0x3E98BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E98B8u;
    // 0x3e98bc: 0x24a50021  addiu       $a1, $a1, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3E98B8u, 0x3E98C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E98C0u;
label_3e98c0:
    // 0x3e98c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e98c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3e98c4:
    // 0x3e98c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3E98C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E98C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E98C4u;
        // 0x3e98c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E98C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E98CCu;
    // 0x3e98cc: 0x0  nop
    ctx->pc = 0x3e98ccu;
    // NOP
}
