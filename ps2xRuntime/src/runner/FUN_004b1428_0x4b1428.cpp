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

// Function: FUN_004b1428
// Address: 0x4b1428 - 0x4b1488
void FUN_004b1428_0x4b1428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b1428_0x4b1428");
#endif

    switch (ctx->pc) {
        case 0x4b1450u: goto label_4b1450;
        case 0x4b1468u: goto label_4b1468;
        default: break;
    }

    ctx->pc = 0x4b1428u;

    // 0x4b1428: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4b1428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4b142c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4b142cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4b1430: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4b1430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4b1434: 0x2410004a  addiu       $s0, $zero, 0x4A
    ctx->pc = 0x4b1434u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4b1438: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4b1438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4b143c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4b143cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1440: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b1440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b1444: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4b1444u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1448: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4B1448u;
    SET_GPR_U32(ctx, 31, 0x4B1450u);
    ctx->pc = 0x4B144Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1448u;
    // 0x4b144c: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4B1448u, 0x4B1450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1450u;
label_4b1450:
    // 0x4b1450: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4b1450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4b1454: 0x14500006  bne         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4B1454u;
    {
        const bool branch_taken_0x4b1454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x4B1458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1454u;
        // 0x4b1458: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1454) {
            ctx->pc = 0x4B1470u;
            goto label_4b1470;
        }
    }
    ctx->pc = 0x4B145Cu;
    // 0x4b145c: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4b145cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4b1460: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4B1460u;
    SET_GPR_U32(ctx, 31, 0x4B1468u);
    ctx->pc = 0x4B1464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1460u;
    // 0x4b1464: 0x2405004a  addiu       $a1, $zero, 0x4A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4B1460u, 0x4B1468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1468u;
label_4b1468:
    // 0x4b1468: 0x9052002e  lbu         $s2, 0x2E($v0)
    ctx->pc = 0x4b1468u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 46)));
    // 0x4b146c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4b146cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4b1470:
    // 0x4b1470: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4b1470u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b1474: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4b1474u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b1478: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4b1478u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b147c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b147cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b1480: 0x3e00008  jr          $ra
    ctx->pc = 0x4B1480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B1484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1480u;
        // 0x4b1484: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B1480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B1488u;
}
