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

// Function: FUN_00386488
// Address: 0x386488 - 0x386500
void FUN_00386488_0x386488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00386488_0x386488");
#endif

    switch (ctx->pc) {
        case 0x386498u: goto label_386498;
        default: break;
    }

    ctx->pc = 0x386488u;

    // 0x386488: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x386488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x38648c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38648cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x386490: 0xc0e1a26  jal         func_386898
    ctx->pc = 0x386490u;
    SET_GPR_U32(ctx, 31, 0x386498u);
    ctx->pc = 0x386898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386898u, 0x386490u, 0x386498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x386498u;
label_386498:
    // 0x386498: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x386498u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38649c: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x38649cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x3864a0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x3864A0u;
    {
        const bool branch_taken_0x3864a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3864A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3864A0u;
        // 0x3864a4: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3864a0) {
            ctx->pc = 0x3864F0u;
            goto label_3864f0;
        }
    }
    ctx->pc = 0x3864A8u;
    // 0x3864a8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3864a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3864ac: 0x24420730  addiu       $v0, $v0, 0x730
    ctx->pc = 0x3864acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1840));
    // 0x3864b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3864b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3864b4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3864b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3864b8: 0x800008  jr          $a0
    ctx->pc = 0x3864B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3864C0u: goto label_3864c0;
            case 0x3864C8u: goto label_3864c8;
            case 0x3864D0u: goto label_3864d0;
            case 0x3864D8u: goto label_3864d8;
            case 0x3864E0u: goto label_3864e0;
            case 0x3864E8u: goto label_3864e8;
            case 0x3864F0u: goto label_3864f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3864B8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3864C0u;
label_3864c0:
    // 0x3864c0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x3864C0u;
    {
        const bool branch_taken_0x3864c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3864C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3864C0u;
        // 0x3864c4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3864c0) {
            ctx->pc = 0x3864F4u;
            goto label_3864f4;
        }
    }
    ctx->pc = 0x3864C8u;
label_3864c8:
    // 0x3864c8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3864C8u;
    {
        const bool branch_taken_0x3864c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3864CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3864C8u;
        // 0x3864cc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3864c8) {
            ctx->pc = 0x3864F4u;
            goto label_3864f4;
        }
    }
    ctx->pc = 0x3864D0u;
label_3864d0:
    // 0x3864d0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3864D0u;
    {
        const bool branch_taken_0x3864d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3864D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3864D0u;
        // 0x3864d4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3864d0) {
            ctx->pc = 0x3864F4u;
            goto label_3864f4;
        }
    }
    ctx->pc = 0x3864D8u;
label_3864d8:
    // 0x3864d8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3864D8u;
    {
        const bool branch_taken_0x3864d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3864DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3864D8u;
        // 0x3864dc: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3864d8) {
            ctx->pc = 0x3864F4u;
            goto label_3864f4;
        }
    }
    ctx->pc = 0x3864E0u;
label_3864e0:
    // 0x3864e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3864E0u;
    {
        const bool branch_taken_0x3864e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3864E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3864E0u;
        // 0x3864e4: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3864e0) {
            ctx->pc = 0x3864F4u;
            goto label_3864f4;
        }
    }
    ctx->pc = 0x3864E8u;
label_3864e8:
    // 0x3864e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3864E8u;
    {
        const bool branch_taken_0x3864e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3864ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3864E8u;
        // 0x3864ec: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3864e8) {
            ctx->pc = 0x3864F4u;
            goto label_3864f4;
        }
    }
    ctx->pc = 0x3864F0u;
label_3864f0:
    // 0x3864f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3864f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3864f4:
    // 0x3864f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3864f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3864f8: 0x3e00008  jr          $ra
    ctx->pc = 0x3864F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3864FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3864F8u;
        // 0x3864fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3864F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x386500u;
}
