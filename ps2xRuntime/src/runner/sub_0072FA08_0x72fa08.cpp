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

// Function: sub_0072FA08
// Address: 0x72fa08 - 0x72fb48
void sub_0072FA08_0x72fa08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072FA08_0x72fa08");
#endif

    switch (ctx->pc) {
        case 0x72fa3cu: goto label_72fa3c;
        case 0x72fa54u: goto label_72fa54;
        case 0x72fa74u: goto label_72fa74;
        case 0x72fadcu: goto label_72fadc;
        default: break;
    }

    ctx->pc = 0x72fa08u;

    // 0x72fa08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x72fa08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x72fa0c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x72fa0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x72fa10: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x72fa10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x72fa14: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x72fa14u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x72fa18: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x72fa18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x72fa1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x72fa1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72fa20: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x72fa20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x72fa24: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x72fa24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x72fa28: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x72fa28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72fa2c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x72fa2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x72fa30: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x72fa30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x72fa34: 0xc12688e  jal         func_49A238
    ctx->pc = 0x72FA34u;
    SET_GPR_U32(ctx, 31, 0x72FA3Cu);
    ctx->pc = 0x72FA38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72FA34u;
    // 0x72fa38: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x72FA34u, 0x72FA3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72FA3Cu;
label_72fa3c:
    // 0x72fa3c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x72fa3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x72fa40: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x72fa40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72fa44: 0x24a59500  addiu       $a1, $a1, -0x6B00
    ctx->pc = 0x72fa44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939904));
    // 0x72fa48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x72fa48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72fa4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x72FA4Cu;
    SET_GPR_U32(ctx, 31, 0x72FA54u);
    ctx->pc = 0x72FA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72FA4Cu;
    // 0x72fa50: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x72FA4Cu, 0x72FA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72FA54u;
label_72fa54:
    // 0x72fa54: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x72FA54u;
    {
        const bool branch_taken_0x72fa54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72FA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FA54u;
        // 0x72fa58: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fa54) {
            ctx->pc = 0x72FAD4u;
            goto label_72fad4;
        }
    }
    ctx->pc = 0x72FA5Cu;
    // 0x72fa5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x72fa5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72fa60: 0x24a59538  addiu       $a1, $a1, -0x6AC8
    ctx->pc = 0x72fa60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939960));
    // 0x72fa64: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x72fa64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x72fa68: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x72fa68u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x72fa6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x72FA6Cu;
    SET_GPR_U32(ctx, 31, 0x72FA74u);
    ctx->pc = 0x72FA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72FA6Cu;
    // 0x72fa70: 0x37a8000c  ori         $t0, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x72FA6Cu, 0x72FA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72FA74u;
label_72fa74:
    // 0x72fa74: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x72FA74u;
    {
        const bool branch_taken_0x72fa74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x72fa74) {
            ctx->pc = 0x72FAD4u;
            goto label_72fad4;
        }
    }
    ctx->pc = 0x72FA7Cu;
    // 0x72fa7c: 0x16200002  bnez        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x72FA7Cu;
    {
        const bool branch_taken_0x72fa7c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x72FA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FA7Cu;
        // 0x72fa80: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fa7c) {
            ctx->pc = 0x72FA88u;
            goto label_72fa88;
        }
    }
    ctx->pc = 0x72FA84u;
    // 0x72fa84: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x72fa84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_72fa88:
    // 0x72fa88: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x72FA88u;
    {
        const bool branch_taken_0x72fa88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72FA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FA88u;
        // 0x72fa8c: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fa88) {
            ctx->pc = 0x72FAD4u;
            goto label_72fad4;
        }
    }
    ctx->pc = 0x72FA90u;
    // 0x72fa90: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x72FA90u;
    {
        const bool branch_taken_0x72fa90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72FA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FA90u;
        // 0x72fa94: 0x8fa3000c  lw          $v1, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fa90) {
            ctx->pc = 0x72FAD4u;
            goto label_72fad4;
        }
    }
    ctx->pc = 0x72FA98u;
    // 0x72fa98: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x72fa98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x72fa9c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x72FA9Cu;
    {
        const bool branch_taken_0x72fa9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72FAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FA9Cu;
        // 0x72faa0: 0x2c620004  sltiu       $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fa9c) {
            ctx->pc = 0x72FAD0u;
            goto label_72fad0;
        }
    }
    ctx->pc = 0x72FAA4u;
    // 0x72faa4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72FAA4u;
    {
        const bool branch_taken_0x72faa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72FAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FAA4u;
        // 0x72faa8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72faa4) {
            ctx->pc = 0x72FABCu;
            goto label_72fabc;
        }
    }
    ctx->pc = 0x72FAACu;
    // 0x72faac: 0x50620009  beql        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x72FAACu;
    {
        const bool branch_taken_0x72faac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x72faac) {
            ctx->pc = 0x72FAB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72FAACu;
            // 0x72fab0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72FAD4u;
            goto label_72fad4;
        }
    }
    ctx->pc = 0x72FAB4u;
    // 0x72fab4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x72FAB4u;
    {
        const bool branch_taken_0x72fab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x72fab4) {
            ctx->pc = 0x72FAD4u;
            goto label_72fad4;
        }
    }
    ctx->pc = 0x72FABCu;
