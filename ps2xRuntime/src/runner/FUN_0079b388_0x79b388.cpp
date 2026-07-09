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

// Function: FUN_0079b388
// Address: 0x79b388 - 0x79b450
void FUN_0079b388_0x79b388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0079b388_0x79b388");
#endif

    switch (ctx->pc) {
        case 0x79b3d8u: goto label_79b3d8;
        case 0x79b408u: goto label_79b408;
        case 0x79b424u: goto label_79b424;
        case 0x79b42cu: goto label_79b42c;
        default: break;
    }

    ctx->pc = 0x79b388u;

    // 0x79b388: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x79b388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x79b38c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x79b38cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x79b390: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x79b390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x79b394: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x79b394u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b398: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x79b398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x79b39c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x79b39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x79b3a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79b3a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x79b3a4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x79b3a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x79b3a8: 0x8cb10000  lw          $s1, 0x0($a1)
    ctx->pc = 0x79b3a8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x79b3ac: 0x226102a  slt         $v0, $s1, $a2
    ctx->pc = 0x79b3acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x79b3b0: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x79B3B0u;
    {
        const bool branch_taken_0x79b3b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B3B0u;
        // 0x79b3b4: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b3b0) {
            ctx->pc = 0x79B430u;
            goto label_79b430;
        }
    }
    ctx->pc = 0x79B3B8u;
    // 0x79b3b8: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x79B3B8u;
    {
        const bool branch_taken_0x79b3b8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x79b3b8) {
            ctx->pc = 0x79B3C8u;
            goto label_79b3c8;
        }
    }
    ctx->pc = 0x79B3C0u;
    // 0x79b3c0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x79B3C0u;
    {
        const bool branch_taken_0x79b3c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B3C0u;
        // 0x79b3c4: 0xaca60000  sw          $a2, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b3c0) {
            ctx->pc = 0x79B3F8u;
            goto label_79b3f8;
        }
    }
    ctx->pc = 0x79B3C8u;
label_79b3c8:
    // 0x79b3c8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x79B3C8u;
    {
        const bool branch_taken_0x79b3c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B3C8u;
        // 0x79b3cc: 0x220182d  daddu       $v1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b3c8) {
            ctx->pc = 0x79B3F8u;
            goto label_79b3f8;
        }
    }
    ctx->pc = 0x79B3D0u;
    // 0x79b3d0: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x79b3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x79b3d4: 0x0  nop
    ctx->pc = 0x79b3d4u;
    // NOP
label_79b3d8:
    // 0x79b3d8: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x79b3d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x79b3dc: 0x0  nop
    ctx->pc = 0x79b3dcu;
    // NOP
    // 0x79b3e0: 0x0  nop
    ctx->pc = 0x79b3e0u;
    // NOP
    // 0x79b3e4: 0x0  nop
    ctx->pc = 0x79b3e4u;
    // NOP
    // 0x79b3e8: 0x0  nop
    ctx->pc = 0x79b3e8u;
    // NOP
    // 0x79b3ec: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x79B3ECu;
    {
        const bool branch_taken_0x79b3ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79b3ec) {
            ctx->pc = 0x79B3F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79B3ECu;
            // 0x79b3f0: 0x31840  sll         $v1, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79B3D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79b3d8;
        }
    }
    ctx->pc = 0x79B3F4u;
    // 0x79b3f4: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x79b3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_79b3f8:
    // 0x79b3f8: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x79b3f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x79b3fc: 0x8e900000  lw          $s0, 0x0($s4)
    ctx->pc = 0x79b3fcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x79b400: 0xc1e4c2c  jal         func_7930B0
    ctx->pc = 0x79B400u;
    SET_GPR_U32(ctx, 31, 0x79B408u);
    ctx->pc = 0x79B404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B400u;
    // 0x79b404: 0x932018  mult        $a0, $a0, $s3 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x79B400u, 0x79B408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79B408u;
label_79b408:
    // 0x79b408: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x79B408u;
    {
        const bool branch_taken_0x79b408 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B408u;
        // 0x79b40c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b408) {
            ctx->pc = 0x79B42Cu;
            goto label_79b42c;
        }
    }
    ctx->pc = 0x79B410u;
    // 0x79b410: 0x2330018  mult        $zero, $s1, $s3
    ctx->pc = 0x79b410u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x79b414: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x79b414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b418: 0x3012  mflo        $a2
    ctx->pc = 0x79b418u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x79b41c: 0xc1e4b8a  jal         func_792E28
    ctx->pc = 0x79B41Cu;
    SET_GPR_U32(ctx, 31, 0x79B424u);
    ctx->pc = 0x79B420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B41Cu;
    // 0x79b420: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x792E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x792E28u, 0x79B41Cu, 0x79B424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79B424u;
label_79b424:
    // 0x79b424: 0xc1e4cba  jal         func_7932E8
    ctx->pc = 0x79B424u;
    SET_GPR_U32(ctx, 31, 0x79B42Cu);
    ctx->pc = 0x79B428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B424u;
    // 0x79b428: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x79B424u, 0x79B42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79B42Cu;
label_79b42c:
    // 0x79b42c: 0xae920000  sw          $s2, 0x0($s4)
    ctx->pc = 0x79b42cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 18));
label_79b430:
    // 0x79b430: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x79b430u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x79b434: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x79b434u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x79b438: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x79b438u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x79b43c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x79b43cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x79b440: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x79b440u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79b444: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79b444u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79b448: 0x3e00008  jr          $ra
    ctx->pc = 0x79B448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79B44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B448u;
        // 0x79b44c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79B450u;
}
