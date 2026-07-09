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

// Function: sub_00439D40
// Address: 0x439d40 - 0x439dd0
void sub_00439D40_0x439d40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00439D40_0x439d40");
#endif

    switch (ctx->pc) {
        case 0x439d70u: goto label_439d70;
        default: break;
    }

    ctx->pc = 0x439d40u;

    // 0x439d40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x439d40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x439d44: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x439d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x439d48: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x439d48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x439d4c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x439d4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439d50: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x439d50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439d54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x439d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439d58: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x439d58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x439d5c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x439d5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x439d60: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x439d60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x439d64: 0x24a5be58  addiu       $a1, $a1, -0x41A8
    ctx->pc = 0x439d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950488));
    // 0x439d68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x439D68u;
    SET_GPR_U32(ctx, 31, 0x439D70u);
    ctx->pc = 0x439D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x439D68u;
    // 0x439d6c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x439D68u, 0x439D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x439D70u;
label_439d70:
    // 0x439d70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x439d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439d74: 0x54800011  bnel        $a0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x439D74u;
    {
        const bool branch_taken_0x439d74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x439d74) {
            ctx->pc = 0x439D78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x439D74u;
            // 0x439d78: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x439DBCu;
            goto label_439dbc;
        }
    }
    ctx->pc = 0x439D7Cu;
    // 0x439d7c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x439d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x439d80: 0x2c62004f  sltiu       $v0, $v1, 0x4F
    ctx->pc = 0x439d80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)79) ? 1 : 0);
    // 0x439d84: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x439D84u;
    {
        const bool branch_taken_0x439d84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x439D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439D84u;
        // 0x439d88: 0x2c620056  sltiu       $v0, $v1, 0x56 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)86) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x439d84) {
            ctx->pc = 0x439D94u;
            goto label_439d94;
        }
    }
    ctx->pc = 0x439D8Cu;
    // 0x439d8c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x439D8Cu;
    {
        const bool branch_taken_0x439d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x439D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439D8Cu;
        // 0x439d90: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439d8c) {
            ctx->pc = 0x439DB8u;
            goto label_439db8;
        }
    }
    ctx->pc = 0x439D94u;
label_439d94:
    // 0x439d94: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x439D94u;
    {
        const bool branch_taken_0x439d94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x439D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439D94u;
        // 0x439d98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439d94) {
            ctx->pc = 0x439DB4u;
            goto label_439db4;
        }
    }
    ctx->pc = 0x439D9Cu;
    // 0x439d9c: 0x2c62005c  sltiu       $v0, $v1, 0x5C
    ctx->pc = 0x439d9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)92) ? 1 : 0);
    // 0x439da0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x439DA0u;
    {
        const bool branch_taken_0x439da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x439DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439DA0u;
        // 0x439da4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439da0) {
            ctx->pc = 0x439DB4u;
            goto label_439db4;
        }
    }
    ctx->pc = 0x439DA8u;
    // 0x439da8: 0x2c620064  sltiu       $v0, $v1, 0x64
    ctx->pc = 0x439da8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
    // 0x439dac: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x439DACu;
    {
        const bool branch_taken_0x439dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x439DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439DACu;
        // 0x439db0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x439dac) {
            ctx->pc = 0x439DB8u;
            goto label_439db8;
        }
    }
    ctx->pc = 0x439DB4u;
label_439db4:
    // 0x439db4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x439db4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_439db8:
    // 0x439db8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x439db8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_439dbc:
    // 0x439dbc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x439dbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x439dc0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x439dc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x439dc4: 0x3e00008  jr          $ra
    ctx->pc = 0x439DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x439DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x439DC4u;
        // 0x439dc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x439DC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x439DCCu;
    // 0x439dcc: 0x0  nop
    ctx->pc = 0x439dccu;
    // NOP
}
