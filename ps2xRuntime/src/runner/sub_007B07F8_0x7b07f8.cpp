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

// Function: sub_007B07F8
// Address: 0x7b07f8 - 0x7b09d0
void sub_007B07F8_0x7b07f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B07F8_0x7b07f8");
#endif

    switch (ctx->pc) {
        case 0x7b0840u: goto label_7b0840;
        case 0x7b0858u: goto label_7b0858;
        case 0x7b0868u: goto label_7b0868;
        case 0x7b0894u: goto label_7b0894;
        case 0x7b08b0u: goto label_7b08b0;
        case 0x7b08ccu: goto label_7b08cc;
        case 0x7b0950u: goto label_7b0950;
        case 0x7b0958u: goto label_7b0958;
        case 0x7b0970u: goto label_7b0970;
        case 0x7b09a8u: goto label_7b09a8;
        default: break;
    }

    ctx->pc = 0x7b07f8u;

label_7b07f8:
    // 0x7b07f8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7b07f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7b07fc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7b07fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x7b0800: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7b0800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x7b0804: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7b0804u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0808: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7b0808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x7b080c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7b080cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0810: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7b0810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x7b0814: 0x2414ffff  addiu       $s4, $zero, -0x1
    ctx->pc = 0x7b0814u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7b0818: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x7b0818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x7b081c: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x7b081cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0820: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x7b0820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x7b0824: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x7b0824u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0828: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7b0828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x7b082c: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x7b082cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0830: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7b0830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x7b0834: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x7B0834u;
    {
        const bool branch_taken_0x7b0834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B0838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0834u;
        // 0x7b0838: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0834) {
            ctx->pc = 0x7B08E8u;
            goto label_7b08e8;
        }
    }
    ctx->pc = 0x7B083Cu;
    // 0x7b083c: 0x0  nop
    ctx->pc = 0x7b083cu;
    // NOP
label_7b0840:
    // 0x7b0840: 0x26640010  addiu       $a0, $s3, 0x10
    ctx->pc = 0x7b0840u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
    // 0x7b0844: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7b0844u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0848: 0x108900  sll         $s1, $s0, 4
    ctx->pc = 0x7b0848u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x7b084c: 0x26250010  addiu       $a1, $s1, 0x10
    ctx->pc = 0x7b084cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x7b0850: 0xc1f4c98  jal         func_7D3260
    ctx->pc = 0x7B0850u;
    SET_GPR_U32(ctx, 31, 0x7B0858u);
    ctx->pc = 0x7B0854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0850u;
    // 0x7b0854: 0x2e52821  addu        $a1, $s7, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3260u, 0x7B0850u, 0x7B0858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0858u;
label_7b0858:
    // 0x7b0858: 0x2d13021  addu        $a2, $s6, $s1
    ctx->pc = 0x7b0858u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
    // 0x7b085c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7b085cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0860: 0xc1f4b72  jal         func_7D2DC8
    ctx->pc = 0x7B0860u;
    SET_GPR_U32(ctx, 31, 0x7B0868u);
    ctx->pc = 0x7B0864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0860u;
    // 0x7b0864: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2DC8u, 0x7B0860u, 0x7B0868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0868u;
label_7b0868:
    // 0x7b0868: 0xc6600010  lwc1        $f0, 0x10($s3)
    ctx->pc = 0x7b0868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7b086c: 0x108180  sll         $s0, $s0, 6
    ctx->pc = 0x7b086cu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x7b0870: 0x2158021  addu        $s0, $s0, $s5
    ctx->pc = 0x7b0870u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x7b0874: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7b0874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0878: 0xe6000030  swc1        $f0, 0x30($s0)
    ctx->pc = 0x7b0878u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x7b087c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7b087cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0880: 0xc6600014  lwc1        $f0, 0x14($s3)
    ctx->pc = 0x7b0880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7b0884: 0xe6000034  swc1        $f0, 0x34($s0)
    ctx->pc = 0x7b0884u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x7b0888: 0xc6610018  lwc1        $f1, 0x18($s3)
    ctx->pc = 0x7b0888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7b088c: 0xc1f4bee  jal         func_7D2FB8
    ctx->pc = 0x7B088Cu;
    SET_GPR_U32(ctx, 31, 0x7B0894u);
    ctx->pc = 0x7B0890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B088Cu;
    // 0x7b0890: 0xe6010038  swc1        $f1, 0x38($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2FB8u, 0x7B088Cu, 0x7B0894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0894u;
