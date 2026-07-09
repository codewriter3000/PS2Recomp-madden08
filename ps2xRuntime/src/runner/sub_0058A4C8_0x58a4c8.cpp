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

// Function: sub_0058A4C8
// Address: 0x58a4c8 - 0x58a588
void sub_0058A4C8_0x58a4c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058A4C8_0x58a4c8");
#endif

    switch (ctx->pc) {
        case 0x58a518u: goto label_58a518;
        case 0x58a530u: goto label_58a530;
        default: break;
    }

    ctx->pc = 0x58a4c8u;

    // 0x58a4c8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x58a4c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x58a4cc: 0x8f8295bc  lw          $v0, -0x6A44($gp)
    ctx->pc = 0x58a4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940092)));
    // 0x58a4d0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x58a4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x58a4d4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x58a4d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x58a4d8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x58a4d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a4dc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x58a4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x58a4e0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x58a4e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a4e4: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x58a4e4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x58a4e8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x58a4e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a4ec: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x58a4ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x58a4f0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x58a4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x58a4f4: 0x3c01461c  lui         $at, 0x461C
    ctx->pc = 0x58a4f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17948 << 16));
    // 0x58a4f8: 0x34214000  ori         $at, $at, 0x4000
    ctx->pc = 0x58a4f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16384);
    // 0x58a4fc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x58a4fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x58a500: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x58A500u;
    {
        const bool branch_taken_0x58a500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58A504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A500u;
        // 0x58a504: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58a500) {
            ctx->pc = 0x58A558u;
            goto label_58a558;
        }
    }
    ctx->pc = 0x58A508u;
    // 0x58a508: 0x978295c0  lhu         $v0, -0x6A40($gp)
    ctx->pc = 0x58a508u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940096)));
    // 0x58a50c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x58A50Cu;
    {
        const bool branch_taken_0x58a50c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58A510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A50Cu;
        // 0x58a510: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58a50c) {
            ctx->pc = 0x58A558u;
            goto label_58a558;
        }
    }
    ctx->pc = 0x58A514u;
    // 0x58a514: 0x8f8395bc  lw          $v1, -0x6A44($gp)
    ctx->pc = 0x58a514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940092)));
label_58a518:
    // 0x58a518: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x58a518u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x58a51c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x58a51cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a520: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x58a520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x58a524: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x58a524u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x58a528: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x58A528u;
    SET_GPR_U32(ctx, 31, 0x58A530u);
    ctx->pc = 0x58A52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A528u;
    // 0x58a52c: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x58A528u, 0x58A530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A530u;
label_58a530:
    // 0x58a530: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x58a530u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58a534: 0x0  nop
    ctx->pc = 0x58a534u;
    // NOP
    // 0x58a538: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x58A538u;
    {
        const bool branch_taken_0x58a538 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x58A53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A538u;
        // 0x58a53c: 0x978295c0  lhu         $v0, -0x6A40($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294940096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58a538) {
            ctx->pc = 0x58A548u;
            goto label_58a548;
        }
    }
    ctx->pc = 0x58A540u;
    // 0x58a540: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x58a540u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a544: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x58a544u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_58a548:
    // 0x58a548: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x58a548u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x58a54c: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x58a54cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x58a550: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x58A550u;
    {
        const bool branch_taken_0x58a550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x58A554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A550u;
        // 0x58a554: 0x8f8395bc  lw          $v1, -0x6A44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940092)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58a550) {
            ctx->pc = 0x58A518u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_58a518;
        }
    }
    ctx->pc = 0x58A558u;
label_58a558:
    // 0x58a558: 0xe6940000  swc1        $f20, 0x0($s4)
    ctx->pc = 0x58a558u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 0), bits); }
    // 0x58a55c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x58a55cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a560: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x58a560u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x58a564: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x58a564u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x58a568: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x58a568u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58a56c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x58a56cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58a570: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x58a570u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58a574: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58a574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58a578: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x58a578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x58a57c: 0x3e00008  jr          $ra
    ctx->pc = 0x58A57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58A580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A57Cu;
        // 0x58a580: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58A57Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58A584u;
    // 0x58a584: 0x0  nop
    ctx->pc = 0x58a584u;
    // NOP
}
