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

// Function: sub_00219488
// Address: 0x219488 - 0x2194f0
void sub_00219488_0x219488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219488_0x219488");
#endif

    switch (ctx->pc) {
        case 0x2194a8u: goto label_2194a8;
        case 0x2194bcu: goto label_2194bc;
        case 0x2194ccu: goto label_2194cc;
        default: break;
    }

    ctx->pc = 0x219488u;

    // 0x219488: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x219488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x21948c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x21948cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x219490: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x219490u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219494: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x219494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x219498: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x219498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21949c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x21949cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2194a0: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x2194A0u;
    SET_GPR_U32(ctx, 31, 0x2194A8u);
    ctx->pc = 0x2194A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2194A0u;
    // 0x2194a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x2194A0u, 0x2194A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2194A8u;
label_2194a8:
    // 0x2194a8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2194a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2194ac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2194acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2194b0: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x2194b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2194b4: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x2194B4u;
    SET_GPR_U32(ctx, 31, 0x2194BCu);
    ctx->pc = 0x2194B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2194B4u;
    // 0x2194b8: 0x24a5b0d0  addiu       $a1, $a1, -0x4F30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x2194B4u, 0x2194BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2194BCu;
label_2194bc:
    // 0x2194bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2194bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2194c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2194c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2194c4: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x2194C4u;
    SET_GPR_U32(ctx, 31, 0x2194CCu);
    ctx->pc = 0x2194C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2194C4u;
    // 0x2194c8: 0xaf82d954  sw          $v0, -0x26AC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957396), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x2194C4u, 0x2194CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2194CCu;
label_2194cc:
    // 0x2194cc: 0xaf91d958  sw          $s1, -0x26A8($gp)
    ctx->pc = 0x2194ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957400), GPR_U32(ctx, 17));
    // 0x2194d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2194d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2194d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2194d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2194d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2194d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2194dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2194dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2194e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2194E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2194E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2194E0u;
        // 0x2194e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2194E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2194E8u;
    // 0x2194e8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x2194e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2194ec: 0x0  nop
    ctx->pc = 0x2194ecu;
    // NOP
}
