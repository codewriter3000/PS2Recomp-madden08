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

// Function: sub_00543EB0
// Address: 0x543eb0 - 0x543f48
void sub_00543EB0_0x543eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00543EB0_0x543eb0");
#endif

    switch (ctx->pc) {
        case 0x543eccu: goto label_543ecc;
        case 0x543ee8u: goto label_543ee8;
        default: break;
    }

    ctx->pc = 0x543eb0u;

    // 0x543eb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x543eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x543eb4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x543eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x543eb8: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x543eb8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x543ebc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x543ebcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543ec0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x543ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x543ec4: 0xc1841bc  jal         func_6106F0
    ctx->pc = 0x543EC4u;
    SET_GPR_U32(ctx, 31, 0x543ECCu);
    ctx->pc = 0x543EC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543EC4u;
    // 0x543ec8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6106F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6106F0u, 0x543EC4u, 0x543ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543ECCu;
label_543ecc:
    // 0x543ecc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x543ECCu;
    {
        const bool branch_taken_0x543ecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x543ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543ECCu;
        // 0x543ed0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543ecc) {
            ctx->pc = 0x543F04u;
            goto label_543f04;
        }
    }
    ctx->pc = 0x543ED4u;
    // 0x543ed4: 0x3c013fb3  lui         $at, 0x3FB3
    ctx->pc = 0x543ed4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16307 << 16));
    // 0x543ed8: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x543ed8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x543edc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x543edcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x543ee0: 0xc181888  jal         func_606220
    ctx->pc = 0x543EE0u;
    SET_GPR_U32(ctx, 31, 0x543EE8u);
    ctx->pc = 0x543EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543EE0u;
    // 0x543ee4: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x543EE0u, 0x543EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543EE8u;
label_543ee8:
    // 0x543ee8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x543EE8u;
    {
        const bool branch_taken_0x543ee8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x543EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543EE8u;
        // 0x543eec: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x543ee8) {
            ctx->pc = 0x543F30u;
            goto label_543f30;
        }
    }
    ctx->pc = 0x543EF0u;
    // 0x543ef0: 0x3c013fcc  lui         $at, 0x3FCC
    ctx->pc = 0x543ef0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16332 << 16));
    // 0x543ef4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x543ef4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x543ef8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x543ef8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x543efc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x543EFCu;
    {
        const bool branch_taken_0x543efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x543F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543EFCu;
        // 0x543f00: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x543efc) {
            ctx->pc = 0x543F2Cu;
            goto label_543f2c;
        }
    }
    ctx->pc = 0x543F04u;
label_543f04:
    // 0x543f04: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x543f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x543f08: 0x24040054  addiu       $a0, $zero, 0x54
    ctx->pc = 0x543f08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x543f0c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x543f0cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x543f10: 0x14640007  bne         $v1, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x543F10u;
    {
        const bool branch_taken_0x543f10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x543F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543F10u;
        // 0x543f14: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x543f10) {
            ctx->pc = 0x543F30u;
            goto label_543f30;
        }
    }
    ctx->pc = 0x543F18u;
    // 0x543f18: 0x3c013fb3  lui         $at, 0x3FB3
    ctx->pc = 0x543f18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16307 << 16));
    // 0x543f1c: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x543f1cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x543f20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x543f20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x543f24: 0x0  nop
    ctx->pc = 0x543f24u;
    // NOP
    // 0x543f28: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x543f28u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_543f2c:
    // 0x543f2c: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x543f2cu;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_543f30:
    // 0x543f30: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x543f30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x543f34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x543f34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x543f38: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x543f38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x543f3c: 0x3e00008  jr          $ra
    ctx->pc = 0x543F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x543F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543F3Cu;
        // 0x543f40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x543F3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x543F44u;
    // 0x543f44: 0x0  nop
    ctx->pc = 0x543f44u;
    // NOP
}
