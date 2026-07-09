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

// Function: FUN_004a07a0
// Address: 0x4a07a0 - 0x4a08a0
void FUN_004a07a0_0x4a07a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a07a0_0x4a07a0");
#endif

    switch (ctx->pc) {
        case 0x4a07d0u: goto label_4a07d0;
        case 0x4a0854u: goto label_4a0854;
        case 0x4a0880u: goto label_4a0880;
        default: break;
    }

    ctx->pc = 0x4a07a0u;

    // 0x4a07a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4a07a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4a07a4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4a07a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4a07a8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4a07a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4a07ac: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4a07acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4a07b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4a07b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a07b4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4a07b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4a07b8: 0x26320208  addiu       $s2, $s1, 0x208
    ctx->pc = 0x4a07b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 520));
    // 0x4a07bc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4a07bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4a07c0: 0x26330218  addiu       $s3, $s1, 0x218
    ctx->pc = 0x4a07c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 536));
    // 0x4a07c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a07c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a07c8: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4A07C8u;
    SET_GPR_U32(ctx, 31, 0x4A07D0u);
    ctx->pc = 0x4A07CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A07C8u;
    // 0x4a07cc: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4A07C8u, 0x4A07D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A07D0u;
label_4a07d0:
    // 0x4a07d0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x4a07d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4a07d4: 0x2603ffe7  addiu       $v1, $s0, -0x19
    ctx->pc = 0x4a07d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967271));
    // 0x4a07d8: 0x2c620103  sltiu       $v0, $v1, 0x103
    ctx->pc = 0x4a07d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)259) ? 1 : 0);
    // 0x4a07dc: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4A07DCu;
    {
        const bool branch_taken_0x4a07dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A07E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A07DCu;
        // 0x4a07e0: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a07dc) {
            ctx->pc = 0x4A0828u;
            goto label_4a0828;
        }
    }
    ctx->pc = 0x4A07E4u;
    // 0x4a07e4: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4a07e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4a07e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4a07e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4a07ec: 0x2442ebf0  addiu       $v0, $v0, -0x1410
    ctx->pc = 0x4a07ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962160));
    // 0x4a07f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a07f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a07f4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4a07f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a07f8: 0x800008  jr          $a0
    ctx->pc = 0x4A07F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4A0800u: goto label_4a0800;
            case 0x4A0814u: goto label_4a0814;
            case 0x4A0828u: goto label_4a0828;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A07F8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4A0800u;
label_4a0800:
    // 0x4a0800: 0x8e220400  lw          $v0, 0x400($s1)
    ctx->pc = 0x4a0800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x4a0804: 0x2403004a  addiu       $v1, $zero, 0x4A
    ctx->pc = 0x4a0804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4a0808: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x4a0808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x4a080c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4A080Cu;
    {
        const bool branch_taken_0x4a080c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A080Cu;
        // 0x4a0810: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a080c) {
            ctx->pc = 0x4A082Cu;
            goto label_4a082c;
        }
    }
    ctx->pc = 0x4A0814u;
label_4a0814:
    // 0x4a0814: 0x8e220400  lw          $v0, 0x400($s1)
    ctx->pc = 0x4a0814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x4a0818: 0x2403004a  addiu       $v1, $zero, 0x4A
    ctx->pc = 0x4a0818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4a081c: 0x38420005  xori        $v0, $v0, 0x5
    ctx->pc = 0x4a081cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)5);
    // 0x4a0820: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A0820u;
    {
        const bool branch_taken_0x4a0820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A0824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0820u;
        // 0x4a0824: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a0820) {
            ctx->pc = 0x4A082Cu;
            goto label_4a082c;
        }
    }
    ctx->pc = 0x4A0828u;
label_4a0828:
    // 0x4a0828: 0x2410004a  addiu       $s0, $zero, 0x4A
    ctx->pc = 0x4a0828u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
label_4a082c:
    // 0x4a082c: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x4a082cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a0830: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4a0830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0834: 0xe6600000  swc1        $f0, 0x0($s3)
    ctx->pc = 0x4a0834u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 0), bits); }
    // 0x4a0838: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x4a0838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4a083c: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x4a083cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
    // 0x4a0840: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x4a0840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x4a0844: 0xae630008  sw          $v1, 0x8($s3)
    ctx->pc = 0x4a0844u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 3));
    // 0x4a0848: 0x9242000c  lbu         $v0, 0xC($s2)
    ctx->pc = 0x4a0848u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4a084c: 0xc127dde  jal         func_49F778
    ctx->pc = 0x4A084Cu;
    SET_GPR_U32(ctx, 31, 0x4A0854u);
    ctx->pc = 0x4A0850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A084Cu;
    // 0x4a0850: 0xa262000c  sb          $v0, 0xC($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 12), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49F778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49F778u, 0x4A084Cu, 0x4A0854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0854u;
label_4a0854:
    // 0x4a0854: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4A0854u;
    {
        const bool branch_taken_0x4a0854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a0854) {
            ctx->pc = 0x4A0858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A0854u;
            // 0x4a0858: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A0884u;
            goto label_4a0884;
        }
    }
    ctx->pc = 0x4A085Cu;
    // 0x4a085c: 0x12900008  beq         $s4, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A085Cu;
    {
        const bool branch_taken_0x4a085c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 16));
        ctx->pc = 0x4A0860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A085Cu;
        // 0x4a0860: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a085c) {
            ctx->pc = 0x4A0880u;
            goto label_4a0880;
        }
    }
    ctx->pc = 0x4A0864u;
    // 0x4a0864: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4a0864u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4a0868: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4a0868u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4a086c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4a086cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a0870: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4a0870u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4a0874: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4a0874u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4a0878: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4A0878u;
    SET_GPR_U32(ctx, 31, 0x4A0880u);
    ctx->pc = 0x4A087Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A0878u;
    // 0x4a087c: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4A0878u, 0x4A0880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A0880u;
label_4a0880:
    // 0x4a0880: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4a0880u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4a0884:
    // 0x4a0884: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4a0884u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a0888: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4a0888u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a088c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4a088cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a0890: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4a0890u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a0894: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a0894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a0898: 0x3e00008  jr          $ra
    ctx->pc = 0x4A0898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A089Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A0898u;
        // 0x4a089c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A0898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A08A0u;
}
