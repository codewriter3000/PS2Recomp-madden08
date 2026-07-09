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

// Function: sub_005CA3A8
// Address: 0x5ca3a8 - 0x5ca448
void sub_005CA3A8_0x5ca3a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005CA3A8_0x5ca3a8");
#endif

    switch (ctx->pc) {
        case 0x5ca3d8u: goto label_5ca3d8;
        case 0x5ca404u: goto label_5ca404;
        case 0x5ca420u: goto label_5ca420;
        default: break;
    }

    ctx->pc = 0x5ca3a8u;

    // 0x5ca3a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5ca3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5ca3ac: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5ca3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5ca3b0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5ca3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5ca3b4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5ca3b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca3b8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5ca3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5ca3bc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5ca3bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca3c0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5ca3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5ca3c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ca3c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca3c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5ca3c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5ca3cc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5ca3ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca3d0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5CA3D0u;
    SET_GPR_U32(ctx, 31, 0x5CA3D8u);
    ctx->pc = 0x5CA3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA3D0u;
    // 0x5ca3d4: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5CA3D0u, 0x5CA3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA3D8u;
label_5ca3d8:
    // 0x5ca3d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5ca3d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca3dc: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x5CA3DCu;
    {
        const bool branch_taken_0x5ca3dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CA3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CA3DCu;
        // 0x5ca3e0: 0x24020168  addiu       $v0, $zero, 0x168 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ca3dc) {
            ctx->pc = 0x5CA424u;
            goto label_5ca424;
        }
    }
    ctx->pc = 0x5CA3E4u;
    // 0x5ca3e4: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x5ca3e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x5ca3e8: 0x2421018  mult        $v0, $s2, $v0
    ctx->pc = 0x5ca3e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5ca3ec: 0x2631818  mult        $v1, $s3, $v1
    ctx->pc = 0x5ca3ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5ca3f0: 0x8f90996c  lw          $s0, -0x6694($gp)
    ctx->pc = 0x5ca3f0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5ca3f4: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5ca3f4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5ca3f8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x5ca3f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5ca3fc: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5CA3FCu;
    SET_GPR_U32(ctx, 31, 0x5CA404u);
    ctx->pc = 0x5CA400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA3FCu;
    // 0x5ca400: 0x2038021  addu        $s0, $s0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5CA3FCu, 0x5CA404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA404u;
label_5ca404:
    // 0x5ca404: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x5ca404u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x5ca408: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ca408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca40c: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x5ca40cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x5ca410: 0x24c50008  addiu       $a1, $a2, 0x8
    ctx->pc = 0x5ca410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x5ca414: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x5ca414u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x5ca418: 0xc172ac8  jal         func_5CAB20
    ctx->pc = 0x5CA418u;
    SET_GPR_U32(ctx, 31, 0x5CA420u);
    ctx->pc = 0x5CA41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CA418u;
    // 0x5ca41c: 0xc3280b  movn        $a1, $a2, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CAB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CAB20u, 0x5CA418u, 0x5CA420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA420u;
label_5ca420:
    // 0x5ca420: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x5ca420u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_5ca424:
    // 0x5ca424: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5ca424u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ca428: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5ca428u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ca42c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5ca42cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ca430: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5ca430u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ca434: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5ca434u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ca438: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5ca438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ca43c: 0x3e00008  jr          $ra
    ctx->pc = 0x5CA43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CA440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CA43Cu;
        // 0x5ca440: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CA43Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CA444u;
    // 0x5ca444: 0x0  nop
    ctx->pc = 0x5ca444u;
    // NOP
}
