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

// Function: FUN_00753dd8
// Address: 0x753dd8 - 0x753f30
void FUN_00753dd8_0x753dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00753dd8_0x753dd8");
#endif

    switch (ctx->pc) {
        case 0x753dfcu: goto label_753dfc;
        case 0x753e04u: goto label_753e04;
        case 0x753e20u: goto label_753e20;
        case 0x753e48u: goto label_753e48;
        case 0x753e5cu: goto label_753e5c;
        case 0x753e68u: goto label_753e68;
        case 0x753e88u: goto label_753e88;
        case 0x753e90u: goto label_753e90;
        case 0x753ec4u: goto label_753ec4;
        case 0x753ee8u: goto label_753ee8;
        case 0x753f04u: goto label_753f04;
        case 0x753f0cu: goto label_753f0c;
        default: break;
    }

    ctx->pc = 0x753dd8u;

    // 0x753dd8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x753dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x753ddc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x753ddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x753de0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x753de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x753de4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x753de4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x753de8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x753de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x753dec: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x753decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x753df0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x753df0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x753df4: 0xc1d4fcc  jal         func_753F30
    ctx->pc = 0x753DF4u;
    SET_GPR_U32(ctx, 31, 0x753DFCu);
    ctx->pc = 0x753DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753DF4u;
    // 0x753df8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x753F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x753F30u, 0x753DF4u, 0x753DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753DFCu;
label_753dfc:
    // 0x753dfc: 0xc1d5008  jal         func_754020
    ctx->pc = 0x753DFCu;
    SET_GPR_U32(ctx, 31, 0x753E04u);
    ctx->pc = 0x753E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753DFCu;
    // 0x753e00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754020u, 0x753DFCu, 0x753E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753E04u;
label_753e04:
    // 0x753e04: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x753E04u;
    {
        const bool branch_taken_0x753e04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x753e04) {
            ctx->pc = 0x753E54u;
            goto label_753e54;
        }
    }
    ctx->pc = 0x753E0Cu;
    // 0x753e0c: 0x92020030  lbu         $v0, 0x30($s0)
    ctx->pc = 0x753e0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x753e10: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x753E10u;
    {
        const bool branch_taken_0x753e10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x753e10) {
            ctx->pc = 0x753E54u;
            goto label_753e54;
        }
    }
    ctx->pc = 0x753E18u;
    // 0x753e18: 0xc1f1bde  jal         func_7C6F78
    ctx->pc = 0x753E18u;
    SET_GPR_U32(ctx, 31, 0x753E20u);
    ctx->pc = 0x753E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753E18u;
    // 0x753e1c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6F78u, 0x753E18u, 0x753E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753E20u;
label_753e20:
    // 0x753e20: 0x3c030006  lui         $v1, 0x6
    ctx->pc = 0x753e20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)6 << 16));
    // 0x753e24: 0x34639000  ori         $v1, $v1, 0x9000
    ctx->pc = 0x753e24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36864);
    // 0x753e28: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x753e28u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x753e2c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x753E2Cu;
    {
        const bool branch_taken_0x753e2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x753E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753E2Cu;
        // 0x753e30: 0x3c050006  lui         $a1, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)6 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x753e2c) {
            ctx->pc = 0x753E54u;
            goto label_753e54;
        }
    }
    ctx->pc = 0x753E34u;
    // 0x753e34: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x753e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x753e38: 0x34a59000  ori         $a1, $a1, 0x9000
    ctx->pc = 0x753e38u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)36864);
    // 0x753e3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x753e3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753e40: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x753E40u;
    SET_GPR_U32(ctx, 31, 0x753E48u);
    ctx->pc = 0x753E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753E40u;
    // 0x753e44: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x753E40u, 0x753E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753E48u;
label_753e48:
    // 0x753e48: 0xaf82d0e0  sw          $v0, -0x2F20($gp)
    ctx->pc = 0x753e48u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294955232), GPR_U32(ctx, 2));
    // 0x753e4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x753e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x753e50: 0xa2020031  sb          $v0, 0x31($s0)
    ctx->pc = 0x753e50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 49), (uint8_t)GPR_U32(ctx, 2));
label_753e54:
    // 0x753e54: 0xc1d5008  jal         func_754020
    ctx->pc = 0x753E54u;
    SET_GPR_U32(ctx, 31, 0x753E5Cu);
    ctx->pc = 0x753E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753E54u;
    // 0x753e58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754020u, 0x753E54u, 0x753E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753E5Cu;
label_753e5c:
    // 0x753e5c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x753e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x753e60: 0xc1d5008  jal         func_754020
    ctx->pc = 0x753E60u;
    SET_GPR_U32(ctx, 31, 0x753E68u);
    ctx->pc = 0x753E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753E60u;
    // 0x753e64: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754020u, 0x753E60u, 0x753E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753E68u;
