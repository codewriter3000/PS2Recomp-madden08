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

// Function: sub_0051E448
// Address: 0x51e448 - 0x51e568
void sub_0051E448_0x51e448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051E448_0x51e448");
#endif

    switch (ctx->pc) {
        case 0x51e4c0u: goto label_51e4c0;
        case 0x51e4c8u: goto label_51e4c8;
        case 0x51e4e4u: goto label_51e4e4;
        case 0x51e4f4u: goto label_51e4f4;
        case 0x51e504u: goto label_51e504;
        case 0x51e530u: goto label_51e530;
        default: break;
    }

    ctx->pc = 0x51e448u;

    // 0x51e448: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x51e448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x51e44c: 0xc7818d20  lwc1        $f1, -0x72E0($gp)
    ctx->pc = 0x51e44cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937888)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51e450: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x51e450u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x51e454: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x51e454u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x51e458: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51e458u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51e45c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51e45cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51e460: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x51e460u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x51e464: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x51e464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x51e468: 0x0  nop
    ctx->pc = 0x51e468u;
    // NOP
    // 0x51e46c: 0x0  nop
    ctx->pc = 0x51e46cu;
    // NOP
    // 0x51e470: 0x46010303  div.s       $f12, $f0, $f1
    ctx->pc = 0x51e470u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[1];
    // 0x51e474: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x51e474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x51e478: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x51e478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x51e47c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x51e47cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e480: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x51e480u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e484: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x51e484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x51e488: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x51e488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x51e48c: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x51e48cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e490: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x51e490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x51e494: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51e494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e498: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x51e498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x51e49c: 0x26140010  addiu       $s4, $s0, 0x10
    ctx->pc = 0x51e49cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x51e4a0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x51e4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x51e4a4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x51e4a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e4a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51e4a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51e4ac: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x51e4acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e4b0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x51e4b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e4b4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x51e4b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e4b8: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x51E4B8u;
    SET_GPR_U32(ctx, 31, 0x51E4C0u);
    ctx->pc = 0x51E4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E4B8u;
    // 0x51e4bc: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x51E4B8u, 0x51E4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E4C0u;
label_51e4c0:
    // 0x51e4c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x51E4C0u;
    {
        const bool branch_taken_0x51e4c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51E4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E4C0u;
        // 0x51e4c4: 0x8f828d20  lw          $v0, -0x72E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937888)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51e4c0) {
            ctx->pc = 0x51E4CCu;
            goto label_51e4cc;
        }
    }
    ctx->pc = 0x51E4C8u;
label_51e4c8:
    // 0x51e4c8: 0x8f828d20  lw          $v0, -0x72E0($gp)
    ctx->pc = 0x51e4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937888)));
label_51e4cc:
    // 0x51e4cc: 0x242102a  slt         $v0, $s2, $v0
    ctx->pc = 0x51e4ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x51e4d0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x51E4D0u;
    {
        const bool branch_taken_0x51e4d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51E4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E4D0u;
        // 0x51e4d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51e4d0) {
            ctx->pc = 0x51E514u;
            goto label_51e514;
        }
    }
    ctx->pc = 0x51E4D8u;
    // 0x51e4d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x51e4d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e4dc: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x51E4DCu;
    SET_GPR_U32(ctx, 31, 0x51E4E4u);
    ctx->pc = 0x51E4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E4DCu;
    // 0x51e4e0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x51E4DCu, 0x51E4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E4E4u;
label_51e4e4:
    // 0x51e4e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x51e4e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e4e8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x51e4e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e4ec: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x51E4ECu;
    SET_GPR_U32(ctx, 31, 0x51E4F4u);
    ctx->pc = 0x51E4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E4ECu;
    // 0x51e4f0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x51E4ECu, 0x51E4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E4F4u;
label_51e4f4:
    // 0x51e4f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51e4f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e4f8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x51e4f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e4fc: 0xc147900  jal         func_51E400
    ctx->pc = 0x51E4FCu;
    SET_GPR_U32(ctx, 31, 0x51E504u);
    ctx->pc = 0x51E500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E4FCu;
    // 0x51e500: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51E400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51E400u, 0x51E4FCu, 0x51E504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E504u;
label_51e504:
    // 0x51e504: 0x5040fff0  beql        $v0, $zero, . + 4 + (-0x10 << 2)
    ctx->pc = 0x51E504u;
    {
        const bool branch_taken_0x51e504 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x51e504) {
            ctx->pc = 0x51E508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51E504u;
            // 0x51e508: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51E4C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51e4c8;
        }
    }
    ctx->pc = 0x51E50Cu;
    // 0x51e50c: 0x2c0982d  daddu       $s3, $s6, $zero
    ctx->pc = 0x51e50cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e510: 0x12980b  movn        $s3, $zero, $s2
    ctx->pc = 0x51e510u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_51e514:
    // 0x51e514: 0x2642ffff  addiu       $v0, $s2, -0x1
    ctx->pc = 0x51e514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x51e518: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x51e518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e51c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x51e51cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51e520: 0x0  nop
    ctx->pc = 0x51e520u;
    // NOP
    // 0x51e524: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x51e524u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x51e528: 0xc1fce1c  jal         func_7F3870
    ctx->pc = 0x51E528u;
    SET_GPR_U32(ctx, 31, 0x51E530u);
    ctx->pc = 0x51E52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51E528u;
    // 0x51e52c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3870u, 0x51E528u, 0x51E530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51E530u;
label_51e530:
    // 0x51e530: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x51e530u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51e534: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x51e534u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x51e538: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x51e538u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x51e53c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x51e53cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51e540: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x51e540u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51e544: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x51e544u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51e548: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x51e548u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51e54c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x51e54cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51e550: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x51e550u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51e554: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51e554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51e558: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x51e558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51e55c: 0x3e00008  jr          $ra
    ctx->pc = 0x51E55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51E560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51E55Cu;
        // 0x51e560: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51E55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51E564u;
    // 0x51e564: 0x0  nop
    ctx->pc = 0x51e564u;
    // NOP
}
