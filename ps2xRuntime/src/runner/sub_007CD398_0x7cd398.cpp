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

// Function: sub_007CD398
// Address: 0x7cd398 - 0x7cd4a8
void sub_007CD398_0x7cd398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CD398_0x7cd398");
#endif

    switch (ctx->pc) {
        case 0x7cd400u: goto label_7cd400;
        case 0x7cd434u: goto label_7cd434;
        case 0x7cd470u: goto label_7cd470;
        default: break;
    }

    ctx->pc = 0x7cd398u;

    // 0x7cd398: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7cd398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x7cd39c: 0x8f82596c  lw          $v0, 0x596C($gp)
    ctx->pc = 0x7cd39cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22892)));
    // 0x7cd3a0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x7cd3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x7cd3a4: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x7cd3a4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd3a8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7cd3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x7cd3ac: 0x2c21018  mult        $v0, $s6, $v0
    ctx->pc = 0x7cd3acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7cd3b0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7cd3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x7cd3b4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7cd3b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x7cd3b8: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x7cd3b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd3bc: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7cd3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x7cd3c0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7cd3c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd3c4: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7cd3c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x7cd3c8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7cd3c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd3cc: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x7cd3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x7cd3d0: 0x29080  sll         $s2, $v0, 2
    ctx->pc = 0x7cd3d0u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7cd3d4: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x7cd3d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x7cd3d8: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x7cd3d8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd3dc: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7cd3dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x7cd3e0: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x7cd3e0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd3e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7cd3e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7cd3e8: 0x140f02d  daddu       $fp, $t2, $zero
    ctx->pc = 0x7cd3e8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd3ec: 0xafab0000  sw          $t3, 0x0($sp)
    ctx->pc = 0x7cd3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 11));
    // 0x7cd3f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7cd3f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd3f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7cd3f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd3f8: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7CD3F8u;
    SET_GPR_U32(ctx, 31, 0x7CD400u);
    ctx->pc = 0x7CD3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD3F8u;
    // 0x7cd3fc: 0x26450028  addiu       $a1, $s2, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7CD3F8u, 0x7CD400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD400u;
label_7cd400:
    // 0x7cd400: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7cd400u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd404: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x7CD404u;
    {
        const bool branch_taken_0x7cd404 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CD408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD404u;
        // 0x7cd408: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd404) {
            ctx->pc = 0x7CD474u;
            goto label_7cd474;
        }
    }
    ctx->pc = 0x7CD40Cu;
    // 0x7cd40c: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7CD40Cu;
    {
        const bool branch_taken_0x7cd40c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CD410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD40Cu;
        // 0x7cd410: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd40c) {
            ctx->pc = 0x7CD41Cu;
            goto label_7cd41c;
        }
    }
    ctx->pc = 0x7CD414u;
    // 0x7cd414: 0x3c02007d  lui         $v0, 0x7D
    ctx->pc = 0x7cd414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)125 << 16));
    // 0x7cd418: 0x2451cd00  addiu       $s1, $v0, -0x3300
    ctx->pc = 0x7cd418u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954240));
label_7cd41c:
    // 0x7cd41c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7cd41cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd420: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7cd420u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd424: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x7cd424u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7cd428: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x7cd428u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd42c: 0xc1ecdfc  jal         func_7B37F0
    ctx->pc = 0x7CD42Cu;
    SET_GPR_U32(ctx, 31, 0x7CD434u);
    ctx->pc = 0x7CD430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD42Cu;
    // 0x7cd430: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B37F0u, 0x7CD42Cu, 0x7CD434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD434u;
label_7cd434:
    // 0x7cd434: 0xae140004  sw          $s4, 0x4($s0)
    ctx->pc = 0x7cd434u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 20));
    // 0x7cd438: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x7cd438u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x7cd43c: 0xae17000c  sw          $s7, 0xC($s0)
    ctx->pc = 0x7cd43cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 23));
    // 0x7cd440: 0xae1e0010  sw          $fp, 0x10($s0)
    ctx->pc = 0x7cd440u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 30));
    // 0x7cd444: 0xae160014  sw          $s6, 0x14($s0)
    ctx->pc = 0x7cd444u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 22));
    // 0x7cd448: 0xae130018  sw          $s3, 0x18($s0)
    ctx->pc = 0x7cd448u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 19));
    // 0x7cd44c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7cd44cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7cd450: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7cd450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cd454: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x7cd454u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x7cd458: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x7CD458u;
    {
        const bool branch_taken_0x7cd458 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CD45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD458u;
        // 0x7cd45c: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd458) {
            ctx->pc = 0x7CD470u;
            goto label_7cd470;
        }
    }
    ctx->pc = 0x7CD460u;
    // 0x7cd460: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7cd460u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd464: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x7cd464u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x7cd468: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7CD468u;
    SET_GPR_U32(ctx, 31, 0x7CD470u);
    ctx->pc = 0x7CD46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD468u;
    // 0x7cd46c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7CD468u, 0x7CD470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD470u;
label_7cd470:
    // 0x7cd470: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7cd470u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7cd474:
    // 0x7cd474: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7cd474u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7cd478: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7cd478u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7cd47c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x7cd47cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7cd480: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x7cd480u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7cd484: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x7cd484u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7cd488: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x7cd488u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7cd48c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x7cd48cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7cd490: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x7cd490u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7cd494: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x7cd494u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7cd498: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7cd498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cd49c: 0x3e00008  jr          $ra
    ctx->pc = 0x7CD49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CD4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD49Cu;
        // 0x7cd4a0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CD49Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CD4A4u;
    // 0x7cd4a4: 0x0  nop
    ctx->pc = 0x7cd4a4u;
    // NOP
}
