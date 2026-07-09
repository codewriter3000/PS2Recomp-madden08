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

// Function: sub_0021DBC8
// Address: 0x21dbc8 - 0x21dc00
void sub_0021DBC8_0x21dbc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021DBC8_0x21dbc8");
#endif

    switch (ctx->pc) {
        case 0x21dbf0u: goto label_21dbf0;
        default: break;
    }

    ctx->pc = 0x21dbc8u;

    // 0x21dbc8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x21dbc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dbcc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21dbccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21dbd0: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x21dbd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dbd4: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x21dbd4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dbd8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21dbd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21dbdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21dbdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21dbe0: 0x24a50690  addiu       $a1, $a1, 0x690
    ctx->pc = 0x21dbe0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1680));
    // 0x21dbe4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x21dbe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21dbe8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21DBE8u;
    SET_GPR_U32(ctx, 31, 0x21DBF0u);
    ctx->pc = 0x21DBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21DBE8u;
    // 0x21dbec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21DBE8u, 0x21DBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21DBF0u;
label_21dbf0:
    // 0x21dbf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21dbf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21dbf4: 0x3e00008  jr          $ra
    ctx->pc = 0x21DBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21DBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21DBF4u;
        // 0x21dbf8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21DBF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21DBFCu;
    // 0x21dbfc: 0x0  nop
    ctx->pc = 0x21dbfcu;
    // NOP
}
