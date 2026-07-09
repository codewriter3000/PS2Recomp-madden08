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

// Function: sub_0048CC40
// Address: 0x48cc40 - 0x48ccd0
void sub_0048CC40_0x48cc40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048CC40_0x48cc40");
#endif

    ctx->pc = 0x48cc40u;

    // 0x48cc40: 0x4810002  bgez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x48CC40u;
    {
        const bool branch_taken_0x48cc40 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x48CC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CC40u;
        // 0x48cc44: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48cc40) {
            ctx->pc = 0x48CC4Cu;
            goto label_48cc4c;
        }
    }
    ctx->pc = 0x48CC48u;
    // 0x48cc48: 0x31823  negu        $v1, $v1
    ctx->pc = 0x48cc48u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
label_48cc4c:
    // 0x48cc4c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x48cc4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x48cc50: 0x4600009  bltz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x48CC50u;
    {
        const bool branch_taken_0x48cc50 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x48CC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CC50u;
        // 0x48cc54: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48cc50) {
            ctx->pc = 0x48CC78u;
            goto label_48cc78;
        }
    }
    ctx->pc = 0x48CC58u;
    // 0x48cc58: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x48CC58u;
    {
        const bool branch_taken_0x48cc58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x48CC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CC58u;
        // 0x48cc5c: 0x46001046  mov.s       $f1, $f2 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48cc58) {
            ctx->pc = 0x48CC80u;
            goto label_48cc80;
        }
    }
    ctx->pc = 0x48CC60u;
    // 0x48cc60: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x48cc60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x48cc64: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x48cc64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x48cc68: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x48cc68u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x48cc6c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x48cc6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48cc70: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x48CC70u;
    {
        const bool branch_taken_0x48cc70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x48CC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CC70u;
        // 0x48cc74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48cc70) {
            ctx->pc = 0x48CC84u;
            goto label_48cc84;
        }
    }
    ctx->pc = 0x48CC78u;
label_48cc78:
    // 0x48cc78: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x48cc78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x48cc7c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x48cc7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_48cc80:
    // 0x48cc80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48cc80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_48cc84:
    // 0x48cc84: 0x14a2000c  bne         $a1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x48CC84u;
    {
        const bool branch_taken_0x48cc84 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x48cc84) {
            ctx->pc = 0x48CCB8u;
            goto label_48ccb8;
        }
    }
    ctx->pc = 0x48CC8Cu;
    // 0x48cc8c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x48cc8cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48cc90: 0x0  nop
    ctx->pc = 0x48cc90u;
    // NOP
    // 0x48cc94: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x48cc94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x48cc98: 0x0  nop
    ctx->pc = 0x48cc98u;
    // NOP
    // 0x48cc9c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x48CC9Cu;
    {
        const bool branch_taken_0x48cc9c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x48cc9c) {
            ctx->pc = 0x48CCB8u;
            goto label_48ccb8;
        }
    }
    ctx->pc = 0x48CCA4u;
    // 0x48cca4: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x48cca4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x48cca8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x48cca8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x48ccac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48ccacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48ccb0: 0x0  nop
    ctx->pc = 0x48ccb0u;
    // NOP
    // 0x48ccb4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x48ccb4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_48ccb8:
    // 0x48ccb8: 0x4830002  bgezl       $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x48CCB8u;
    {
        const bool branch_taken_0x48ccb8 = (GPR_S32(ctx, 4) >= 0);
        if (branch_taken_0x48ccb8) {
            ctx->pc = 0x48CCBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x48CCB8u;
            // 0x48ccbc: 0x46011080  add.s       $f2, $f2, $f1 (Delay Slot)
            ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x48CCC4u;
            goto label_48ccc4;
        }
    }
    ctx->pc = 0x48CCC0u;
    // 0x48ccc0: 0x46011081  sub.s       $f2, $f2, $f1
    ctx->pc = 0x48ccc0u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
label_48ccc4:
    // 0x48ccc4: 0x3e00008  jr          $ra
    ctx->pc = 0x48CCC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48CCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48CCC4u;
        // 0x48ccc8: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48CCC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48CCCCu;
    // 0x48cccc: 0x0  nop
    ctx->pc = 0x48ccccu;
    // NOP
}
