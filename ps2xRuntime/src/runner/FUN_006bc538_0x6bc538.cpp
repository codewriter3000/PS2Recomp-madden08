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

// Function: FUN_006bc538
// Address: 0x6bc538 - 0x6bc5f0
void FUN_006bc538_0x6bc538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006bc538_0x6bc538");
#endif

    switch (ctx->pc) {
        case 0x6bc568u: goto label_6bc568;
        case 0x6bc588u: goto label_6bc588;
        case 0x6bc590u: goto label_6bc590;
        case 0x6bc5a8u: goto label_6bc5a8;
        default: break;
    }

    ctx->pc = 0x6bc538u;

    // 0x6bc538: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6bc538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6bc53c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6bc53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6bc540: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6bc540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6bc544: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6bc544u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc548: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6bc548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6bc54c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6bc54cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc550: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x6bc550u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x6bc554: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6bc554u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc558: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6bc558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6bc55c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x6bc55cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x6bc560: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6BC560u;
    SET_GPR_U32(ctx, 31, 0x6BC568u);
    ctx->pc = 0x6BC564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BC560u;
    // 0x6bc564: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6BC560u, 0x6BC568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC568u;
label_6bc568:
    // 0x6bc568: 0x8f86b990  lw          $a2, -0x4670($gp)
    ctx->pc = 0x6bc568u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bc56c: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x6bc56cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x6bc570: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6bc570u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc574: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6bc574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc578: 0x24c74544  addiu       $a3, $a2, 0x4544
    ctx->pc = 0x6bc578u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 17732));
    // 0x6bc57c: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x6bc57cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x6bc580: 0xc1bcc54  jal         func_6F3150
    ctx->pc = 0x6BC580u;
    SET_GPR_U32(ctx, 31, 0x6BC588u);
    ctx->pc = 0x6BC584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BC580u;
    // 0x6bc584: 0x24c668d4  addiu       $a2, $a2, 0x68D4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 26836));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3150u, 0x6BC580u, 0x6BC588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC588u;
label_6bc588:
    // 0x6bc588: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x6BC588u;
    SET_GPR_U32(ctx, 31, 0x6BC590u);
    ctx->pc = 0x6BC58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BC588u;
    // 0x6bc58c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x6BC588u, 0x6BC590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC590u;
label_6bc590:
    // 0x6bc590: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bc590u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bc594: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6bc594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6bc598: 0x344288c4  ori         $v0, $v0, 0x88C4
    ctx->pc = 0x6bc598u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)35012);
    // 0x6bc59c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6bc59cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc5a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6bc5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6bc5a4: 0x0  nop
    ctx->pc = 0x6bc5a4u;
    // NOP
label_6bc5a8:
    // 0x6bc5a8: 0xc460fffc  lwc1        $f0, -0x4($v1)
    ctx->pc = 0x6bc5a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294967292)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6bc5ac: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x6bc5acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x6bc5b0: 0x2c82000b  sltiu       $v0, $a0, 0xB
    ctx->pc = 0x6bc5b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6bc5b4: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x6bc5b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x6bc5b8: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x6bc5b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x6bc5bc: 0xc4610000  lwc1        $f1, 0x0($v1)
    ctx->pc = 0x6bc5bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6bc5c0: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x6bc5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x6bc5c4: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x6bc5c4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x6bc5c8: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x6bc5c8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x6bc5cc: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6BC5CCu;
    {
        const bool branch_taken_0x6bc5cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BC5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC5CCu;
        // 0x6bc5d0: 0x26520008  addiu       $s2, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc5cc) {
            ctx->pc = 0x6BC5A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bc5a8;
        }
    }
    ctx->pc = 0x6BC5D4u;
    // 0x6bc5d4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6bc5d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6bc5d8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6bc5d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bc5dc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6bc5dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6bc5e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bc5e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bc5e4: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x6bc5e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6bc5e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6BC5E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BC5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC5E8u;
        // 0x6bc5ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BC5E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BC5F0u;
}
