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

// Function: FUN_007f6e18
// Address: 0x7f6e18 - 0x7f6ef0
void FUN_007f6e18_0x7f6e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f6e18_0x7f6e18");
#endif

    switch (ctx->pc) {
        case 0x7f6e38u: goto label_7f6e38;
        case 0x7f6e44u: goto label_7f6e44;
        case 0x7f6ed4u: goto label_7f6ed4;
        default: break;
    }

    ctx->pc = 0x7f6e18u;

    // 0x7f6e18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7f6e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7f6e1c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7f6e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7f6e20: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7f6e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7f6e24: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x7f6e24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x7f6e28: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7f6e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7f6e2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f6e2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f6e30: 0xc1fd4be  jal         func_7F52F8
    ctx->pc = 0x7F6E30u;
    SET_GPR_U32(ctx, 31, 0x7F6E38u);
    ctx->pc = 0x7F6E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6E30u;
    // 0x7f6e34: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F52F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52F8u, 0x7F6E30u, 0x7F6E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6E38u;
label_7f6e38:
    // 0x7f6e38: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7f6e38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6e3c: 0xc1fd4b8  jal         func_7F52E0
    ctx->pc = 0x7F6E3Cu;
    SET_GPR_U32(ctx, 31, 0x7F6E44u);
    ctx->pc = 0x7F6E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6E3Cu;
    // 0x7f6e40: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52E0u, 0x7F6E3Cu, 0x7F6E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6E44u;
label_7f6e44:
    // 0x7f6e44: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7f6e44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6e48: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x7f6e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7f6e4c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x7f6e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7f6e50: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7f6e50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f6e54: 0xa0c20009  sb          $v0, 0x9($a2)
    ctx->pc = 0x7f6e54u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x7f6e58: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7f6e58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7f6e5c: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x7f6e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x7f6e60: 0xa4d0000c  sh          $s0, 0xC($a2)
    ctx->pc = 0x7f6e60u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 12), (uint16_t)GPR_U32(ctx, 16));
    // 0x7f6e64: 0xa0c4000e  sb          $a0, 0xE($a2)
    ctx->pc = 0x7f6e64u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 14), (uint8_t)GPR_U32(ctx, 4));
    // 0x7f6e68: 0x96230002  lhu         $v1, 0x2($s1)
    ctx->pc = 0x7f6e68u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x7f6e6c: 0x1065000c  beq         $v1, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x7F6E6Cu;
    {
        const bool branch_taken_0x7f6e6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x7F6E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6E6Cu;
        // 0x7f6e70: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6e6c) {
            ctx->pc = 0x7F6EA0u;
            goto label_7f6ea0;
        }
    }
    ctx->pc = 0x7F6E74u;
    // 0x7f6e74: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F6E74u;
    {
        const bool branch_taken_0x7f6e74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F6E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6E74u;
        // 0x7f6e78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6e74) {
            ctx->pc = 0x7F6E8Cu;
            goto label_7f6e8c;
        }
    }
    ctx->pc = 0x7F6E7Cu;
    // 0x7f6e7c: 0x5062000a  beql        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7F6E7Cu;
    {
        const bool branch_taken_0x7f6e7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7f6e7c) {
            ctx->pc = 0x7F6E80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F6E7Cu;
            // 0x7f6e80: 0xa0c5000a  sb          $a1, 0xA($a2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 6), 10), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F6EA8u;
            goto label_7f6ea8;
        }
    }
    ctx->pc = 0x7F6E84u;
    // 0x7f6e84: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7F6E84u;
    {
        const bool branch_taken_0x7f6e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F6E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6E84u;
        // 0x7f6e88: 0x96250000  lhu         $a1, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6e84) {
            ctx->pc = 0x7F6EACu;
            goto label_7f6eac;
        }
    }
    ctx->pc = 0x7F6E8Cu;
label_7f6e8c:
    // 0x7f6e8c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7f6e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7f6e90: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F6E90u;
    {
        const bool branch_taken_0x7f6e90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F6E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6E90u;
        // 0x7f6e94: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6e90) {
            ctx->pc = 0x7F6EA4u;
            goto label_7f6ea4;
        }
    }
    ctx->pc = 0x7F6E98u;
    // 0x7f6e98: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7F6E98u;
    {
        const bool branch_taken_0x7f6e98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F6E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6E98u;
        // 0x7f6e9c: 0x96250000  lhu         $a1, 0x0($s1) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6e98) {
            ctx->pc = 0x7F6EACu;
            goto label_7f6eac;
        }
    }
    ctx->pc = 0x7F6EA0u;
label_7f6ea0:
    // 0x7f6ea0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7f6ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_7f6ea4:
    // 0x7f6ea4: 0xa0c2000a  sb          $v0, 0xA($a2)
    ctx->pc = 0x7f6ea4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 10), (uint8_t)GPR_U32(ctx, 2));
label_7f6ea8:
    // 0x7f6ea8: 0x96250000  lhu         $a1, 0x0($s1)
    ctx->pc = 0x7f6ea8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_7f6eac:
    // 0x7f6eac: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F6EACu;
    {
        const bool branch_taken_0x7f6eac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F6EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6EACu;
        // 0x7f6eb0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6eac) {
            ctx->pc = 0x7F6EC4u;
            goto label_7f6ec4;
        }
    }
    ctx->pc = 0x7F6EB4u;
    // 0x7f6eb4: 0x10a20004  beq         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F6EB4u;
    {
        const bool branch_taken_0x7f6eb4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F6EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6EB4u;
        // 0x7f6eb8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f6eb4) {
            ctx->pc = 0x7F6EC8u;
            goto label_7f6ec8;
        }
    }
    ctx->pc = 0x7F6EBCu;
    // 0x7f6ebc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7F6EBCu;
    {
        const bool branch_taken_0x7f6ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f6ebc) {
            ctx->pc = 0x7F6ECCu;
            goto label_7f6ecc;
        }
    }
    ctx->pc = 0x7F6EC4u;
label_7f6ec4:
    // 0x7f6ec4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7f6ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7f6ec8:
    // 0x7f6ec8: 0xa0c20008  sb          $v0, 0x8($a2)
    ctx->pc = 0x7f6ec8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 8), (uint8_t)GPR_U32(ctx, 2));
label_7f6ecc:
    // 0x7f6ecc: 0xc1fd8ae  jal         func_7F62B8
    ctx->pc = 0x7F6ECCu;
    SET_GPR_U32(ctx, 31, 0x7F6ED4u);
    ctx->pc = 0x7F6ED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F6ECCu;
    // 0x7f6ed0: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F62B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F62B8u, 0x7F6ECCu, 0x7F6ED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F6ED4u;
label_7f6ed4:
    // 0x7f6ed4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7f6ed4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f6ed8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7f6ed8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f6edc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7f6edcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f6ee0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7f6ee0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f6ee4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f6ee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f6ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x7F6EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F6EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F6EE8u;
        // 0x7f6eec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F6EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F6EF0u;
}
