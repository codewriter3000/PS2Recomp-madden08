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

// Function: sub_00498618
// Address: 0x498618 - 0x498708
void sub_00498618_0x498618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00498618_0x498618");
#endif

    switch (ctx->pc) {
        case 0x498670u: goto label_498670;
        case 0x498678u: goto label_498678;
        case 0x498688u: goto label_498688;
        case 0x4986b4u: goto label_4986b4;
        default: break;
    }

    ctx->pc = 0x498618u;

    // 0x498618: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x498618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x49861c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x49861cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x498620: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x498620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x498624: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x498624u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498628: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x498628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x49862c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x49862cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498630: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x498630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x498634: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x498634u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x498638: 0xe7b60070  swc1        $f22, 0x70($sp)
    ctx->pc = 0x498638u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x49863c: 0xe7b50068  swc1        $f21, 0x68($sp)
    ctx->pc = 0x49863cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 104), bits); }
    // 0x498640: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x498640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x498644: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x498644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x498648: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x498648u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x49864c: 0x3c0148f4  lui         $at, 0x48F4
    ctx->pc = 0x49864cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18676 << 16));
    // 0x498650: 0x34212400  ori         $at, $at, 0x2400
    ctx->pc = 0x498650u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)9216);
    // 0x498654: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x498654u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x498658: 0x92420001  lbu         $v0, 0x1($s2)
    ctx->pc = 0x498658u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x49865c: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x49865cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x498660: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x498660u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x498664: 0x38540001  xori        $s4, $v0, 0x1
    ctx->pc = 0x498664u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x498668: 0x328400ff  andi        $a0, $s4, 0xFF
    ctx->pc = 0x498668u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x49866c: 0x0  nop
    ctx->pc = 0x49866cu;
    // NOP
label_498670:
    // 0x498670: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x498670u;
    SET_GPR_U32(ctx, 31, 0x498678u);
    ctx->pc = 0x498674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498670u;
    // 0x498674: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x498670u, 0x498678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498678u;
label_498678:
    // 0x498678: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x498678u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49867c: 0x264501b0  addiu       $a1, $s2, 0x1B0
    ctx->pc = 0x49867cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x498680: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x498680u;
    SET_GPR_U32(ctx, 31, 0x498688u);
    ctx->pc = 0x498684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x498680u;
    // 0x498684: 0x260401b0  addiu       $a0, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x498680u, 0x498688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x498688u;
label_498688:
    // 0x498688: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x498688u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x49868c: 0x4616a034  c.lt.s      $f20, $f22
    ctx->pc = 0x49868cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x498690: 0x0  nop
    ctx->pc = 0x498690u;
    // NOP
    // 0x498694: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x498694u;
    {
        const bool branch_taken_0x498694 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x498698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x498694u;
        // 0x498698: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x498694) {
            ctx->pc = 0x4986C4u;
            goto label_4986c4;
        }
    }
    ctx->pc = 0x49869Cu;
    // 0x49869c: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x49869cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4986a0: 0x0  nop
    ctx->pc = 0x4986a0u;
    // NOP
    // 0x4986a4: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x4986A4u;
    {
        const bool branch_taken_0x4986a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4986A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4986A4u;
        // 0x4986a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4986a4) {
            ctx->pc = 0x4986C4u;
            goto label_4986c4;
        }
    }
    ctx->pc = 0x4986ACu;
    // 0x4986ac: 0xc126120  jal         func_498480
    ctx->pc = 0x4986ACu;
    SET_GPR_U32(ctx, 31, 0x4986B4u);
    ctx->pc = 0x4986B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4986ACu;
    // 0x4986b0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x498480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x498480u, 0x4986ACu, 0x4986B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4986B4u;
label_4986b4:
    // 0x4986b4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4986B4u;
    {
        const bool branch_taken_0x4986b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4986B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4986B4u;
        // 0x4986b8: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4986b4) {
            ctx->pc = 0x4986C4u;
            goto label_4986c4;
        }
    }
    ctx->pc = 0x4986BCu;
    // 0x4986bc: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x4986bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4986c0: 0x4600a546  mov.s       $f21, $f20
    ctx->pc = 0x4986c0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[20]);
label_4986c4:
    // 0x4986c4: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x4986c4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4986c8: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x4986c8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4986cc: 0x1460ffe8  bnez        $v1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x4986CCu;
    {
        const bool branch_taken_0x4986cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4986D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4986CCu;
        // 0x4986d0: 0x328400ff  andi        $a0, $s4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4986cc) {
            ctx->pc = 0x498670u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_498670;
        }
    }
    ctx->pc = 0x4986D4u;
    // 0x4986d4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x4986d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4986d8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4986d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4986dc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4986dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4986e0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4986e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4986e4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x4986e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4986e8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x4986e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4986ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4986ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4986f0: 0xc7b60070  lwc1        $f22, 0x70($sp)
    ctx->pc = 0x4986f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4986f4: 0xc7b50068  lwc1        $f21, 0x68($sp)
    ctx->pc = 0x4986f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4986f8: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x4986f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4986fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4986FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x498700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4986FCu;
        // 0x498700: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4986FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x498704u;
    // 0x498704: 0x0  nop
    ctx->pc = 0x498704u;
    // NOP
}
