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

// Function: sub_00589290
// Address: 0x589290 - 0x5892e0
void sub_00589290_0x589290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00589290_0x589290");
#endif

    switch (ctx->pc) {
        case 0x5892b8u: goto label_5892b8;
        case 0x5892d0u: goto label_5892d0;
        default: break;
    }

    ctx->pc = 0x589290u;

    // 0x589290: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x589290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x589294: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x589294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x589298: 0x90a20014  lbu         $v0, 0x14($a1)
    ctx->pc = 0x589298u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x58929c: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x58929cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x5892a0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5892A0u;
    {
        const bool branch_taken_0x5892a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5892A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5892A0u;
        // 0x5892a4: 0xe0182d  daddu       $v1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5892a0) {
            ctx->pc = 0x5892C0u;
            goto label_5892c0;
        }
    }
    ctx->pc = 0x5892A8u;
    // 0x5892a8: 0x8ca7005c  lw          $a3, 0x5C($a1)
    ctx->pc = 0x5892a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 92)));
    // 0x5892ac: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x5892acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5892b0: 0xc16242c  jal         func_5890B0
    ctx->pc = 0x5892B0u;
    SET_GPR_U32(ctx, 31, 0x5892B8u);
    ctx->pc = 0x5892B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5892B0u;
    // 0x5892b4: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5890B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5890B0u, 0x5892B0u, 0x5892B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5892B8u;
label_5892b8:
    // 0x5892b8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5892B8u;
    {
        const bool branch_taken_0x5892b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5892BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5892B8u;
        // 0x5892bc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5892b8) {
            ctx->pc = 0x5892D4u;
            goto label_5892d4;
        }
    }
    ctx->pc = 0x5892C0u;
label_5892c0:
    // 0x5892c0: 0x8ca7005c  lw          $a3, 0x5C($a1)
    ctx->pc = 0x5892c0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 92)));
    // 0x5892c4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x5892c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5892c8: 0xc16249e  jal         func_589278
    ctx->pc = 0x5892C8u;
    SET_GPR_U32(ctx, 31, 0x5892D0u);
    ctx->pc = 0x5892CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5892C8u;
    // 0x5892cc: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589278u, 0x5892C8u, 0x5892D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5892D0u;
label_5892d0:
    // 0x5892d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5892d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5892d4:
    // 0x5892d4: 0x3e00008  jr          $ra
    ctx->pc = 0x5892D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5892D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5892D4u;
        // 0x5892d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5892D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5892DCu;
    // 0x5892dc: 0x0  nop
    ctx->pc = 0x5892dcu;
    // NOP
}
