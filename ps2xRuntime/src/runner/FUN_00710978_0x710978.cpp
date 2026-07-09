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

// Function: FUN_00710978
// Address: 0x710978 - 0x7109e0
void FUN_00710978_0x710978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00710978_0x710978");
#endif

    switch (ctx->pc) {
        case 0x7109b0u: goto label_7109b0;
        case 0x7109c0u: goto label_7109c0;
        default: break;
    }

    ctx->pc = 0x710978u;

    // 0x710978: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x710978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x71097c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x71097cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x710980: 0x8c632bd4  lw          $v1, 0x2BD4($v1)
    ctx->pc = 0x710980u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912BD4u));
    // 0x710984: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x710984u;
    {
        const bool branch_taken_0x710984 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x710988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x710984u;
        // 0x710988: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x710984) {
            ctx->pc = 0x7109D4u;
            goto label_7109d4;
        }
    }
    ctx->pc = 0x71098Cu;
    // 0x71098c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x71098cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x710990: 0x8c422bcc  lw          $v0, 0x2BCC($v0)
    ctx->pc = 0x710990u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912BCCu));
    // 0x710994: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x710994u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x710998: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x710998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x71099c: 0x9043000c  lbu         $v1, 0xC($v0)
    ctx->pc = 0x71099cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x7109a0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7109A0u;
    {
        const bool branch_taken_0x7109a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7109a0) {
            ctx->pc = 0x7109B8u;
            goto label_7109b8;
        }
    }
    ctx->pc = 0x7109A8u;
    // 0x7109a8: 0xc1f7264  jal         func_7DC990
    ctx->pc = 0x7109A8u;
    SET_GPR_U32(ctx, 31, 0x7109B0u);
    ctx->pc = 0x7109ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7109A8u;
    // 0x7109ac: 0x8f84cbc8  lw          $a0, -0x3438($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953928)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC990u, 0x7109A8u, 0x7109B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7109B0u;
label_7109b0:
    // 0x7109b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7109B0u;
    {
        const bool branch_taken_0x7109b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7109B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7109B0u;
        // 0x7109b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7109b0) {
            ctx->pc = 0x7109C4u;
            goto label_7109c4;
        }
    }
    ctx->pc = 0x7109B8u;
label_7109b8:
    // 0x7109b8: 0xc1d3306  jal         func_74CC18
    ctx->pc = 0x7109B8u;
    SET_GPR_U32(ctx, 31, 0x7109C0u);
    ctx->pc = 0x74CC18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74CC18u, 0x7109B8u, 0x7109C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7109C0u;
label_7109c0:
    // 0x7109c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7109c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7109c4:
    // 0x7109c4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x7109c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x7109c8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x7109c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7109cc: 0xa382cbcc  sb          $v0, -0x3434($gp)
    ctx->pc = 0x7109ccu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953932), (uint8_t)GPR_U32(ctx, 2));
    // 0x7109d0: 0xac838738  sw          $v1, -0x78C8($a0)
    ctx->pc = 0x7109d0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x938738u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938738u, _value); } while (0);
label_7109d4:
    // 0x7109d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7109d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7109d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7109D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7109DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7109D8u;
        // 0x7109dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7109D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7109E0u;
}
