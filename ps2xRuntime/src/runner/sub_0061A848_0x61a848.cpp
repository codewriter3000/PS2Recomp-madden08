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

// Function: sub_0061A848
// Address: 0x61a848 - 0x61a938
void sub_0061A848_0x61a848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061A848_0x61a848");
#endif

    switch (ctx->pc) {
        case 0x61a86cu: goto label_61a86c;
        case 0x61a888u: goto label_61a888;
        default: break;
    }

    ctx->pc = 0x61a848u;

    // 0x61a848: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x61a848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x61a84c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x61a84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x61a850: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x61a850u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x61a854: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x61a854u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x61a858: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x61a858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x61a85c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x61a85cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x61a860: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61a860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61a864: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x61A864u;
    SET_GPR_U32(ctx, 31, 0x61A86Cu);
    ctx->pc = 0x61A868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61A864u;
    // 0x61a868: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x61A864u, 0x61A86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61A86Cu;
label_61a86c:
    // 0x61a86c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x61a86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x61a870: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x61A870u;
    {
        const bool branch_taken_0x61a870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x61A874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A870u;
        // 0x61a874: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a870) {
            ctx->pc = 0x61A880u;
            goto label_61a880;
        }
    }
    ctx->pc = 0x61A878u;
    // 0x61a878: 0x3a100001  xori        $s0, $s0, 0x1
    ctx->pc = 0x61a878u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x61a87c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x61a87cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_61a880:
    // 0x61a880: 0xc186728  jal         func_619CA0
    ctx->pc = 0x61A880u;
    SET_GPR_U32(ctx, 31, 0x61A888u);
    ctx->pc = 0x61A884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61A880u;
    // 0x61a884: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x61A880u, 0x61A888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61A888u;
label_61a888:
    // 0x61a888: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x61a888u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61a88c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x61a88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61a890: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x61A890u;
    {
        const bool branch_taken_0x61a890 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x61a890) {
            ctx->pc = 0x61A8D8u;
            goto label_61a8d8;
        }
    }
    ctx->pc = 0x61A898u;
    // 0x61a898: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x61A898u;
    {
        const bool branch_taken_0x61a898 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A898u;
        // 0x61a89c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a898) {
            ctx->pc = 0x61A8B8u;
            goto label_61a8b8;
        }
    }
    ctx->pc = 0x61A8A0u;
    // 0x61a8a0: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x61A8A0u;
    {
        const bool branch_taken_0x61a8a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61A8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A8A0u;
        // 0x61a8a4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a8a0) {
            ctx->pc = 0x61A918u;
            goto label_61a918;
        }
    }
    ctx->pc = 0x61A8A8u;
    // 0x61a8a8: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x61A8A8u;
    {
        const bool branch_taken_0x61a8a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61A8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A8A8u;
        // 0x61a8ac: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a8a8) {
            ctx->pc = 0x61A8FCu;
            goto label_61a8fc;
        }
    }
    ctx->pc = 0x61A8B0u;
    // 0x61a8b0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x61A8B0u;
    {
        const bool branch_taken_0x61a8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A8B0u;
        // 0x61a8b4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a8b0) {
            ctx->pc = 0x61A920u;
            goto label_61a920;
        }
    }
    ctx->pc = 0x61A8B8u;
label_61a8b8:
    // 0x61a8b8: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x61a8b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x61a8bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61a8bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61a8c0: 0x56200015  bnel        $s1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x61A8C0u;
    {
        const bool branch_taken_0x61a8c0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x61a8c0) {
            ctx->pc = 0x61A8C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61A8C0u;
            // 0x61a8c4: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x61A918u;
            goto label_61a918;
        }
    }
    ctx->pc = 0x61A8C8u;
    // 0x61a8c8: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x61a8c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
    // 0x61a8cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61a8ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61a8d0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x61A8D0u;
    {
        const bool branch_taken_0x61a8d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A8D0u;
        // 0x61a8d4: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a8d0) {
            ctx->pc = 0x61A918u;
            goto label_61a918;
        }
    }
    ctx->pc = 0x61A8D8u;
label_61a8d8:
    // 0x61a8d8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x61a8d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x61a8dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61a8dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61a8e0: 0x5620000d  bnel        $s1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x61A8E0u;
    {
        const bool branch_taken_0x61a8e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x61a8e0) {
            ctx->pc = 0x61A8E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61A8E0u;
            // 0x61a8e4: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x61A918u;
            goto label_61a918;
        }
    }
    ctx->pc = 0x61A8E8u;
    // 0x61a8e8: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x61a8e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x61a8ec: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x61a8ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x61a8f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61a8f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61a8f4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x61A8F4u;
    {
        const bool branch_taken_0x61a8f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A8F4u;
        // 0x61a8f8: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a8f4) {
            ctx->pc = 0x61A918u;
            goto label_61a918;
        }
    }
    ctx->pc = 0x61A8FCu;
label_61a8fc:
    // 0x61a8fc: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x61A8FCu;
    {
        const bool branch_taken_0x61a8fc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x61A900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A8FCu;
        // 0x61a900: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a8fc) {
            ctx->pc = 0x61A920u;
            goto label_61a920;
        }
    }
    ctx->pc = 0x61A904u;
    // 0x61a904: 0x3c013f54  lui         $at, 0x3F54
    ctx->pc = 0x61a904u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16212 << 16));
    // 0x61a908: 0x34217ae1  ori         $at, $at, 0x7AE1
    ctx->pc = 0x61a908u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)31457);
    // 0x61a90c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61a90cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61a910: 0x0  nop
    ctx->pc = 0x61a910u;
    // NOP
    // 0x61a914: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x61a914u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_61a918:
    // 0x61a918: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x61a918u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
    // 0x61a91c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x61a91cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_61a920:
    // 0x61a920: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x61a920u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61a924: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61a924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61a928: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x61a928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x61a92c: 0x3e00008  jr          $ra
    ctx->pc = 0x61A92Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61A930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A92Cu;
        // 0x61a930: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61A92Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61A934u;
    // 0x61a934: 0x0  nop
    ctx->pc = 0x61a934u;
    // NOP
}
