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

// Function: sub_0049A7D8
// Address: 0x49a7d8 - 0x49a8f8
void sub_0049A7D8_0x49a7d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049A7D8_0x49a7d8");
#endif

    switch (ctx->pc) {
        case 0x49a7f8u: goto label_49a7f8;
        default: break;
    }

    ctx->pc = 0x49a7d8u;

    // 0x49a7d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x49a7d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x49a7dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x49a7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x49a7e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x49a7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x49a7e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x49a7e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49a7e8: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x49a7e8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x49a7ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x49a7ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49a7f0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x49A7F0u;
    SET_GPR_U32(ctx, 31, 0x49A7F8u);
    ctx->pc = 0x49A7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49A7F0u;
    // 0x49a7f4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x49A7F0u, 0x49A7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49A7F8u;
label_49a7f8:
    // 0x49a7f8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x49a7f8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x49a7fc: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x49a7fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x49a800: 0x24040056  addiu       $a0, $zero, 0x56
    ctx->pc = 0x49a800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x49a804: 0x92050b30  lbu         $a1, 0xB30($s0)
    ctx->pc = 0x49a804u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x49a808: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x49a808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x49a80c: 0x1624001a  bne         $s1, $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x49A80Cu;
    {
        const bool branch_taken_0x49a80c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 4));
        ctx->pc = 0x49A810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A80Cu;
        // 0x49a810: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a80c) {
            ctx->pc = 0x49A878u;
            goto label_49a878;
        }
    }
    ctx->pc = 0x49A814u;
    // 0x49a814: 0x24a3fffe  addiu       $v1, $a1, -0x2
    ctx->pc = 0x49a814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967294));
    // 0x49a818: 0x2c620017  sltiu       $v0, $v1, 0x17
    ctx->pc = 0x49a818u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x49a81c: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x49A81Cu;
    {
        const bool branch_taken_0x49a81c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49A820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A81Cu;
        // 0x49a820: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a81c) {
            ctx->pc = 0x49A8D4u;
            goto label_49a8d4;
        }
    }
    ctx->pc = 0x49A824u;
    // 0x49a824: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x49a824u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x49a828: 0x2442e120  addiu       $v0, $v0, -0x1EE0
    ctx->pc = 0x49a828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959392));
    // 0x49a82c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x49a82cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x49a830: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x49a830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x49a834: 0x800008  jr          $a0
    ctx->pc = 0x49A834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x49A83Cu: goto label_49a83c;
            case 0x49A850u: goto label_49a850;
            case 0x49A864u: goto label_49a864;
            case 0x49A8D0u: goto label_49a8d0;
            case 0x49A8D4u: goto label_49a8d4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49A834u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x49A83Cu;
label_49a83c:
    // 0x49a83c: 0x3c01be99  lui         $at, 0xBE99
    ctx->pc = 0x49a83cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48793 << 16));
    // 0x49a840: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x49a840u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x49a844: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x49a844u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x49a848: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x49A848u;
    {
        const bool branch_taken_0x49a848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49A84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A848u;
        // 0x49a84c: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a848) {
            ctx->pc = 0x49A8DCu;
            goto label_49a8dc;
        }
    }
    ctx->pc = 0x49A850u;
label_49a850:
    // 0x49a850: 0x3c01bee6  lui         $at, 0xBEE6
    ctx->pc = 0x49a850u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48870 << 16));
    // 0x49a854: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x49a854u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x49a858: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x49a858u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x49a85c: 0x10c0001f  beqz        $a2, . + 4 + (0x1F << 2)
    ctx->pc = 0x49A85Cu;
    {
        const bool branch_taken_0x49a85c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x49A860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A85Cu;
        // 0x49a860: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a85c) {
            ctx->pc = 0x49A8DCu;
            goto label_49a8dc;
        }
    }
    ctx->pc = 0x49A864u;
label_49a864:
    // 0x49a864: 0x3c01bdcc  lui         $at, 0xBDCC
    ctx->pc = 0x49a864u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48588 << 16));
    // 0x49a868: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x49a868u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x49a86c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x49a86cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x49a870: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x49A870u;
    {
        const bool branch_taken_0x49a870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49A874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A870u;
        // 0x49a874: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a870) {
            ctx->pc = 0x49A8DCu;
            goto label_49a8dc;
        }
    }
    ctx->pc = 0x49A878u;
label_49a878:
    // 0x49a878: 0x24020055  addiu       $v0, $zero, 0x55
    ctx->pc = 0x49a878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x49a87c: 0x16220017  bne         $s1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x49A87Cu;
    {
        const bool branch_taken_0x49a87c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x49A880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A87Cu;
        // 0x49a880: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a87c) {
            ctx->pc = 0x49A8DCu;
            goto label_49a8dc;
        }
    }
    ctx->pc = 0x49A884u;
    // 0x49a884: 0x2ca20019  sltiu       $v0, $a1, 0x19
    ctx->pc = 0x49a884u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x49a888: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x49A888u;
    {
        const bool branch_taken_0x49a888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49A88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A888u;
        // 0x49a88c: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a888) {
            ctx->pc = 0x49A8D0u;
            goto label_49a8d0;
        }
    }
    ctx->pc = 0x49A890u;
    // 0x49a890: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x49a890u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x49a894: 0x2442e180  addiu       $v0, $v0, -0x1E80
    ctx->pc = 0x49a894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959488));
    // 0x49a898: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x49a898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x49a89c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x49a89cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x49a8a0: 0x800008  jr          $a0
    ctx->pc = 0x49A8A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x49A864u: goto label_49a864;
            case 0x49A8A8u: goto label_49a8a8;
            case 0x49A8BCu: goto label_49a8bc;
            case 0x49A8D0u: goto label_49a8d0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49A8A0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x49A8A8u;
label_49a8a8:
    // 0x49a8a8: 0x3c01be6b  lui         $at, 0xBE6B
    ctx->pc = 0x49a8a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48747 << 16));
    // 0x49a8ac: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x49a8acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x49a8b0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x49a8b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x49a8b4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x49A8B4u;
    {
        const bool branch_taken_0x49a8b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49A8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A8B4u;
        // 0x49a8b8: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a8b4) {
            ctx->pc = 0x49A8DCu;
            goto label_49a8dc;
        }
    }
    ctx->pc = 0x49A8BCu;
label_49a8bc:
    // 0x49a8bc: 0x3c01becc  lui         $at, 0xBECC
    ctx->pc = 0x49a8bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48844 << 16));
    // 0x49a8c0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x49a8c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x49a8c4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x49a8c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x49a8c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x49A8C8u;
    {
        const bool branch_taken_0x49a8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49A8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A8C8u;
        // 0x49a8cc: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a8c8) {
            ctx->pc = 0x49A8DCu;
            goto label_49a8dc;
        }
    }
    ctx->pc = 0x49A8D0u;
label_49a8d0:
    // 0x49a8d0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x49a8d0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_49a8d4:
    // 0x49a8d4: 0x0  nop
    ctx->pc = 0x49a8d4u;
    // NOP
    // 0x49a8d8: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x49a8d8u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_49a8dc:
    // 0x49a8dc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x49a8dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49a8e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x49a8e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49a8e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49a8e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49a8e8: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x49a8e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x49a8ec: 0x3e00008  jr          $ra
    ctx->pc = 0x49A8ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49A8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A8ECu;
        // 0x49a8f0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49A8ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49A8F4u;
    // 0x49a8f4: 0x0  nop
    ctx->pc = 0x49a8f4u;
    // NOP
}