label_72fabc:
    // 0x72fabc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x72fabcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x72fac0: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72FAC0u;
    {
        const bool branch_taken_0x72fac0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x72fac0) {
            ctx->pc = 0x72FAC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72FAC0u;
            // 0x72fac4: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72FAD4u;
            goto label_72fad4;
        }
    }
    ctx->pc = 0x72FAC8u;
    // 0x72fac8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72FAC8u;
    {
        const bool branch_taken_0x72fac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x72fac8) {
            ctx->pc = 0x72FAD4u;
            goto label_72fad4;
        }
    }
    ctx->pc = 0x72FAD0u;
label_72fad0:
    // 0x72fad0: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x72fad0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_72fad4:
    // 0x72fad4: 0xc16cb90  jal         func_5B2E40
    ctx->pc = 0x72FAD4u;
    SET_GPR_U32(ctx, 31, 0x72FADCu);
    ctx->pc = 0x72FAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72FAD4u;
    // 0x72fad8: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B2E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B2E40u, 0x72FAD4u, 0x72FADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72FADCu;
label_72fadc:
    // 0x72fadc: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x72FADCu;
    {
        const bool branch_taken_0x72fadc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72FAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FADCu;
        // 0x72fae0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fadc) {
            ctx->pc = 0x72FB30u;
            goto label_72fb30;
        }
    }
    ctx->pc = 0x72FAE4u;
    // 0x72fae4: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x72fae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x72fae8: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x72fae8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x72faec: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x72FAECu;
    {
        const bool branch_taken_0x72faec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72FAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FAECu;
        // 0x72faf0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72faec) {
            ctx->pc = 0x72FB30u;
            goto label_72fb30;
        }
    }
    ctx->pc = 0x72FAF4u;
    // 0x72faf4: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x72FAF4u;
    {
        const bool branch_taken_0x72faf4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x72FAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FAF4u;
        // 0x72faf8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72faf4) {
            ctx->pc = 0x72FB14u;
            goto label_72fb14;
        }
    }
    ctx->pc = 0x72FAFCu;
    // 0x72fafc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x72fafcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x72fb00: 0x90422cf1  lbu         $v0, 0x2CF1($v0)
    ctx->pc = 0x72fb00u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912CF1u));
    // 0x72fb04: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72FB04u;
    {
        const bool branch_taken_0x72fb04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72FB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FB04u;
        // 0x72fb08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fb04) {
            ctx->pc = 0x72FB14u;
            goto label_72fb14;
        }
    }
    ctx->pc = 0x72FB0Cu;
    // 0x72fb0c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x72FB0Cu;
    {
        const bool branch_taken_0x72fb0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72FB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FB0Cu;
        // 0x72fb10: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fb0c) {
            ctx->pc = 0x72FB2Cu;
            goto label_72fb2c;
        }
    }
    ctx->pc = 0x72FB14u;
label_72fb14:
    // 0x72fb14: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x72FB14u;
    {
        const bool branch_taken_0x72fb14 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x72FB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FB14u;
        // 0x72fb18: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72fb14) {
            ctx->pc = 0x72FB30u;
            goto label_72fb30;
        }
    }
    ctx->pc = 0x72FB1Cu;
    // 0x72fb1c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x72fb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x72fb20: 0x90632cf5  lbu         $v1, 0x2CF5($v1)
    ctx->pc = 0x72fb20u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x912CF5u));
    // 0x72fb24: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x72fb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x72fb28: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x72fb28u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_72fb2c:
    // 0x72fb2c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x72fb2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_72fb30:
    // 0x72fb30: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x72fb30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72fb34: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x72fb34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x72fb38: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x72fb38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72fb3c: 0x3e00008  jr          $ra
    ctx->pc = 0x72FB3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72FB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72FB3Cu;
        // 0x72fb40: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72FB3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72FB44u;
    // 0x72fb44: 0x0  nop
    ctx->pc = 0x72fb44u;
    // NOP
}
