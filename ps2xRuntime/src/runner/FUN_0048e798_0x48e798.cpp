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

// Function: FUN_0048e798
// Address: 0x48e798 - 0x48e960
void FUN_0048e798_0x48e798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048e798_0x48e798");
#endif

    switch (ctx->pc) {
        case 0x48e7f8u: goto label_48e7f8;
        case 0x48e804u: goto label_48e804;
        case 0x48e828u: goto label_48e828;
        default: break;
    }

    ctx->pc = 0x48e798u;

    // 0x48e798: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x48e798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x48e79c: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x48e79cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x48e7a0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x48e7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x48e7a4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x48e7a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x48e7a8: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x48e7a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x48e7ac: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x48e7acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x48e7b0: 0x30f100ff  andi        $s1, $a3, 0xFF
    ctx->pc = 0x48e7b0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x48e7b4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x48e7b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x48e7b8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x48e7b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48e7bc: 0x8f8389e4  lw          $v1, -0x761C($gp)
    ctx->pc = 0x48e7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937060)));
    // 0x48e7c0: 0x69c03  sra         $s3, $a2, 16
    ctx->pc = 0x48e7c0u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 6), 16));
    // 0x48e7c4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x48e7c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x48e7c8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x48e7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x48e7cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48e7ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48e7d0: 0x10600058  beqz        $v1, . + 4 + (0x58 << 2)
    ctx->pc = 0x48E7D0u;
    {
        const bool branch_taken_0x48e7d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E7D0u;
        // 0x48e7d4: 0xe7b40070  swc1        $f20, 0x70($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e7d0) {
            ctx->pc = 0x48E934u;
            goto label_48e934;
        }
    }
    ctx->pc = 0x48E7D8u;
    // 0x48e7d8: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x48e7d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x48e7dc: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x48E7DCu;
    {
        const bool branch_taken_0x48e7dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E7DCu;
        // 0x48e7e0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e7dc) {
            ctx->pc = 0x48E938u;
            goto label_48e938;
        }
    }
    ctx->pc = 0x48E7E4u;
    // 0x48e7e4: 0x9062001e  lbu         $v0, 0x1E($v1)
    ctx->pc = 0x48e7e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x48e7e8: 0x10400052  beqz        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x48E7E8u;
    {
        const bool branch_taken_0x48e7e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E7E8u;
        // 0x48e7ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e7e8) {
            ctx->pc = 0x48E934u;
            goto label_48e934;
        }
    }
    ctx->pc = 0x48E7F0u;
    // 0x48e7f0: 0xc1237d8  jal         func_48DF60
    ctx->pc = 0x48E7F0u;
    SET_GPR_U32(ctx, 31, 0x48E7F8u);
    ctx->pc = 0x48E7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48E7F0u;
    // 0x48e7f4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48DF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48DF60u, 0x48E7F0u, 0x48E7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48E7F8u;
label_48e7f8:
    // 0x48e7f8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x48e7f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x48e7fc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x48E7FCu;
    SET_GPR_U32(ctx, 31, 0x48E804u);
    ctx->pc = 0x48E800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48E7FCu;
    // 0x48e800: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x48E7FCu, 0x48E804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48E804u;
label_48e804:
    // 0x48e804: 0x1602000d  bne         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x48E804u;
    {
        const bool branch_taken_0x48e804 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x48E808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E804u;
        // 0x48e808: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e804) {
            ctx->pc = 0x48E83Cu;
            goto label_48e83c;
        }
    }
    ctx->pc = 0x48E80Cu;
    // 0x48e80c: 0x12420005  beq         $s2, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x48E80Cu;
    {
        const bool branch_taken_0x48e80c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x48E810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E80Cu;
        // 0x48e810: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e80c) {
            ctx->pc = 0x48E824u;
            goto label_48e824;
        }
    }
    ctx->pc = 0x48E814u;
    // 0x48e814: 0x52420004  beql        $s2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x48E814u;
    {
        const bool branch_taken_0x48e814 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x48e814) {
            ctx->pc = 0x48E818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48E814u;
            // 0x48e818: 0x24140009  addiu       $s4, $zero, 0x9 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x48E828u;
            goto label_48e828;
        }
    }
    ctx->pc = 0x48E81Cu;
    // 0x48e81c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x48E81Cu;
    {
        const bool branch_taken_0x48e81c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x48e81c) {
            ctx->pc = 0x48E8ACu;
            goto label_48e8ac;
        }
    }
    ctx->pc = 0x48E824u;
