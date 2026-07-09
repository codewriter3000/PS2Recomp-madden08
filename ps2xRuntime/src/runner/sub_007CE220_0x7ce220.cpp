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

// Function: sub_007CE220
// Address: 0x7ce220 - 0x7ce330
void sub_007CE220_0x7ce220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CE220_0x7ce220");
#endif

    switch (ctx->pc) {
        case 0x7ce2e4u: goto label_7ce2e4;
        case 0x7ce320u: goto label_7ce320;
        default: break;
    }

    ctx->pc = 0x7ce220u;

    // 0x7ce220: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ce220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ce224: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x7ce224u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7ce228: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ce228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ce22c: 0xc48100c8  lwc1        $f1, 0xC8($a0)
    ctx->pc = 0x7ce22cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ce230: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x7ce230u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7ce234: 0x0  nop
    ctx->pc = 0x7ce234u;
    // NOP
    // 0x7ce238: 0x45030011  bc1tl       . + 4 + (0x11 << 2)
    ctx->pc = 0x7CE238u;
    {
        const bool branch_taken_0x7ce238 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7ce238) {
            ctx->pc = 0x7CE23Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CE238u;
            // 0x7ce23c: 0x8c830050  lw          $v1, 0x50($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CE280u;
            goto label_7ce280;
        }
    }
    ctx->pc = 0x7CE240u;
    // 0x7ce240: 0x460c0842  mul.s       $f1, $f1, $f12
    ctx->pc = 0x7ce240u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x7ce244: 0xc48000b0  lwc1        $f0, 0xB0($a0)
    ctx->pc = 0x7ce244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ce248: 0xc48200cc  lwc1        $f2, 0xCC($a0)
    ctx->pc = 0x7ce248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7ce24c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x7ce24cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x7ce250: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x7ce250u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7ce254: 0x0  nop
    ctx->pc = 0x7ce254u;
    // NOP
    // 0x7ce258: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x7CE258u;
    {
        const bool branch_taken_0x7ce258 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7ce258) {
            ctx->pc = 0x7CE25Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CE258u;
            // 0x7ce25c: 0xc48100d0  lwc1        $f1, 0xD0($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CE268u;
            goto label_7ce268;
        }
    }
    ctx->pc = 0x7CE260u;
    // 0x7ce260: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7CE260u;
    {
        const bool branch_taken_0x7ce260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CE264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE260u;
        // 0x7ce264: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ce260) {
            ctx->pc = 0x7CE278u;
            goto label_7ce278;
        }
    }
    ctx->pc = 0x7CE268u;
label_7ce268:
    // 0x7ce268: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x7ce268u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7ce26c: 0x0  nop
    ctx->pc = 0x7ce26cu;
    // NOP
    // 0x7ce270: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x7CE270u;
    {
        const bool branch_taken_0x7ce270 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7ce270) {
            ctx->pc = 0x7CE274u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CE270u;
            // 0x7ce274: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CE278u;
            goto label_7ce278;
        }
    }
    ctx->pc = 0x7CE278u;
label_7ce278:
    // 0x7ce278: 0xe48000b0  swc1        $f0, 0xB0($a0)
    ctx->pc = 0x7ce278u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 176), bits); }
    // 0x7ce27c: 0x8c830050  lw          $v1, 0x50($a0)
    ctx->pc = 0x7ce27cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 80)));
label_7ce280:
    // 0x7ce280: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7ce280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ce284: 0x10650007  beq         $v1, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7CE284u;
    {
        const bool branch_taken_0x7ce284 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x7CE288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE284u;
        // 0x7ce288: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ce284) {
            ctx->pc = 0x7CE2A4u;
            goto label_7ce2a4;
        }
    }
    ctx->pc = 0x7CE28Cu;
    // 0x7ce28c: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x7CE28Cu;
    {
        const bool branch_taken_0x7ce28c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CE290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE28Cu;
        // 0x7ce290: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ce28c) {
            ctx->pc = 0x7CE320u;
            goto label_7ce320;
        }
    }
    ctx->pc = 0x7CE294u;
    // 0x7ce294: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7CE294u;
    {
        const bool branch_taken_0x7ce294 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7CE298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE294u;
        // 0x7ce298: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ce294) {
            ctx->pc = 0x7CE2ECu;
            goto label_7ce2ec;
        }
    }
    ctx->pc = 0x7CE29Cu;
    // 0x7ce29c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x7CE29Cu;
    {
        const bool branch_taken_0x7ce29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ce29c) {
            ctx->pc = 0x7CE324u;
            goto label_7ce324;
        }
    }
    ctx->pc = 0x7CE2A4u;