label_7b0894:
    // 0x7b0894: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x7b0894u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7b0898: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7b0898u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7b089c: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x7B089Cu;
    {
        const bool branch_taken_0x7b089c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b089c) {
            ctx->pc = 0x7B08A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B089Cu;
            // 0x7b08a0: 0x92540001  lbu         $s4, 0x1($s2) (Delay Slot)
            SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B08E4u;
            goto label_7b08e4;
        }
    }
    ctx->pc = 0x7B08A4u;
    // 0x7b08a4: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x7b08a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7b08a8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7B08A8u;
    {
        const bool branch_taken_0x7b08a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B08ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B08A8u;
        // 0x7b08ac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b08a8) {
            ctx->pc = 0x7B08E4u;
            goto label_7b08e4;
        }
    }
    ctx->pc = 0x7B08B0u;
label_7b08b0:
    // 0x7b08b0: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7b08b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b08b4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7b08b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b08b8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7b08b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b08bc: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x7b08bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b08c0: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x7b08c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b08c4: 0xc1ec1fe  jal         func_7B07F8
    ctx->pc = 0x7B08C4u;
    SET_GPR_U32(ctx, 31, 0x7B08CCu);
    ctx->pc = 0x7B08C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B08C4u;
    // 0x7b08c8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B07F8u;
    goto label_7b07f8;
    ctx->pc = 0x7B08CCu;
label_7b08cc:
    // 0x7b08cc: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x7b08ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7b08d0: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x7b08d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7b08d4: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x7B08D4u;
    {
        const bool branch_taken_0x7b08d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B08D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B08D4u;
        // 0x7b08d8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b08d4) {
            ctx->pc = 0x7B08B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b08b0;
        }
    }
    ctx->pc = 0x7B08DCu;
    // 0x7b08dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7B08DCu;
    {
        const bool branch_taken_0x7b08dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B08E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B08DCu;
        // 0x7b08e0: 0x8e520008  lw          $s2, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b08dc) {
            ctx->pc = 0x7B08E8u;
            goto label_7b08e8;
        }
    }
    ctx->pc = 0x7B08E4u;
label_7b08e4:
    // 0x7b08e4: 0x8e520008  lw          $s2, 0x8($s2)
    ctx->pc = 0x7b08e4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_7b08e8:
    // 0x7b08e8: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x7b08e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x7b08ec: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x7b08ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7b08f0: 0x5440ffd3  bnel        $v0, $zero, . + 4 + (-0x2D << 2)
    ctx->pc = 0x7B08F0u;
    {
        const bool branch_taken_0x7b08f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b08f0) {
            ctx->pc = 0x7B08F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7B08F0u;
            // 0x7b08f4: 0x92500002  lbu         $s0, 0x2($s2) (Delay Slot)
            SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7B0840u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b0840;
        }
    }
    ctx->pc = 0x7B08F8u;
    // 0x7b08f8: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x7b08f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b08fc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7b08fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7b0900: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7b0900u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7b0904: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7b0904u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7b0908: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7b0908u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7b090c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7b090cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b0910: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7b0910u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b0914: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x7b0914u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b0918: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x7b0918u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b091c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b091cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b0920: 0x3e00008  jr          $ra
    ctx->pc = 0x7B0920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B0924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0920u;
        // 0x7b0924: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B0920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B0928u;
    // 0x7b0928: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x7b0928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
    // 0x7b092c: 0x7fb001f0  sq          $s0, 0x1F0($sp)
    ctx->pc = 0x7b092cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 16));
    // 0x7b0930: 0x7fb101e0  sq          $s1, 0x1E0($sp)
    ctx->pc = 0x7b0930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 17));
    // 0x7b0934: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7b0934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0938: 0x7fb201d0  sq          $s2, 0x1D0($sp)
    ctx->pc = 0x7b0938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 18));
    // 0x7b093c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7b093cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0940: 0xffbf01c0  sd          $ra, 0x1C0($sp)
    ctx->pc = 0x7b0940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 448), GPR_U64(ctx, 31));
    // 0x7b0944: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7b0944u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0948: 0xc1f4c8a  jal         func_7D3228
    ctx->pc = 0x7B0948u;
    SET_GPR_U32(ctx, 31, 0x7B0950u);
    ctx->pc = 0x7B094Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0948u;
    // 0x7b094c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3228u, 0x7B0948u, 0x7B0950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0950u;
