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

// Function: FUN_006942a0
// Address: 0x6942a0 - 0x694338
void FUN_006942a0_0x6942a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006942a0_0x6942a0");
#endif

    switch (ctx->pc) {
        case 0x6942dcu: goto label_6942dc;
        case 0x6942ecu: goto label_6942ec;
        case 0x694300u: goto label_694300;
        case 0x694314u: goto label_694314;
        default: break;
    }

    ctx->pc = 0x6942a0u;

    // 0x6942a0: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6942a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6942a4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6942a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6942a8: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x6942a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6942ac: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x6942acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6942b0: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6942B0u;
    {
        const bool branch_taken_0x6942b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6942B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6942B0u;
        // 0x6942b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6942b0) {
            ctx->pc = 0x694328u;
            goto label_694328;
        }
    }
    ctx->pc = 0x6942B8u;
    // 0x6942b8: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6942b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6942bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6942bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6942c0: 0x2442e0e0  addiu       $v0, $v0, -0x1F20
    ctx->pc = 0x6942c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959328));
    // 0x6942c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6942c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6942c8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6942c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6942cc: 0x800008  jr          $a0
    ctx->pc = 0x6942CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6942D4u: goto label_6942d4;
            case 0x6942E4u: goto label_6942e4;
            case 0x6942F4u: goto label_6942f4;
            case 0x694308u: goto label_694308;
            case 0x69431Cu: goto label_69431c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6942CCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6942D4u;
label_6942d4:
    // 0x6942d4: 0xc1a501a  jal         func_694068
    ctx->pc = 0x6942D4u;
    SET_GPR_U32(ctx, 31, 0x6942DCu);
    ctx->pc = 0x694068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x694068u, 0x6942D4u, 0x6942DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6942DCu;
label_6942dc:
    // 0x6942dc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6942DCu;
    {
        const bool branch_taken_0x6942dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6942E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6942DCu;
        // 0x6942e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6942dc) {
            ctx->pc = 0x69432Cu;
            goto label_69432c;
        }
    }
    ctx->pc = 0x6942E4u;
label_6942e4:
    // 0x6942e4: 0xc1a506c  jal         func_6941B0
    ctx->pc = 0x6942E4u;
    SET_GPR_U32(ctx, 31, 0x6942ECu);
    ctx->pc = 0x6941B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6941B0u, 0x6942E4u, 0x6942ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6942ECu;
label_6942ec:
    // 0x6942ec: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6942ECu;
    {
        const bool branch_taken_0x6942ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6942F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6942ECu;
        // 0x6942f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6942ec) {
            ctx->pc = 0x69432Cu;
            goto label_69432c;
        }
    }
    ctx->pc = 0x6942F4u;
label_6942f4:
    // 0x6942f4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x6942f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6942f8: 0xc1a4ff6  jal         func_693FD8
    ctx->pc = 0x6942F8u;
    SET_GPR_U32(ctx, 31, 0x694300u);
    ctx->pc = 0x6942FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6942F8u;
    // 0x6942fc: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x693FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x693FD8u, 0x6942F8u, 0x694300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694300u;
label_694300:
    // 0x694300: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x694300u;
    {
        const bool branch_taken_0x694300 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x694304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694300u;
        // 0x694304: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694300) {
            ctx->pc = 0x69432Cu;
            goto label_69432c;
        }
    }
    ctx->pc = 0x694308u;
label_694308:
    // 0x694308: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x694308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x69430c: 0xc1a5002  jal         func_694008
    ctx->pc = 0x69430Cu;
    SET_GPR_U32(ctx, 31, 0x694314u);
    ctx->pc = 0x694310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69430Cu;
    // 0x694310: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x694008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x694008u, 0x69430Cu, 0x694314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694314u;
label_694314:
    // 0x694314: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x694314u;
    {
        const bool branch_taken_0x694314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x694318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694314u;
        // 0x694318: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694314) {
            ctx->pc = 0x69432Cu;
            goto label_69432c;
        }
    }
    ctx->pc = 0x69431Cu;
label_69431c:
    // 0x69431c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69431cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x694320: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x694320u;
    {
        const bool branch_taken_0x694320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x694324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694320u;
        // 0x694324: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694320) {
            ctx->pc = 0x69432Cu;
            goto label_69432c;
        }
    }
    ctx->pc = 0x694328u;
label_694328:
    // 0x694328: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x694328u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_69432c:
    // 0x69432c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69432cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x694330: 0x3e00008  jr          $ra
    ctx->pc = 0x694330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x694334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694330u;
        // 0x694334: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x694330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x694338u;
}
