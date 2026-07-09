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

// Function: FUN_00441df0
// Address: 0x441df0 - 0x441f58
void FUN_00441df0_0x441df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00441df0_0x441df0");
#endif

    switch (ctx->pc) {
        case 0x441e2cu: goto label_441e2c;
        case 0x441e48u: goto label_441e48;
        case 0x441e5cu: goto label_441e5c;
        case 0x441e64u: goto label_441e64;
        case 0x441e74u: goto label_441e74;
        case 0x441e84u: goto label_441e84;
        case 0x441f14u: goto label_441f14;
        case 0x441f34u: goto label_441f34;
        default: break;
    }

    ctx->pc = 0x441df0u;

    // 0x441df0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x441df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x441df4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x441df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x441df8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x441df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x441dfc: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x441dfcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x441e00: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x441e00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x441e04: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x441e04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441e08: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x441e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x441e0c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x441e0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441e10: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x441e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x441e14: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x441e14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441e18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x441e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x441e1c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x441e1cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441e20: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x441e20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x441e24: 0xc194906  jal         func_652418
    ctx->pc = 0x441E24u;
    SET_GPR_U32(ctx, 31, 0x441E2Cu);
    ctx->pc = 0x441E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441E24u;
    // 0x441e28: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x441E24u, 0x441E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441E2Cu;
label_441e2c:
    // 0x441e2c: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x441E2Cu;
    {
        const bool branch_taken_0x441e2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x441E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441E2Cu;
        // 0x441e30: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441e2c) {
            ctx->pc = 0x441E88u;
            goto label_441e88;
        }
    }
    ctx->pc = 0x441E34u;
    // 0x441e34: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x441e34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x441e38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x441e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441e3c: 0x24a5e278  addiu       $a1, $a1, -0x1D88
    ctx->pc = 0x441e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959736));
    // 0x441e40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x441E40u;
    SET_GPR_U32(ctx, 31, 0x441E48u);
    ctx->pc = 0x441E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441E40u;
    // 0x441e44: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x441E40u, 0x441E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441E48u;
label_441e48:
    // 0x441e48: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x441e48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x441e4c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x441e4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441e50: 0x24a5e2c8  addiu       $a1, $a1, -0x1D38
    ctx->pc = 0x441e50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959816));
    // 0x441e54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x441E54u;
    SET_GPR_U32(ctx, 31, 0x441E5Cu);
    ctx->pc = 0x441E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441E54u;
    // 0x441e58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x441E54u, 0x441E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441E5Cu;
label_441e5c:
    // 0x441e5c: 0xc18f378  jal         func_63CDE0
    ctx->pc = 0x441E5Cu;
    SET_GPR_U32(ctx, 31, 0x441E64u);
    ctx->pc = 0x441E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441E5Cu;
    // 0x441e60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63CDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CDE0u, 0x441E5Cu, 0x441E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441E64u;
label_441e64:
    // 0x441e64: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x441e64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x441e68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x441e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441e6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x441E6Cu;
    SET_GPR_U32(ctx, 31, 0x441E74u);
    ctx->pc = 0x441E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441E6Cu;
    // 0x441e70: 0x24a5e318  addiu       $a1, $a1, -0x1CE8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x441E6Cu, 0x441E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441E74u;
label_441e74:
    // 0x441e74: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x441e74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x441e78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x441e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441e7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x441E7Cu;
    SET_GPR_U32(ctx, 31, 0x441E84u);
    ctx->pc = 0x441E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441E7Cu;
    // 0x441e80: 0x24a5e330  addiu       $a1, $a1, -0x1CD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959920));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x441E7Cu, 0x441E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441E84u;
label_441e84:
    // 0x441e84: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x441e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_441e88:
    // 0x441e88: 0x12220013  beq         $s1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x441E88u;
    {
        const bool branch_taken_0x441e88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x441E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441E88u;
        // 0x441e8c: 0x2a220003  slti        $v0, $s1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x441e88) {
            ctx->pc = 0x441ED8u;
            goto label_441ed8;
        }
    }
    ctx->pc = 0x441E90u;
    // 0x441e90: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x441E90u;
    {
        const bool branch_taken_0x441e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x441E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441E90u;
        // 0x441e94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441e90) {
            ctx->pc = 0x441EA8u;
            goto label_441ea8;
        }
    }
    ctx->pc = 0x441E98u;
    // 0x441e98: 0x1222000c  beq         $s1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x441E98u;
    {
        const bool branch_taken_0x441e98 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x441E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441E98u;
        // 0x441e9c: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441e98) {
            ctx->pc = 0x441ECCu;
            goto label_441ecc;
        }
    }
    ctx->pc = 0x441EA0u;
    // 0x441ea0: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x441EA0u;
    {
        const bool branch_taken_0x441ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441EA0u;
        // 0x441ea4: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441ea0) {
            ctx->pc = 0x441EFCu;
            goto label_441efc;
        }
    }
    ctx->pc = 0x441EA8u;
