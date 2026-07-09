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

// Function: FUN_00579250
// Address: 0x579250 - 0x579358
void FUN_00579250_0x579250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00579250_0x579250");
#endif

    switch (ctx->pc) {
        case 0x579274u: goto label_579274;
        case 0x5792a0u: goto label_5792a0;
        case 0x5792ecu: goto label_5792ec;
        default: break;
    }

    ctx->pc = 0x579250u;

    // 0x579250: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x579250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x579254: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x579254u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x579258: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x579258u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x57925c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57925cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x579260: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x579260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x579264: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x579264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x579268: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x579268u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x57926c: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x57926Cu;
    SET_GPR_U32(ctx, 31, 0x579274u);
    ctx->pc = 0x579270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57926Cu;
    // 0x579270: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x57926Cu, 0x579274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579274u;
label_579274:
    // 0x579274: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x579274u;
    {
        const bool branch_taken_0x579274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x579278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579274u;
        // 0x579278: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579274) {
            ctx->pc = 0x579340u;
            goto label_579340;
        }
    }
    ctx->pc = 0x57927Cu;
    // 0x57927c: 0x9782931e  lhu         $v0, -0x6CE2($gp)
    ctx->pc = 0x57927cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939422)));
    // 0x579280: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x579280u;
    {
        const bool branch_taken_0x579280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x579284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579280u;
        // 0x579284: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579280) {
            ctx->pc = 0x57933Cu;
            goto label_57933c;
        }
    }
    ctx->pc = 0x579288u;
    // 0x579288: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x579288u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x57928c: 0x3c013d00  lui         $at, 0x3D00
    ctx->pc = 0x57928cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15616 << 16));
    // 0x579290: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x579290u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x579294: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x579294u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x579298: 0x2451cf30  addiu       $s1, $v0, -0x30D0
    ctx->pc = 0x579298u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954800));
    // 0x57929c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x57929cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_5792a0:
    // 0x5792a0: 0x512821  addu        $a1, $v0, $s1
    ctx->pc = 0x5792a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x5792a4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x5792a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5792a8: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x5792a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x5792ac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x5792acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5792b0: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x5792b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x5792b4: 0x1c60001b  bgtz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x5792B4u;
    {
        const bool branch_taken_0x5792b4 = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x5792B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5792B4u;
        // 0x5792b8: 0xa4820002  sh          $v0, 0x2($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5792b4) {
            ctx->pc = 0x579324u;
            goto label_579324;
        }
    }
    ctx->pc = 0x5792BCu;
    // 0x5792bc: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x5792bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5792c0: 0xc481000c  lwc1        $f1, 0xC($a0)
    ctx->pc = 0x5792c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5792c4: 0xa4800002  sh          $zero, 0x2($a0)
    ctx->pc = 0x5792c4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x5792c8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5792c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5792cc: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x5792ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5792d0: 0x0  nop
    ctx->pc = 0x5792d0u;
    // NOP
    // 0x5792d4: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x5792D4u;
    {
        const bool branch_taken_0x5792d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5792D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5792D4u;
        // 0x5792d8: 0xe4800008  swc1        $f0, 0x8($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5792d4) {
            ctx->pc = 0x5792F4u;
            goto label_5792f4;
        }
    }
    ctx->pc = 0x5792DCu;
    // 0x5792dc: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x5792dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x5792e0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x5792e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5792e4: 0xc15e3d4  jal         func_578F50
    ctx->pc = 0x5792E4u;
    SET_GPR_U32(ctx, 31, 0x5792ECu);
    ctx->pc = 0x5792E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5792E4u;
    // 0x5792e8: 0x94440024  lhu         $a0, 0x24($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x578F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x578F50u, 0x5792E4u, 0x5792ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5792ECu;
label_5792ec:
    // 0x5792ec: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5792ECu;
    {
        const bool branch_taken_0x5792ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5792F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5792ECu;
        // 0x5792f0: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5792ec) {
            ctx->pc = 0x579328u;
            goto label_579328;
        }
    }
    ctx->pc = 0x5792F4u;
label_5792f4:
    // 0x5792f4: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x5792f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5792f8: 0x0  nop
    ctx->pc = 0x5792f8u;
    // NOP
    // 0x5792fc: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x5792FCu;
    {
        const bool branch_taken_0x5792fc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x579300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5792FCu;
        // 0x579300: 0x26030001  addiu       $v1, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5792fc) {
            ctx->pc = 0x579328u;
            goto label_579328;
        }
    }
    ctx->pc = 0x579304u;
    // 0x579304: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x579304u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x579308: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x579308u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x57930c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x57930cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x579310: 0x0  nop
    ctx->pc = 0x579310u;
    // NOP
    // 0x579314: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x579314u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x579318: 0x0  nop
    ctx->pc = 0x579318u;
    // NOP
    // 0x57931c: 0x45030002  bc1tl       . + 4 + (0x2 << 2)
    ctx->pc = 0x57931Cu;
    {
        const bool branch_taken_0x57931c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x57931c) {
            ctx->pc = 0x579320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57931Cu;
            // 0x579320: 0xe4810008  swc1        $f1, 0x8($a0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x579328u;
            goto label_579328;
        }
    }
    ctx->pc = 0x579324u;
label_579324:
    // 0x579324: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x579324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_579328:
    // 0x579328: 0x9782931e  lhu         $v0, -0x6CE2($gp)
    ctx->pc = 0x579328u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939422)));
    // 0x57932c: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x57932cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x579330: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x579330u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x579334: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x579334u;
    {
        const bool branch_taken_0x579334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x579338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579334u;
        // 0x579338: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579334) {
            ctx->pc = 0x5792A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5792a0;
        }
    }
    ctx->pc = 0x57933Cu;
label_57933c:
    // 0x57933c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57933cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_579340:
    // 0x579340: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x579340u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x579344: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x579344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x579348: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x579348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x57934c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x57934cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x579350: 0x3e00008  jr          $ra
    ctx->pc = 0x579350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x579354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579350u;
        // 0x579354: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x579350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x579358u;
}
