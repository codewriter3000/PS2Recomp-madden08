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

// Function: FUN_006f0570
// Address: 0x6f0570 - 0x6f05d0
void FUN_006f0570_0x6f0570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f0570_0x6f0570");
#endif

    switch (ctx->pc) {
        case 0x6f05b4u: goto label_6f05b4;
        case 0x6f05c4u: goto label_6f05c4;
        default: break;
    }

    ctx->pc = 0x6f0570u;

    // 0x6f0570: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x6f0570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x6f0574: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f0574u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f0578: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x6f0578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f057c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f057cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f0580: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x6f0580u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0584: 0x2c62002a  sltiu       $v0, $v1, 0x2A
    ctx->pc = 0x6f0584u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)42) ? 1 : 0);
    // 0x6f0588: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6F0588u;
    {
        const bool branch_taken_0x6f0588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F058Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0588u;
        // 0x6f058c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0588) {
            ctx->pc = 0x6F05C4u;
            goto label_6f05c4;
        }
    }
    ctx->pc = 0x6F0590u;
    // 0x6f0590: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f0590u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f0594: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f0594u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6f0598: 0x24420400  addiu       $v0, $v0, 0x400
    ctx->pc = 0x6f0598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1024));
    // 0x6f059c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f059cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f05a0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6f05a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6f05a4: 0x800008  jr          $a0
    ctx->pc = 0x6F05A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6F05ACu: goto label_6f05ac;
            case 0x6F05BCu: goto label_6f05bc;
            case 0x6F05C4u: goto label_6f05c4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F05A4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6F05ACu;
label_6f05ac:
    // 0x6f05ac: 0xc1bc0fa  jal         func_6F03E8
    ctx->pc = 0x6F05ACu;
    SET_GPR_U32(ctx, 31, 0x6F05B4u);
    ctx->pc = 0x6F05B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F05ACu;
    // 0x6f05b0: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F03E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F03E8u, 0x6F05ACu, 0x6F05B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F05B4u;
label_6f05b4:
    // 0x6f05b4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6F05B4u;
    {
        const bool branch_taken_0x6f05b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F05B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F05B4u;
        // 0x6f05b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f05b4) {
            ctx->pc = 0x6F05C8u;
            goto label_6f05c8;
        }
    }
    ctx->pc = 0x6F05BCu;
label_6f05bc:
    // 0x6f05bc: 0xc1bc12e  jal         func_6F04B8
    ctx->pc = 0x6F05BCu;
    SET_GPR_U32(ctx, 31, 0x6F05C4u);
    ctx->pc = 0x6F05C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F05BCu;
    // 0x6f05c0: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F04B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F04B8u, 0x6F05BCu, 0x6F05C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F05C4u;
label_6f05c4:
    // 0x6f05c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f05c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f05c8:
    // 0x6f05c8: 0x3e00008  jr          $ra
    ctx->pc = 0x6F05C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F05CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F05C8u;
        // 0x6f05cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F05C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F05D0u;
}
