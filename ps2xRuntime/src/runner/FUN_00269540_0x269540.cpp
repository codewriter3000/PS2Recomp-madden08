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

// Function: FUN_00269540
// Address: 0x269540 - 0x2695b8
void FUN_00269540_0x269540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00269540_0x269540");
#endif

    switch (ctx->pc) {
        case 0x2695a8u: goto label_2695a8;
        default: break;
    }

    ctx->pc = 0x269540u;

    // 0x269540: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x269540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x269544: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x269544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x269548: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x269548u;
    {
        const bool branch_taken_0x269548 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x26954Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269548u;
        // 0x26954c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269548) {
            ctx->pc = 0x269564u;
            goto label_269564;
        }
    }
    ctx->pc = 0x269550u;
    // 0x269550: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x269550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x269554: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x269554u;
    {
        const bool branch_taken_0x269554 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x269558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269554u;
        // 0x269558: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269554) {
            ctx->pc = 0x269570u;
            goto label_269570;
        }
    }
    ctx->pc = 0x26955Cu;
    // 0x26955c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x26955Cu;
    {
        const bool branch_taken_0x26955c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26955Cu;
        // 0x269560: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26955c) {
            ctx->pc = 0x2695B0u;
            goto label_2695b0;
        }
    }
    ctx->pc = 0x269564u;
label_269564:
    // 0x269564: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x269564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x269568: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x269568u;
    {
        const bool branch_taken_0x269568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26956Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269568u;
        // 0x26956c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269568) {
            ctx->pc = 0x2695A8u;
            goto label_2695a8;
        }
    }
    ctx->pc = 0x269570u;
label_269570:
    // 0x269570: 0x8f83ee40  lw          $v1, -0x11C0($gp)
    ctx->pc = 0x269570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962752)));
    // 0x269574: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x269574u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x269578: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x269578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x26957c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26957cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x269580: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x269580u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x269584: 0x2442cb60  addiu       $v0, $v0, -0x34A0
    ctx->pc = 0x269584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953824));
    // 0x269588: 0x24a5b958  addiu       $a1, $a1, -0x46A8
    ctx->pc = 0x269588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949208));
    // 0x26958c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26958cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269590: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x269590u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269594: 0x434821  addu        $t1, $v0, $v1
    ctx->pc = 0x269594u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x269598: 0x120102d  daddu       $v0, $t1, $zero
    ctx->pc = 0x269598u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26959c: 0x85280012  lh          $t0, 0x12($t1)
    ctx->pc = 0x26959cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 18)));
    // 0x2695a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2695A0u;
    SET_GPR_U32(ctx, 31, 0x2695A8u);
    ctx->pc = 0x2695A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2695A0u;
    // 0x2695a4: 0x84470010  lh          $a3, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2695A0u, 0x2695A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2695A8u;
label_2695a8:
    // 0x2695a8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2695a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2695ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2695acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2695b0:
    // 0x2695b0: 0x3e00008  jr          $ra
    ctx->pc = 0x2695B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2695B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2695B0u;
        // 0x2695b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2695B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2695B8u;
}
