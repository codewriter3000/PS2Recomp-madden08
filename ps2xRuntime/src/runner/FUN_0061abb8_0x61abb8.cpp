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

// Function: FUN_0061abb8
// Address: 0x61abb8 - 0x61ac28
void FUN_0061abb8_0x61abb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061abb8_0x61abb8");
#endif

    switch (ctx->pc) {
        case 0x61abd8u: goto label_61abd8;
        case 0x61abe8u: goto label_61abe8;
        default: break;
    }

    ctx->pc = 0x61abb8u;

    // 0x61abb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x61abb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x61abbc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x61abbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x61abc0: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x61abc0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x61abc4: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x61abc4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x61abc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61abc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61abcc: 0x24040041  addiu       $a0, $zero, 0x41
    ctx->pc = 0x61abccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x61abd0: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x61ABD0u;
    SET_GPR_U32(ctx, 31, 0x61ABD8u);
    ctx->pc = 0x61ABD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61ABD0u;
    // 0x61abd4: 0xc7949c84  lwc1        $f20, -0x637C($gp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294941828)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x61ABD0u, 0x61ABD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61ABD8u;
label_61abd8:
    // 0x61abd8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x61ABD8u;
    {
        const bool branch_taken_0x61abd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x61ABDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61ABD8u;
        // 0x61abdc: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61abd8) {
            ctx->pc = 0x61AC14u;
            goto label_61ac14;
        }
    }
    ctx->pc = 0x61ABE0u;
    // 0x61abe0: 0xc186736  jal         func_619CD8
    ctx->pc = 0x61ABE0u;
    SET_GPR_U32(ctx, 31, 0x61ABE8u);
    ctx->pc = 0x61ABE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61ABE0u;
    // 0x61abe4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CD8u, 0x61ABE0u, 0x61ABE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61ABE8u;
label_61abe8:
    // 0x61abe8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x61abe8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61abec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x61abecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61abf0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x61ABF0u;
    {
        const bool branch_taken_0x61abf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61ABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61ABF0u;
        // 0x61abf4: 0xc78050fc  lwc1        $f0, 0x50FC($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 20732)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61abf0) {
            ctx->pc = 0x61AC0Cu;
            goto label_61ac0c;
        }
    }
    ctx->pc = 0x61ABF8u;
    // 0x61abf8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x61ABF8u;
    {
        const bool branch_taken_0x61abf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x61ABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61ABF8u;
        // 0x61abfc: 0x2c620004  sltiu       $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61abf8) {
            ctx->pc = 0x61AC10u;
            goto label_61ac10;
        }
    }
    ctx->pc = 0x61AC00u;
    // 0x61ac00: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x61AC00u;
    {
        const bool branch_taken_0x61ac00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x61ac00) {
            ctx->pc = 0x61AC04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61AC00u;
            // 0x61ac04: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x61AC14u;
            goto label_61ac14;
        }
    }
    ctx->pc = 0x61AC08u;
    // 0x61ac08: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x61ac08u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_61ac0c:
    // 0x61ac0c: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x61ac0cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_61ac10:
    // 0x61ac10: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x61ac10u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_61ac14:
    // 0x61ac14: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x61ac14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61ac18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61ac18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61ac1c: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x61ac1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x61ac20: 0x3e00008  jr          $ra
    ctx->pc = 0x61AC20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61AC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AC20u;
        // 0x61ac24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61AC20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61AC28u;
}
