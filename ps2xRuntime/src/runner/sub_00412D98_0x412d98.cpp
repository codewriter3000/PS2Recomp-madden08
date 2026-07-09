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

// Function: sub_00412D98
// Address: 0x412d98 - 0x412ec0
void sub_00412D98_0x412d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00412D98_0x412d98");
#endif

    switch (ctx->pc) {
        case 0x412dccu: goto label_412dcc;
        case 0x412df0u: goto label_412df0;
        case 0x412e08u: goto label_412e08;
        case 0x412e2cu: goto label_412e2c;
        case 0x412e48u: goto label_412e48;
        case 0x412e5cu: goto label_412e5c;
        case 0x412e70u: goto label_412e70;
        case 0x412e9cu: goto label_412e9c;
        default: break;
    }

    ctx->pc = 0x412d98u;

    // 0x412d98: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x412d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x412d9c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x412d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x412da0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x412da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x412da4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x412da4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412da8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x412da8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412dac: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x412dacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x412db0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x412db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412db4: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x412db4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x412db8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x412db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x412dbc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x412dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x412dc0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x412dc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x412dc4: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x412DC4u;
    SET_GPR_U32(ctx, 31, 0x412DCCu);
    ctx->pc = 0x412DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412DC4u;
    // 0x412dc8: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x412DC4u, 0x412DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412DCCu;
label_412dcc:
    // 0x412dcc: 0x8f8309a0  lw          $v1, 0x9A0($gp)
    ctx->pc = 0x412dccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    // 0x412dd0: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x412dd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x412dd4: 0x24534f80  addiu       $s3, $v0, 0x4F80
    ctx->pc = 0x412dd4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 20352));
    // 0x412dd8: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x412dd8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x412ddc: 0x8c6700d8  lw          $a3, 0xD8($v1)
    ctx->pc = 0x412ddcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 216)));
    // 0x412de0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x412de0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412de4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x412de4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412de8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x412DE8u;
    SET_GPR_U32(ctx, 31, 0x412DF0u);
    ctx->pc = 0x412DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412DE8u;
    // 0x412dec: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x412DE8u, 0x412DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412DF0u;
label_412df0:
    // 0x412df0: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x412DF0u;
    {
        const bool branch_taken_0x412df0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x412DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412DF0u;
        // 0x412df4: 0x27b10010  addiu       $s1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x412df0) {
            ctx->pc = 0x412E9Cu;
            goto label_412e9c;
        }
    }
    ctx->pc = 0x412DF8u;
    // 0x412df8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x412df8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412dfc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x412dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412e00: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x412E00u;
    SET_GPR_U32(ctx, 31, 0x412E08u);
    ctx->pc = 0x412E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412E00u;
    // 0x412e04: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x412E00u, 0x412E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412E08u;
label_412e08:
    // 0x412e08: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x412e08u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x412e0c: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x412e0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x412e10: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x412e10u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x412e14: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x412e14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x412e18: 0xafb20018  sw          $s2, 0x18($sp)
    ctx->pc = 0x412e18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 18));
    // 0x412e1c: 0x24a54fe0  addiu       $a1, $a1, 0x4FE0
    ctx->pc = 0x412e1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20448));
    // 0x412e20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x412e20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412e24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x412E24u;
    SET_GPR_U32(ctx, 31, 0x412E2Cu);
    ctx->pc = 0x412E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412E24u;
    // 0x412e28: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x412E24u, 0x412E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412E2Cu;
label_412e2c:
    // 0x412e2c: 0x8f8709a0  lw          $a3, 0x9A0($gp)
    ctx->pc = 0x412e2cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    // 0x412e30: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x412e30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x412e34: 0x24a55038  addiu       $a1, $a1, 0x5038
    ctx->pc = 0x412e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20536));
    // 0x412e38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x412e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412e3c: 0x24e700d8  addiu       $a3, $a3, 0xD8
    ctx->pc = 0x412e3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 216));
    // 0x412e40: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x412E40u;
    SET_GPR_U32(ctx, 31, 0x412E48u);
    ctx->pc = 0x412E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412E40u;
    // 0x412e44: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x412E40u, 0x412E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412E48u;
label_412e48:
    // 0x412e48: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x412e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x412e4c: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x412E4Cu;
    {
        const bool branch_taken_0x412e4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x412e4c) {
            ctx->pc = 0x412E50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x412E4Cu;
            // 0x412e50: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x412E60u;
            goto label_412e60;
        }
    }
    ctx->pc = 0x412E54u;
    // 0x412e54: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x412E54u;
    SET_GPR_U32(ctx, 31, 0x412E5Cu);
    ctx->pc = 0x412E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412E54u;
    // 0x412e58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x412E54u, 0x412E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412E5Cu;
label_412e5c:
    // 0x412e5c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x412e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_412e60:
    // 0x412e60: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x412E60u;
    {
        const bool branch_taken_0x412e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x412e60) {
            ctx->pc = 0x412E64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x412E60u;
            // 0x412e64: 0xae120008  sw          $s2, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x412E74u;
            goto label_412e74;
        }
    }
    ctx->pc = 0x412E68u;
    // 0x412e68: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x412E68u;
    SET_GPR_U32(ctx, 31, 0x412E70u);
    ctx->pc = 0x412E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412E68u;
    // 0x412e6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x412E68u, 0x412E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412E70u;
label_412e70:
    // 0x412e70: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x412e70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_412e74:
    // 0x412e74: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x412e74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412e78: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x412e78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x412e7c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x412e7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412e80: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x412e80u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x412e84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x412e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x412e88: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x412e88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x412e8c: 0x8f8209a0  lw          $v0, 0x9A0($gp)
    ctx->pc = 0x412e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2464)));
    // 0x412e90: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x412e90u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x412e94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x412E94u;
    SET_GPR_U32(ctx, 31, 0x412E9Cu);
    ctx->pc = 0x412E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x412E94u;
    // 0x412e98: 0x8c4700d8  lw          $a3, 0xD8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 216)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x412E94u, 0x412E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x412E9Cu;
label_412e9c:
    // 0x412e9c: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x412e9cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x412ea0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x412ea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x412ea4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x412ea4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x412ea8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x412ea8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x412eac: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x412eacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x412eb0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x412eb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x412eb4: 0x3e00008  jr          $ra
    ctx->pc = 0x412EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x412EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x412EB4u;
        // 0x412eb8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x412EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x412EBCu;
    // 0x412ebc: 0x0  nop
    ctx->pc = 0x412ebcu;
    // NOP
}
