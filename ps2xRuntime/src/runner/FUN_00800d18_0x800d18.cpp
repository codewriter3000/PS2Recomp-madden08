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

// Function: FUN_00800d18
// Address: 0x800d18 - 0x800dc8
void FUN_00800d18_0x800d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00800d18_0x800d18");
#endif

    switch (ctx->pc) {
        case 0x800d50u: goto label_800d50;
        case 0x800dbcu: goto label_800dbc;
        default: break;
    }

    ctx->pc = 0x800d18u;

    // 0x800d18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x800d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x800d1c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x800d1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800d20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x800d20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x800d24: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x800d24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x800d28: 0x8c830030  lw          $v1, 0x30($a0)
    ctx->pc = 0x800d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x800d2c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x800d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x800d30: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x800D30u;
    {
        const bool branch_taken_0x800d30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x800D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800D30u;
        // 0x800d34: 0x8c850034  lw          $a1, 0x34($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800d30) {
            ctx->pc = 0x800DB4u;
            goto label_800db4;
        }
    }
    ctx->pc = 0x800D38u;
    // 0x800d38: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x800d38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x800d3c: 0x2403c  dsll32      $t0, $v0, 0
    ctx->pc = 0x800d3cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << (32 + 0));
    // 0x800d40: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x800d40u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x800d44: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x800d44u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x800d48: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x800d48u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x800d4c: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x800d4cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
label_800d50:
    // 0x800d50: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x800d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x800d54: 0x544a0009  bnel        $v0, $t2, . + 4 + (0x9 << 2)
    ctx->pc = 0x800D54u;
    {
        const bool branch_taken_0x800d54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 10));
        if (branch_taken_0x800d54) {
            ctx->pc = 0x800D58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x800D54u;
            // 0x800d58: 0x8ca20010  lw          $v0, 0x10($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x800D7Cu;
            goto label_800d7c;
        }
    }
    ctx->pc = 0x800D5Cu;
    // 0x800d5c: 0xdca30008  ld          $v1, 0x8($a1)
    ctx->pc = 0x800d5cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x800d60: 0x3103f  dsra32      $v0, $v1, 0
    ctx->pc = 0x800d60u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x800d64: 0x54460005  bnel        $v0, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x800D64u;
    {
        const bool branch_taken_0x800d64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x800d64) {
            ctx->pc = 0x800D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x800D64u;
            // 0x800d68: 0x8ca20010  lw          $v0, 0x10($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x800D7Cu;
            goto label_800d7c;
        }
    }
    ctx->pc = 0x800D6Cu;
    // 0x800d6c: 0x691024  and         $v0, $v1, $t1
    ctx->pc = 0x800d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 9));
    // 0x800d70: 0x1021025  or          $v0, $t0, $v0
    ctx->pc = 0x800d70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) | GPR_U64(ctx, 2));
    // 0x800d74: 0xfca20008  sd          $v0, 0x8($a1)
    ctx->pc = 0x800d74u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 2));
    // 0x800d78: 0x8ca20010  lw          $v0, 0x10($a1)
    ctx->pc = 0x800d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
label_800d7c:
    // 0x800d7c: 0x544a0009  bnel        $v0, $t2, . + 4 + (0x9 << 2)
    ctx->pc = 0x800D7Cu;
    {
        const bool branch_taken_0x800d7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 10));
        if (branch_taken_0x800d7c) {
            ctx->pc = 0x800D80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x800D7Cu;
            // 0x800d80: 0x8c820030  lw          $v0, 0x30($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x800DA4u;
            goto label_800da4;
        }
    }
    ctx->pc = 0x800D84u;
    // 0x800d84: 0xdca30018  ld          $v1, 0x18($a1)
    ctx->pc = 0x800d84u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x800d88: 0x3103f  dsra32      $v0, $v1, 0
    ctx->pc = 0x800d88u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x800d8c: 0x54460005  bnel        $v0, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x800D8Cu;
    {
        const bool branch_taken_0x800d8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x800d8c) {
            ctx->pc = 0x800D90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x800D8Cu;
            // 0x800d90: 0x8c820030  lw          $v0, 0x30($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x800DA4u;
            goto label_800da4;
        }
    }
    ctx->pc = 0x800D94u;
    // 0x800d94: 0x691024  and         $v0, $v1, $t1
    ctx->pc = 0x800d94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 9));
    // 0x800d98: 0x1021025  or          $v0, $t0, $v0
    ctx->pc = 0x800d98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) | GPR_U64(ctx, 2));
    // 0x800d9c: 0xfca20018  sd          $v0, 0x18($a1)
    ctx->pc = 0x800d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 2));
    // 0x800da0: 0x8c820030  lw          $v0, 0x30($a0)
    ctx->pc = 0x800da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
label_800da4:
    // 0x800da4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x800da4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x800da8: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x800da8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x800dac: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x800DACu;
    {
        const bool branch_taken_0x800dac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x800DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800DACu;
        // 0x800db0: 0x24a50028  addiu       $a1, $a1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800dac) {
            ctx->pc = 0x800D50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_800d50;
        }
    }
    ctx->pc = 0x800DB4u;
label_800db4:
    // 0x800db4: 0xc20032e  jal         func_800CB8
    ctx->pc = 0x800DB4u;
    SET_GPR_U32(ctx, 31, 0x800DBCu);
    ctx->pc = 0x800CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x800CB8u, 0x800DB4u, 0x800DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800DBCu;
label_800dbc:
    // 0x800dbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x800dbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x800dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x800DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x800DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800DC0u;
        // 0x800dc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x800DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x800DC8u;
}
