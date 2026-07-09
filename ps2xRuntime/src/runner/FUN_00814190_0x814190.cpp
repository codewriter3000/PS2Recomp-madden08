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

// Function: FUN_00814190
// Address: 0x814190 - 0x814200
void FUN_00814190_0x814190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00814190_0x814190");
#endif

    switch (ctx->pc) {
        case 0x8141c0u: goto label_8141c0;
        case 0x8141c8u: goto label_8141c8;
        case 0x8141e4u: goto label_8141e4;
        default: break;
    }

    ctx->pc = 0x814190u;

    // 0x814190: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x814190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x814194: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x814194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x814198: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x814198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x81419c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x81419cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8141a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8141a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8141a4: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x8141a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x8141a8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x8141A8u;
    {
        const bool branch_taken_0x8141a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8141ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8141A8u;
        // 0x8141ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8141a8) {
            ctx->pc = 0x8141F0u;
            goto label_8141f0;
        }
    }
    ctx->pc = 0x8141B0u;
    // 0x8141b0: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x8141b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x8141b4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x8141B4u;
    {
        const bool branch_taken_0x8141b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8141B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8141B4u;
        // 0x8141b8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8141b4) {
            ctx->pc = 0x8141DCu;
            goto label_8141dc;
        }
    }
    ctx->pc = 0x8141BCu;
    // 0x8141bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x8141bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_8141c0:
    // 0x8141c0: 0xc205140  jal         func_814500
    ctx->pc = 0x8141C0u;
    SET_GPR_U32(ctx, 31, 0x8141C8u);
    ctx->pc = 0x8141C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8141C0u;
    // 0x8141c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814500u, 0x8141C0u, 0x8141C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8141C8u;
label_8141c8:
    // 0x8141c8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x8141c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x8141cc: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x8141ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x8141d0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x8141d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x8141d4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x8141D4u;
    {
        const bool branch_taken_0x8141d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8141D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8141D4u;
        // 0x8141d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8141d4) {
            ctx->pc = 0x8141C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8141c0;
        }
    }
    ctx->pc = 0x8141DCu;
label_8141dc:
    // 0x8141dc: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x8141DCu;
    SET_GPR_U32(ctx, 31, 0x8141E4u);
    ctx->pc = 0x8141E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8141DCu;
    // 0x8141e0: 0x8e24000c  lw          $a0, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x8141DCu, 0x8141E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8141E4u;
label_8141e4:
    // 0x8141e4: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x8141e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x8141e8: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x8141e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x8141ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x8141ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_8141f0:
    // 0x8141f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x8141f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8141f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8141f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8141f8: 0x3e00008  jr          $ra
    ctx->pc = 0x8141F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8141FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8141F8u;
        // 0x8141fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8141F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x814200u;
}
