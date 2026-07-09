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

// Function: sub_00716E10
// Address: 0x716e10 - 0x716ed0
void sub_00716E10_0x716e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00716E10_0x716e10");
#endif

    switch (ctx->pc) {
        case 0x716e3cu: goto label_716e3c;
        case 0x716e78u: goto label_716e78;
        case 0x716ea4u: goto label_716ea4;
        default: break;
    }

    ctx->pc = 0x716e10u;

    // 0x716e10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x716e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x716e14: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x716e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x716e18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x716e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x716e1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x716e1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716e20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x716e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x716e24: 0x96020010  lhu         $v0, 0x10($s0)
    ctx->pc = 0x716e24u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x716e28: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x716e28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x716e2c: 0x54400023  bnel        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x716E2Cu;
    {
        const bool branch_taken_0x716e2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x716e2c) {
            ctx->pc = 0x716E30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x716E2Cu;
            // 0x716e30: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x716EBCu;
            goto label_716ebc;
        }
    }
    ctx->pc = 0x716E34u;
    // 0x716e34: 0xc1c384e  jal         func_70E138
    ctx->pc = 0x716E34u;
    SET_GPR_U32(ctx, 31, 0x716E3Cu);
    ctx->pc = 0x70E138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70E138u, 0x716E34u, 0x716E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716E3Cu;
label_716e3c:
    // 0x716e3c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x716E3Cu;
    {
        const bool branch_taken_0x716e3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x716e3c) {
            ctx->pc = 0x716E70u;
            goto label_716e70;
        }
    }
    ctx->pc = 0x716E44u;
    // 0x716e44: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x716e44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x716e48: 0x2c620013  sltiu       $v0, $v1, 0x13
    ctx->pc = 0x716e48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x716e4c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x716E4Cu;
    {
        const bool branch_taken_0x716e4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x716E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716E4Cu;
        // 0x716e50: 0x2c62001b  sltiu       $v0, $v1, 0x1B (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x716e4c) {
            ctx->pc = 0x716E70u;
            goto label_716e70;
        }
    }
    ctx->pc = 0x716E54u;
    // 0x716e54: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x716E54u;
    {
        const bool branch_taken_0x716e54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x716e54) {
            ctx->pc = 0x716E58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x716E54u;
            // 0x716e58: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x716EBCu;
            goto label_716ebc;
        }
    }
    ctx->pc = 0x716E5Cu;
    // 0x716e5c: 0x2c62008d  sltiu       $v0, $v1, 0x8D
    ctx->pc = 0x716e5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)141) ? 1 : 0);
    // 0x716e60: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x716E60u;
    {
        const bool branch_taken_0x716e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x716E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716E60u;
        // 0x716e64: 0x2c62008b  sltiu       $v0, $v1, 0x8B (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)139) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x716e60) {
            ctx->pc = 0x716E70u;
            goto label_716e70;
        }
    }
    ctx->pc = 0x716E68u;
    // 0x716e68: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x716E68u;
    {
        const bool branch_taken_0x716e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x716e68) {
            ctx->pc = 0x716E6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x716E68u;
            // 0x716e6c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x716EBCu;
            goto label_716ebc;
        }
    }
    ctx->pc = 0x716E70u;
label_716e70:
    // 0x716e70: 0xc1c5b50  jal         func_716D40
    ctx->pc = 0x716E70u;
    SET_GPR_U32(ctx, 31, 0x716E78u);
    ctx->pc = 0x716D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716D40u, 0x716E70u, 0x716E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716E78u;
label_716e78:
    // 0x716e78: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x716e78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716e7c: 0x96020010  lhu         $v0, 0x10($s0)
    ctx->pc = 0x716e7cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x716e80: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x716e80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x716e84: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x716E84u;
    {
        const bool branch_taken_0x716e84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x716E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716E84u;
        // 0x716e88: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716e84) {
            ctx->pc = 0x716E94u;
            goto label_716e94;
        }
    }
    ctx->pc = 0x716E8Cu;
    // 0x716e8c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x716E8Cu;
    {
        const bool branch_taken_0x716e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x716E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716E8Cu;
        // 0x716e90: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x716e8c) {
            ctx->pc = 0x716E9Cu;
            goto label_716e9c;
        }
    }
    ctx->pc = 0x716E94u;
label_716e94:
    // 0x716e94: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x716e94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x716e98: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x716e98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_716e9c:
    // 0x716e9c: 0xc1c46b4  jal         func_711AD0
    ctx->pc = 0x716E9Cu;
    SET_GPR_U32(ctx, 31, 0x716EA4u);
    ctx->pc = 0x716EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716E9Cu;
    // 0x716ea0: 0x92060012  lbu         $a2, 0x12($s0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711AD0u, 0x716E9Cu, 0x716EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716EA4u;
label_716ea4:
    // 0x716ea4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x716ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x716ea8: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x716ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x716eac: 0x24638a70  addiu       $v1, $v1, -0x7590
    ctx->pc = 0x716eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937200));
    // 0x716eb0: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x716eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x716eb4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x716eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x716eb8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x716eb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_716ebc:
    // 0x716ebc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x716ebcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x716ec0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x716ec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x716ec4: 0x3e00008  jr          $ra
    ctx->pc = 0x716EC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x716EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716EC4u;
        // 0x716ec8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x716EC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x716ECCu;
    // 0x716ecc: 0x0  nop
    ctx->pc = 0x716eccu;
    // NOP
}
