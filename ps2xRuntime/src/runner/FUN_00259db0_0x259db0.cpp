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

// Function: FUN_00259db0
// Address: 0x259db0 - 0x259f28
void FUN_00259db0_0x259db0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00259db0_0x259db0");
#endif

    switch (ctx->pc) {
        case 0x259e8cu: goto label_259e8c;
        case 0x259ea4u: goto label_259ea4;
        case 0x259f0cu: goto label_259f0c;
        default: break;
    }

    ctx->pc = 0x259db0u;

    // 0x259db0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x259db0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x259db4: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x259db4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x259db8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x259db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x259dbc: 0x24427630  addiu       $v0, $v0, 0x7630
    ctx->pc = 0x259dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30256));
    // 0x259dc0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x259dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x259dc4: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x259dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x259dc8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x259dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x259dcc: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x259dccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x259dd0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x259dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x259dd4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x259dd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259dd8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x259dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x259ddc: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x259ddcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259de0: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x259de0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259de4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x259de4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x259de8: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x259de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x259dec: 0x10820020  beq         $a0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x259DECu;
    {
        const bool branch_taken_0x259dec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x259DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259DECu;
        // 0x259df0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259dec) {
            ctx->pc = 0x259E70u;
            goto label_259e70;
        }
    }
    ctx->pc = 0x259DF4u;
    // 0x259df4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x259df4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x259df8: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x259DF8u;
    {
        const bool branch_taken_0x259df8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x259DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259DF8u;
        // 0x259dfc: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x259df8) {
            ctx->pc = 0x259E34u;
            goto label_259e34;
        }
    }
    ctx->pc = 0x259E00u;
    // 0x259e00: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x259E00u;
    {
        const bool branch_taken_0x259e00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259E00u;
        // 0x259e04: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259e00) {
            ctx->pc = 0x259E18u;
            goto label_259e18;
        }
    }
    ctx->pc = 0x259E08u;
    // 0x259e08: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x259E08u;
    {
        const bool branch_taken_0x259e08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x259E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259E08u;
        // 0x259e0c: 0x8f82e794  lw          $v0, -0x186C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961044)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259e08) {
            ctx->pc = 0x259E28u;
            goto label_259e28;
        }
    }
    ctx->pc = 0x259E10u;
    // 0x259e10: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x259E10u;
    {
        const bool branch_taken_0x259e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259E10u;
        // 0x259e14: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259e10) {
            ctx->pc = 0x259EF8u;
            goto label_259ef8;
        }
    }
    ctx->pc = 0x259E18u;
label_259e18:
    // 0x259e18: 0x1202000c  beq         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x259E18u;
    {
        const bool branch_taken_0x259e18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x259E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259E18u;
        // 0x259e1c: 0x8f83e794  lw          $v1, -0x186C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961044)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259e18) {
            ctx->pc = 0x259E4Cu;
            goto label_259e4c;
        }
    }
    ctx->pc = 0x259E20u;
    // 0x259e20: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x259E20u;
    {
        const bool branch_taken_0x259e20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259E20u;
        // 0x259e24: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259e20) {
            ctx->pc = 0x259EF8u;
            goto label_259ef8;
        }
    }
    ctx->pc = 0x259E28u;
label_259e28:
    // 0x259e28: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x259e28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x259e2c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x259E2Cu;
    {
        const bool branch_taken_0x259e2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259E2Cu;
        // 0x259e30: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259e2c) {
            ctx->pc = 0x259E40u;
            goto label_259e40;
        }
    }
    ctx->pc = 0x259E34u;
label_259e34:
    // 0x259e34: 0x8f82e794  lw          $v0, -0x186C($gp)
    ctx->pc = 0x259e34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961044)));
    // 0x259e38: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x259e38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x259e3c: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x259e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_259e40:
    // 0x259e40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x259e40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x259e44: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x259E44u;
    {
        const bool branch_taken_0x259e44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259E44u;
        // 0x259e48: 0x8c710000  lw          $s1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259e44) {
            ctx->pc = 0x259EF4u;
            goto label_259ef4;
        }
    }
    ctx->pc = 0x259E4Cu;
label_259e4c:
    // 0x259e4c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x259e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x259e50: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x259e50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x259e54: 0x8c650010  lw          $a1, 0x10($v1)
    ctx->pc = 0x259e54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x259e58: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x259e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x259e5c: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x259e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x259e60: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x259e60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x259e64: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x259e64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x259e68: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x259E68u;
    {
        const bool branch_taken_0x259e68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259E68u;
        // 0x259e6c: 0x668821  addu        $s1, $v1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259e68) {
            ctx->pc = 0x259EF4u;
            goto label_259ef4;
        }
    }
    ctx->pc = 0x259E70u;