label_7b0950:
    // 0x7b0950: 0xc1f12d4  jal         func_7C4B50
    ctx->pc = 0x7B0950u;
    SET_GPR_U32(ctx, 31, 0x7B0958u);
    ctx->pc = 0x7B0954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0950u;
    // 0x7b0954: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B50u, 0x7B0950u, 0x7B0958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B0958u;
label_7b0958:
    // 0x7b0958: 0x8e280034  lw          $t0, 0x34($s1)
    ctx->pc = 0x7b0958u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x7b095c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7b095cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0960: 0x8e270030  lw          $a3, 0x30($s1)
    ctx->pc = 0x7b0960u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x7b0964: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7b0964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0968: 0xc1ec1fe  jal         func_7B07F8
    ctx->pc = 0x7B0968u;
    SET_GPR_U32(ctx, 31, 0x7B0970u);
    ctx->pc = 0x7B096Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B0968u;
    // 0x7b096c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B07F8u;
    goto label_7b07f8;
    ctx->pc = 0x7B0970u;
label_7b0970:
    // 0x7b0970: 0x7bb001f0  lq          $s0, 0x1F0($sp)
    ctx->pc = 0x7b0970u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x7b0974: 0x7bb101e0  lq          $s1, 0x1E0($sp)
    ctx->pc = 0x7b0974u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x7b0978: 0x7bb201d0  lq          $s2, 0x1D0($sp)
    ctx->pc = 0x7b0978u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x7b097c: 0xdfbf01c0  ld          $ra, 0x1C0($sp)
    ctx->pc = 0x7b097cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x7b0980: 0x3e00008  jr          $ra
    ctx->pc = 0x7B0980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B0984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0980u;
        // 0x7b0984: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B0980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B0988u;
    // 0x7b0988: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7b0988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7b098c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7b098cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b0990: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x7b0990u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7b0994: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x7b0994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x7b0998: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x7B0998u;
    {
        const bool branch_taken_0x7b0998 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B099Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B0998u;
        // 0x7b099c: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b0998) {
            ctx->pc = 0x7B09C8u;
            goto label_7b09c8;
        }
    }
    ctx->pc = 0x7B09A0u;
    // 0x7b09a0: 0x24830008  addiu       $v1, $a0, 0x8
    ctx->pc = 0x7b09a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x7b09a4: 0x0  nop
    ctx->pc = 0x7b09a4u;
    // NOP
label_7b09a8:
    // 0x7b09a8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7b09a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7b09ac: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x7b09acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x7b09b0: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x7b09b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x7b09b4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7b09b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x7b09b8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x7b09b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7b09bc: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x7b09bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7b09c0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7B09C0u;
    {
        const bool branch_taken_0x7b09c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B09C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B09C0u;
        // 0x7b09c4: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b09c0) {
            ctx->pc = 0x7B09A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b09a8;
        }
    }
    ctx->pc = 0x7B09C8u;
label_7b09c8:
    // 0x7b09c8: 0x3e00008  jr          $ra
    ctx->pc = 0x7B09C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B09C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B09D0u;
}
