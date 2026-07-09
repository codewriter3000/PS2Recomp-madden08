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

// Function: FUN_0068cb80
// Address: 0x68cb80 - 0x68cc00
void FUN_0068cb80_0x68cb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0068cb80_0x68cb80");
#endif

    switch (ctx->pc) {
        case 0x68cba0u: goto label_68cba0;
        case 0x68cbccu: goto label_68cbcc;
        default: break;
    }

    ctx->pc = 0x68cb80u;

    // 0x68cb80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x68cb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x68cb84: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x68cb84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x68cb88: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x68cb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x68cb8c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x68cb8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68cb90: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x68cb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x68cb94: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x68cb94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68cb98: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x68cb98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x68cb9c: 0x3c110087  lui         $s1, 0x87
    ctx->pc = 0x68cb9cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)135 << 16));
label_68cba0:
    // 0x68cba0: 0x8e22b620  lw          $v0, -0x49E0($s1)
    ctx->pc = 0x68cba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294948384)));
    // 0x68cba4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x68cba4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x68cba8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x68CBA8u;
    {
        const bool branch_taken_0x68cba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68CBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68CBA8u;
        // 0x68cbac: 0x2623b620  addiu       $v1, $s1, -0x49E0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294948384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68cba8) {
            ctx->pc = 0x68CBD8u;
            goto label_68cbd8;
        }
    }
    ctx->pc = 0x68CBB0u;
    // 0x68cbb0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x68cbb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x68cbb4: 0x24660024  addiu       $a2, $v1, 0x24
    ctx->pc = 0x68cbb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
    // 0x68cbb8: 0xa4700028  sh          $s0, 0x28($v1)
    ctx->pc = 0x68cbb8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 40), (uint16_t)GPR_U32(ctx, 16));
    // 0x68cbbc: 0x24a5ce98  addiu       $a1, $a1, -0x3168
    ctx->pc = 0x68cbbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954648));
    // 0x68cbc0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x68cbc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68cbc4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x68CBC4u;
    SET_GPR_U32(ctx, 31, 0x68CBCCu);
    ctx->pc = 0x68CBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68CBC4u;
    // 0x68cbc8: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x68CBC4u, 0x68CBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68CBCCu;
label_68cbcc:
    // 0x68cbcc: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x68cbccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68cbd0: 0x5472fff3  bnel        $v1, $s2, . + 4 + (-0xD << 2)
    ctx->pc = 0x68CBD0u;
    {
        const bool branch_taken_0x68cbd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x68cbd0) {
            ctx->pc = 0x68CBD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68CBD0u;
            // 0x68cbd4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68CBA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_68cba0;
        }
    }
    ctx->pc = 0x68CBD8u;
label_68cbd8:
    // 0x68cbd8: 0x8e23b620  lw          $v1, -0x49E0($s1)
    ctx->pc = 0x68cbd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294948384)));
    // 0x68cbdc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x68cbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x68cbe0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x68cbe0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x68cbe4: 0x203182b  sltu        $v1, $s0, $v1
    ctx->pc = 0x68cbe4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x68cbe8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x68cbe8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68cbec: 0x203100b  movn        $v0, $s0, $v1
    ctx->pc = 0x68cbecu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x68cbf0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x68cbf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68cbf4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x68cbf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x68cbf8: 0x3e00008  jr          $ra
    ctx->pc = 0x68CBF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68CBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68CBF8u;
        // 0x68cbfc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68CBF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68CC00u;
}
