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

// Function: sub_005ABAF0
// Address: 0x5abaf0 - 0x5abc98
void sub_005ABAF0_0x5abaf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005ABAF0_0x5abaf0");
#endif

    switch (ctx->pc) {
        case 0x5abbd4u: goto label_5abbd4;
        case 0x5abbf0u: goto label_5abbf0;
        case 0x5abc6cu: goto label_5abc6c;
        default: break;
    }

    ctx->pc = 0x5abaf0u;

    // 0x5abaf0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5abaf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5abaf4: 0x310800ff  andi        $t0, $t0, 0xFF
    ctx->pc = 0x5abaf4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x5abaf8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5abaf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5abafc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5abafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5abb00: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x5abb00u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5abb04: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5abb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5abb08: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x5abb08u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5abb0c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5abb0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5abb10: 0x309300ff  andi        $s3, $a0, 0xFF
    ctx->pc = 0x5abb10u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5abb14: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x5abb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x5abb18: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x5abb18u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5abb1c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5abb1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5abb20: 0x313600ff  andi        $s6, $t1, 0xFF
    ctx->pc = 0x5abb20u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x5abb24: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5abb24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5abb28: 0x1260000f  beqz        $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x5ABB28u;
    {
        const bool branch_taken_0x5abb28 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ABB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ABB28u;
        // 0x5abb2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5abb28) {
            ctx->pc = 0x5ABB68u;
            goto label_5abb68;
        }
    }
    ctx->pc = 0x5ABB30u;
    // 0x5abb30: 0x24030034  addiu       $v1, $zero, 0x34
    ctx->pc = 0x5abb30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x5abb34: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x5abb34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x5abb38: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x5abb38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5abb3c: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x5abb3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x5abb40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5abb40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5abb44: 0x24a4d288  addiu       $a0, $a1, -0x2D78
    ctx->pc = 0x5abb44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955656));
    // 0x5abb48: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x5abb48u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5abb4c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5abb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5abb50: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x5abb50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5abb54: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x5abb54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x5abb58: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x5abb58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5abb5c: 0xac54005c  sw          $s4, 0x5C($v0)
    ctx->pc = 0x5abb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 92), GPR_U32(ctx, 20));
    // 0x5abb60: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5ABB60u;
    {
        const bool branch_taken_0x5abb60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ABB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ABB60u;
        // 0x5abb64: 0xa0880084  sb          $t0, 0x84($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 132), (uint8_t)GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5abb60) {
            ctx->pc = 0x5ABB9Cu;
            goto label_5abb9c;
        }
    }
    ctx->pc = 0x5ABB68u;
label_5abb68:
    // 0x5abb68: 0x24030034  addiu       $v1, $zero, 0x34
    ctx->pc = 0x5abb68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x5abb6c: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x5abb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x5abb70: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x5abb70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5abb74: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x5abb74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x5abb78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5abb78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5abb7c: 0x24a4d288  addiu       $a0, $a1, -0x2D78
    ctx->pc = 0x5abb7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955656));
    // 0x5abb80: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x5abb80u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5abb84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5abb84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5abb88: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x5abb88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5abb8c: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x5abb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x5abb90: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x5abb90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5abb94: 0xac540070  sw          $s4, 0x70($v0)
    ctx->pc = 0x5abb94u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 112), GPR_U32(ctx, 20));
    // 0x5abb98: 0xa0880089  sb          $t0, 0x89($a0)
    ctx->pc = 0x5abb98u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 137), (uint8_t)GPR_U32(ctx, 8));
label_5abb9c:
    // 0x5abb9c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5abb9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5abba0: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x5abba0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x5abba4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5ABBA4u;
    {
        const bool branch_taken_0x5abba4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ABBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ABBA4u;
        // 0x5abba8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5abba4) {
            ctx->pc = 0x5ABBB4u;
            goto label_5abbb4;
        }
    }
    ctx->pc = 0x5ABBACu;
    // 0x5abbac: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x5abbacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x5abbb0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5abbb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_5abbb4:
    // 0x5abbb4: 0x5440002e  bnel        $v0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x5ABBB4u;
    {
        const bool branch_taken_0x5abbb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5abbb4) {
            ctx->pc = 0x5ABBB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5ABBB4u;
            // 0x5abbb8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5ABC70u;
            goto label_5abc70;
        }
    }
    ctx->pc = 0x5ABBBCu;
    // 0x5abbbc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5abbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5abbc0: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5abbc0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5abbc4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5ABBC4u;
    {
        const bool branch_taken_0x5abbc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ABBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ABBC4u;
        // 0x5abbc8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5abbc4) {
            ctx->pc = 0x5ABBDCu;
            goto label_5abbdc;
        }
    }
    ctx->pc = 0x5ABBCCu;
    // 0x5abbcc: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5ABBCCu;
    SET_GPR_U32(ctx, 31, 0x5ABBD4u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5ABBCCu, 0x5ABBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ABBD4u;
label_5abbd4:
    // 0x5abbd4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5ABBD4u;
    {
        const bool branch_taken_0x5abbd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ABBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ABBD4u;
        // 0x5abbd8: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5abbd4) {
            ctx->pc = 0x5ABBE0u;
            goto label_5abbe0;
        }
    }
    ctx->pc = 0x5ABBDCu;
