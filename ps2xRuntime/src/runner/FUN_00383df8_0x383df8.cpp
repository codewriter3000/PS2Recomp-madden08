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

// Function: FUN_00383df8
// Address: 0x383df8 - 0x383eac
void FUN_00383df8_0x383df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00383df8_0x383df8");
#endif

    switch (ctx->pc) {
        case 0x383e24u: goto label_383e24;
        case 0x383e48u: goto label_383e48;
        case 0x383e78u: goto label_383e78;
        case 0x383e94u: goto label_383e94;
        default: break;
    }

    ctx->pc = 0x383df8u;

    // 0x383df8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x383df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x383dfc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x383dfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x383e00: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x383e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x383e04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x383e04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x383e08: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x383e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x383e0c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x383e0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x383e10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x383e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x383e14: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x383e14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x383e18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x383e18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x383e1c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x383E1Cu;
    SET_GPR_U32(ctx, 31, 0x383E24u);
    ctx->pc = 0x383E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383E1Cu;
    // 0x383e20: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x383E1Cu, 0x383E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383E24u;
label_383e24:
    // 0x383e24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x383e24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x383e28: 0x1222000d  beq         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x383E28u;
    {
        const bool branch_taken_0x383e28 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x383E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383E28u;
        // 0x383e2c: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383e28) {
            ctx->pc = 0x383E60u;
            goto label_383e60;
        }
    }
    ctx->pc = 0x383E30u;
    // 0x383e30: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x383e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x383e34: 0x56220012  bnel        $s1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x383E34u;
    {
        const bool branch_taken_0x383e34 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x383e34) {
            ctx->pc = 0x383E38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x383E34u;
            // 0x383e38: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x383E80u;
            goto label_383e80;
        }
    }
    ctx->pc = 0x383E3Cu;
    // 0x383e3c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x383e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x383e40: 0xc115d5a  jal         func_457568
    ctx->pc = 0x383E40u;
    SET_GPR_U32(ctx, 31, 0x383E48u);
    ctx->pc = 0x383E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383E40u;
    // 0x383e44: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x383E40u, 0x383E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383E48u;
label_383e48:
    // 0x383e48: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x383e48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x383e4c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x383e4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x383e50: 0xae12001c  sw          $s2, 0x1C($s0)
    ctx->pc = 0x383e50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 18));
    // 0x383e54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x383e54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x383e58: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x383E58u;
    {
        const bool branch_taken_0x383e58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x383E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383E58u;
        // 0x383e5c: 0x24a50328  addiu       $a1, $a1, 0x328 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 808));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383e58) {
            ctx->pc = 0x383E70u;
            goto label_383e70;
        }
    }
    ctx->pc = 0x383E60u;
label_383e60:
    // 0x383e60: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x383e60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x383e64: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x383e64u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x383e68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x383e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x383e6c: 0x24a50340  addiu       $a1, $a1, 0x340
    ctx->pc = 0x383e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 832));
label_383e70:
    // 0x383e70: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x383E70u;
    SET_GPR_U32(ctx, 31, 0x383E78u);
    ctx->pc = 0x383E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383E70u;
    // 0x383e74: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x383E70u, 0x383E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383E78u;
label_383e78:
    // 0x383e78: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x383E78u;
    {
        const bool branch_taken_0x383e78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x383E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383E78u;
        // 0x383e7c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383e78) {
            ctx->pc = 0x383E98u;
            goto label_383e98;
        }
    }
    ctx->pc = 0x383E80u;
label_383e80:
    // 0x383e80: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x383e80u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x383e84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x383e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x383e88: 0x24a50350  addiu       $a1, $a1, 0x350
    ctx->pc = 0x383e88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 848));
    // 0x383e8c: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x383E8Cu;
    SET_GPR_U32(ctx, 31, 0x383E94u);
    ctx->pc = 0x383E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383E8Cu;
    // 0x383e90: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x383E8Cu, 0x383E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383E94u;
label_383e94:
    // 0x383e94: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x383e94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_383e98:
    // 0x383e98: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x383e98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x383e9c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x383e9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x383ea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x383ea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x383ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x383EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x383EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383EA4u;
        // 0x383ea8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x383EACu;
}
