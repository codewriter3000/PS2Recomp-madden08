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

// Function: FUN_003a2f78
// Address: 0x3a2f78 - 0x3a2ff4
void FUN_003a2f78_0x3a2f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a2f78_0x3a2f78");
#endif

    switch (ctx->pc) {
        case 0x3a2f78u: goto label_3a2f78;
        case 0x3a2f7cu: goto label_3a2f7c;
        case 0x3a2f80u: goto label_3a2f80;
        case 0x3a2f84u: goto label_3a2f84;
        case 0x3a2f88u: goto label_3a2f88;
        case 0x3a2f8cu: goto label_3a2f8c;
        case 0x3a2f90u: goto label_3a2f90;
        case 0x3a2f94u: goto label_3a2f94;
        case 0x3a2f98u: goto label_3a2f98;
        case 0x3a2f9cu: goto label_3a2f9c;
        case 0x3a2fa0u: goto label_3a2fa0;
        case 0x3a2fa4u: goto label_3a2fa4;
        case 0x3a2fa8u: goto label_3a2fa8;
        case 0x3a2facu: goto label_3a2fac;
        case 0x3a2fb0u: goto label_3a2fb0;
        case 0x3a2fb4u: goto label_3a2fb4;
        case 0x3a2fb8u: goto label_3a2fb8;
        case 0x3a2fbcu: goto label_3a2fbc;
        case 0x3a2fc0u: goto label_3a2fc0;
        case 0x3a2fc4u: goto label_3a2fc4;
        case 0x3a2fc8u: goto label_3a2fc8;
        case 0x3a2fccu: goto label_3a2fcc;
        case 0x3a2fd0u: goto label_3a2fd0;
        case 0x3a2fd4u: goto label_3a2fd4;
        case 0x3a2fd8u: goto label_3a2fd8;
        case 0x3a2fdcu: goto label_3a2fdc;
        case 0x3a2fe0u: goto label_3a2fe0;
        case 0x3a2fe4u: goto label_3a2fe4;
        case 0x3a2fe8u: goto label_3a2fe8;
        case 0x3a2fecu: goto label_3a2fec;
        case 0x3a2ff0u: goto label_3a2ff0;
        default: break;
    }

    ctx->pc = 0x3a2f78u;

label_3a2f78:
    // 0x3a2f78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a2f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3a2f7c:
    // 0x3a2f7c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2f7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a2f80:
    // 0x3a2f80: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a2f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3a2f84:
    // 0x3a2f84: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_3a2f88:
    if (ctx->pc == 0x3A2F88u) {
        ctx->pc = 0x3A2F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2F84u;
        // 0x3a2f88: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2F8Cu;
        goto label_3a2f8c;
    }
    ctx->pc = 0x3A2F84u;
    {
        const bool branch_taken_0x3a2f84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2F84u;
        // 0x3a2f88: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2f84) {
            ctx->pc = 0x3A2FDCu;
            goto label_3a2fdc;
        }
    }
    ctx->pc = 0x3A2F8Cu;
label_3a2f8c:
    // 0x3a2f8c: 0xc0e94d2  jal         func_3A5348
label_3a2f90:
    if (ctx->pc == 0x3A2F90u) {
        ctx->pc = 0x3A2F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2F8Cu;
        // 0x3a2f90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2F94u;
        goto label_3a2f94;
    }
    ctx->pc = 0x3A2F8Cu;
    SET_GPR_U32(ctx, 31, 0x3A2F94u);
    ctx->pc = 0x3A2F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2F8Cu;
    // 0x3a2f90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A2F8Cu, 0x3A2F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2F94u;
label_3a2f94:
    // 0x3a2f94: 0xc115ad6  jal         func_456B58
label_3a2f98:
    if (ctx->pc == 0x3A2F98u) {
        ctx->pc = 0x3A2F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2F94u;
        // 0x3a2f98: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2F9Cu;
        goto label_3a2f9c;
    }
    ctx->pc = 0x3A2F94u;
    SET_GPR_U32(ctx, 31, 0x3A2F9Cu);
    ctx->pc = 0x3A2F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2F94u;
    // 0x3a2f98: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A2F94u, 0x3A2F9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2F9Cu;