label_48e824:
    // 0x48e824: 0x24140005  addiu       $s4, $zero, 0x5
    ctx->pc = 0x48e824u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_48e828:
    // 0x48e828: 0x3c013ee6  lui         $at, 0x3EE6
    ctx->pc = 0x48e828u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16102 << 16));
    // 0x48e82c: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x48e82cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x48e830: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x48e830u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x48e834: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x48E834u;
    {
        const bool branch_taken_0x48e834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x48e834) {
            ctx->pc = 0x48E8ACu;
            goto label_48e8ac;
        }
    }
    ctx->pc = 0x48E83Cu;
label_48e83c:
    // 0x48e83c: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x48E83Cu;
    {
        const bool branch_taken_0x48e83c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E83Cu;
        // 0x48e840: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e83c) {
            ctx->pc = 0x48E85Cu;
            goto label_48e85c;
        }
    }
    ctx->pc = 0x48E844u;
    // 0x48e844: 0x6200019  bltz        $s1, . + 4 + (0x19 << 2)
    ctx->pc = 0x48E844u;
    {
        const bool branch_taken_0x48e844 = (GPR_S32(ctx, 17) < 0);
        ctx->pc = 0x48E848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E844u;
        // 0x48e848: 0x2a220003  slti        $v0, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e844) {
            ctx->pc = 0x48E8ACu;
            goto label_48e8ac;
        }
    }
    ctx->pc = 0x48E84Cu;
    // 0x48e84c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x48E84Cu;
    {
        const bool branch_taken_0x48e84c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E84Cu;
        // 0x48e850: 0x2e420014  sltiu       $v0, $s2, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e84c) {
            ctx->pc = 0x48E8ACu;
            goto label_48e8ac;
        }
    }
    ctx->pc = 0x48E854u;
    // 0x48e854: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x48E854u;
    {
        const bool branch_taken_0x48e854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x48e854) {
            ctx->pc = 0x48E874u;
            goto label_48e874;
        }
    }
    ctx->pc = 0x48E85Cu;
label_48e85c:
    // 0x48e85c: 0x1242fff2  beq         $s2, $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x48E85Cu;
    {
        const bool branch_taken_0x48e85c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x48E860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E85Cu;
        // 0x48e860: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e85c) {
            ctx->pc = 0x48E828u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_48e828;
        }
    }
    ctx->pc = 0x48E864u;
    // 0x48e864: 0x16420011  bne         $s2, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x48E864u;
    {
        const bool branch_taken_0x48e864 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x48e864) {
            ctx->pc = 0x48E8ACu;
            goto label_48e8ac;
        }
    }
    ctx->pc = 0x48E86Cu;
    // 0x48e86c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x48E86Cu;
    {
        const bool branch_taken_0x48e86c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x48e86c) {
            ctx->pc = 0x48E828u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_48e828;
        }
    }
    ctx->pc = 0x48E874u;
label_48e874:
    // 0x48e874: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x48E874u;
    {
        const bool branch_taken_0x48e874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E874u;
        // 0x48e878: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e874) {
            ctx->pc = 0x48E8ACu;
            goto label_48e8ac;
        }
    }
    ctx->pc = 0x48E87Cu;
    // 0x48e87c: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x48e87cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x48e880: 0x2442d380  addiu       $v0, $v0, -0x2C80
    ctx->pc = 0x48e880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955904));
    // 0x48e884: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x48e884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x48e888: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x48e888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x48e88c: 0x800008  jr          $a0
    ctx->pc = 0x48E88Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x48E894u: goto label_48e894;
            case 0x48E89Cu: goto label_48e89c;
            case 0x48E8ACu: goto label_48e8ac;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48E88Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x48E894u;
