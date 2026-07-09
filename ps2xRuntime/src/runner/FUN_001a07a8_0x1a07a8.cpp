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

// Function: FUN_001a07a8
// Address: 0x1a07a8 - 0x1a0898
void FUN_001a07a8_0x1a07a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a07a8_0x1a07a8");
#endif

    switch (ctx->pc) {
        case 0x1a07ecu: goto label_1a07ec;
        case 0x1a0800u: goto label_1a0800;
        case 0x1a0848u: goto label_1a0848;
        default: break;
    }

    ctx->pc = 0x1a07a8u;

    // 0x1a07a8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1a07a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1a07ac: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x1a07acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x1a07b0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x1a07b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x1a07b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a07b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a07b8: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1a07b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1a07bc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1a07bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a07c0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x1a07c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x1a07c4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1a07c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a07c8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x1a07c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x1a07cc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a07ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a07d0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x1a07d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x1a07d4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1a07d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a07d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a07d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a07dc: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x1a07dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a07e0: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x1a07e0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a07e4: 0xc073b4a  jal         func_1CED28
    ctx->pc = 0x1A07E4u;
    SET_GPR_U32(ctx, 31, 0x1A07ECu);
    ctx->pc = 0x1A07E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A07E4u;
    // 0x1a07e8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CED28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CED28u, 0x1A07E4u, 0x1A07ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A07ECu;
label_1a07ec:
    // 0x1a07ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a07ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a07f0: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A07F0u;
    {
        const bool branch_taken_0x1a07f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A07F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A07F0u;
        // 0x1a07f4: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a07f0) {
            ctx->pc = 0x1A0804u;
            goto label_1a0804;
        }
    }
    ctx->pc = 0x1A07F8u;
    // 0x1a07f8: 0xc073b74  jal         func_1CEDD0
    ctx->pc = 0x1A07F8u;
    SET_GPR_U32(ctx, 31, 0x1A0800u);
    ctx->pc = 0x1A07FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A07F8u;
    // 0x1a07fc: 0x37a40004  ori         $a0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEDD0u, 0x1A07F8u, 0x1A0800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0800u;
label_1a0800:
    // 0x1a0800: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a0800u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1a0804:
    // 0x1a0804: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1a0804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a0808: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x1a0808u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a080c: 0x202182b  sltu        $v1, $s0, $v0
    ctx->pc = 0x1a080cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1a0810: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A0810u;
    {
        const bool branch_taken_0x1a0810 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a0810) {
            ctx->pc = 0x1A0814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A0810u;
            // 0x1a0814: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A0820u;
            goto label_1a0820;
        }
    }
    ctx->pc = 0x1A0818u;
    // 0x1a0818: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A0818u;
    {
        const bool branch_taken_0x1a0818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A081Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0818u;
        // 0x1a081c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0818) {
            ctx->pc = 0x1A082Cu;
            goto label_1a082c;
        }
    }
    ctx->pc = 0x1A0820u;
label_1a0820:
    // 0x1a0820: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x1a0820u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a0824: 0x50182b  sltu        $v1, $v0, $s0
    ctx->pc = 0x1a0824u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1a0828: 0x43800b  movn        $s0, $v0, $v1
    ctx->pc = 0x1a0828u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_1a082c:
    // 0x1a082c: 0x5480000f  bnel        $a0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x1A082Cu;
    {
        const bool branch_taken_0x1a082c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a082c) {
            ctx->pc = 0x1A0830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A082Cu;
            // 0x1a0830: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A086Cu;
            goto label_1a086c;
        }
    }
    ctx->pc = 0x1A0834u;
    // 0x1a0834: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1a0834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0838: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a0838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a083c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1a083cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0840: 0xc067f38  jal         func_19FCE0
    ctx->pc = 0x1A0840u;
    SET_GPR_U32(ctx, 31, 0x1A0848u);
    ctx->pc = 0x1A0844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0840u;
    // 0x1a0844: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19FCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19FCE0u, 0x1A0840u, 0x1A0848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0848u;
label_1a0848:
    // 0x1a0848: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a0848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a084c: 0x54800007  bnel        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A084Cu;
    {
        const bool branch_taken_0x1a084c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a084c) {
            ctx->pc = 0x1A0850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A084Cu;
            // 0x1a0850: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A086Cu;
            goto label_1a086c;
        }
    }
    ctx->pc = 0x1A0854u;
    // 0x1a0854: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1a0854u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1a0858: 0xae900000  sw          $s0, 0x0($s4)
    ctx->pc = 0x1a0858u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 16));
    // 0x1a085c: 0x72102b  sltu        $v0, $v1, $s2
    ctx->pc = 0x1a085cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1a0860: 0x62900b  movn        $s2, $v1, $v0
    ctx->pc = 0x1a0860u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
    // 0x1a0864: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A0864u;
    {
        const bool branch_taken_0x1a0864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0864u;
        // 0x1a0868: 0xaeb20000  sw          $s2, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0864) {
            ctx->pc = 0x1A0870u;
            goto label_1a0870;
        }
    }
    ctx->pc = 0x1A086Cu;
label_1a086c:
    // 0x1a086c: 0xaea00000  sw          $zero, 0x0($s5)
    ctx->pc = 0x1a086cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
label_1a0870:
    // 0x1a0870: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x1a0870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a0874: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1a0874u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0878: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x1a0878u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a087c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x1a087cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a0880: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1a0880u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a0884: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x1a0884u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a0888: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x1a0888u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a088c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a088cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a0890: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0890u;
        // 0x1a0894: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0898u;
}
