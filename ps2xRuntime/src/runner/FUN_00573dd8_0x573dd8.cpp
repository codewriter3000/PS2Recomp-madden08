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

// Function: FUN_00573dd8
// Address: 0x573dd8 - 0x573f98
void FUN_00573dd8_0x573dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00573dd8_0x573dd8");
#endif

    switch (ctx->pc) {
        case 0x573e04u: goto label_573e04;
        case 0x573e18u: goto label_573e18;
        case 0x573e30u: goto label_573e30;
        case 0x573e38u: goto label_573e38;
        case 0x573e44u: goto label_573e44;
        case 0x573e5cu: goto label_573e5c;
        case 0x573e6cu: goto label_573e6c;
        case 0x573e7cu: goto label_573e7c;
        case 0x573e90u: goto label_573e90;
        case 0x573ec4u: goto label_573ec4;
        case 0x573ed0u: goto label_573ed0;
        case 0x573eecu: goto label_573eec;
        case 0x573efcu: goto label_573efc;
        case 0x573f10u: goto label_573f10;
        case 0x573f20u: goto label_573f20;
        case 0x573f30u: goto label_573f30;
        case 0x573f40u: goto label_573f40;
        case 0x573f48u: goto label_573f48;
        case 0x573f5cu: goto label_573f5c;
        case 0x573f68u: goto label_573f68;
        case 0x573f70u: goto label_573f70;
        case 0x573f80u: goto label_573f80;
        default: break;
    }

    ctx->pc = 0x573dd8u;

    // 0x573dd8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x573dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x573ddc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x573ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x573de0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x573de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x573de4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x573de4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573de8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x573de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x573dec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x573decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x573df0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x573df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x573df4: 0x50400063  beql        $v0, $zero, . + 4 + (0x63 << 2)
    ctx->pc = 0x573DF4u;
    {
        const bool branch_taken_0x573df4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x573df4) {
            ctx->pc = 0x573DF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x573DF4u;
            // 0x573df8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x573F84u;
            goto label_573f84;
        }
    }
    ctx->pc = 0x573DFCu;
    // 0x573dfc: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x573DFCu;
    SET_GPR_U32(ctx, 31, 0x573E04u);
    ctx->pc = 0x573E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x573DFCu;
    // 0x573e00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x573DFCu, 0x573E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573E04u;
label_573e04:
    // 0x573e04: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x573e04u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573e08: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x573e08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x573e0c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x573e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x573e10: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x573E10u;
    SET_GPR_U32(ctx, 31, 0x573E18u);
    ctx->pc = 0x573E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x573E10u;
    // 0x573e14: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x573E10u, 0x573E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573E18u;
label_573e18:
    // 0x573e18: 0x92030030  lbu         $v1, 0x30($s0)
    ctx->pc = 0x573e18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x573e1c: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x573E1Cu;
    {
        const bool branch_taken_0x573e1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x573E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573E1Cu;
        // 0x573e20: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573e1c) {
            ctx->pc = 0x573E44u;
            goto label_573e44;
        }
    }
    ctx->pc = 0x573E24u;
    // 0x573e24: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x573e24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x573e28: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x573E28u;
    SET_GPR_U32(ctx, 31, 0x573E30u);
    ctx->pc = 0x573E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x573E28u;
    // 0x573e2c: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x573E28u, 0x573E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573E30u;
label_573e30:
    // 0x573e30: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x573E30u;
    SET_GPR_U32(ctx, 31, 0x573E38u);
    ctx->pc = 0x573E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x573E30u;
    // 0x573e34: 0xa2020030  sb          $v0, 0x30($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 48), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x573E30u, 0x573E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573E38u;
label_573e38:
    // 0x573e38: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x573e38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573e3c: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x573E3Cu;
    SET_GPR_U32(ctx, 31, 0x573E44u);
    ctx->pc = 0x573E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x573E3Cu;
    // 0x573e40: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x573E3Cu, 0x573E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573E44u;
label_573e44:
    // 0x573e44: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x573e44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x573e48: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x573E48u;
    {
        const bool branch_taken_0x573e48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x573E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573E48u;
        // 0x573e4c: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573e48) {
            ctx->pc = 0x573F80u;
            goto label_573f80;
        }
    }
    ctx->pc = 0x573E50u;
    // 0x573e50: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x573e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x573e54: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x573E54u;
    SET_GPR_U32(ctx, 31, 0x573E5Cu);
    ctx->pc = 0x573E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x573E54u;
    // 0x573e58: 0x90440001  lbu         $a0, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x573E54u, 0x573E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573E5Cu;
