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

// Function: FUN_007b2f70
// Address: 0x7b2f70 - 0x7b3028
void FUN_007b2f70_0x7b2f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b2f70_0x7b2f70");
#endif

    switch (ctx->pc) {
        case 0x7b2facu: goto label_7b2fac;
        case 0x7b2fc0u: goto label_7b2fc0;
        case 0x7b2fe0u: goto label_7b2fe0;
        case 0x7b2ff4u: goto label_7b2ff4;
        default: break;
    }

    ctx->pc = 0x7b2f70u;

    // 0x7b2f70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7b2f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7b2f74: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x7b2f74u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x7b2f78: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7b2f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7b2f7c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7b2f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7b2f80: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7b2f80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2f84: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7b2f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7b2f88: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7b2f88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2f8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b2f8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b2f90: 0xae320000  sw          $s2, 0x0($s1)
    ctx->pc = 0x7b2f90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
    // 0x7b2f94: 0x1240001a  beqz        $s2, . + 4 + (0x1A << 2)
    ctx->pc = 0x7B2F94u;
    {
        const bool branch_taken_0x7b2f94 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2F94u;
        // 0x7b2f98: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2f94) {
            ctx->pc = 0x7B3000u;
            goto label_7b3000;
        }
    }
    ctx->pc = 0x7B2F9Cu;
    // 0x7b2f9c: 0x10c0000d  beqz        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x7B2F9Cu;
    {
        const bool branch_taken_0x7b2f9c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2F9Cu;
        // 0x7b2fa0: 0x128140  sll         $s0, $s2, 5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2f9c) {
            ctx->pc = 0x7B2FD4u;
            goto label_7b2fd4;
        }
    }
    ctx->pc = 0x7B2FA4u;
    // 0x7b2fa4: 0xc1ecaea  jal         func_7B2BA8
    ctx->pc = 0x7B2FA4u;
    SET_GPR_U32(ctx, 31, 0x7B2FACu);
    ctx->pc = 0x7B2FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2FA4u;
    // 0x7b2fa8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2BA8u, 0x7B2FA4u, 0x7B2FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2FACu;
label_7b2fac:
    // 0x7b2fac: 0x8f861abc  lw          $a2, 0x1ABC($gp)
    ctx->pc = 0x7b2facu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6844)));
    // 0x7b2fb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7b2fb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2fb4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7b2fb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2fb8: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7B2FB8u;
    SET_GPR_U32(ctx, 31, 0x7B2FC0u);
    ctx->pc = 0x7B2FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2FB8u;
    // 0x7b2fbc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7B2FB8u, 0x7B2FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2FC0u;
label_7b2fc0:
    // 0x7b2fc0: 0x121900  sll         $v1, $s2, 4
    ctx->pc = 0x7b2fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x7b2fc4: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x7b2fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x7b2fc8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x7b2fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7b2fcc: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7B2FCCu;
    {
        const bool branch_taken_0x7b2fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2FCCu;
        // 0x7b2fd0: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2fcc) {
            ctx->pc = 0x7B3008u;
            goto label_7b3008;
        }
    }
    ctx->pc = 0x7B2FD4u;
label_7b2fd4:
    // 0x7b2fd4: 0x128100  sll         $s0, $s2, 4
    ctx->pc = 0x7b2fd4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 4));
    // 0x7b2fd8: 0xc1ecaea  jal         func_7B2BA8
    ctx->pc = 0x7B2FD8u;
    SET_GPR_U32(ctx, 31, 0x7B2FE0u);
    ctx->pc = 0x7B2FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2FD8u;
    // 0x7b2fdc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2BA8u, 0x7B2FD8u, 0x7B2FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2FE0u;
label_7b2fe0:
    // 0x7b2fe0: 0x8f861abc  lw          $a2, 0x1ABC($gp)
    ctx->pc = 0x7b2fe0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6844)));
    // 0x7b2fe4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7b2fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2fe8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7b2fe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2fec: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7B2FECu;
    SET_GPR_U32(ctx, 31, 0x7B2FF4u);
    ctx->pc = 0x7B2FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2FECu;
    // 0x7b2ff0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7B2FECu, 0x7B2FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B2FF4u;
label_7b2ff4:
    // 0x7b2ff4: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x7b2ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x7b2ff8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7B2FF8u;
    {
        const bool branch_taken_0x7b2ff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B2FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2FF8u;
        // 0x7b2ffc: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2ff8) {
            ctx->pc = 0x7B3008u;
            goto label_7b3008;
        }
    }
    ctx->pc = 0x7B3000u;
label_7b3000:
    // 0x7b3000: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x7b3000u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x7b3004: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x7b3004u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
label_7b3008:
    // 0x7b3008: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x7b3008u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x7b300c: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x7b300cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x7b3010: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7b3010u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b3014: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7b3014u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b3018: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7b3018u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b301c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b301cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b3020: 0x3e00008  jr          $ra
    ctx->pc = 0x7B3020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B3024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3020u;
        // 0x7b3024: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B3020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B3028u;
}
