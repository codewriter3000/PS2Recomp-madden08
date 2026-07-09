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

// Function: FUN_00799c28
// Address: 0x799c28 - 0x799d00
void FUN_00799c28_0x799c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00799c28_0x799c28");
#endif

    switch (ctx->pc) {
        case 0x799c60u: goto label_799c60;
        case 0x799c78u: goto label_799c78;
        case 0x799c88u: goto label_799c88;
        case 0x799c9cu: goto label_799c9c;
        case 0x799cccu: goto label_799ccc;
        case 0x799ce4u: goto label_799ce4;
        default: break;
    }

    ctx->pc = 0x799c28u;

    // 0x799c28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x799c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x799c2c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x799c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x799c30: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x799c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x799c34: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x799c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x799c38: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x799c38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799c3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x799c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x799c40: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x799c40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x799c44: 0x1460001a  bnez        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x799C44u;
    {
        const bool branch_taken_0x799c44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x799C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799C44u;
        // 0x799c48: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799c44) {
            ctx->pc = 0x799CB0u;
            goto label_799cb0;
        }
    }
    ctx->pc = 0x799C4Cu;
    // 0x799c4c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x799c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x799c50: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x799C50u;
    {
        const bool branch_taken_0x799c50 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x799C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799C50u;
        // 0x799c54: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799c50) {
            ctx->pc = 0x799C80u;
            goto label_799c80;
        }
    }
    ctx->pc = 0x799C58u;
    // 0x799c58: 0xc1e6c66  jal         func_79B198
    ctx->pc = 0x799C58u;
    SET_GPR_U32(ctx, 31, 0x799C60u);
    ctx->pc = 0x799C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799C58u;
    // 0x799c5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79B198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79B198u, 0x799C58u, 0x799C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x799C60u;
label_799c60:
    // 0x799c60: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x799c60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x799c64: 0x8e450028  lw          $a1, 0x28($s2)
    ctx->pc = 0x799c64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x799c68: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x799c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x799c6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x799c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799c70: 0xc1e5d38  jal         func_7974E0
    ctx->pc = 0x799C70u;
    SET_GPR_U32(ctx, 31, 0x799C78u);
    ctx->pc = 0x799C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799C70u;
    // 0x799c74: 0xc46c0008  lwc1        $f12, 0x8($v1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7974E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7974E0u, 0x799C70u, 0x799C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x799C78u;
label_799c78:
    // 0x799c78: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x799C78u;
    {
        const bool branch_taken_0x799c78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799C78u;
        // 0x799c7c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799c78) {
            ctx->pc = 0x799CE8u;
            goto label_799ce8;
        }
    }
    ctx->pc = 0x799C80u;
label_799c80:
    // 0x799c80: 0x26500008  addiu       $s0, $s2, 0x8
    ctx->pc = 0x799c80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x799c84: 0xc60c0000  lwc1        $f12, 0x0($s0)
    ctx->pc = 0x799c84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_799c88:
    // 0x799c88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x799c88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799c8c: 0x8e450028  lw          $a1, 0x28($s2)
    ctx->pc = 0x799c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x799c90: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x799c90u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x799c94: 0xc1e5d38  jal         func_7974E0
    ctx->pc = 0x799C94u;
    SET_GPR_U32(ctx, 31, 0x799C9Cu);
    ctx->pc = 0x799C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799C94u;
    // 0x799c98: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7974E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7974E0u, 0x799C94u, 0x799C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x799C9Cu;
label_799c9c:
    // 0x799c9c: 0x2a220006  slti        $v0, $s1, 0x6
    ctx->pc = 0x799c9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x799ca0: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x799CA0u;
    {
        const bool branch_taken_0x799ca0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x799ca0) {
            ctx->pc = 0x799CA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x799CA0u;
            // 0x799ca4: 0xc60c0000  lwc1        $f12, 0x0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x799C88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_799c88;
        }
    }
    ctx->pc = 0x799CA8u;
    // 0x799ca8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x799CA8u;
    {
        const bool branch_taken_0x799ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799CA8u;
        // 0x799cac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799ca8) {
            ctx->pc = 0x799CE8u;
            goto label_799ce8;
        }
    }
    ctx->pc = 0x799CB0u;
label_799cb0:
    // 0x799cb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x799cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799cb4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x799CB4u;
    {
        const bool branch_taken_0x799cb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x799CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799CB4u;
        // 0x799cb8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799cb4) {
            ctx->pc = 0x799CD4u;
            goto label_799cd4;
        }
    }
    ctx->pc = 0x799CBCu;
    // 0x799cbc: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x799CBCu;
    {
        const bool branch_taken_0x799cbc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x799CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799CBCu;
        // 0x799cc0: 0x2402fff1  addiu       $v0, $zero, -0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799cbc) {
            ctx->pc = 0x799CE8u;
            goto label_799ce8;
        }
    }
    ctx->pc = 0x799CC4u;
    // 0x799cc4: 0xc1e6638  jal         func_7998E0
    ctx->pc = 0x799CC4u;
    SET_GPR_U32(ctx, 31, 0x799CCCu);
    ctx->pc = 0x799CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799CC4u;
    // 0x799cc8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7998E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7998E0u, 0x799CC4u, 0x799CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x799CCCu;
label_799ccc:
    // 0x799ccc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x799CCCu;
    {
        const bool branch_taken_0x799ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799CCCu;
        // 0x799cd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799ccc) {
            ctx->pc = 0x799CE8u;
            goto label_799ce8;
        }
    }
    ctx->pc = 0x799CD4u;
label_799cd4:
    // 0x799cd4: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x799CD4u;
    {
        const bool branch_taken_0x799cd4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x799CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799CD4u;
        // 0x799cd8: 0x2402fff1  addiu       $v0, $zero, -0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967281));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799cd4) {
            ctx->pc = 0x799CE8u;
            goto label_799ce8;
        }
    }
    ctx->pc = 0x799CDCu;
    // 0x799cdc: 0xc1e6652  jal         func_799948
    ctx->pc = 0x799CDCu;
    SET_GPR_U32(ctx, 31, 0x799CE4u);
    ctx->pc = 0x799CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799CDCu;
    // 0x799ce0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x799948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x799948u, 0x799CDCu, 0x799CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x799CE4u;
label_799ce4:
    // 0x799ce4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x799ce4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_799ce8:
    // 0x799ce8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x799ce8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x799cec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x799cecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x799cf0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x799cf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x799cf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x799cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x799cf8: 0x3e00008  jr          $ra
    ctx->pc = 0x799CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x799CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799CF8u;
        // 0x799cfc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799D00u;
}
