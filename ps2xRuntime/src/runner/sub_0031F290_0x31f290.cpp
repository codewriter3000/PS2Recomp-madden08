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

// Function: sub_0031F290
// Address: 0x31f290 - 0x31f348
void sub_0031F290_0x31f290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031F290_0x31f290");
#endif

    switch (ctx->pc) {
        case 0x31f2c8u: goto label_31f2c8;
        case 0x31f30cu: goto label_31f30c;
        case 0x31f324u: goto label_31f324;
        default: break;
    }

    ctx->pc = 0x31f290u;

    // 0x31f290: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x31f290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x31f294: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x31f294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x31f298: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31f298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x31f29c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x31f29cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f2a0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x31f2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x31f2a4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x31f2a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f2a8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x31f2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x31f2ac: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x31f2acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f2b0: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x31F2B0u;
    {
        const bool branch_taken_0x31f2b0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31F2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F2B0u;
        // 0x31f2b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f2b0) {
            ctx->pc = 0x31F2E4u;
            goto label_31f2e4;
        }
    }
    ctx->pc = 0x31F2B8u;
    // 0x31f2b8: 0x82620000  lb          $v0, 0x0($s3)
    ctx->pc = 0x31f2b8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x31f2bc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x31F2BCu;
    {
        const bool branch_taken_0x31f2bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31F2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F2BCu;
        // 0x31f2c0: 0x26630001  addiu       $v1, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f2bc) {
            ctx->pc = 0x31F2E4u;
            goto label_31f2e4;
        }
    }
    ctx->pc = 0x31F2C4u;
    // 0x31f2c4: 0x0  nop
    ctx->pc = 0x31f2c4u;
    // NOP
label_31f2c8:
    // 0x31f2c8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x31f2c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x31f2cc: 0x226102b  sltu        $v0, $s1, $a2
    ctx->pc = 0x31f2ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x31f2d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x31F2D0u;
    {
        const bool branch_taken_0x31f2d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31f2d0) {
            ctx->pc = 0x31F2E4u;
            goto label_31f2e4;
        }
    }
    ctx->pc = 0x31F2D8u;
    // 0x31f2d8: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x31f2d8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x31f2dc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x31F2DCu;
    {
        const bool branch_taken_0x31f2dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31F2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F2DCu;
        // 0x31f2e0: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f2dc) {
            ctx->pc = 0x31F2C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31f2c8;
        }
    }
    ctx->pc = 0x31F2E4u;
label_31f2e4:
    // 0x31f2e4: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
    ctx->pc = 0x31F2E4u;
    {
        const bool branch_taken_0x31f2e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x31F2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F2E4u;
        // 0x31f2e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f2e4) {
            ctx->pc = 0x31F324u;
            goto label_31f324;
        }
    }
    ctx->pc = 0x31F2ECu;
    // 0x31f2ec: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x31f2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x31f2f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x31f2f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f2f4: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x31f2f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31f2f8: 0x94500002  lhu         $s0, 0x2($v0)
    ctx->pc = 0x31f2f8u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x31f2fc: 0x2112821  addu        $a1, $s0, $s1
    ctx->pc = 0x31f2fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x31f300: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x31f300u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f304: 0xc0c8198  jal         func_320660
    ctx->pc = 0x31F304u;
    SET_GPR_U32(ctx, 31, 0x31F30Cu);
    ctx->pc = 0x31F308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F304u;
    // 0x31f308: 0xa0482d  daddu       $t1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x320660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x320660u, 0x31F304u, 0x31F30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F30Cu;
label_31f30c:
    // 0x31f30c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x31f30cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x31f310: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x31f310u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f314: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x31f314u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f318: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x31f318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x31f31c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x31F31Cu;
    SET_GPR_U32(ctx, 31, 0x31F324u);
    ctx->pc = 0x31F320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F31Cu;
    // 0x31f320: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x31F31Cu, 0x31F324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31F324u;
label_31f324:
    // 0x31f324: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x31f324u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f328: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x31f328u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x31f32c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x31f32cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31f330: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31f330u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31f334: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x31f334u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31f338: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31f338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31f33c: 0x3e00008  jr          $ra
    ctx->pc = 0x31F33Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31F340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F33Cu;
        // 0x31f340: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31F33Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31F344u;
    // 0x31f344: 0x0  nop
    ctx->pc = 0x31f344u;
    // NOP
}