label_573e5c:
    // 0x573e5c: 0x50400049  beql        $v0, $zero, . + 4 + (0x49 << 2)
    ctx->pc = 0x573E5Cu;
    {
        const bool branch_taken_0x573e5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x573e5c) {
            ctx->pc = 0x573E60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x573E5Cu;
            // 0x573e60: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x573F84u;
            goto label_573f84;
        }
    }
    ctx->pc = 0x573E64u;
    // 0x573e64: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x573E64u;
    SET_GPR_U32(ctx, 31, 0x573E6Cu);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x573E64u, 0x573E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573E6Cu;
label_573e6c:
    // 0x573e6c: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x573E6Cu;
    {
        const bool branch_taken_0x573e6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x573e6c) {
            ctx->pc = 0x573E70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x573E6Cu;
            // 0x573e70: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x573EA0u;
            goto label_573ea0;
        }
    }
    ctx->pc = 0x573E74u;
    // 0x573e74: 0xc15709a  jal         func_55C268
    ctx->pc = 0x573E74u;
    SET_GPR_U32(ctx, 31, 0x573E7Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x573E74u, 0x573E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573E7Cu;
label_573e7c:
    // 0x573e7c: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x573e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x573e80: 0x5043000c  beql        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x573E80u;
    {
        const bool branch_taken_0x573e80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x573e80) {
            ctx->pc = 0x573E84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x573E80u;
            // 0x573e84: 0x92020031  lbu         $v0, 0x31($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 49)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x573EB4u;
            goto label_573eb4;
        }
    }
    ctx->pc = 0x573E88u;
    // 0x573e88: 0xc15709a  jal         func_55C268
    ctx->pc = 0x573E88u;
    SET_GPR_U32(ctx, 31, 0x573E90u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x573E88u, 0x573E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573E90u;
label_573e90:
    // 0x573e90: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x573e90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x573e94: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x573E94u;
    {
        const bool branch_taken_0x573e94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x573e94) {
            ctx->pc = 0x573E98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x573E94u;
            // 0x573e98: 0x92020031  lbu         $v0, 0x31($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 49)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x573EB4u;
            goto label_573eb4;
        }
    }
    ctx->pc = 0x573E9Cu;
    // 0x573e9c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x573e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_573ea0:
    // 0x573ea0: 0x24110003  addiu       $s1, $zero, 0x3
    ctx->pc = 0x573ea0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x573ea4: 0x90620b30  lbu         $v0, 0xB30($v1)
    ctx->pc = 0x573ea4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2864)));
    // 0x573ea8: 0x1451000c  bne         $v0, $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x573EA8u;
    {
        const bool branch_taken_0x573ea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x573EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573EA8u;
        // 0x573eac: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573ea8) {
            ctx->pc = 0x573EDCu;
            goto label_573edc;
        }
    }
    ctx->pc = 0x573EB0u;
    // 0x573eb0: 0x92020031  lbu         $v0, 0x31($s0)
    ctx->pc = 0x573eb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 49)));
label_573eb4:
    // 0x573eb4: 0x54400033  bnel        $v0, $zero, . + 4 + (0x33 << 2)
    ctx->pc = 0x573EB4u;
    {
        const bool branch_taken_0x573eb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x573eb4) {
            ctx->pc = 0x573EB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x573EB4u;
            // 0x573eb8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x573F84u;
            goto label_573f84;
        }
    }
    ctx->pc = 0x573EBCu;
    // 0x573ebc: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x573EBCu;
    SET_GPR_U32(ctx, 31, 0x573EC4u);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x573EBCu, 0x573EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573EC4u;
label_573ec4:
    // 0x573ec4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x573ec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573ec8: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x573EC8u;
    SET_GPR_U32(ctx, 31, 0x573ED0u);
    ctx->pc = 0x573ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x573EC8u;
    // 0x573ecc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x573EC8u, 0x573ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573ED0u;
label_573ed0:
    // 0x573ed0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x573ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x573ed4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x573ED4u;
    {
        const bool branch_taken_0x573ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x573ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573ED4u;
        // 0x573ed8: 0xa2020031  sb          $v0, 0x31($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 49), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573ed4) {
            ctx->pc = 0x573F80u;
            goto label_573f80;
        }
    }
    ctx->pc = 0x573EDCu;
label_573edc:
    // 0x573edc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x573EDCu;
    {
        const bool branch_taken_0x573edc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x573edc) {
            ctx->pc = 0x573EF4u;
            goto label_573ef4;
        }
    }
    ctx->pc = 0x573EE4u;
    // 0x573ee4: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x573EE4u;
    SET_GPR_U32(ctx, 31, 0x573EECu);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x573EE4u, 0x573EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573EECu;
label_573eec:
    // 0x573eec: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x573EECu;
    {
        const bool branch_taken_0x573eec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x573eec) {
            ctx->pc = 0x573EF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x573EECu;
            // 0x573ef0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x573F84u;
            goto label_573f84;
        }
    }
    ctx->pc = 0x573EF4u;
