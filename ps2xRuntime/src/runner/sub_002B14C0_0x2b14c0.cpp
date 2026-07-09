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

// Function: sub_002B14C0
// Address: 0x2b14c0 - 0x2b1520
void sub_002B14C0_0x2b14c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B14C0_0x2b14c0");
#endif

    switch (ctx->pc) {
        case 0x2b14f8u: goto label_2b14f8;
        case 0x2b1510u: goto label_2b1510;
        default: break;
    }

    ctx->pc = 0x2b14c0u;

    // 0x2b14c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b14c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b14c4: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x2b14c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b14c8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2b14c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b14cc: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B14CCu;
    {
        const bool branch_taken_0x2b14cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B14D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B14CCu;
        // 0x2b14d0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b14cc) {
            ctx->pc = 0x2B14E8u;
            goto label_2b14e8;
        }
    }
    ctx->pc = 0x2B14D4u;
    // 0x2b14d4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2b14d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b14d8: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2B14D8u;
    {
        const bool branch_taken_0x2b14d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B14DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B14D8u;
        // 0x2b14dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b14d8) {
            ctx->pc = 0x2B1500u;
            goto label_2b1500;
        }
    }
    ctx->pc = 0x2B14E0u;
    // 0x2b14e0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2B14E0u;
    {
        const bool branch_taken_0x2b14e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b14e0) {
            ctx->pc = 0x2B1514u;
            goto label_2b1514;
        }
    }
    ctx->pc = 0x2B14E8u;
label_2b14e8:
    // 0x2b14e8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2b14e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2b14ec: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x2b14ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b14f0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B14F0u;
    SET_GPR_U32(ctx, 31, 0x2B14F8u);
    ctx->pc = 0x2B14F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B14F0u;
    // 0x2b14f4: 0x24a5d9b8  addiu       $a1, $a1, -0x2648 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B14F0u, 0x2B14F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B14F8u;
label_2b14f8:
    // 0x2b14f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2B14F8u;
    {
        const bool branch_taken_0x2b14f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B14FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B14F8u;
        // 0x2b14fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b14f8) {
            ctx->pc = 0x2B1514u;
            goto label_2b1514;
        }
    }
    ctx->pc = 0x2B1500u;
label_2b1500:
    // 0x2b1500: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2b1500u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2b1504: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x2b1504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1508: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B1508u;
    SET_GPR_U32(ctx, 31, 0x2B1510u);
    ctx->pc = 0x2B150Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1508u;
    // 0x2b150c: 0x24a5d9c0  addiu       $a1, $a1, -0x2640 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B1508u, 0x2B1510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1510u;
label_2b1510:
    // 0x2b1510: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b1510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2b1514:
    // 0x2b1514: 0x3e00008  jr          $ra
    ctx->pc = 0x2B1514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B1518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1514u;
        // 0x2b1518: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B1514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B151Cu;
    // 0x2b151c: 0x0  nop
    ctx->pc = 0x2b151cu;
    // NOP
}
