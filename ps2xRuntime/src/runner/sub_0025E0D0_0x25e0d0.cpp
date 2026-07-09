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

// Function: sub_0025E0D0
// Address: 0x25e0d0 - 0x25e168
void sub_0025E0D0_0x25e0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025E0D0_0x25e0d0");
#endif

    switch (ctx->pc) {
        case 0x25e0fcu: goto label_25e0fc;
        default: break;
    }

    ctx->pc = 0x25e0d0u;

    // 0x25e0d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25e0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25e0d4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25e0d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25e0d8: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x25e0d8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x25e0dc: 0x24a57db8  addiu       $a1, $a1, 0x7DB8
    ctx->pc = 0x25e0dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32184));
    // 0x25e0e0: 0x8f87eadc  lw          $a3, -0x1524($gp)
    ctx->pc = 0x25e0e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961884)));
    // 0x25e0e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25e0e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e0e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25e0e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25e0ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x25e0ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e0f0: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x25e0f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x25e0f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25E0F4u;
    SET_GPR_U32(ctx, 31, 0x25E0FCu);
    ctx->pc = 0x25E0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E0F4u;
    // 0x25e0f8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25E0F4u, 0x25E0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E0FCu;
label_25e0fc:
    // 0x25e0fc: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x25E0FCu;
    {
        const bool branch_taken_0x25e0fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25E100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E0FCu;
        // 0x25e100: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e0fc) {
            ctx->pc = 0x25E154u;
            goto label_25e154;
        }
    }
    ctx->pc = 0x25E104u;
    // 0x25e104: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x25e104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25e108: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x25E108u;
    {
        const bool branch_taken_0x25e108 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x25E10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E108u;
        // 0x25e10c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e108) {
            ctx->pc = 0x25E124u;
            goto label_25e124;
        }
    }
    ctx->pc = 0x25E110u;
    // 0x25e110: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x25e110u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x25e114: 0x0  nop
    ctx->pc = 0x25e114u;
    // NOP
    // 0x25e118: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x25e118u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x25e11c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x25E11Cu;
    {
        const bool branch_taken_0x25e11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e11c) {
            ctx->pc = 0x25E13Cu;
            goto label_25e13c;
        }
    }
    ctx->pc = 0x25E124u;
label_25e124:
    // 0x25e124: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x25e124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x25e128: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x25e128u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x25e12c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x25e12cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x25e130: 0x0  nop
    ctx->pc = 0x25e130u;
    // NOP
    // 0x25e134: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x25e134u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x25e138: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x25e138u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_25e13c:
    // 0x25e13c: 0x3c013f81  lui         $at, 0x3F81
    ctx->pc = 0x25e13cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16257 << 16));
    // 0x25e140: 0x34214afd  ori         $at, $at, 0x4AFD
    ctx->pc = 0x25e140u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)19197);
    // 0x25e144: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x25e144u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25e148: 0x0  nop
    ctx->pc = 0x25e148u;
    // NOP
    // 0x25e14c: 0x46000d02  mul.s       $f20, $f1, $f0
    ctx->pc = 0x25e14cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x25e150: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x25e150u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_25e154:
    // 0x25e154: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25e154u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25e158: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x25e158u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x25e15c: 0x3e00008  jr          $ra
    ctx->pc = 0x25E15Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25E160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E15Cu;
        // 0x25e160: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E15Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25E164u;
    // 0x25e164: 0x0  nop
    ctx->pc = 0x25e164u;
    // NOP
}
