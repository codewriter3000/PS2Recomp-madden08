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

// Function: FUN_00509230
// Address: 0x509230 - 0x509300
void FUN_00509230_0x509230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00509230_0x509230");
#endif

    switch (ctx->pc) {
        case 0x509280u: goto label_509280;
        case 0x5092b8u: goto label_5092b8;
        default: break;
    }

    ctx->pc = 0x509230u;

    // 0x509230: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x509230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x509234: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x509234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x509238: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x509238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x50923c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x50923cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x509240: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x509240u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509244: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x509244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x509248: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x509248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x50924c: 0xc48101b4  lwc1        $f1, 0x1B4($a0)
    ctx->pc = 0x50924cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x509250: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x509250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x509254: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x509254u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x509258: 0x0  nop
    ctx->pc = 0x509258u;
    // NOP
    // 0x50925c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x50925Cu;
    {
        const bool branch_taken_0x50925c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x509260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50925Cu;
        // 0x509260: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50925c) {
            ctx->pc = 0x509268u;
            goto label_509268;
        }
    }
    ctx->pc = 0x509264u;
    // 0x509264: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x509264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_509268:
    // 0x509268: 0x1200001d  beqz        $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x509268u;
    {
        const bool branch_taken_0x509268 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x50926Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509268u;
        // 0x50926c: 0x249301b0  addiu       $s3, $a0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x509268) {
            ctx->pc = 0x5092E0u;
            goto label_5092e0;
        }
    }
    ctx->pc = 0x509270u;
    // 0x509270: 0x263201b0  addiu       $s2, $s1, 0x1B0
    ctx->pc = 0x509270u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x509274: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x509274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x509278: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x509278u;
    SET_GPR_U32(ctx, 31, 0x509280u);
    ctx->pc = 0x50927Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x509278u;
    // 0x50927c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x509278u, 0x509280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x509280u;
label_509280:
    // 0x509280: 0x3c014244  lui         $at, 0x4244
    ctx->pc = 0x509280u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16964 << 16));
    // 0x509284: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x509284u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x509288: 0x0  nop
    ctx->pc = 0x509288u;
    // NOP
    // 0x50928c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x50928cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x509290: 0x0  nop
    ctx->pc = 0x509290u;
    // NOP
    // 0x509294: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x509294u;
    {
        const bool branch_taken_0x509294 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x509294) {
            ctx->pc = 0x5092A8u;
            goto label_5092a8;
        }
    }
    ctx->pc = 0x50929Cu;
    // 0x50929c: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x50929cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x5092a0: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x5092a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x5092a4: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x5092a4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_5092a8:
    // 0x5092a8: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x5092A8u;
    {
        const bool branch_taken_0x5092a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5092ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5092A8u;
        // 0x5092ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5092a8) {
            ctx->pc = 0x5092E0u;
            goto label_5092e0;
        }
    }
    ctx->pc = 0x5092B0u;
    // 0x5092b0: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x5092B0u;
    SET_GPR_U32(ctx, 31, 0x5092B8u);
    ctx->pc = 0x5092B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5092B0u;
    // 0x5092b4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x5092B0u, 0x5092B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5092B8u;
label_5092b8:
    // 0x5092b8: 0x3c014344  lui         $at, 0x4344
    ctx->pc = 0x5092b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17220 << 16));
    // 0x5092bc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5092bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5092c0: 0x0  nop
    ctx->pc = 0x5092c0u;
    // NOP
    // 0x5092c4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5092c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5092c8: 0x0  nop
    ctx->pc = 0x5092c8u;
    // NOP
    // 0x5092cc: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5092CCu;
    {
        const bool branch_taken_0x5092cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5092D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5092CCu;
        // 0x5092d0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5092cc) {
            ctx->pc = 0x5092E4u;
            goto label_5092e4;
        }
    }
    ctx->pc = 0x5092D4u;
    // 0x5092d4: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x5092d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x5092d8: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x5092d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x5092dc: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x5092dcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_5092e0:
    // 0x5092e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5092e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5092e4:
    // 0x5092e4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5092e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5092e8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5092e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5092ec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5092ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5092f0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5092f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5092f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5092f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5092f8: 0x3e00008  jr          $ra
    ctx->pc = 0x5092F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5092FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5092F8u;
        // 0x5092fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5092F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x509300u;
}
