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

// Function: sub_0049E438
// Address: 0x49e438 - 0x49e4c0
void sub_0049E438_0x49e438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049E438_0x49e438");
#endif

    switch (ctx->pc) {
        case 0x49e488u: goto label_49e488;
        case 0x49e498u: goto label_49e498;
        case 0x49e4a8u: goto label_49e4a8;
        default: break;
    }

    ctx->pc = 0x49e438u;

    // 0x49e438: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x49e438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x49e43c: 0x240afffb  addiu       $t2, $zero, -0x5
    ctx->pc = 0x49e43cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x49e440: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x49e440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x49e444: 0x30c8ffff  andi        $t0, $a2, 0xFFFF
    ctx->pc = 0x49e444u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x49e448: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x49e448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x49e44c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x49e44cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e450: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x49e450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x49e454: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x49e454u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x49e458: 0x30e9ffff  andi        $t1, $a3, 0xFFFF
    ctx->pc = 0x49e458u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x49e45c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x49e45cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e460: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x49e460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x49e464: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x49e464u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e468: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x49e468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x49e46c: 0x4a1024  and         $v0, $v0, $t2
    ctx->pc = 0x49e46cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 10));
    // 0x49e470: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x49e470u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    // 0x49e474: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x49e474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x49e478: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x49e478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x49e47c: 0x4a1024  and         $v0, $v0, $t2
    ctx->pc = 0x49e47cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 10));
    // 0x49e480: 0xc1278c6  jal         func_49E318
    ctx->pc = 0x49E480u;
    SET_GPR_U32(ctx, 31, 0x49E488u);
    ctx->pc = 0x49E484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E480u;
    // 0x49e484: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E318u, 0x49E480u, 0x49E488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E488u;
label_49e488:
    // 0x49e488: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x49e488u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x49e48c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x49e48cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e490: 0xc1279d2  jal         func_49E748
    ctx->pc = 0x49E490u;
    SET_GPR_U32(ctx, 31, 0x49E498u);
    ctx->pc = 0x49E494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E490u;
    // 0x49e494: 0x92060146  lbu         $a2, 0x146($s0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 326)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E748u, 0x49E490u, 0x49E498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E498u;
label_49e498:
    // 0x49e498: 0x92060146  lbu         $a2, 0x146($s0)
    ctx->pc = 0x49e498u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 326)));
    // 0x49e49c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x49e49cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e4a0: 0xc1279d2  jal         func_49E748
    ctx->pc = 0x49E4A0u;
    SET_GPR_U32(ctx, 31, 0x49E4A8u);
    ctx->pc = 0x49E4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E4A0u;
    // 0x49e4a4: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E748u, 0x49E4A0u, 0x49E4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E4A8u;
label_49e4a8:
    // 0x49e4a8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x49e4a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49e4ac: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x49e4acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49e4b0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x49e4b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49e4b4: 0x3e00008  jr          $ra
    ctx->pc = 0x49E4B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49E4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E4B4u;
        // 0x49e4b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49E4B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49E4BCu;
    // 0x49e4bc: 0x0  nop
    ctx->pc = 0x49e4bcu;
    // NOP
}