label_3a2f9c:
    // 0x3a2f9c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a2f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a2fa0:
    // 0x3a2fa0: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x3a2fa0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_3a2fa4:
    // 0x3a2fa4: 0x8c6500ac  lw          $a1, 0xAC($v1)
    ctx->pc = 0x3a2fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_3a2fa8:
    // 0x3a2fa8: 0xa0f809  jalr        $a1
label_3a2fac:
    if (ctx->pc == 0x3A2FACu) {
        ctx->pc = 0x3A2FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2FA8u;
        // 0x3a2fac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2FB0u;
        goto label_3a2fb0;
    }
    ctx->pc = 0x3A2FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A2FB0u);
        ctx->pc = 0x3A2FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2FA8u;
        // 0x3a2fac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2FA8u, 0x3A2FB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A2FB0u;
label_3a2fb0:
    // 0x3a2fb0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a2fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a2fb4:
    // 0x3a2fb4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a2fb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3a2fb8:
    // 0x3a2fb8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3a2fb8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3a2fbc:
    // 0x3a2fbc: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3a2fbcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3a2fc0:
    // 0x3a2fc0: 0xc0f809  jalr        $a2
label_3a2fc4:
    if (ctx->pc == 0x3A2FC4u) {
        ctx->pc = 0x3A2FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2FC0u;
        // 0x3a2fc4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2FC8u;
        goto label_3a2fc8;
    }
    ctx->pc = 0x3A2FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3A2FC8u);
        ctx->pc = 0x3A2FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2FC0u;
        // 0x3a2fc4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2FC0u, 0x3A2FC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A2FC8u;
label_3a2fc8:
    // 0x3a2fc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a2fc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a2fcc:
    // 0x3a2fcc: 0x8f845aa8  lw          $a0, 0x5AA8($gp)
    ctx->pc = 0x3a2fccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23208)));
label_3a2fd0:
    // 0x3a2fd0: 0xc115d5a  jal         func_457568
label_3a2fd4:
    if (ctx->pc == 0x3A2FD4u) {
        ctx->pc = 0x3A2FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2FD0u;
        // 0x3a2fd4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2FD8u;
        goto label_3a2fd8;
    }
    ctx->pc = 0x3A2FD0u;
    SET_GPR_U32(ctx, 31, 0x3A2FD8u);
    ctx->pc = 0x3A2FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2FD0u;
    // 0x3a2fd4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3A2FD0u, 0x3A2FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2FD8u;
label_3a2fd8:
    // 0x3a2fd8: 0xaf905aa8  sw          $s0, 0x5AA8($gp)
    ctx->pc = 0x3a2fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23208), GPR_U32(ctx, 16));
label_3a2fdc:
    // 0x3a2fdc: 0xc0e94f0  jal         func_3A53C0
label_3a2fe0:
    if (ctx->pc == 0x3A2FE0u) {
        ctx->pc = 0x3A2FE4u;
        goto label_3a2fe4;
    }
    ctx->pc = 0x3A2FDCu;
    SET_GPR_U32(ctx, 31, 0x3A2FE4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2FDCu, 0x3A2FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2FE4u;
label_3a2fe4:
    // 0x3a2fe4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a2fe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3a2fe8:
    // 0x3a2fe8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2fe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a2fec:
    // 0x3a2fec: 0x3e00008  jr          $ra
label_3a2ff0:
    if (ctx->pc == 0x3A2FF0u) {
        ctx->pc = 0x3A2FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2FECu;
        // 0x3a2ff0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A2FF4u;
        goto label_fallthrough_0x3a2fec;
    }
    ctx->pc = 0x3A2FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2FECu;
        // 0x3a2ff0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a2fec:
    ctx->pc = 0x3A2FF4u;
}
