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

// Function: FUN_006945f8
// Address: 0x6945f8 - 0x6946e8
void FUN_006945f8_0x6945f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006945f8_0x6945f8");
#endif

    switch (ctx->pc) {
        case 0x694630u: goto label_694630;
        case 0x694650u: goto label_694650;
        case 0x694664u: goto label_694664;
        case 0x694670u: goto label_694670;
        case 0x694694u: goto label_694694;
        case 0x6946bcu: goto label_6946bc;
        default: break;
    }

    ctx->pc = 0x6945f8u;

    // 0x6945f8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6945f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6945fc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6945fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x694600: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x694600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x694604: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x694604u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x694608: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x694608u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x69460c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x69460cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x694610: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x694610u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x694614: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x694614u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x694618: 0x248488b0  addiu       $a0, $a0, -0x7750
    ctx->pc = 0x694618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936752));
    // 0x69461c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x69461cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x694620: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x694620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x694624: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x694624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x694628: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x694628u;
    SET_GPR_U32(ctx, 31, 0x694630u);
    ctx->pc = 0x69462Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694628u;
    // 0x69462c: 0xe7b60070  swc1        $f22, 0x70($sp) (Delay Slot)
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x694628u, 0x694630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694630u;
label_694630:
    // 0x694630: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x694630u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x694634: 0x24420041  addiu       $v0, $v0, 0x41
    ctx->pc = 0x694634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 65));
    // 0x694638: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x694638u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x69463c: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x69463Cu;
    {
        const bool branch_taken_0x69463c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x694640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69463Cu;
        // 0x694640: 0x4600ad06  mov.s       $f20, $f21 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x69463c) {
            ctx->pc = 0x6946BCu;
            goto label_6946bc;
        }
    }
    ctx->pc = 0x694644u;
    // 0x694644: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x694644u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x694648: 0xc19efd6  jal         func_67BF58
    ctx->pc = 0x694648u;
    SET_GPR_U32(ctx, 31, 0x694650u);
    ctx->pc = 0x69464Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694648u;
    // 0x69464c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67BF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67BF58u, 0x694648u, 0x694650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694650u;
label_694650:
    // 0x694650: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x694650u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x694654: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x694654u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x694658: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x694658u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69465c: 0xc19ef28  jal         func_67BCA0
    ctx->pc = 0x69465Cu;
    SET_GPR_U32(ctx, 31, 0x694664u);
    ctx->pc = 0x694660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69465Cu;
    // 0x694660: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67BCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67BCA0u, 0x69465Cu, 0x694664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694664u;
label_694664:
    // 0x694664: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x694664u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x694668: 0xc19ef96  jal         func_67BE58
    ctx->pc = 0x694668u;
    SET_GPR_U32(ctx, 31, 0x694670u);
    ctx->pc = 0x69466Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694668u;
    // 0x69466c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67BE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67BE58u, 0x694668u, 0x694670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694670u;
label_694670:
    // 0x694670: 0x4616a832  c.eq.s      $f21, $f22
    ctx->pc = 0x694670u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x694674: 0x0  nop
    ctx->pc = 0x694674u;
    // NOP
    // 0x694678: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x694678u;
    {
        const bool branch_taken_0x694678 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x69467Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694678u;
        // 0x69467c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x694678) {
            ctx->pc = 0x694698u;
            goto label_694698;
        }
    }
    ctx->pc = 0x694680u;
    // 0x694680: 0x3c06008e  lui         $a2, 0x8E
    ctx->pc = 0x694680u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)142 << 16));
    // 0x694684: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x694684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x694688: 0x24c6e870  addiu       $a2, $a2, -0x1790
    ctx->pc = 0x694688u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961264));
    // 0x69468c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x69468Cu;
    SET_GPR_U32(ctx, 31, 0x694694u);
    ctx->pc = 0x694690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69468Cu;
    // 0x694690: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x69468Cu, 0x694694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694694u;
label_694694:
    // 0x694694: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x694694u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_694698:
    // 0x694698: 0x4616a032  c.eq.s      $f20, $f22
    ctx->pc = 0x694698u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x69469c: 0x0  nop
    ctx->pc = 0x69469cu;
    // NOP
    // 0x6946a0: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
    ctx->pc = 0x6946A0u;
    {
        const bool branch_taken_0x6946a0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6946a0) {
            ctx->pc = 0x6946A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6946A0u;
            // 0x6946a4: 0x4614a802  mul.s       $f0, $f21, $f20 (Delay Slot)
            ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6946C0u;
            goto label_6946c0;
        }
    }
    ctx->pc = 0x6946A8u;
    // 0x6946a8: 0x2322823  subu        $a1, $s1, $s2
    ctx->pc = 0x6946a8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 18)));
    // 0x6946ac: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6946acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6946b0: 0x24c688b0  addiu       $a2, $a2, -0x7750
    ctx->pc = 0x6946b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936752));
    // 0x6946b4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6946B4u;
    SET_GPR_U32(ctx, 31, 0x6946BCu);
    ctx->pc = 0x6946B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6946B4u;
    // 0x6946b8: 0x2722021  addu        $a0, $s3, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6946B4u, 0x6946BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6946BCu;
label_6946bc:
    // 0x6946bc: 0x4614a802  mul.s       $f0, $f21, $f20
    ctx->pc = 0x6946bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
label_6946c0:
    // 0x6946c0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6946c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6946c4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6946c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6946c8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6946c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6946cc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6946ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6946d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6946d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6946d4: 0xc7b60070  lwc1        $f22, 0x70($sp)
    ctx->pc = 0x6946d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x6946d8: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x6946d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x6946dc: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x6946dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6946e0: 0x3e00008  jr          $ra
    ctx->pc = 0x6946E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6946E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6946E0u;
        // 0x6946e4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6946E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6946E8u;
}
