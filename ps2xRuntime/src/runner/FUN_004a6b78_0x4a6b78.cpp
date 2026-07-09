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

// Function: FUN_004a6b78
// Address: 0x4a6b78 - 0x4a6be0
void FUN_004a6b78_0x4a6b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a6b78_0x4a6b78");
#endif

    switch (ctx->pc) {
        case 0x4a6b90u: goto label_4a6b90;
        case 0x4a6bb0u: goto label_4a6bb0;
        default: break;
    }

    ctx->pc = 0x4a6b78u;

    // 0x4a6b78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4a6b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4a6b7c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x4a6b7cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4a6b80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4a6b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4a6b84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4a6b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4a6b88: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4A6B88u;
    SET_GPR_U32(ctx, 31, 0x4A6B90u);
    ctx->pc = 0x4A6B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6B88u;
    // 0x4a6b8c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4A6B88u, 0x4A6B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6B90u;
label_4a6b90:
    // 0x4a6b90: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4A6B90u;
    {
        const bool branch_taken_0x4a6b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6B90u;
        // 0x4a6b94: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6b90) {
            ctx->pc = 0x4A6BCCu;
            goto label_4a6bcc;
        }
    }
    ctx->pc = 0x4A6B98u;
    // 0x4a6b98: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4a6b98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4a6b9c: 0x8c4400ec  lw          $a0, 0xEC($v0)
    ctx->pc = 0x4a6b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 236)));
    // 0x4a6ba0: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x4a6ba0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x4a6ba4: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4a6ba4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4a6ba8: 0xc12def6  jal         func_4B7BD8
    ctx->pc = 0x4A6BA8u;
    SET_GPR_U32(ctx, 31, 0x4A6BB0u);
    ctx->pc = 0x4A6BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6BA8u;
    // 0x4a6bac: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B7BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B7BD8u, 0x4A6BA8u, 0x4A6BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6BB0u;
label_4a6bb0:
    // 0x4a6bb0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4A6BB0u;
    {
        const bool branch_taken_0x4a6bb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6BB0u;
        // 0x4a6bb4: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6bb0) {
            ctx->pc = 0x4A6BCCu;
            goto label_4a6bcc;
        }
    }
    ctx->pc = 0x4A6BB8u;
    // 0x4a6bb8: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4a6bb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a6bbc: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4a6bbcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4a6bc0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4a6bc0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4a6bc4: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4a6bc4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4a6bc8: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x4a6bc8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_4a6bcc:
    // 0x4a6bcc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4a6bccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6bd0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4a6bd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a6bd4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4a6bd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a6bd8: 0x3e00008  jr          $ra
    ctx->pc = 0x4A6BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A6BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6BD8u;
        // 0x4a6bdc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A6BD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A6BE0u;
}
