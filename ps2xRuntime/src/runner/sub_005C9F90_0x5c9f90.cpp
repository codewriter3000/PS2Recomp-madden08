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

// Function: sub_005C9F90
// Address: 0x5c9f90 - 0x5ca038
void sub_005C9F90_0x5c9f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C9F90_0x5c9f90");
#endif

    switch (ctx->pc) {
        case 0x5c9facu: goto label_5c9fac;
        case 0x5c9fccu: goto label_5c9fcc;
        case 0x5c9fe0u: goto label_5c9fe0;
        case 0x5c9fecu: goto label_5c9fec;
        case 0x5c9ff8u: goto label_5c9ff8;
        case 0x5ca01cu: goto label_5ca01c;
        default: break;
    }

    ctx->pc = 0x5c9f90u;

    // 0x5c9f90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5c9f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5c9f94: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5c9f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5c9f98: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5c9f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5c9f9c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5c9f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5c9fa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c9fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c9fa4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5C9FA4u;
    SET_GPR_U32(ctx, 31, 0x5C9FACu);
    ctx->pc = 0x5C9FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9FA4u;
    // 0x5c9fa8: 0x309200ff  andi        $s2, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5C9FA4u, 0x5C9FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9FACu;
label_5c9fac:
    // 0x5c9fac: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5C9FACu;
    {
        const bool branch_taken_0x5c9fac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C9FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9FACu;
        // 0x5c9fb0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9fac) {
            ctx->pc = 0x5C9FE0u;
            goto label_5c9fe0;
        }
    }
    ctx->pc = 0x5C9FB4u;
    // 0x5c9fb4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5c9fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5c9fb8: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5c9fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5c9fbc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C9FBCu;
    {
        const bool branch_taken_0x5c9fbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C9FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9FBCu;
        // 0x5c9fc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9fbc) {
            ctx->pc = 0x5C9FD4u;
            goto label_5c9fd4;
        }
    }
    ctx->pc = 0x5C9FC4u;
    // 0x5c9fc4: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5C9FC4u;
    SET_GPR_U32(ctx, 31, 0x5C9FCCu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5C9FC4u, 0x5C9FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9FCCu;
label_5c9fcc:
    // 0x5c9fcc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5C9FCCu;
    {
        const bool branch_taken_0x5c9fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C9FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9FCCu;
        // 0x5c9fd0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9fcc) {
            ctx->pc = 0x5C9FD8u;
            goto label_5c9fd8;
        }
    }
    ctx->pc = 0x5C9FD4u;
label_5c9fd4:
    // 0x5c9fd4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5c9fd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5c9fd8:
    // 0x5c9fd8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5C9FD8u;
    {
        const bool branch_taken_0x5c9fd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C9FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C9FD8u;
        // 0x5c9fdc: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c9fd8) {
            ctx->pc = 0x5CA014u;
            goto label_5ca014;
        }
    }
    ctx->pc = 0x5C9FE0u;
label_5c9fe0:
    // 0x5c9fe0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5c9fe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9fe4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C9FE4u;
    SET_GPR_U32(ctx, 31, 0x5C9FECu);
    ctx->pc = 0x5C9FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9FE4u;
    // 0x5c9fe8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C9FE4u, 0x5C9FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9FECu;
label_5c9fec:
    // 0x5c9fec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c9fecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c9ff0: 0xc17279a  jal         func_5C9E68
    ctx->pc = 0x5C9FF0u;
    SET_GPR_U32(ctx, 31, 0x5C9FF8u);
    ctx->pc = 0x5C9FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C9FF0u;
    // 0x5c9ff4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9E68u, 0x5C9FF0u, 0x5C9FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C9FF8u;
label_5c9ff8:
    // 0x5c9ff8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x5c9ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5c9ffc: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5c9ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5ca000: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5ca000u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5ca004: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x5ca004u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x5ca008: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x5ca008u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5ca00c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x5CA00Cu;
    {
        const bool branch_taken_0x5ca00c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CA010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CA00Cu;
        // 0x5ca010: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ca00c) {
            ctx->pc = 0x5C9FE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c9fe0;
        }
    }
    ctx->pc = 0x5CA014u;
label_5ca014:
    // 0x5ca014: 0xc181556  jal         func_605558
    ctx->pc = 0x5CA014u;
    SET_GPR_U32(ctx, 31, 0x5CA01Cu);
    ctx->pc = 0x605558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605558u, 0x5CA014u, 0x5CA01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CA01Cu;
label_5ca01c:
    // 0x5ca01c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5ca01cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ca020: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5ca020u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ca024: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5ca024u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ca028: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ca028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ca02c: 0x3e00008  jr          $ra
    ctx->pc = 0x5CA02Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CA030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CA02Cu;
        // 0x5ca030: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CA02Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CA034u;
    // 0x5ca034: 0x0  nop
    ctx->pc = 0x5ca034u;
    // NOP
}
