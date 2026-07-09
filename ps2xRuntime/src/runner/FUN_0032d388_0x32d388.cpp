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

// Function: FUN_0032d388
// Address: 0x32d388 - 0x32d458
void FUN_0032d388_0x32d388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032d388_0x32d388");
#endif

    switch (ctx->pc) {
        case 0x32d3c8u: goto label_32d3c8;
        case 0x32d3e0u: goto label_32d3e0;
        case 0x32d3e8u: goto label_32d3e8;
        case 0x32d3f8u: goto label_32d3f8;
        case 0x32d41cu: goto label_32d41c;
        case 0x32d430u: goto label_32d430;
        case 0x32d438u: goto label_32d438;
        default: break;
    }

    ctx->pc = 0x32d388u;

    // 0x32d388: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x32d388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x32d38c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x32d38cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x32d390: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x32d390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x32d394: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x32d394u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32d398: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x32d398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x32d39c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x32d39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x32d3a0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x32d3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x32d3a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32d3a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32d3a8: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x32d3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x32d3ac: 0x5040001c  beql        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x32D3ACu;
    {
        const bool branch_taken_0x32d3ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32d3ac) {
            ctx->pc = 0x32D3B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32D3ACu;
            // 0x32d3b0: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32D420u;
            goto label_32d420;
        }
    }
    ctx->pc = 0x32D3B4u;
    // 0x32d3b4: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x32d3b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x32d3b8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x32D3B8u;
    {
        const bool branch_taken_0x32d3b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D3B8u;
        // 0x32d3bc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d3b8) {
            ctx->pc = 0x32D408u;
            goto label_32d408;
        }
    }
    ctx->pc = 0x32D3C0u;
    // 0x32d3c0: 0x2414000c  addiu       $s4, $zero, 0xC
    ctx->pc = 0x32d3c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x32d3c4: 0x2548018  mult        $s0, $s2, $s4
    ctx->pc = 0x32d3c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
label_32d3c8:
    // 0x32d3c8: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x32d3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x32d3cc: 0x26510001  addiu       $s1, $s2, 0x1
    ctx->pc = 0x32d3ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x32d3d0: 0x3232ffff  andi        $s2, $s1, 0xFFFF
    ctx->pc = 0x32d3d0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    // 0x32d3d4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x32d3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x32d3d8: 0xc1ef24a  jal         func_7BC928
    ctx->pc = 0x32D3D8u;
    SET_GPR_U32(ctx, 31, 0x32D3E0u);
    ctx->pc = 0x32D3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D3D8u;
    // 0x32d3dc: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC928u, 0x32D3D8u, 0x32D3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D3E0u;
label_32d3e0:
    // 0x32d3e0: 0xc1ef1d4  jal         func_7BC750
    ctx->pc = 0x32D3E0u;
    SET_GPR_U32(ctx, 31, 0x32D3E8u);
    ctx->pc = 0x32D3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D3E0u;
    // 0x32d3e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC750u, 0x32D3E0u, 0x32D3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D3E8u;
label_32d3e8:
    // 0x32d3e8: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x32d3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x32d3ec: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x32d3ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x32d3f0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x32D3F0u;
    SET_GPR_U32(ctx, 31, 0x32D3F8u);
    ctx->pc = 0x32D3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D3F0u;
    // 0x32d3f4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x32D3F0u, 0x32D3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D3F8u;
label_32d3f8:
    // 0x32d3f8: 0x96630000  lhu         $v1, 0x0($s3)
    ctx->pc = 0x32d3f8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x32d3fc: 0x243182b  sltu        $v1, $s2, $v1
    ctx->pc = 0x32d3fcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x32d400: 0x5460fff1  bnel        $v1, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x32D400u;
    {
        const bool branch_taken_0x32d400 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x32d400) {
            ctx->pc = 0x32D404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32D400u;
            // 0x32d404: 0x2548018  mult        $s0, $s2, $s4 (Delay Slot)
            { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x32D3C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32d3c8;
        }
    }
    ctx->pc = 0x32D408u;
label_32d408:
    // 0x32d408: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x32d408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x32d40c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x32D40Cu;
    {
        const bool branch_taken_0x32d40c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x32d40c) {
            ctx->pc = 0x32D410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32D40Cu;
            // 0x32d410: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32D420u;
            goto label_32d420;
        }
    }
    ctx->pc = 0x32D414u;
    // 0x32d414: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x32D414u;
    SET_GPR_U32(ctx, 31, 0x32D41Cu);
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x32D414u, 0x32D41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D41Cu;
label_32d41c:
    // 0x32d41c: 0x8e640008  lw          $a0, 0x8($s3)
    ctx->pc = 0x32d41cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_32d420:
    // 0x32d420: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x32D420u;
    {
        const bool branch_taken_0x32d420 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x32D424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D420u;
        // 0x32d424: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32d420) {
            ctx->pc = 0x32D43Cu;
            goto label_32d43c;
        }
    }
    ctx->pc = 0x32D428u;
    // 0x32d428: 0xc1f63d4  jal         func_7D8F50
    ctx->pc = 0x32D428u;
    SET_GPR_U32(ctx, 31, 0x32D430u);
    ctx->pc = 0x32D42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D428u;
    // 0x32d42c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8F50u, 0x32D428u, 0x32D430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D430u;
label_32d430:
    // 0x32d430: 0xc1f5b0a  jal         func_7D6C28
    ctx->pc = 0x32D430u;
    SET_GPR_U32(ctx, 31, 0x32D438u);
    ctx->pc = 0x32D434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32D430u;
    // 0x32d434: 0x8e640008  lw          $a0, 0x8($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D6C28u, 0x32D430u, 0x32D438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32D438u;
label_32d438:
    // 0x32d438: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x32d438u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_32d43c:
    // 0x32d43c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x32d43cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32d440: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x32d440u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32d444: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x32d444u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32d448: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x32d448u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32d44c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32d44cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32d450: 0x3e00008  jr          $ra
    ctx->pc = 0x32D450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32D454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32D450u;
        // 0x32d454: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32D450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32D458u;
}
