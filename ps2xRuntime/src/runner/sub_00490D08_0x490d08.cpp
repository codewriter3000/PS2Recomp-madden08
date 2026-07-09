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

// Function: sub_00490D08
// Address: 0x490d08 - 0x490de0
void sub_00490D08_0x490d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00490D08_0x490d08");
#endif

    switch (ctx->pc) {
        case 0x490d38u: goto label_490d38;
        case 0x490d98u: goto label_490d98;
        case 0x490da4u: goto label_490da4;
        case 0x490dc0u: goto label_490dc0;
        default: break;
    }

    ctx->pc = 0x490d08u;

    // 0x490d08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x490d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x490d0c: 0x8f8289f4  lw          $v0, -0x760C($gp)
    ctx->pc = 0x490d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x490d10: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x490d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x490d14: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x490d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x490d18: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x490d18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x490d1c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x490d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x490d20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x490d20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x490d24: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x490d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x490d28: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x490d28u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x490d2c: 0x12400022  beqz        $s2, . + 4 + (0x22 << 2)
    ctx->pc = 0x490D2Cu;
    {
        const bool branch_taken_0x490d2c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x490D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490D2Cu;
        // 0x490d30: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490d2c) {
            ctx->pc = 0x490DB8u;
            goto label_490db8;
        }
    }
    ctx->pc = 0x490D34u;
    // 0x490d34: 0x2511023  subu        $v0, $s2, $s1
    ctx->pc = 0x490d34u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
label_490d38:
    // 0x490d38: 0x24030064  addiu       $v1, $zero, 0x64
    ctx->pc = 0x490d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x490d3c: 0x2446ffff  addiu       $a2, $v0, -0x1
    ctx->pc = 0x490d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x490d40: 0x8f8489f4  lw          $a0, -0x760C($gp)
    ctx->pc = 0x490d40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937076)));
    // 0x490d44: 0xc31818  mult        $v1, $a2, $v1
    ctx->pc = 0x490d44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x490d48: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x490d48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x490d4c: 0x838021  addu        $s0, $a0, $v1
    ctx->pc = 0x490d4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x490d50: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x490d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x490d54: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x490D54u;
    {
        const bool branch_taken_0x490d54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x490D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490D54u;
        // 0x490d58: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490d54) {
            ctx->pc = 0x490DA8u;
            goto label_490da8;
        }
    }
    ctx->pc = 0x490D5Cu;
    // 0x490d5c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x490d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x490d60: 0x2442e928  addiu       $v0, $v0, -0x16D8
    ctx->pc = 0x490d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961448));
    // 0x490d64: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x490d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x490d68: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x490d68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x490d6c: 0x2c620009  sltiu       $v0, $v1, 0x9
    ctx->pc = 0x490d6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x490d70: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x490D70u;
    {
        const bool branch_taken_0x490d70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x490D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490D70u;
        // 0x490d74: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490d70) {
            ctx->pc = 0x490D98u;
            goto label_490d98;
        }
    }
    ctx->pc = 0x490D78u;
    // 0x490d78: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x490d78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x490d7c: 0x2442d4c0  addiu       $v0, $v0, -0x2B40
    ctx->pc = 0x490d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956224));
    // 0x490d80: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x490d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x490d84: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x490d84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x490d88: 0x800008  jr          $a0
    ctx->pc = 0x490D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x490D90u: goto label_490d90;
            case 0x490D98u: goto label_490d98;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x490D88u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x490D90u;
label_490d90:
    // 0x490d90: 0xc187c96  jal         func_61F258
    ctx->pc = 0x490D90u;
    SET_GPR_U32(ctx, 31, 0x490D98u);
    ctx->pc = 0x61F258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F258u, 0x490D90u, 0x490D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490D98u;
label_490d98:
    // 0x490d98: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x490d98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x490d9c: 0xc15f076  jal         func_57C1D8
    ctx->pc = 0x490D9Cu;
    SET_GPR_U32(ctx, 31, 0x490DA4u);
    ctx->pc = 0x490DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x490D9Cu;
    // 0x490da0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57C1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57C1D8u, 0x490D9Cu, 0x490DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490DA4u;
label_490da4:
    // 0x490da4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x490da4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_490da8:
    // 0x490da8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x490da8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x490dac: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x490dacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x490db0: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x490DB0u;
    {
        const bool branch_taken_0x490db0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x490DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490DB0u;
        // 0x490db4: 0x2511023  subu        $v0, $s2, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x490db0) {
            ctx->pc = 0x490D38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_490d38;
        }
    }
    ctx->pc = 0x490DB8u;
label_490db8:
    // 0x490db8: 0xc15f05e  jal         func_57C178
    ctx->pc = 0x490DB8u;
    SET_GPR_U32(ctx, 31, 0x490DC0u);
    ctx->pc = 0x57C178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57C178u, 0x490DB8u, 0x490DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x490DC0u;
label_490dc0:
    // 0x490dc0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x490dc0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x490dc4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x490dc4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x490dc8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x490dc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x490dcc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x490dccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x490dd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x490dd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x490dd4: 0x3e00008  jr          $ra
    ctx->pc = 0x490DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x490DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x490DD4u;
        // 0x490dd8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x490DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x490DDCu;
    // 0x490ddc: 0x0  nop
    ctx->pc = 0x490ddcu;
    // NOP
}
