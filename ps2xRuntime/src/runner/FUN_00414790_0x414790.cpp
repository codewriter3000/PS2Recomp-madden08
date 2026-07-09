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

// Function: FUN_00414790
// Address: 0x414790 - 0x414828
void FUN_00414790_0x414790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00414790_0x414790");
#endif

    switch (ctx->pc) {
        case 0x4147b4u: goto label_4147b4;
        case 0x4147d8u: goto label_4147d8;
        case 0x4147f0u: goto label_4147f0;
        default: break;
    }

    ctx->pc = 0x414790u;

    // 0x414790: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x414790u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x414794: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x414794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x414798: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x414798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x41479c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x41479cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4147a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4147a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4147a4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4147a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4147a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4147a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4147ac: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x4147ACu;
    SET_GPR_U32(ctx, 31, 0x4147B4u);
    ctx->pc = 0x4147B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4147ACu;
    // 0x4147b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x4147ACu, 0x4147B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4147B4u;
label_4147b4:
    // 0x4147b4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4147b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4147b8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4147b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4147bc: 0x94422fa0  lhu         $v0, 0x2FA0($v0)
    ctx->pc = 0x4147bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x912FA0u));
    // 0x4147c0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4147C0u;
    {
        const bool branch_taken_0x4147c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4147C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4147C0u;
        // 0x4147c4: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4147c0) {
            ctx->pc = 0x41480Cu;
            goto label_41480c;
        }
    }
    ctx->pc = 0x4147C8u;
    // 0x4147c8: 0x24513770  addiu       $s1, $v0, 0x3770
    ctx->pc = 0x4147c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 14192));
    // 0x4147cc: 0x26330002  addiu       $s3, $s1, 0x2
    ctx->pc = 0x4147ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x4147d0: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x4147d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x4147d4: 0x0  nop
    ctx->pc = 0x4147d4u;
    // NOP
label_4147d8:
    // 0x4147d8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4147d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4147dc: 0x531821  addu        $v1, $v0, $s3
    ctx->pc = 0x4147dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x4147e0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x4147e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x4147e4: 0x94660000  lhu         $a2, 0x0($v1)
    ctx->pc = 0x4147e4u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4147e8: 0xc1fae80  jal         func_7EBA00
    ctx->pc = 0x4147E8u;
    SET_GPR_U32(ctx, 31, 0x4147F0u);
    ctx->pc = 0x4147ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4147E8u;
    // 0x4147ec: 0x94450000  lhu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBA00u, 0x4147E8u, 0x4147F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4147F0u;
label_4147f0:
    // 0x4147f0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x4147f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4147f4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4147f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4147f8: 0x94422fa0  lhu         $v0, 0x2FA0($v0)
    ctx->pc = 0x4147f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x912FA0u));
    // 0x4147fc: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x4147fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x414800: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x414800u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x414804: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x414804u;
    {
        const bool branch_taken_0x414804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x414808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414804u;
        // 0x414808: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414804) {
            ctx->pc = 0x4147D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4147d8;
        }
    }
    ctx->pc = 0x41480Cu;
label_41480c:
    // 0x41480c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x41480cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x414810: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x414810u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x414814: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x414814u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x414818: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x414818u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41481c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41481cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x414820: 0x3e00008  jr          $ra
    ctx->pc = 0x414820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x414824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414820u;
        // 0x414824: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x414820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x414828u;
}