label_5abbdc:
    // 0x5abbdc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5abbdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5abbe0:
    // 0x5abbe0: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5ABBE0u;
    {
        const bool branch_taken_0x5abbe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5abbe0) {
            ctx->pc = 0x5ABC38u;
            goto label_5abc38;
        }
    }
    ctx->pc = 0x5ABBE8u;
    // 0x5abbe8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5ABBE8u;
    SET_GPR_U32(ctx, 31, 0x5ABBF0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5ABBE8u, 0x5ABBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ABBF0u;
label_5abbf0:
    // 0x5abbf0: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x5abbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5abbf4: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x5ABBF4u;
    {
        const bool branch_taken_0x5abbf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5abbf4) {
            ctx->pc = 0x5ABC38u;
            goto label_5abc38;
        }
    }
    ctx->pc = 0x5ABBFCu;
    // 0x5abbfc: 0x12600008  beqz        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x5ABBFCu;
    {
        const bool branch_taken_0x5abbfc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ABC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ABBFCu;
        // 0x5abc00: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5abbfc) {
            ctx->pc = 0x5ABC20u;
            goto label_5abc20;
        }
    }
    ctx->pc = 0x5ABC04u;
    // 0x5abc04: 0x26a3d288  addiu       $v1, $s5, -0x2D78
    ctx->pc = 0x5abc04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294955656));
    // 0x5abc08: 0x2222018  mult        $a0, $s1, $v0
    ctx->pc = 0x5abc08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5abc0c: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x5abc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x5abc10: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x5abc10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5abc14: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5abc14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5abc18: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5ABC18u;
    {
        const bool branch_taken_0x5abc18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ABC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ABC18u;
        // 0x5abc1c: 0xac64005c  sw          $a0, 0x5C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 92), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5abc18) {
            ctx->pc = 0x5ABC38u;
            goto label_5abc38;
        }
    }
    ctx->pc = 0x5ABC20u;
label_5abc20:
    // 0x5abc20: 0x26a3d288  addiu       $v1, $s5, -0x2D78
    ctx->pc = 0x5abc20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 4294955656));
    // 0x5abc24: 0x2222018  mult        $a0, $s1, $v0
    ctx->pc = 0x5abc24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5abc28: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x5abc28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x5abc2c: 0x3404ffff  ori         $a0, $zero, 0xFFFF
    ctx->pc = 0x5abc2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5abc30: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5abc30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5abc34: 0xac640070  sw          $a0, 0x70($v1)
    ctx->pc = 0x5abc34u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 112), GPR_U32(ctx, 4));
label_5abc38:
    // 0x5abc38: 0x56200004  bnel        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5ABC38u;
    {
        const bool branch_taken_0x5abc38 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x5abc38) {
            ctx->pc = 0x5ABC3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5ABC38u;
            // 0x5abc3c: 0x3c043244  lui         $a0, 0x3244 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12868 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5ABC4Cu;
            goto label_5abc4c;
        }
    }
    ctx->pc = 0x5ABC40u;
    // 0x5abc40: 0x3c043144  lui         $a0, 0x3144
    ctx->pc = 0x5abc40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12612 << 16));
    // 0x5abc44: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5ABC44u;
    {
        const bool branch_taken_0x5abc44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ABC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ABC44u;
        // 0x5abc48: 0x3c023154  lui         $v0, 0x3154 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12628 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5abc44) {
            ctx->pc = 0x5ABC50u;
            goto label_5abc50;
        }
    }
    ctx->pc = 0x5ABC4Cu;
label_5abc4c:
    // 0x5abc4c: 0x3c023254  lui         $v0, 0x3254
    ctx->pc = 0x5abc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12884 << 16));
label_5abc50:
    // 0x5abc50: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x5abc50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x5abc54: 0x34424250  ori         $v0, $v0, 0x4250
    ctx->pc = 0x5abc54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16976);
    // 0x5abc58: 0x12c00004  beqz        $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x5ABC58u;
    {
        const bool branch_taken_0x5abc58 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ABC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ABC58u;
        // 0x5abc5c: 0x53200b  movn        $a0, $v0, $s3 (Delay Slot)
        if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5abc58) {
            ctx->pc = 0x5ABC6Cu;
            goto label_5abc6c;
        }
    }
    ctx->pc = 0x5ABC60u;
    // 0x5abc60: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5abc60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5abc64: 0xc1bcd94  jal         func_6F3650
    ctx->pc = 0x5ABC64u;
    SET_GPR_U32(ctx, 31, 0x5ABC6Cu);
    ctx->pc = 0x5ABC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ABC64u;
    // 0x5abc68: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3650u, 0x5ABC64u, 0x5ABC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ABC6Cu;
label_5abc6c:
    // 0x5abc6c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5abc6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_5abc70:
    // 0x5abc70: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5abc70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5abc74: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5abc74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5abc78: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5abc78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5abc7c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5abc7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5abc80: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5abc80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5abc84: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5abc84u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5abc88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5abc88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5abc8c: 0x3e00008  jr          $ra
    ctx->pc = 0x5ABC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5ABC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ABC8Cu;
        // 0x5abc90: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ABC8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5ABC94u;
    // 0x5abc94: 0x0  nop
    ctx->pc = 0x5abc94u;
    // NOP
}
