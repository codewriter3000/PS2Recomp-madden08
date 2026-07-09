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

// Function: FUN_0057d9a0
// Address: 0x57d9a0 - 0x57da48
void FUN_0057d9a0_0x57d9a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057d9a0_0x57d9a0");
#endif

    switch (ctx->pc) {
        case 0x57d9c0u: goto label_57d9c0;
        case 0x57d9d0u: goto label_57d9d0;
        case 0x57d9e4u: goto label_57d9e4;
        case 0x57d9f4u: goto label_57d9f4;
        case 0x57da08u: goto label_57da08;
        default: break;
    }

    ctx->pc = 0x57d9a0u;

    // 0x57d9a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57d9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57d9a4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x57d9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x57d9a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57d9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57d9ac: 0x24848548  addiu       $a0, $a0, -0x7AB8
    ctx->pc = 0x57d9acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935880));
    // 0x57d9b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57d9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57d9b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57d9b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57d9b8: 0xc1c2760  jal         func_709D80
    ctx->pc = 0x57D9B8u;
    SET_GPR_U32(ctx, 31, 0x57D9C0u);
    ctx->pc = 0x57D9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D9B8u;
    // 0x57d9bc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D80u, 0x57D9B8u, 0x57D9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D9C0u;
label_57d9c0:
    // 0x57d9c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x57d9c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d9c4: 0x24050093  addiu       $a1, $zero, 0x93
    ctx->pc = 0x57d9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 147));
    // 0x57d9c8: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x57D9C8u;
    SET_GPR_U32(ctx, 31, 0x57D9D0u);
    ctx->pc = 0x57D9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D9C8u;
    // 0x57d9cc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x57D9C8u, 0x57D9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D9D0u;
label_57d9d0:
    // 0x57d9d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x57d9d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d9d4: 0x52000017  beql        $s0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x57D9D4u;
    {
        const bool branch_taken_0x57d9d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x57d9d4) {
            ctx->pc = 0x57D9D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57D9D4u;
            // 0x57d9d8: 0xaf919374  sw          $s1, -0x6C8C($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294939508), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57DA34u;
            goto label_57da34;
        }
    }
    ctx->pc = 0x57D9DCu;
    // 0x57d9dc: 0xc20636c  jal         func_818DB0
    ctx->pc = 0x57D9DCu;
    SET_GPR_U32(ctx, 31, 0x57D9E4u);
    ctx->pc = 0x57D9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D9DCu;
    // 0x57d9e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818DB0u, 0x57D9DCu, 0x57D9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D9E4u;
label_57d9e4:
    // 0x57d9e4: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x57D9E4u;
    {
        const bool branch_taken_0x57d9e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x57d9e4) {
            ctx->pc = 0x57D9E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57D9E4u;
            // 0x57d9e8: 0xaf919374  sw          $s1, -0x6C8C($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294939508), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57DA34u;
            goto label_57da34;
        }
    }
    ctx->pc = 0x57D9ECu;
    // 0x57d9ec: 0xc206380  jal         func_818E00
    ctx->pc = 0x57D9ECu;
    SET_GPR_U32(ctx, 31, 0x57D9F4u);
    ctx->pc = 0x57D9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D9ECu;
    // 0x57d9f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818E00u, 0x57D9ECu, 0x57D9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D9F4u;
label_57d9f4:
    // 0x57d9f4: 0x8e110040  lw          $s1, 0x40($s0)
    ctx->pc = 0x57d9f4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x57d9f8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x57d9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x57d9fc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x57D9FCu;
    {
        const bool branch_taken_0x57d9fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57DA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D9FCu;
        // 0x57da00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57d9fc) {
            ctx->pc = 0x57DA30u;
            goto label_57da30;
        }
    }
    ctx->pc = 0x57DA04u;
    // 0x57da04: 0x26230004  addiu       $v1, $s1, 0x4
    ctx->pc = 0x57da04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_57da08:
    // 0x57da08: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x57da08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57da0c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x57da0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x57da10: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x57da10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x57da14: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x57da14u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x57da18: 0xe4620008  swc1        $f2, 0x8($v1)
    ctx->pc = 0x57da18u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x57da1c: 0xe4610004  swc1        $f1, 0x4($v1)
    ctx->pc = 0x57da1cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x57da20: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x57da20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x57da24: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x57da24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x57da28: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x57DA28u;
    {
        const bool branch_taken_0x57da28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57DA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DA28u;
        // 0x57da2c: 0x2463001c  addiu       $v1, $v1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57da28) {
            ctx->pc = 0x57DA08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57da08;
        }
    }
    ctx->pc = 0x57DA30u;
label_57da30:
    // 0x57da30: 0xaf919374  sw          $s1, -0x6C8C($gp)
    ctx->pc = 0x57da30u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939508), GPR_U32(ctx, 17));
label_57da34:
    // 0x57da34: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57da34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57da38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x57da38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57da3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57da3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57da40: 0x3e00008  jr          $ra
    ctx->pc = 0x57DA40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57DA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DA40u;
        // 0x57da44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57DA40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57DA48u;
}