label_259e70:
    // 0x259e70: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x259e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x259e74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x259e74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259e78: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x259e78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259e7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x259e7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259e80: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x259e80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x259e84: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x259E84u;
    SET_GPR_U32(ctx, 31, 0x259E8Cu);
    ctx->pc = 0x259E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259E84u;
    // 0x259e88: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x259E84u, 0x259E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259E8Cu;
label_259e8c:
    // 0x259e8c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x259e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x259e90: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x259e90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259e94: 0x24a55af0  addiu       $a1, $a1, 0x5AF0
    ctx->pc = 0x259e94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23280));
    // 0x259e98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x259e98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259e9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x259E9Cu;
    SET_GPR_U32(ctx, 31, 0x259EA4u);
    ctx->pc = 0x259EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259E9Cu;
    // 0x259ea0: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x259E9Cu, 0x259EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259EA4u;
label_259ea4:
    // 0x259ea4: 0x12000012  beqz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x259EA4u;
    {
        const bool branch_taken_0x259ea4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x259EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259EA4u;
        // 0x259ea8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259ea4) {
            ctx->pc = 0x259EF0u;
            goto label_259ef0;
        }
    }
    ctx->pc = 0x259EACu;
    // 0x259eac: 0x16020008  bne         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x259EACu;
    {
        const bool branch_taken_0x259eac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x259EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259EACu;
        // 0x259eb0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259eac) {
            ctx->pc = 0x259ED0u;
            goto label_259ed0;
        }
    }
    ctx->pc = 0x259EB4u;
    // 0x259eb4: 0x8f83e794  lw          $v1, -0x186C($gp)
    ctx->pc = 0x259eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961044)));
    // 0x259eb8: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x259eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x259ebc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x259EBCu;
    {
        const bool branch_taken_0x259ebc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259EBCu;
        // 0x259ec0: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259ebc) {
            ctx->pc = 0x259EF4u;
            goto label_259ef4;
        }
    }
    ctx->pc = 0x259EC4u;
    // 0x259ec4: 0x8c630018  lw          $v1, 0x18($v1)
    ctx->pc = 0x259ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x259ec8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x259EC8u;
    {
        const bool branch_taken_0x259ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259EC8u;
        // 0x259ecc: 0x628823  subu        $s1, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259ec8) {
            ctx->pc = 0x259EF4u;
            goto label_259ef4;
        }
    }
    ctx->pc = 0x259ED0u;
label_259ed0:
    // 0x259ed0: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x259ED0u;
    {
        const bool branch_taken_0x259ed0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x259ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259ED0u;
        // 0x259ed4: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259ed0) {
            ctx->pc = 0x259EF8u;
            goto label_259ef8;
        }
    }
    ctx->pc = 0x259ED8u;
    // 0x259ed8: 0x8f83e794  lw          $v1, -0x186C($gp)
    ctx->pc = 0x259ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961044)));
    // 0x259edc: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x259edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x259ee0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x259EE0u;
    {
        const bool branch_taken_0x259ee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259EE0u;
        // 0x259ee4: 0x8fb10004  lw          $s1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259ee0) {
            ctx->pc = 0x259EF8u;
            goto label_259ef8;
        }
    }
    ctx->pc = 0x259EE8u;
    // 0x259ee8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x259EE8u;
    {
        const bool branch_taken_0x259ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x259EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259EE8u;
        // 0x259eec: 0x8c710018  lw          $s1, 0x18($v1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259ee8) {
            ctx->pc = 0x259EF8u;
            goto label_259ef8;
        }
    }
    ctx->pc = 0x259EF0u;
label_259ef0:
    // 0x259ef0: 0x8fb10004  lw          $s1, 0x4($sp)
    ctx->pc = 0x259ef0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_259ef4:
    // 0x259ef4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x259ef4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_259ef8:
    // 0x259ef8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x259ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259efc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x259efcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259f00: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x259f00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259f04: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x259F04u;
    SET_GPR_U32(ctx, 31, 0x259F0Cu);
    ctx->pc = 0x259F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259F04u;
    // 0x259f08: 0x24c6bcf8  addiu       $a2, $a2, -0x4308 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x259F04u, 0x259F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259F0Cu;
label_259f0c:
    // 0x259f0c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x259f0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x259f10: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x259f10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x259f14: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x259f14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x259f18: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x259f18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x259f1c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x259f1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x259f20: 0x3e00008  jr          $ra
    ctx->pc = 0x259F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259F20u;
        // 0x259f24: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259F20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259F28u;
}
