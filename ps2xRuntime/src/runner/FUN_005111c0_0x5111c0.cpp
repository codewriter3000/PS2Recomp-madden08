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

// Function: FUN_005111c0
// Address: 0x5111c0 - 0x511240
void FUN_005111c0_0x5111c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005111c0_0x5111c0");
#endif

    switch (ctx->pc) {
        case 0x5111e8u: goto label_5111e8;
        case 0x5111f8u: goto label_5111f8;
        case 0x511210u: goto label_511210;
        case 0x511220u: goto label_511220;
        case 0x511230u: goto label_511230;
        default: break;
    }

    ctx->pc = 0x5111c0u;

    // 0x5111c0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5111c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5111c4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5111c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5111c8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x5111c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x5111cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5111ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5111d0: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x5111d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5111d4: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x5111d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x5111d8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5111D8u;
    {
        const bool branch_taken_0x5111d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5111d8) {
            ctx->pc = 0x511228u;
            goto label_511228;
        }
    }
    ctx->pc = 0x5111E0u;
    // 0x5111e0: 0xc144490  jal         func_511240
    ctx->pc = 0x5111E0u;
    SET_GPR_U32(ctx, 31, 0x5111E8u);
    ctx->pc = 0x511240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x511240u, 0x5111E0u, 0x5111E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5111E8u;
label_5111e8:
    // 0x5111e8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5111E8u;
    {
        const bool branch_taken_0x5111e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5111e8) {
            ctx->pc = 0x511228u;
            goto label_511228;
        }
    }
    ctx->pc = 0x5111F0u;
    // 0x5111f0: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5111F0u;
    SET_GPR_U32(ctx, 31, 0x5111F8u);
    ctx->pc = 0x5111F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5111F0u;
    // 0x5111f4: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5111F0u, 0x5111F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5111F8u;
label_5111f8:
    // 0x5111f8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x5111f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5111fc: 0x24030046  addiu       $v1, $zero, 0x46
    ctx->pc = 0x5111fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x511200: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x511200u;
    {
        const bool branch_taken_0x511200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x511204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511200u;
        // 0x511204: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511200) {
            ctx->pc = 0x511220u;
            goto label_511220;
        }
    }
    ctx->pc = 0x511208u;
    // 0x511208: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x511208u;
    SET_GPR_U32(ctx, 31, 0x511210u);
    ctx->pc = 0x51120Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x511208u;
    // 0x51120c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x511208u, 0x511210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511210u;
label_511210:
    // 0x511210: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x511210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511214: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x511214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511218: 0xc151888  jal         func_546220
    ctx->pc = 0x511218u;
    SET_GPR_U32(ctx, 31, 0x511220u);
    ctx->pc = 0x51121Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x511218u;
    // 0x51121c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546220u, 0x511218u, 0x511220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511220u;
label_511220:
    // 0x511220: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x511220u;
    {
        const bool branch_taken_0x511220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x511224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511220u;
        // 0x511224: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511220) {
            ctx->pc = 0x511230u;
            goto label_511230;
        }
    }
    ctx->pc = 0x511228u;
label_511228:
    // 0x511228: 0xc151b24  jal         func_546C90
    ctx->pc = 0x511228u;
    SET_GPR_U32(ctx, 31, 0x511230u);
    ctx->pc = 0x51122Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x511228u;
    // 0x51122c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546C90u, 0x511228u, 0x511230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511230u;
label_511230:
    // 0x511230: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x511230u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x511234: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x511234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x511238: 0x3e00008  jr          $ra
    ctx->pc = 0x511238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51123Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511238u;
        // 0x51123c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x511238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x511240u;
}
