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

// Function: FUN_001c3f38
// Address: 0x1c3f38 - 0x1c3fe8
void FUN_001c3f38_0x1c3f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c3f38_0x1c3f38");
#endif

    switch (ctx->pc) {
        case 0x1c3f64u: goto label_1c3f64;
        default: break;
    }

    ctx->pc = 0x1c3f38u;

    // 0x1c3f38: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1c3f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1c3f3c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1c3f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1c3f40: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1c3f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1c3f44: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1c3f44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3f48: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c3f48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c3f4c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1c3f4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3f50: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x1c3f50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3f54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c3f54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c3f58: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1c3f58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3f5c: 0xc067cd8  jal         func_19F360
    ctx->pc = 0x1C3F5Cu;
    SET_GPR_U32(ctx, 31, 0x1C3F64u);
    ctx->pc = 0x1C3F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C3F5Cu;
    // 0x1c3f60: 0x37a80004  ori         $t0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F360u, 0x1C3F5Cu, 0x1C3F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C3F64u;
label_1c3f64:
    // 0x1c3f64: 0x2e05003c  sltiu       $a1, $s0, 0x3C
    ctx->pc = 0x1c3f64u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x1c3f68: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C3F68u;
    {
        const bool branch_taken_0x1c3f68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3F68u;
        // 0x1c3f6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3f68) {
            ctx->pc = 0x1C3F80u;
            goto label_1c3f80;
        }
    }
    ctx->pc = 0x1C3F70u;
    // 0x1c3f70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c3f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c3f74: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1c3f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c3f78: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1c3f78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1c3f7c: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x1c3f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_1c3f80:
    // 0x1c3f80: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x1c3f80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c3f84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c3f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c3f88: 0x14c2000b  bne         $a2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C3F88u;
    {
        const bool branch_taken_0x1c3f88 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C3F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3F88u;
        // 0x1c3f8c: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3f88) {
            ctx->pc = 0x1C3FB8u;
            goto label_1c3fb8;
        }
    }
    ctx->pc = 0x1C3F90u;
    // 0x1c3f90: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1c3f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c3f94: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C3F94u;
    {
        const bool branch_taken_0x1c3f94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c3f94) {
            ctx->pc = 0x1C3FB8u;
            goto label_1c3fb8;
        }
    }
    ctx->pc = 0x1C3F9Cu;
    // 0x1c3f9c: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C3F9Cu;
    {
        const bool branch_taken_0x1c3f9c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3F9Cu;
        // 0x1c3fa0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3f9c) {
            ctx->pc = 0x1C3FB8u;
            goto label_1c3fb8;
        }
    }
    ctx->pc = 0x1C3FA4u;
    // 0x1c3fa4: 0x2402004a  addiu       $v0, $zero, 0x4A
    ctx->pc = 0x1c3fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x1c3fa8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1c3fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c3fac: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x1c3facu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1c3fb0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c3fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c3fb4: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x1c3fb4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_1c3fb8:
    // 0x1c3fb8: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C3FB8u;
    {
        const bool branch_taken_0x1c3fb8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c3fb8) {
            ctx->pc = 0x1C3FBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3FB8u;
            // 0x1c3fbc: 0xae260000  sw          $a2, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3FC0u;
            goto label_1c3fc0;
        }
    }
    ctx->pc = 0x1C3FC0u;
label_1c3fc0:
    // 0x1c3fc0: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C3FC0u;
    {
        const bool branch_taken_0x1c3fc0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3FC0u;
        // 0x1c3fc4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3fc0) {
            ctx->pc = 0x1C3FCCu;
            goto label_1c3fcc;
        }
    }
    ctx->pc = 0x1C3FC8u;
    // 0x1c3fc8: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1c3fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_1c3fcc:
    // 0x1c3fcc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1c3fccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c3fd0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1c3fd0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c3fd4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1c3fd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c3fd8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c3fd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c3fdc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c3fdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c3fe0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C3FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C3FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3FE0u;
        // 0x1c3fe4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3FE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3FE8u;
}
