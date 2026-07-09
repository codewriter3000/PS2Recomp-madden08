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

// Function: sub_0058CCC0
// Address: 0x58ccc0 - 0x58cd48
void sub_0058CCC0_0x58ccc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058CCC0_0x58ccc0");
#endif

    switch (ctx->pc) {
        case 0x58ccd8u: goto label_58ccd8;
        case 0x58cd24u: goto label_58cd24;
        default: break;
    }

    ctx->pc = 0x58ccc0u;

    // 0x58ccc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x58ccc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x58ccc4: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x58ccc4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x58ccc8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x58ccc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x58cccc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58ccccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58ccd0: 0xc163220  jal         func_58C880
    ctx->pc = 0x58CCD0u;
    SET_GPR_U32(ctx, 31, 0x58CCD8u);
    ctx->pc = 0x58CCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58CCD0u;
    // 0x58ccd4: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C880u, 0x58CCD0u, 0x58CCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CCD8u;
label_58ccd8:
    // 0x58ccd8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x58ccd8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ccdc: 0x8e020034  lw          $v0, 0x34($s0)
    ctx->pc = 0x58ccdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x58cce0: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x58CCE0u;
    {
        const bool branch_taken_0x58cce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58cce0) {
            ctx->pc = 0x58CCE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58CCE0u;
            // 0x58cce4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58CD34u;
            goto label_58cd34;
        }
    }
    ctx->pc = 0x58CCE8u;
    // 0x58cce8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x58CCE8u;
    {
        const bool branch_taken_0x58cce8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x58CCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58CCE8u;
        // 0x58ccec: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58cce8) {
            ctx->pc = 0x58CD04u;
            goto label_58cd04;
        }
    }
    ctx->pc = 0x58CCF0u;
    // 0x58ccf0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x58ccf0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x58ccf4: 0x0  nop
    ctx->pc = 0x58ccf4u;
    // NOP
    // 0x58ccf8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x58ccf8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x58ccfc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x58CCFCu;
    {
        const bool branch_taken_0x58ccfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x58ccfc) {
            ctx->pc = 0x58CD1Cu;
            goto label_58cd1c;
        }
    }
    ctx->pc = 0x58CD04u;
label_58cd04:
    // 0x58cd04: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x58cd04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x58cd08: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x58cd08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x58cd0c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x58cd0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x58cd10: 0x0  nop
    ctx->pc = 0x58cd10u;
    // NOP
    // 0x58cd14: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x58cd14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x58cd18: 0x460c6300  add.s       $f12, $f12, $f12
    ctx->pc = 0x58cd18u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
label_58cd1c:
    // 0x58cd1c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x58CD1Cu;
    SET_GPR_U32(ctx, 31, 0x58CD24u);
    ctx->pc = 0x58CD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58CD1Cu;
    // 0x58cd20: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x58CD1Cu, 0x58CD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CD24u;
label_58cd24:
    // 0x58cd24: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x58cd24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58cd28: 0x42180b  movn        $v1, $v0, $v0
    ctx->pc = 0x58cd28u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x58cd2c: 0xae030034  sw          $v1, 0x34($s0)
    ctx->pc = 0x58cd2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 3));
    // 0x58cd30: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58cd30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_58cd34:
    // 0x58cd34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58cd34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58cd38: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x58cd38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x58cd3c: 0x3e00008  jr          $ra
    ctx->pc = 0x58CD3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58CD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58CD3Cu;
        // 0x58cd40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58CD3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58CD44u;
    // 0x58cd44: 0x0  nop
    ctx->pc = 0x58cd44u;
    // NOP
}
