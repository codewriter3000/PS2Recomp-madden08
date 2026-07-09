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

// Function: FUN_00253d48
// Address: 0x253d48 - 0x253de0
void FUN_00253d48_0x253d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00253d48_0x253d48");
#endif

    switch (ctx->pc) {
        case 0x253d78u: goto label_253d78;
        case 0x253d88u: goto label_253d88;
        default: break;
    }

    ctx->pc = 0x253d48u;

    // 0x253d48: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x253d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x253d4c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x253d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x253d50: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x253d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x253d54: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x253d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x253d58: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x253d58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253d5c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x253d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x253d60: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x253d60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x253d64: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x253d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x253d68: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x253d68u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x253d6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x253d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x253d70: 0x24530c60  addiu       $s3, $v0, 0xC60
    ctx->pc = 0x253d70u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 3168));
    // 0x253d74: 0x8f82e6c8  lw          $v0, -0x1938($gp)
    ctx->pc = 0x253d74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960840)));
label_253d78:
    // 0x253d78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x253d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253d7c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x253d7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x253d80: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x253D80u;
    SET_GPR_U32(ctx, 31, 0x253D88u);
    ctx->pc = 0x253D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x253D80u;
    // 0x253d84: 0x8c450010  lw          $a1, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x253D80u, 0x253D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x253D88u;
label_253d88:
    // 0x253d88: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x253d88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253d8c: 0x518c2  srl         $v1, $a1, 3
    ctx->pc = 0x253d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 3));
    // 0x253d90: 0x30a40007  andi        $a0, $a1, 0x7
    ctx->pc = 0x253d90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x253d94: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x253d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x253d98: 0x922004  sllv        $a0, $s2, $a0
    ctx->pc = 0x253d98u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), GPR_U32(ctx, 4) & 0x1F));
    // 0x253d9c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x253d9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x253da0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x253da0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x253da4: 0x441026  xor         $v0, $v0, $a0
    ctx->pc = 0x253da4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
    // 0x253da8: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x253da8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x253dac: 0x16320003  bne         $s1, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x253DACu;
    {
        const bool branch_taken_0x253dac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x253DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253DACu;
        // 0x253db0: 0x2e020032  sltiu       $v0, $s0, 0x32 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x253dac) {
            ctx->pc = 0x253DBCu;
            goto label_253dbc;
        }
    }
    ctx->pc = 0x253DB4u;
    // 0x253db4: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x253DB4u;
    {
        const bool branch_taken_0x253db4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x253DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253DB4u;
        // 0x253db8: 0x8f82e6c8  lw          $v0, -0x1938($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960840)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253db4) {
            ctx->pc = 0x253D78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_253d78;
        }
    }
    ctx->pc = 0x253DBCu;
label_253dbc:
    // 0x253dbc: 0x8f82e6c8  lw          $v0, -0x1938($gp)
    ctx->pc = 0x253dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960840)));
    // 0x253dc0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x253dc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x253dc4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x253dc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x253dc8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x253dc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x253dcc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x253dccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x253dd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x253dd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x253dd4: 0xac450014  sw          $a1, 0x14($v0)
    ctx->pc = 0x253dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 5));
    // 0x253dd8: 0x3e00008  jr          $ra
    ctx->pc = 0x253DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253DD8u;
        // 0x253ddc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253DE0u;
}