label_573ef4:
    // 0x573ef4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x573EF4u;
    SET_GPR_U32(ctx, 31, 0x573EFCu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x573EF4u, 0x573EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573EFCu;
label_573efc:
    // 0x573efc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x573efcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x573f00: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x573F00u;
    {
        const bool branch_taken_0x573f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x573f00) {
            ctx->pc = 0x573F18u;
            goto label_573f18;
        }
    }
    ctx->pc = 0x573F08u;
    // 0x573f08: 0xc149c2c  jal         func_5270B0
    ctx->pc = 0x573F08u;
    SET_GPR_U32(ctx, 31, 0x573F10u);
    ctx->pc = 0x573F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x573F08u;
    // 0x573f0c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5270B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5270B0u, 0x573F08u, 0x573F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573F10u;
label_573f10:
    // 0x573f10: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x573F10u;
    {
        const bool branch_taken_0x573f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x573F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573F10u;
        // 0x573f14: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573f10) {
            ctx->pc = 0x573F34u;
            goto label_573f34;
        }
    }
    ctx->pc = 0x573F18u;
label_573f18:
    // 0x573f18: 0xc15709a  jal         func_55C268
    ctx->pc = 0x573F18u;
    SET_GPR_U32(ctx, 31, 0x573F20u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x573F18u, 0x573F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573F20u;
label_573f20:
    // 0x573f20: 0x54510004  bnel        $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x573F20u;
    {
        const bool branch_taken_0x573f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x573f20) {
            ctx->pc = 0x573F24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x573F20u;
            // 0x573f24: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x573F34u;
            goto label_573f34;
        }
    }
    ctx->pc = 0x573F28u;
    // 0x573f28: 0xc149cb8  jal         func_5272E0
    ctx->pc = 0x573F28u;
    SET_GPR_U32(ctx, 31, 0x573F30u);
    ctx->pc = 0x573F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x573F28u;
    // 0x573f2c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5272E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5272E0u, 0x573F28u, 0x573F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573F30u;
label_573f30:
    // 0x573f30: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x573f30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_573f34:
    // 0x573f34: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x573f34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x573f38: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x573F38u;
    SET_GPR_U32(ctx, 31, 0x573F40u);
    ctx->pc = 0x573F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x573F38u;
    // 0x573f3c: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x573F38u, 0x573F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573F40u;
label_573f40:
    // 0x573f40: 0xc148bd2  jal         func_522F48
    ctx->pc = 0x573F40u;
    SET_GPR_U32(ctx, 31, 0x573F48u);
    ctx->pc = 0x573F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x573F40u;
    // 0x573f44: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522F48u, 0x573F40u, 0x573F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573F48u;
label_573f48:
    // 0x573f48: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x573f48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x573f4c: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x573F4Cu;
    {
        const bool branch_taken_0x573f4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x573F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573F4Cu;
        // 0x573f50: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573f4c) {
            ctx->pc = 0x573F84u;
            goto label_573f84;
        }
    }
    ctx->pc = 0x573F54u;
    // 0x573f54: 0xc149e3e  jal         func_5278F8
    ctx->pc = 0x573F54u;
    SET_GPR_U32(ctx, 31, 0x573F5Cu);
    ctx->pc = 0x5278F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5278F8u, 0x573F54u, 0x573F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573F5Cu;
label_573f5c:
    // 0x573f5c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x573f5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573f60: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x573F60u;
    SET_GPR_U32(ctx, 31, 0x573F68u);
    ctx->pc = 0x573F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x573F60u;
    // 0x573f64: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x573F60u, 0x573F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573F68u;
label_573f68:
    // 0x573f68: 0xc149e44  jal         func_527910
    ctx->pc = 0x573F68u;
    SET_GPR_U32(ctx, 31, 0x573F70u);
    ctx->pc = 0x527910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x527910u, 0x573F68u, 0x573F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573F70u;
label_573f70:
    // 0x573f70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x573f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573f74: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x573f74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x573f78: 0xc148b44  jal         func_522D10
    ctx->pc = 0x573F78u;
    SET_GPR_U32(ctx, 31, 0x573F80u);
    ctx->pc = 0x573F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x573F78u;
    // 0x573f7c: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x573F78u, 0x573F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573F80u;
label_573f80:
    // 0x573f80: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x573f80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_573f84:
    // 0x573f84: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x573f84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x573f88: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x573f88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x573f8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x573f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x573f90: 0x3e00008  jr          $ra
    ctx->pc = 0x573F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x573F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573F90u;
        // 0x573f94: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x573F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x573F98u;
}
