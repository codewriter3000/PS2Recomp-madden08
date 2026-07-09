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

// Function: FUN_007db3b8
// Address: 0x7db3b8 - 0x7db448
void FUN_007db3b8_0x7db3b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007db3b8_0x7db3b8");
#endif

    switch (ctx->pc) {
        case 0x7db40cu: goto label_7db40c;
        case 0x7db41cu: goto label_7db41c;
        case 0x7db42cu: goto label_7db42c;
        default: break;
    }

    ctx->pc = 0x7db3b8u;

    // 0x7db3b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7db3b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7db3bc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7db3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7db3c0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7db3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7db3c4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7db3c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7db3c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7db3c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db3cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7db3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7db3d0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x7db3d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db3d4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7db3d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7db3d8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7db3d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db3dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7db3dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7db3e0: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7DB3E0u;
    {
        const bool branch_taken_0x7db3e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DB3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB3E0u;
        // 0x7db3e4: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db3e0) {
            ctx->pc = 0x7DB3FCu;
            goto label_7db3fc;
        }
    }
    ctx->pc = 0x7DB3E8u;
    // 0x7db3e8: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7db3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7db3ec: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7db3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7db3f0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7db3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7db3f4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7DB3F4u;
    {
        const bool branch_taken_0x7db3f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DB3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB3F4u;
        // 0x7db3f8: 0xae430000  sw          $v1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db3f4) {
            ctx->pc = 0x7DB42Cu;
            goto label_7db42c;
        }
    }
    ctx->pc = 0x7DB3FCu;
label_7db3fc:
    // 0x7db3fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7db3fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db400: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7db400u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db404: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7DB404u;
    SET_GPR_U32(ctx, 31, 0x7DB40Cu);
    ctx->pc = 0x7DB408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB404u;
    // 0x7db408: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7DB404u, 0x7DB40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB40Cu;
label_7db40c:
    // 0x7db40c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7db40cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db410: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7db410u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db414: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7DB414u;
    SET_GPR_U32(ctx, 31, 0x7DB41Cu);
    ctx->pc = 0x7DB418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB414u;
    // 0x7db418: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7DB414u, 0x7DB41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB41Cu;
label_7db41c:
    // 0x7db41c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7db41cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db420: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7db420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db424: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7DB424u;
    SET_GPR_U32(ctx, 31, 0x7DB42Cu);
    ctx->pc = 0x7DB428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB424u;
    // 0x7db428: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7DB424u, 0x7DB42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB42Cu;
label_7db42c:
    // 0x7db42c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7db42cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7db430: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7db430u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7db434: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7db434u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7db438: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7db438u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7db43c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7db43cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7db440: 0x3e00008  jr          $ra
    ctx->pc = 0x7DB440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DB444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB440u;
        // 0x7db444: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DB440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DB448u;
}
