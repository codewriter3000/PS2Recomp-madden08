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

// Function: sub_0066DBB8
// Address: 0x66dbb8 - 0x66dc00
void sub_0066DBB8_0x66dbb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066DBB8_0x66dbb8");
#endif

    switch (ctx->pc) {
        case 0x66dbf0u: goto label_66dbf0;
        default: break;
    }

    ctx->pc = 0x66dbb8u;

    // 0x66dbb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66dbb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x66dbbc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x66dbbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66dbc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66dbc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66dbc4: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x66dbc4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x66dbc8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x66dbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66dbcc: 0x14c20004  bne         $a2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x66DBCCu;
    {
        const bool branch_taken_0x66dbcc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x66DBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DBCCu;
        // 0x66dbd0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66dbcc) {
            ctx->pc = 0x66DBE0u;
            goto label_66dbe0;
        }
    }
    ctx->pc = 0x66DBD4u;
    // 0x66dbd4: 0x8f84a474  lw          $a0, -0x5B8C($gp)
    ctx->pc = 0x66dbd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943860)));
    // 0x66dbd8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x66DBD8u;
    {
        const bool branch_taken_0x66dbd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66DBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DBD8u;
        // 0x66dbdc: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66dbd8) {
            ctx->pc = 0x66DBE4u;
            goto label_66dbe4;
        }
    }
    ctx->pc = 0x66DBE0u;
label_66dbe0:
    // 0x66dbe0: 0x8f84a470  lw          $a0, -0x5B90($gp)
    ctx->pc = 0x66dbe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943856)));
label_66dbe4:
    // 0x66dbe4: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x66dbe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66dbe8: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x66DBE8u;
    SET_GPR_U32(ctx, 31, 0x66DBF0u);
    ctx->pc = 0x66DBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66DBE8u;
    // 0x66dbec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x66DBE8u, 0x66DBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66DBF0u;
label_66dbf0:
    // 0x66dbf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66dbf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66dbf4: 0x3e00008  jr          $ra
    ctx->pc = 0x66DBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66DBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66DBF4u;
        // 0x66dbf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66DBF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66DBFCu;
    // 0x66dbfc: 0x0  nop
    ctx->pc = 0x66dbfcu;
    // NOP
}