label_753e68:
    // 0x753e68: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x753e68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x753e6c: 0x4a02b  sltu        $s4, $zero, $a0
    ctx->pc = 0x753e6cu;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x753e70: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x753e70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x753e74: 0x62a00b  movn        $s4, $v1, $v0
    ctx->pc = 0x753e74u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
    // 0x753e78: 0x12800024  beqz        $s4, . + 4 + (0x24 << 2)
    ctx->pc = 0x753E78u;
    {
        const bool branch_taken_0x753e78 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x753E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753E78u;
        // 0x753e7c: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x753e78) {
            ctx->pc = 0x753F0Cu;
            goto label_753f0c;
        }
    }
    ctx->pc = 0x753E80u;
    // 0x753e80: 0xc1efea0  jal         func_7BFA80
    ctx->pc = 0x753E80u;
    SET_GPR_U32(ctx, 31, 0x753E88u);
    ctx->pc = 0x7BFA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFA80u, 0x753E80u, 0x753E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753E88u;
label_753e88:
    // 0x753e88: 0xc1efea4  jal         func_7BFA90
    ctx->pc = 0x753E88u;
    SET_GPR_U32(ctx, 31, 0x753E90u);
    ctx->pc = 0x753E8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753E88u;
    // 0x753e8c: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFA90u, 0x753E88u, 0x753E90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753E90u;
label_753e90:
    // 0x753e90: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x753e90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753e94: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x753e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x753e98: 0x16820015  bne         $s4, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x753E98u;
    {
        const bool branch_taken_0x753e98 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x753E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753E98u;
        // 0x753e9c: 0x2531026  xor         $v0, $s2, $s3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x753e98) {
            ctx->pc = 0x753EF0u;
            goto label_753ef0;
        }
    }
    ctx->pc = 0x753EA0u;
    // 0x753ea0: 0x26110018  addiu       $s1, $s0, 0x18
    ctx->pc = 0x753ea0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x753ea4: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x753ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x753ea8: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x753ea8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x753eac: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x753eacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x753eb0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x753eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x753eb4: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x753eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x753eb8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x753eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x753ebc: 0xc1d4f58  jal         func_753D60
    ctx->pc = 0x753EBCu;
    SET_GPR_U32(ctx, 31, 0x753EC4u);
    ctx->pc = 0x753EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753EBCu;
    // 0x753ec0: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x753D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x753D60u, 0x753EBCu, 0x753EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753EC4u;
label_753ec4:
    // 0x753ec4: 0x3a620001  xori        $v0, $s3, 0x1
    ctx->pc = 0x753ec4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
    // 0x753ec8: 0x3a430001  xori        $v1, $s2, 0x1
    ctx->pc = 0x753ec8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x753ecc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x753eccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x753ed0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x753ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x753ed4: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x753ed4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x753ed8: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x753ed8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x753edc: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x753edcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x753ee0: 0xc1d4f58  jal         func_753D60
    ctx->pc = 0x753EE0u;
    SET_GPR_U32(ctx, 31, 0x753EE8u);
    ctx->pc = 0x753EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753EE0u;
    // 0x753ee4: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x753D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x753D60u, 0x753EE0u, 0x753EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753EE8u;
label_753ee8:
    // 0x753ee8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x753EE8u;
    {
        const bool branch_taken_0x753ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x753ee8) {
            ctx->pc = 0x753F04u;
            goto label_753f04;
        }
    }
    ctx->pc = 0x753EF0u;
label_753ef0:
    // 0x753ef0: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x753ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x753ef4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x753ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x753ef8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x753ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x753efc: 0xc1d4f58  jal         func_753D60
    ctx->pc = 0x753EFCu;
    SET_GPR_U32(ctx, 31, 0x753F04u);
    ctx->pc = 0x753F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753EFCu;
    // 0x753f00: 0x8c450018  lw          $a1, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x753D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x753D60u, 0x753EFCu, 0x753F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753F04u;
label_753f04:
    // 0x753f04: 0xc1efd62  jal         func_7BF588
    ctx->pc = 0x753F04u;
    SET_GPR_U32(ctx, 31, 0x753F0Cu);
    ctx->pc = 0x753F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753F04u;
    // 0x753f08: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF588u, 0x753F04u, 0x753F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753F0Cu;
label_753f0c:
    // 0x753f0c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x753f0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753f10: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x753f10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x753f14: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x753f14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x753f18: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x753f18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x753f1c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x753f1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x753f20: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x753f20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x753f24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x753f24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x753f28: 0x3e00008  jr          $ra
    ctx->pc = 0x753F28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x753F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753F28u;
        // 0x753f2c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x753F28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x753F30u;
}