label_441ea8:
    // 0x441ea8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x441ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x441eac: 0x1222000e  beq         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x441EACu;
    {
        const bool branch_taken_0x441eac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x441EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441EACu;
        // 0x441eb0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441eac) {
            ctx->pc = 0x441EE8u;
            goto label_441ee8;
        }
    }
    ctx->pc = 0x441EB4u;
    // 0x441eb4: 0x56220011  bnel        $s1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x441EB4u;
    {
        const bool branch_taken_0x441eb4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x441eb4) {
            ctx->pc = 0x441EB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x441EB4u;
            // 0x441eb8: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x441EFCu;
            goto label_441efc;
        }
    }
    ctx->pc = 0x441EBCu;
    // 0x441ebc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x441ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x441ec0: 0x3c10564f  lui         $s0, 0x564F
    ctx->pc = 0x441ec0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22095 << 16));
    // 0x441ec4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x441EC4u;
    {
        const bool branch_taken_0x441ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441EC4u;
        // 0x441ec8: 0x2453e788  addiu       $s3, $v0, -0x1878 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441ec4) {
            ctx->pc = 0x441EF4u;
            goto label_441ef4;
        }
    }
    ctx->pc = 0x441ECCu;
label_441ecc:
    // 0x441ecc: 0x3c10464f  lui         $s0, 0x464F
    ctx->pc = 0x441eccu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17999 << 16));
    // 0x441ed0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x441ED0u;
    {
        const bool branch_taken_0x441ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441ED0u;
        // 0x441ed4: 0x2453e348  addiu       $s3, $v0, -0x1CB8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959944));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441ed0) {
            ctx->pc = 0x441EF4u;
            goto label_441ef4;
        }
    }
    ctx->pc = 0x441ED8u;
label_441ed8:
    // 0x441ed8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x441ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x441edc: 0x3c104544  lui         $s0, 0x4544
    ctx->pc = 0x441edcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17732 << 16));
    // 0x441ee0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x441EE0u;
    {
        const bool branch_taken_0x441ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x441EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441EE0u;
        // 0x441ee4: 0x2453e358  addiu       $s3, $v0, -0x1CA8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959960));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441ee0) {
            ctx->pc = 0x441EF4u;
            goto label_441ef4;
        }
    }
    ctx->pc = 0x441EE8u;
label_441ee8:
    // 0x441ee8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x441ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x441eec: 0x3c105453  lui         $s0, 0x5453
    ctx->pc = 0x441eecu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21587 << 16));
    // 0x441ef0: 0x2453e368  addiu       $s3, $v0, -0x1C98
    ctx->pc = 0x441ef0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959976));
label_441ef4:
    // 0x441ef4: 0x36105254  ori         $s0, $s0, 0x5254
    ctx->pc = 0x441ef4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21076);
    // 0x441ef8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x441ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_441efc:
    // 0x441efc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x441efcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441f00: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x441f00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441f04: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x441f04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441f08: 0x24a5e378  addiu       $a1, $a1, -0x1C88
    ctx->pc = 0x441f08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959992));
    // 0x441f0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x441F0Cu;
    SET_GPR_U32(ctx, 31, 0x441F14u);
    ctx->pc = 0x441F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441F0Cu;
    // 0x441f10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x441F0Cu, 0x441F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441F14u;
label_441f14:
    // 0x441f14: 0x26900048  addiu       $s0, $s4, 0x48
    ctx->pc = 0x441f14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 72));
    // 0x441f18: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x441f18u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x441f1c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x441f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x441f20: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x441f20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441f24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x441f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441f28: 0x24c6e790  addiu       $a2, $a2, -0x1870
    ctx->pc = 0x441f28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961040));
    // 0x441f2c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x441F2Cu;
    SET_GPR_U32(ctx, 31, 0x441F34u);
    ctx->pc = 0x441F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441F2Cu;
    // 0x441f30: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x441F2Cu, 0x441F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441F34u;
label_441f34:
    // 0x441f34: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x441f34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441f38: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x441f38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x441f3c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x441f3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x441f40: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x441f40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x441f44: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x441f44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x441f48: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x441f48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x441f4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x441f4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x441f50: 0x3e00008  jr          $ra
    ctx->pc = 0x441F50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x441F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441F50u;
        // 0x441f54: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x441F50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x441F58u;
}
