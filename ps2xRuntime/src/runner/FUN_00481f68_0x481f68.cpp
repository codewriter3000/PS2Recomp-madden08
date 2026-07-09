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

// Function: FUN_00481f68
// Address: 0x481f68 - 0x482028
void FUN_00481f68_0x481f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00481f68_0x481f68");
#endif

    switch (ctx->pc) {
        case 0x481fa0u: goto label_481fa0;
        case 0x481fd4u: goto label_481fd4;
        case 0x481fe4u: goto label_481fe4;
        case 0x481ff4u: goto label_481ff4;
        default: break;
    }

    ctx->pc = 0x481f68u;

    // 0x481f68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x481f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x481f6c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x481f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x481f70: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x481f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x481f74: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x481f74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481f78: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x481f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x481f7c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x481f7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x481f80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x481f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x481f84: 0x8e221cfc  lw          $v0, 0x1CFC($s1)
    ctx->pc = 0x481f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 7420)));
    // 0x481f88: 0x2442ffe1  addiu       $v0, $v0, -0x1F
    ctx->pc = 0x481f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967265));
    // 0x481f8c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x481f8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x481f90: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x481F90u;
    {
        const bool branch_taken_0x481f90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x481F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481F90u;
        // 0x481f94: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481f90) {
            ctx->pc = 0x481FC0u;
            goto label_481fc0;
        }
    }
    ctx->pc = 0x481F98u;
    // 0x481f98: 0x26231cfc  addiu       $v1, $s1, 0x1CFC
    ctx->pc = 0x481f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 7420));
    // 0x481f9c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x481f9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_481fa0:
    // 0x481fa0: 0x2e02001e  sltiu       $v0, $s0, 0x1E
    ctx->pc = 0x481fa0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x481fa4: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x481FA4u;
    {
        const bool branch_taken_0x481fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x481FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481FA4u;
        // 0x481fa8: 0x24630018  addiu       $v1, $v1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481fa4) {
            ctx->pc = 0x48200Cu;
            goto label_48200c;
        }
    }
    ctx->pc = 0x481FACu;
    // 0x481fac: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x481facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x481fb0: 0x2442ffe1  addiu       $v0, $v0, -0x1F
    ctx->pc = 0x481fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967265));
    // 0x481fb4: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x481fb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x481fb8: 0x5040fff9  beql        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x481FB8u;
    {
        const bool branch_taken_0x481fb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x481fb8) {
            ctx->pc = 0x481FBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x481FB8u;
            // 0x481fbc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x481FA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_481fa0;
        }
    }
    ctx->pc = 0x481FC0u;
label_481fc0:
    // 0x481fc0: 0x2e02001e  sltiu       $v0, $s0, 0x1E
    ctx->pc = 0x481fc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x481fc4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x481FC4u;
    {
        const bool branch_taken_0x481fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x481FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481FC4u;
        // 0x481fc8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481fc4) {
            ctx->pc = 0x482010u;
            goto label_482010;
        }
    }
    ctx->pc = 0x481FCCu;
    // 0x481fcc: 0xc11e688  jal         func_479A20
    ctx->pc = 0x481FCCu;
    SET_GPR_U32(ctx, 31, 0x481FD4u);
    ctx->pc = 0x481FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481FCCu;
    // 0x481fd0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479A20u, 0x481FCCu, 0x481FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481FD4u;
label_481fd4:
    // 0x481fd4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x481FD4u;
    {
        const bool branch_taken_0x481fd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x481FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481FD4u;
        // 0x481fd8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481fd4) {
            ctx->pc = 0x482010u;
            goto label_482010;
        }
    }
    ctx->pc = 0x481FDCu;
    // 0x481fdc: 0xc11f37e  jal         func_47CDF8
    ctx->pc = 0x481FDCu;
    SET_GPR_U32(ctx, 31, 0x481FE4u);
    ctx->pc = 0x47CDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CDF8u, 0x481FDCu, 0x481FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481FE4u;
label_481fe4:
    // 0x481fe4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x481FE4u;
    {
        const bool branch_taken_0x481fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x481FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x481FE4u;
        // 0x481fe8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x481fe4) {
            ctx->pc = 0x482010u;
            goto label_482010;
        }
    }
    ctx->pc = 0x481FECu;
    // 0x481fec: 0xc11e6b2  jal         func_479AC8
    ctx->pc = 0x481FECu;
    SET_GPR_U32(ctx, 31, 0x481FF4u);
    ctx->pc = 0x481FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x481FECu;
    // 0x481ff0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479AC8u, 0x481FECu, 0x481FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x481FF4u;
label_481ff4:
    // 0x481ff4: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x481ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x481ff8: 0x2442005a  addiu       $v0, $v0, 0x5A
    ctx->pc = 0x481ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 90));
    // 0x481ffc: 0x2032018  mult        $a0, $s0, $v1
    ctx->pc = 0x481ffcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x482000: 0x911821  addu        $v1, $a0, $s1
    ctx->pc = 0x482000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x482004: 0x8c641d00  lw          $a0, 0x1D00($v1)
    ctx->pc = 0x482004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 7424)));
    // 0x482008: 0x82902a  slt         $s2, $a0, $v0
    ctx->pc = 0x482008u;
    SET_GPR_U64(ctx, 18, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_48200c:
    // 0x48200c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x48200cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_482010:
    // 0x482010: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x482010u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x482014: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x482014u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x482018: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x482018u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48201c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48201cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x482020: 0x3e00008  jr          $ra
    ctx->pc = 0x482020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482020u;
        // 0x482024: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482028u;
}
