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

// Function: FUN_00194270
// Address: 0x194270 - 0x194300
void FUN_00194270_0x194270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00194270_0x194270");
#endif

    switch (ctx->pc) {
        case 0x1942ecu: goto label_1942ec;
        default: break;
    }

    ctx->pc = 0x194270u;

    // 0x194270: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x194270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x194274: 0x8f82d6d8  lw          $v0, -0x2928($gp)
    ctx->pc = 0x194274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956760)));
    // 0x194278: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x194278u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19427c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x19427cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194280: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x194280u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x194284: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x194284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x194288: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x194288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x19428c: 0x2c620012  sltiu       $v0, $v1, 0x12
    ctx->pc = 0x19428cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x194290: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x194290u;
    {
        const bool branch_taken_0x194290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x194294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x194290u;
        // 0x194294: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x194290) {
            ctx->pc = 0x1942F0u;
            goto label_1942f0;
        }
    }
    ctx->pc = 0x194298u;
    // 0x194298: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x194298u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x19429c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x19429cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1942a0: 0x24425b50  addiu       $v0, $v0, 0x5B50
    ctx->pc = 0x1942a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23376));
    // 0x1942a4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1942a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1942a8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1942a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1942ac: 0x800008  jr          $a0
    ctx->pc = 0x1942ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1942B4u: goto label_1942b4;
            case 0x1942C8u: goto label_1942c8;
            case 0x1942F0u: goto label_1942f0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1942ACu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1942B4u;
label_1942b4:
    // 0x1942b4: 0x8ca2001c  lw          $v0, 0x1C($a1)
    ctx->pc = 0x1942b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x1942b8: 0x1840000e  blez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1942B8u;
    {
        const bool branch_taken_0x1942b8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x1942BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1942B8u;
        // 0x1942bc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1942b8) {
            ctx->pc = 0x1942F4u;
            goto label_1942f4;
        }
    }
    ctx->pc = 0x1942C0u;
    // 0x1942c0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1942C0u;
    {
        const bool branch_taken_0x1942c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1942C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1942C0u;
        // 0x1942c4: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1942c0) {
            ctx->pc = 0x1942DCu;
            goto label_1942dc;
        }
    }
    ctx->pc = 0x1942C8u;
label_1942c8:
    // 0x1942c8: 0x8ca2001c  lw          $v0, 0x1C($a1)
    ctx->pc = 0x1942c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x1942cc: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x1942ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1942d0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1942D0u;
    {
        const bool branch_taken_0x1942d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1942D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1942D0u;
        // 0x1942d4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1942d0) {
            ctx->pc = 0x1942F4u;
            goto label_1942f4;
        }
    }
    ctx->pc = 0x1942D8u;
    // 0x1942d8: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1942d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1942dc:
    // 0x1942dc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1942dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1942e0: 0x240500a3  addiu       $a1, $zero, 0xA3
    ctx->pc = 0x1942e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 163));
    // 0x1942e4: 0xc083b54  jal         func_20ED50
    ctx->pc = 0x1942E4u;
    SET_GPR_U32(ctx, 31, 0x1942ECu);
    ctx->pc = 0x1942E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1942E4u;
    // 0x1942e8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED50u, 0x1942E4u, 0x1942ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1942ECu;
label_1942ec:
    // 0x1942ec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1942ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1942f0:
    // 0x1942f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1942f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1942f4:
    // 0x1942f4: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x1942f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1942f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1942F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1942FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1942F8u;
        // 0x1942fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1942F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x194300u;
}
