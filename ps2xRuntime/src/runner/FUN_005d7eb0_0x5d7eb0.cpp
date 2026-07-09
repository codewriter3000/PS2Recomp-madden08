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

// Function: FUN_005d7eb0
// Address: 0x5d7eb0 - 0x5d7f38
void FUN_005d7eb0_0x5d7eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d7eb0_0x5d7eb0");
#endif

    switch (ctx->pc) {
        case 0x5d7ec0u: goto label_5d7ec0;
        default: break;
    }

    ctx->pc = 0x5d7eb0u;

    // 0x5d7eb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5d7eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5d7eb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d7eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d7eb8: 0xc1487ea  jal         func_521FA8
    ctx->pc = 0x5D7EB8u;
    SET_GPR_U32(ctx, 31, 0x5D7EC0u);
    ctx->pc = 0x5D7EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D7EB8u;
    // 0x5d7ebc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521FA8u, 0x5D7EB8u, 0x5D7EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D7EC0u;
label_5d7ec0:
    // 0x5d7ec0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5d7ec0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d7ec4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5d7ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5d7ec8: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5D7EC8u;
    {
        const bool branch_taken_0x5d7ec8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5D7ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7EC8u;
        // 0x5d7ecc: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7ec8) {
            ctx->pc = 0x5D7F08u;
            goto label_5d7f08;
        }
    }
    ctx->pc = 0x5D7ED0u;
    // 0x5d7ed0: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5D7ED0u;
    {
        const bool branch_taken_0x5d7ed0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5D7ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7ED0u;
        // 0x5d7ed4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7ed0) {
            ctx->pc = 0x5D7F30u;
            goto label_5d7f30;
        }
    }
    ctx->pc = 0x5D7ED8u;
    // 0x5d7ed8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5d7ed8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5d7edc: 0x8c842858  lw          $a0, 0x2858($a0)
    ctx->pc = 0x5d7edcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912858u));
    // 0x5d7ee0: 0x24030290  addiu       $v1, $zero, 0x290
    ctx->pc = 0x5d7ee0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d7ee4: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5d7ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5d7ee8: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x5d7ee8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5d7eec: 0x2442e5e0  addiu       $v0, $v0, -0x1A20
    ctx->pc = 0x5d7eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960608));
    // 0x5d7ef0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x5d7ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5d7ef4: 0x9083028b  lbu         $v1, 0x28B($a0)
    ctx->pc = 0x5d7ef4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 651)));
    // 0x5d7ef8: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5D7EF8u;
    {
        const bool branch_taken_0x5d7ef8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5D7EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7EF8u;
        // 0x5d7efc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7ef8) {
            ctx->pc = 0x5D7F30u;
            goto label_5d7f30;
        }
    }
    ctx->pc = 0x5D7F00u;
    // 0x5d7f00: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5D7F00u;
    {
        const bool branch_taken_0x5d7f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D7F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7F00u;
        // 0x5d7f04: 0xa082028c  sb          $v0, 0x28C($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 652), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d7f00) {
            ctx->pc = 0x5D7F30u;
            goto label_5d7f30;
        }
    }
    ctx->pc = 0x5D7F08u;
label_5d7f08:
    // 0x5d7f08: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5d7f08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5d7f0c: 0x8c632858  lw          $v1, 0x2858($v1)
    ctx->pc = 0x5d7f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912858u));
    // 0x5d7f10: 0x24040290  addiu       $a0, $zero, 0x290
    ctx->pc = 0x5d7f10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d7f14: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5d7f14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x5d7f18: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5d7f18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5d7f1c: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x5d7f1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d7f20: 0x2442e5e0  addiu       $v0, $v0, -0x1A20
    ctx->pc = 0x5d7f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960608));
    // 0x5d7f24: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5d7f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5d7f28: 0xa065028c  sb          $a1, 0x28C($v1)
    ctx->pc = 0x5d7f28u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 652), (uint8_t)GPR_U32(ctx, 5));
    // 0x5d7f2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d7f2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5d7f30:
    // 0x5d7f30: 0x3e00008  jr          $ra
    ctx->pc = 0x5D7F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D7F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D7F30u;
        // 0x5d7f34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D7F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D7F38u;
}
