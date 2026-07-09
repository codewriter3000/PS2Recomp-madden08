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

// Function: sub_003EFBA8
// Address: 0x3efba8 - 0x3efc28
void sub_003EFBA8_0x3efba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EFBA8_0x3efba8");
#endif

    switch (ctx->pc) {
        case 0x3efbe8u: goto label_3efbe8;
        case 0x3efbf0u: goto label_3efbf0;
        case 0x3efc10u: goto label_3efc10;
        default: break;
    }

    ctx->pc = 0x3efba8u;

    // 0x3efba8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3efba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3efbac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3efbacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3efbb0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3efbb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3efbb4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3efbb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3efbb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3efbb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3efbbc: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x3efbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x3efbc0: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x3efbc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x3efbc4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x3EFBC4u;
    {
        const bool branch_taken_0x3efbc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EFBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFBC4u;
        // 0x3efbc8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3efbc4) {
            ctx->pc = 0x3EFC14u;
            goto label_3efc14;
        }
    }
    ctx->pc = 0x3EFBCCu;
    // 0x3efbcc: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x3EFBCCu;
    {
        const bool branch_taken_0x3efbcc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EFBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFBCCu;
        // 0x3efbd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3efbcc) {
            ctx->pc = 0x3EFC08u;
            goto label_3efc08;
        }
    }
    ctx->pc = 0x3EFBD4u;
    // 0x3efbd4: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x3efbd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x3efbd8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3EFBD8u;
    {
        const bool branch_taken_0x3efbd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EFBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFBD8u;
        // 0x3efbdc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3efbd8) {
            ctx->pc = 0x3EFC10u;
            goto label_3efc10;
        }
    }
    ctx->pc = 0x3EFBE0u;
    // 0x3efbe0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3efbe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3efbe4: 0x0  nop
    ctx->pc = 0x3efbe4u;
    // NOP
label_3efbe8:
    // 0x3efbe8: 0xc0fbc28  jal         func_3EF0A0
    ctx->pc = 0x3EFBE8u;
    SET_GPR_U32(ctx, 31, 0x3EFBF0u);
    ctx->pc = 0x3EFBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EFBE8u;
    // 0x3efbec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EF0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EF0A0u, 0x3EFBE8u, 0x3EFBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EFBF0u;
label_3efbf0:
    // 0x3efbf0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3efbf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3efbf4: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x3efbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x3efbf8: 0x1602fffb  bne         $s0, $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x3EFBF8u;
    {
        const bool branch_taken_0x3efbf8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EFBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFBF8u;
        // 0x3efbfc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3efbf8) {
            ctx->pc = 0x3EFBE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3efbe8;
        }
    }
    ctx->pc = 0x3EFC00u;
    // 0x3efc00: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3EFC00u;
    {
        const bool branch_taken_0x3efc00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EFC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFC00u;
        // 0x3efc04: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3efc00) {
            ctx->pc = 0x3EFC14u;
            goto label_3efc14;
        }
    }
    ctx->pc = 0x3EFC08u;
label_3efc08:
    // 0x3efc08: 0xc0fbc28  jal         func_3EF0A0
    ctx->pc = 0x3EFC08u;
    SET_GPR_U32(ctx, 31, 0x3EFC10u);
    ctx->pc = 0x3EFC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EFC08u;
    // 0x3efc0c: 0x8c850044  lw          $a1, 0x44($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EF0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EF0A0u, 0x3EFC08u, 0x3EFC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EFC10u;
label_3efc10:
    // 0x3efc10: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3efc10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3efc14:
    // 0x3efc14: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3efc14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3efc18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3efc18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3efc1c: 0x3e00008  jr          $ra
    ctx->pc = 0x3EFC1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EFC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFC1Cu;
        // 0x3efc20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EFC1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EFC24u;
    // 0x3efc24: 0x0  nop
    ctx->pc = 0x3efc24u;
    // NOP
}
