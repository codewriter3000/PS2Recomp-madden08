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

// Function: sub_001D02A8
// Address: 0x1d02a8 - 0x1d0318
void sub_001D02A8_0x1d02a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D02A8_0x1d02a8");
#endif

    switch (ctx->pc) {
        case 0x1d02d0u: goto label_1d02d0;
        default: break;
    }

    ctx->pc = 0x1d02a8u;

    // 0x1d02a8: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x1d02a8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1d02ac: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x1d02acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d02b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d02b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d02b4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d02b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d02b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d02b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d02bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d02bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d02c0: 0x24a551c0  addiu       $a1, $a1, 0x51C0
    ctx->pc = 0x1d02c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20928));
    // 0x1d02c4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1d02c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d02c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D02C8u;
    SET_GPR_U32(ctx, 31, 0x1D02D0u);
    ctx->pc = 0x1D02CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D02C8u;
    // 0x1d02cc: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D02C8u, 0x1D02D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D02D0u;
label_1d02d0:
    // 0x1d02d0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1d02d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d02d4: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D02D4u;
    {
        const bool branch_taken_0x1d02d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D02D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D02D4u;
        // 0x1d02d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d02d4) {
            ctx->pc = 0x1D02F8u;
            goto label_1d02f8;
        }
    }
    ctx->pc = 0x1D02DCu;
    // 0x1d02dc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1d02dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1d02e0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D02E0u;
    {
        const bool branch_taken_0x1d02e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D02E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D02E0u;
        // 0x1d02e4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d02e0) {
            ctx->pc = 0x1D02F8u;
            goto label_1d02f8;
        }
    }
    ctx->pc = 0x1D02E8u;
    // 0x1d02e8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D02E8u;
    {
        const bool branch_taken_0x1d02e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D02ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D02E8u;
        // 0x1d02ec: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d02e8) {
            ctx->pc = 0x1D02F8u;
            goto label_1d02f8;
        }
    }
    ctx->pc = 0x1D02F0u;
    // 0x1d02f0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D02F0u;
    {
        const bool branch_taken_0x1d02f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D02F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D02F0u;
        // 0x1d02f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d02f0) {
            ctx->pc = 0x1D0300u;
            goto label_1d0300;
        }
    }
    ctx->pc = 0x1D02F8u;
label_1d02f8:
    // 0x1d02f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1d02f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d02fc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1d02fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d0300:
    // 0x1d0300: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d0300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d0304: 0x64100a  movz        $v0, $v1, $a0
    ctx->pc = 0x1d0304u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x1d0308: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D030Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0308u;
        // 0x1d030c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D0310u;
    // 0x1d0310: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1d0310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d0314: 0x0  nop
    ctx->pc = 0x1d0314u;
    // NOP
}
