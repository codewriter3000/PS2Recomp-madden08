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

// Function: sub_005CB3E0
// Address: 0x5cb3e0 - 0x5cb490
void sub_005CB3E0_0x5cb3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005CB3E0_0x5cb3e0");
#endif

    switch (ctx->pc) {
        case 0x5cb400u: goto label_5cb400;
        case 0x5cb420u: goto label_5cb420;
        case 0x5cb428u: goto label_5cb428;
        case 0x5cb43cu: goto label_5cb43c;
        case 0x5cb464u: goto label_5cb464;
        default: break;
    }

    ctx->pc = 0x5cb3e0u;

    // 0x5cb3e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5cb3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5cb3e4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5cb3e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5cb3e8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5cb3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5cb3ec: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5cb3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5cb3f0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5cb3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5cb3f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5cb3f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5cb3f8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CB3F8u;
    SET_GPR_U32(ctx, 31, 0x5CB400u);
    ctx->pc = 0x5CB3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB3F8u;
    // 0x5cb3fc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CB3F8u, 0x5CB400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB400u;
label_5cb400:
    // 0x5cb400: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5cb400u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb404: 0x8f82996c  lw          $v0, -0x6694($gp)
    ctx->pc = 0x5cb404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cb408: 0x904302e5  lbu         $v1, 0x2E5($v0)
    ctx->pc = 0x5cb408u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 741)));
    // 0x5cb40c: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x5CB40Cu;
    {
        const bool branch_taken_0x5cb40c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CB410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB40Cu;
        // 0x5cb410: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb40c) {
            ctx->pc = 0x5CB464u;
            goto label_5cb464;
        }
    }
    ctx->pc = 0x5CB414u;
    // 0x5cb414: 0x3413ffff  ori         $s3, $zero, 0xFFFF
    ctx->pc = 0x5cb414u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5cb418: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5cb418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb41c: 0x0  nop
    ctx->pc = 0x5cb41cu;
    // NOP
label_5cb420:
    // 0x5cb420: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5CB420u;
    SET_GPR_U32(ctx, 31, 0x5CB428u);
    ctx->pc = 0x5CB424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB420u;
    // 0x5cb424: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5CB420u, 0x5CB428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB428u;
label_5cb428:
    // 0x5cb428: 0x8c45031c  lw          $a1, 0x31C($v0)
    ctx->pc = 0x5cb428u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x5cb42c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cb42cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb430: 0x2406003d  addiu       $a2, $zero, 0x3D
    ctx->pc = 0x5cb430u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x5cb434: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5CB434u;
    SET_GPR_U32(ctx, 31, 0x5CB43Cu);
    ctx->pc = 0x5CB438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB434u;
    // 0x5cb438: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5CB434u, 0x5CB43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB43Cu;
label_5cb43c:
    // 0x5cb43c: 0x10530002  beq         $v0, $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x5CB43Cu;
    {
        const bool branch_taken_0x5cb43c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x5CB440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB43Cu;
        // 0x5cb440: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb43c) {
            ctx->pc = 0x5CB448u;
            goto label_5cb448;
        }
    }
    ctx->pc = 0x5CB444u;
    // 0x5cb444: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5cb444u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5cb448:
    // 0x5cb448: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x5cb448u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5cb44c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x5cb44cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5cb450: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x5cb450u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5cb454: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x5CB454u;
    {
        const bool branch_taken_0x5cb454 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CB458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB454u;
        // 0x5cb458: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb454) {
            ctx->pc = 0x5CB420u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5cb420;
        }
    }
    ctx->pc = 0x5CB45Cu;
    // 0x5cb45c: 0xc171b6e  jal         func_5C6DB8
    ctx->pc = 0x5CB45Cu;
    SET_GPR_U32(ctx, 31, 0x5CB464u);
    ctx->pc = 0x5C6DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6DB8u, 0x5CB45Cu, 0x5CB464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB464u;
label_5cb464:
    // 0x5cb464: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5CB464u;
    {
        const bool branch_taken_0x5cb464 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CB468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB464u;
        // 0x5cb468: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb464) {
            ctx->pc = 0x5CB474u;
            goto label_5cb474;
        }
    }
    ctx->pc = 0x5CB46Cu;
    // 0x5cb46c: 0x8f82996c  lw          $v0, -0x6694($gp)
    ctx->pc = 0x5cb46cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cb470: 0xa04002e5  sb          $zero, 0x2E5($v0)
    ctx->pc = 0x5cb470u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 741), (uint8_t)GPR_U32(ctx, 0));
label_5cb474:
    // 0x5cb474: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5cb474u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5cb478: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5cb478u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5cb47c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5cb47cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5cb480: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5cb480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5cb484: 0x3e00008  jr          $ra
    ctx->pc = 0x5CB484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CB488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB484u;
        // 0x5cb488: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CB484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CB48Cu;
    // 0x5cb48c: 0x0  nop
    ctx->pc = 0x5cb48cu;
    // NOP
}