label_7ce2a4:
    // 0x7ce2a4: 0xc4800054  lwc1        $f0, 0x54($a0)
    ctx->pc = 0x7ce2a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ce2a8: 0xc4418c20  lwc1        $f1, -0x73E0($v0)
    ctx->pc = 0x7ce2a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294937632)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ce2ac: 0xc48203b4  lwc1        $f2, 0x3B4($a0)
    ctx->pc = 0x7ce2acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 948)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7ce2b0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7ce2b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7ce2b4: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x7ce2b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7ce2b8: 0x0  nop
    ctx->pc = 0x7ce2b8u;
    // NOP
    // 0x7ce2bc: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x7CE2BCu;
    {
        const bool branch_taken_0x7ce2bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7CE2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE2BCu;
        // 0x7ce2c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ce2bc) {
            ctx->pc = 0x7CE324u;
            goto label_7ce324;
        }
    }
    ctx->pc = 0x7CE2C4u;
    // 0x7ce2c4: 0x8c8203bc  lw          $v0, 0x3BC($a0)
    ctx->pc = 0x7ce2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 956)));
    // 0x7ce2c8: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7CE2C8u;
    {
        const bool branch_taken_0x7ce2c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CE2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE2C8u;
        // 0x7ce2cc: 0xac8000b0  sw          $zero, 0xB0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 176), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ce2c8) {
            ctx->pc = 0x7CE324u;
            goto label_7ce324;
        }
    }
    ctx->pc = 0x7CE2D0u;
    // 0x7ce2d0: 0x908202b5  lbu         $v0, 0x2B5($a0)
    ctx->pc = 0x7ce2d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 693)));
    // 0x7ce2d4: 0x14450013  bne         $v0, $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x7CE2D4u;
    {
        const bool branch_taken_0x7ce2d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x7CE2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE2D4u;
        // 0x7ce2d8: 0xa08002b4  sb          $zero, 0x2B4($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 692), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ce2d4) {
            ctx->pc = 0x7CE324u;
            goto label_7ce324;
        }
    }
    ctx->pc = 0x7CE2DCu;
    // 0x7ce2dc: 0xc1f3d40  jal         func_7CF500
    ctx->pc = 0x7CE2DCu;
    SET_GPR_U32(ctx, 31, 0x7CE2E4u);
    ctx->pc = 0x7CF500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF500u, 0x7CE2DCu, 0x7CE2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE2E4u;
label_7ce2e4:
    // 0x7ce2e4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x7CE2E4u;
    {
        const bool branch_taken_0x7ce2e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CE2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE2E4u;
        // 0x7ce2e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ce2e4) {
            ctx->pc = 0x7CE324u;
            goto label_7ce324;
        }
    }
    ctx->pc = 0x7CE2ECu;
label_7ce2ec:
    // 0x7ce2ec: 0xc48100b0  lwc1        $f1, 0xB0($a0)
    ctx->pc = 0x7ce2ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ce2f0: 0xc4800054  lwc1        $f0, 0x54($a0)
    ctx->pc = 0x7ce2f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ce2f4: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x7ce2f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7ce2f8: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x7CE2F8u;
    {
        const bool branch_taken_0x7ce2f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7ce2f8) {
            ctx->pc = 0x7CE324u;
            goto label_7ce324;
        }
    }
    ctx->pc = 0x7CE300u;
    // 0x7ce300: 0x8c8203bc  lw          $v0, 0x3BC($a0)
    ctx->pc = 0x7ce300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 956)));
    // 0x7ce304: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7CE304u;
    {
        const bool branch_taken_0x7ce304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ce304) {
            ctx->pc = 0x7CE324u;
            goto label_7ce324;
        }
    }
    ctx->pc = 0x7CE30Cu;
    // 0x7ce30c: 0x908202b5  lbu         $v0, 0x2B5($a0)
    ctx->pc = 0x7ce30cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 693)));
    // 0x7ce310: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7CE310u;
    {
        const bool branch_taken_0x7ce310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x7CE314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE310u;
        // 0x7ce314: 0xa08002b4  sb          $zero, 0x2B4($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 692), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ce310) {
            ctx->pc = 0x7CE320u;
            goto label_7ce320;
        }
    }
    ctx->pc = 0x7CE318u;
    // 0x7ce318: 0xc1f3d40  jal         func_7CF500
    ctx->pc = 0x7CE318u;
    SET_GPR_U32(ctx, 31, 0x7CE320u);
    ctx->pc = 0x7CF500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF500u, 0x7CE318u, 0x7CE320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE320u;
label_7ce320:
    // 0x7ce320: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ce320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7ce324:
    // 0x7ce324: 0x3e00008  jr          $ra
    ctx->pc = 0x7CE324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CE328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE324u;
        // 0x7ce328: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CE324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CE32Cu;
    // 0x7ce32c: 0x0  nop
    ctx->pc = 0x7ce32cu;
    // NOP
}
