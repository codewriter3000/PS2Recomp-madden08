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

// Function: FUN_00377bd0
// Address: 0x377bd0 - 0x377c28
void FUN_00377bd0_0x377bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00377bd0_0x377bd0");
#endif

    switch (ctx->pc) {
        case 0x377be8u: goto label_377be8;
        case 0x377bf0u: goto label_377bf0;
        case 0x377c04u: goto label_377c04;
        default: break;
    }

    ctx->pc = 0x377bd0u;

    // 0x377bd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x377bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x377bd4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x377bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x377bd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x377bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x377bdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x377bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x377be0: 0xc115cd0  jal         func_457340
    ctx->pc = 0x377BE0u;
    SET_GPR_U32(ctx, 31, 0x377BE8u);
    ctx->pc = 0x377BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377BE0u;
    // 0x377be4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x377BE0u, 0x377BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377BE8u;
label_377be8:
    // 0x377be8: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x377BE8u;
    SET_GPR_U32(ctx, 31, 0x377BF0u);
    ctx->pc = 0x377BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377BE8u;
    // 0x377bec: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x377BE8u, 0x377BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377BF0u;
label_377bf0:
    // 0x377bf0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x377bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x377bf4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x377bf4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x377bf8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x377bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x377bfc: 0xc116fd0  jal         func_45BF40
    ctx->pc = 0x377BFCu;
    SET_GPR_U32(ctx, 31, 0x377C04u);
    ctx->pc = 0x377C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377BFCu;
    // 0x377c00: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BF40u, 0x377BFCu, 0x377C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377C04u;
label_377c04:
    // 0x377c04: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x377c04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x377c08: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x377c08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x377c0c: 0x2463d4b0  addiu       $v1, $v1, -0x2B50
    ctx->pc = 0x377c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956208));
    // 0x377c10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x377c10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x377c14: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x377c14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x377c18: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x377c18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x377c1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x377c1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x377c20: 0x3e00008  jr          $ra
    ctx->pc = 0x377C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x377C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377C20u;
        // 0x377c24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x377C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x377C28u;
}
