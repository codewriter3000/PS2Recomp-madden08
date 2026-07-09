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

// Function: sub_004485B0
// Address: 0x4485b0 - 0x4486b0
void sub_004485B0_0x4485b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004485B0_0x4485b0");
#endif

    switch (ctx->pc) {
        case 0x44860cu: goto label_44860c;
        case 0x448628u: goto label_448628;
        case 0x448648u: goto label_448648;
        case 0x448660u: goto label_448660;
        case 0x448684u: goto label_448684;
        default: break;
    }

    ctx->pc = 0x4485b0u;

    // 0x4485b0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4485b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4485b4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4485b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4485b8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4485b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4485bc: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x4485bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4485c0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4485c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4485c4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4485c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4485c8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4485c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4485cc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4485ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x4485d0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4485d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4485d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4485d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4485d8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4485d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4485dc: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x4485dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4485e0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4485e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4485e4: 0x24a5f540  addiu       $a1, $a1, -0xAC0
    ctx->pc = 0x4485e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964544));
    // 0x4485e8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4485e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4485ec: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4485ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4485f0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4485f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4485f4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4485f4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4485f8: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x4485f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x4485fc: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x4485fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x448600: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x448600u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x448604: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x448604u;
    SET_GPR_U32(ctx, 31, 0x44860Cu);
    ctx->pc = 0x448608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448604u;
    // 0x448608: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x448604u, 0x44860Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44860Cu;
label_44860c:
    // 0x44860c: 0x97b50000  lhu         $s5, 0x0($sp)
    ctx->pc = 0x44860cu;
    SET_GPR_U32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x448610: 0x24040400  addiu       $a0, $zero, 0x400
    ctx->pc = 0x448610u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x448614: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x448614u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x448618: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x448618u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44861c: 0x26b00001  addiu       $s0, $s5, 0x1
    ctx->pc = 0x44861cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x448620: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x448620u;
    SET_GPR_U32(ctx, 31, 0x448628u);
    ctx->pc = 0x448624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448620u;
    // 0x448624: 0x102880  sll         $a1, $s0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x448620u, 0x448628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448628u;
label_448628:
    // 0x448628: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x448628u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x44862c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x44862cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x448630: 0x230182b  sltu        $v1, $s1, $s0
    ctx->pc = 0x448630u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x448634: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x448634u;
    {
        const bool branch_taken_0x448634 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x448638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448634u;
        // 0x448638: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x448634) {
            ctx->pc = 0x448670u;
            goto label_448670;
        }
    }
    ctx->pc = 0x44863Cu;
    // 0x44863c: 0x3c130011  lui         $s3, 0x11
    ctx->pc = 0x44863cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
    // 0x448640: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x448640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x448644: 0x0  nop
    ctx->pc = 0x448644u;
    // NOP
label_448648:
    // 0x448648: 0x113880  sll         $a3, $s1, 2
    ctx->pc = 0x448648u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x44864c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x44864cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x448650: 0x2665f5a0  addiu       $a1, $s3, -0xA60
    ctx->pc = 0x448650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294964640));
    // 0x448654: 0x473821  addu        $a3, $v0, $a3
    ctx->pc = 0x448654u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x448658: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x448658u;
    SET_GPR_U32(ctx, 31, 0x448660u);
    ctx->pc = 0x44865Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448658u;
    // 0x44865c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x448658u, 0x448660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448660u;
label_448660:
    // 0x448660: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x448660u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x448664: 0x230102b  sltu        $v0, $s1, $s0
    ctx->pc = 0x448664u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x448668: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x448668u;
    {
        const bool branch_taken_0x448668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x448668) {
            ctx->pc = 0x44866Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x448668u;
            // 0x44866c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x448648u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_448648;
        }
    }
    ctx->pc = 0x448670u;
label_448670:
    // 0x448670: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x448670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x448674: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x448674u;
    {
        const bool branch_taken_0x448674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x448678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448674u;
        // 0x448678: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x448674) {
            ctx->pc = 0x448688u;
            goto label_448688;
        }
    }
    ctx->pc = 0x44867Cu;
    // 0x44867c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x44867Cu;
    SET_GPR_U32(ctx, 31, 0x448684u);
    ctx->pc = 0x448680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44867Cu;
    // 0x448680: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x44867Cu, 0x448684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448684u;
label_448684:
    // 0x448684: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x448684u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_448688:
    // 0x448688: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x448688u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x44868c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x44868cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x448690: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x448690u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x448694: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x448694u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x448698: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x448698u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x44869c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x44869cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4486a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4486a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4486a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4486A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4486A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4486A4u;
        // 0x4486a8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4486A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4486ACu;
    // 0x4486ac: 0x0  nop
    ctx->pc = 0x4486acu;
    // NOP
}