label_48e894:
    // 0x48e894: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x48E894u;
    {
        const bool branch_taken_0x48e894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E894u;
        // 0x48e898: 0x24140003  addiu       $s4, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e894) {
            ctx->pc = 0x48E828u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_48e828;
        }
    }
    ctx->pc = 0x48E89Cu;
label_48e89c:
    // 0x48e89c: 0x3c013de6  lui         $at, 0x3DE6
    ctx->pc = 0x48e89cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15846 << 16));
    // 0x48e8a0: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x48e8a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x48e8a4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x48e8a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x48e8a8: 0x24140003  addiu       $s4, $zero, 0x3
    ctx->pc = 0x48e8a8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_48e8ac:
    // 0x48e8ac: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x48e8acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48e8b0: 0x0  nop
    ctx->pc = 0x48e8b0u;
    // NOP
    // 0x48e8b4: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x48e8b4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48e8b8: 0x0  nop
    ctx->pc = 0x48e8b8u;
    // NOP
    // 0x48e8bc: 0x4503001e  bc1tl       . + 4 + (0x1E << 2)
    ctx->pc = 0x48E8BCu;
    {
        const bool branch_taken_0x48e8bc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x48e8bc) {
            ctx->pc = 0x48E8C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48E8BCu;
            // 0x48e8c0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x48E938u;
            goto label_48e938;
        }
    }
    ctx->pc = 0x48E8C4u;
    // 0x48e8c4: 0x2b41021  addu        $v0, $s5, $s4
    ctx->pc = 0x48e8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
    // 0x48e8c8: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x48e8c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x48e8cc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x48e8ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x48e8d0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x48e8d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x48e8d4: 0x44931000  mtc1        $s3, $f2
    ctx->pc = 0x48e8d4u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x48e8d8: 0x0  nop
    ctx->pc = 0x48e8d8u;
    // NOP
    // 0x48e8dc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x48e8dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x48e8e0: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x48e8e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x48e8e4: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x48e8e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x48e8e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x48e8e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48e8ec: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x48e8ecu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48e8f0: 0x0  nop
    ctx->pc = 0x48e8f0u;
    // NOP
    // 0x48e8f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x48e8f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x48e8f8: 0x4601a042  mul.s       $f1, $f20, $f1
    ctx->pc = 0x48e8f8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[20], ctx->f[1]);
    // 0x48e8fc: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x48e8fcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x48e900: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x48e900u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x48e904: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x48e904u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x48e908: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x48e908u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x48e90c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x48e90cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x48e910: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x48e910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x48e914: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x48e914u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x48e918: 0x29c03  sra         $s3, $v0, 16
    ctx->pc = 0x48e918u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 16));
    // 0x48e91c: 0x2a630100  slti        $v1, $s3, 0x100
    ctx->pc = 0x48e91cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)256) ? 1 : 0);
    // 0x48e920: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x48E920u;
    {
        const bool branch_taken_0x48e920 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x48E924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E920u;
        // 0x48e924: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e920) {
            ctx->pc = 0x48E92Cu;
            goto label_48e92c;
        }
    }
    ctx->pc = 0x48E928u;
    // 0x48e928: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x48e928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_48e92c:
    // 0x48e92c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x48e92cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x48e930: 0x29c03  sra         $s3, $v0, 16
    ctx->pc = 0x48e930u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 16));
label_48e934:
    // 0x48e934: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x48e934u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_48e938:
    // 0x48e938: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x48e938u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x48e93c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x48e93cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x48e940: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x48e940u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x48e944: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x48e944u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x48e948: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x48e948u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48e94c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x48e94cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48e950: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48e950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48e954: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x48e954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x48e958: 0x3e00008  jr          $ra
    ctx->pc = 0x48E958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48E95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E958u;
        // 0x48e95c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48E958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48E960u;
}
