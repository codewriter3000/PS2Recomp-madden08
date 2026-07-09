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

// Function: sub_001BDC58
// Address: 0x1bdc58 - 0x1be030
void sub_001BDC58_0x1bdc58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BDC58_0x1bdc58");
#endif

    switch (ctx->pc) {
        case 0x1bdcb4u: goto label_1bdcb4;
        default: break;
    }

    ctx->pc = 0x1bdc58u;

    // 0x1bdc58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bdc58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1bdc5c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1bdc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1bdc60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1bdc60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1bdc64: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1bdc64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1bdc68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1bdc68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bdc6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bdc6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1bdc70: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x1bdc70u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1bdc74: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BDC74u;
    {
        const bool branch_taken_0x1bdc74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BDC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC74u;
        // 0x1bdc78: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdc74) {
            ctx->pc = 0x1BDC8Cu;
            goto label_1bdc8c;
        }
    }
    ctx->pc = 0x1BDC7Cu;
    // 0x1bdc7c: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1BDC7Cu;
    {
        const bool branch_taken_0x1bdc7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BDC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC7Cu;
        // 0x1bdc80: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdc7c) {
            ctx->pc = 0x1BDC90u;
            goto label_1bdc90;
        }
    }
    ctx->pc = 0x1BDC84u;
    // 0x1bdc84: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1BDC84u;
    {
        const bool branch_taken_0x1bdc84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDC84u;
        // 0x1bdc88: 0x96040006  lhu         $a0, 0x6($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdc84) {
            ctx->pc = 0x1BDC98u;
            goto label_1bdc98;
        }
    }
    ctx->pc = 0x1BDC8Cu;
label_1bdc8c:
    // 0x1bdc8c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1bdc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1bdc90:
    // 0x1bdc90: 0xa6020006  sh          $v0, 0x6($s0)
    ctx->pc = 0x1bdc90u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
    // 0x1bdc94: 0x96040006  lhu         $a0, 0x6($s0)
    ctx->pc = 0x1bdc94u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
label_1bdc98:
    // 0x1bdc98: 0x2411000c  addiu       $s1, $zero, 0xC
    ctx->pc = 0x1bdc98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1bdc9c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x1bdc9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x1bdca0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1bdca0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bdca4: 0x910018  mult        $zero, $a0, $s1
    ctx->pc = 0x1bdca4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x1bdca8: 0x2012  mflo        $a0
    ctx->pc = 0x1bdca8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x1bdcac: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1BDCACu;
    SET_GPR_U32(ctx, 31, 0x1BDCB4u);
    ctx->pc = 0x1BDCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BDCACu;
    // 0x1bdcb0: 0x24a5ae90  addiu       $a1, $a1, -0x5170 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1BDCACu, 0x1BDCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BDCB4u;
label_1bdcb4:
    // 0x1bdcb4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1bdcb4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bdcb8: 0x960d0004  lhu         $t5, 0x4($s0)
    ctx->pc = 0x1bdcb8u;
    SET_GPR_U32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1bdcbc: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x1bdcbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1bdcc0: 0x11a70006  beq         $t5, $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BDCC0u;
    {
        const bool branch_taken_0x1bdcc0 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 7));
        ctx->pc = 0x1BDCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDCC0u;
        // 0x1bdcc4: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdcc0) {
            ctx->pc = 0x1BDCDCu;
            goto label_1bdcdc;
        }
    }
    ctx->pc = 0x1BDCC8u;
    // 0x1bdcc8: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1bdcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1bdccc: 0x11a20047  beq         $t5, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x1BDCCCu;
    {
        const bool branch_taken_0x1bdccc = (GPR_U64(ctx, 13) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BDCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDCCCu;
        // 0x1bdcd0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdccc) {
            ctx->pc = 0x1BDDECu;
            goto label_1bddec;
        }
    }
    ctx->pc = 0x1BDCD4u;
    // 0x1bdcd4: 0x100000d2  b           . + 4 + (0xD2 << 2)
    ctx->pc = 0x1BDCD4u;
    {
        const bool branch_taken_0x1bdcd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDCD4u;
        // 0x1bdcd8: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdcd4) {
            ctx->pc = 0x1BE020u;
            goto label_1be020;
        }
    }
    ctx->pc = 0x1BDCDCu;
label_1bdcdc:
    // 0x1bdcdc: 0x60602d  daddu       $t4, $v1, $zero
    ctx->pc = 0x1bdcdcu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bdce0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1bdce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1bdce4: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x1bdce4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1bdce8: 0xa5820002  sh          $v0, 0x2($t4)
    ctx->pc = 0x1bdce8u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1bdcec: 0xa5800000  sh          $zero, 0x0($t4)
    ctx->pc = 0x1bdcecu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x1bdcf0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1bdcf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1bdcf4: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdcf4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdcf8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1bdcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bdcfc: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdcfcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdd00: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1bdd00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bdd04: 0xa5840000  sh          $a0, 0x0($t4)
    ctx->pc = 0x1bdd04u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1bdd08: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x1bdd08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1bdd0c: 0xa5820002  sh          $v0, 0x2($t4)
    ctx->pc = 0x1bdd0cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1bdd10: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1bdd10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bdd14: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdd14u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdd18: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1bdd18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1bdd1c: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdd1cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdd20: 0x2407007d  addiu       $a3, $zero, 0x7D
    ctx->pc = 0x1bdd20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x1bdd24: 0xa5860000  sh          $a2, 0x0($t4)
    ctx->pc = 0x1bdd24u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x1bdd28: 0xa5850002  sh          $a1, 0x2($t4)
    ctx->pc = 0x1bdd28u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x1bdd2c: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdd2cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdd30: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdd30u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdd34: 0xa5840000  sh          $a0, 0x0($t4)
    ctx->pc = 0x1bdd34u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1bdd38: 0xa5820002  sh          $v0, 0x2($t4)
    ctx->pc = 0x1bdd38u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1bdd3c: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdd3cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdd40: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdd40u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdd44: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdd44u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdd48: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdd48u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdd4c: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdd4cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdd50: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdd50u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdd54: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdd54u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdd58: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdd58u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdd5c: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdd5cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdd60: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdd60u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdd64: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdd64u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdd68: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdd68u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdd6c: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdd6cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdd70: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdd70u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdd74: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdd74u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdd78: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdd78u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdd7c: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdd7cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdd80: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdd80u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdd84: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdd84u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdd88: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdd88u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdd8c: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdd8cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdd90: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdd90u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdd94: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdd94u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdd98: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdd98u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdd9c: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdd9cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdda0: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdda0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdda4: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdda4u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdda8: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdda8u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bddac: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bddacu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bddb0: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bddb0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bddb4: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bddb4u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bddb8: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bddb8u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bddbc: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bddbcu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bddc0: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bddc0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bddc4: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bddc4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bddc8: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bddc8u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bddcc: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bddccu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bddd0: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bddd0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bddd4: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bddd4u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bddd8: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bddd8u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdddc: 0xad870008  sw          $a3, 0x8($t4)
    ctx->pc = 0x1bdddcu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 7));
    // 0x1bdde0: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdde0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdde4: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x1BDDE4u;
    {
        const bool branch_taken_0x1bdde4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BDDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BDDE4u;
        // 0x1bdde8: 0xad870008  sw          $a3, 0x8($t4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bdde4) {
            ctx->pc = 0x1BE010u;
            goto label_1be010;
        }
    }
    ctx->pc = 0x1BDDECu;
label_1bddec:
    // 0x1bddec: 0x60602d  daddu       $t4, $v1, $zero
    ctx->pc = 0x1bddecu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bddf0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1bddf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1bddf4: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x1bddf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1bddf8: 0xa5820002  sh          $v0, 0x2($t4)
    ctx->pc = 0x1bddf8u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1bddfc: 0xa5800000  sh          $zero, 0x0($t4)
    ctx->pc = 0x1bddfcu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x1bde00: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x1bde00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1bde04: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bde04u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bde08: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1bde08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bde0c: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bde0cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bde10: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x1bde10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1bde14: 0xa5840000  sh          $a0, 0x0($t4)
    ctx->pc = 0x1bde14u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x1bde18: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x1bde18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1bde1c: 0xa5870002  sh          $a3, 0x2($t4)
    ctx->pc = 0x1bde1cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 7));
    // 0x1bde20: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1bde20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bde24: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bde24u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bde28: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x1bde28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1bde2c: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bde2cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bde30: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x1bde30u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1bde34: 0xa5820000  sh          $v0, 0x0($t4)
    ctx->pc = 0x1bde34u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x1bde38: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x1bde38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1bde3c: 0xa5850002  sh          $a1, 0x2($t4)
    ctx->pc = 0x1bde3cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x1bde40: 0x240a0005  addiu       $t2, $zero, 0x5
    ctx->pc = 0x1bde40u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1bde44: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bde44u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bde48: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x1bde48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bde4c: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bde4cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bde50: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x1bde50u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bde54: 0xa5860000  sh          $a2, 0x0($t4)
    ctx->pc = 0x1bde54u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 6));
    // 0x1bde58: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x1bde58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1bde5c: 0xa5910002  sh          $s1, 0x2($t4)
    ctx->pc = 0x1bde5cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 17));
    // 0x1bde60: 0x2406007d  addiu       $a2, $zero, 0x7D
    ctx->pc = 0x1bde60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x1bde64: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bde64u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bde68: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bde68u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bde6c: 0xa5880000  sh          $t0, 0x0($t4)
    ctx->pc = 0x1bde6cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x1bde70: 0xa5840002  sh          $a0, 0x2($t4)
    ctx->pc = 0x1bde70u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 4));
    // 0x1bde74: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bde74u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bde78: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bde78u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bde7c: 0xa5890000  sh          $t1, 0x0($t4)
    ctx->pc = 0x1bde7cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 9));
    // 0x1bde80: 0xa5870002  sh          $a3, 0x2($t4)
    ctx->pc = 0x1bde80u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 7));
    // 0x1bde84: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bde84u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bde88: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bde88u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bde8c: 0xa58a0000  sh          $t2, 0x0($t4)
    ctx->pc = 0x1bde8cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 10));
    // 0x1bde90: 0xa5820002  sh          $v0, 0x2($t4)
    ctx->pc = 0x1bde90u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x1bde94: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bde94u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bde98: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bde98u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bde9c: 0xa58b0000  sh          $t3, 0x0($t4)
    ctx->pc = 0x1bde9cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 11));
    // 0x1bdea0: 0xa5850002  sh          $a1, 0x2($t4)
    ctx->pc = 0x1bdea0u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 5));
    // 0x1bdea4: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdea4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdea8: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdea8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdeac: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdeacu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdeb0: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdeb0u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdeb4: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdeb4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdeb8: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdeb8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdebc: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdebcu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdec0: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdec0u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdec4: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdec4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdec8: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdec8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdecc: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdeccu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bded0: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bded0u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bded4: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bded4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bded8: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bded8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdedc: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdedcu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdee0: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdee0u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdee4: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdee4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdee8: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdee8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdeec: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdeecu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdef0: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdef0u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdef4: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdef4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdef8: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdef8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdefc: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdefcu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdf00: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdf00u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdf04: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdf04u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdf08: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdf08u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdf0c: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdf0cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdf10: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdf10u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdf14: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdf14u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdf18: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdf18u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdf1c: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdf1cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdf20: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdf20u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdf24: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdf24u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdf28: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdf28u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdf2c: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdf2cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdf30: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdf30u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdf34: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdf34u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdf38: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdf38u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdf3c: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdf3cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdf40: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdf40u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdf44: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdf44u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdf48: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdf48u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdf4c: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdf4cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdf50: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdf50u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdf54: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdf54u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdf58: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdf58u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdf5c: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdf5cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdf60: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdf60u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdf64: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdf64u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdf68: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdf68u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdf6c: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdf6cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdf70: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdf70u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdf74: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdf74u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdf78: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdf78u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdf7c: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdf7cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdf80: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdf80u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdf84: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdf84u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdf88: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdf88u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdf8c: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdf8cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdf90: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdf90u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdf94: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdf94u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdf98: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdf98u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdf9c: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdf9cu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdfa0: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdfa0u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdfa4: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdfa4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdfa8: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdfa8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdfac: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdfacu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdfb0: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdfb0u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdfb4: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdfb4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdfb8: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdfb8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdfbc: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdfbcu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdfc0: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdfc0u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdfc4: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdfc4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdfc8: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdfc8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdfcc: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdfccu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdfd0: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdfd0u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdfd4: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdfd4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdfd8: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdfd8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdfdc: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdfdcu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdfe0: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdfe0u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdfe4: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdfe4u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdfe8: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdfe8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdfec: 0xad830008  sw          $v1, 0x8($t4)
    ctx->pc = 0x1bdfecu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 3));
    // 0x1bdff0: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdff0u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdff4: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1bdff4u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1bdff8: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1bdff8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1bdffc: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1bdffcu;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1be000: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1be000u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1be004: 0xad860008  sw          $a2, 0x8($t4)
    ctx->pc = 0x1be004u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 6));
    // 0x1be008: 0x258c000c  addiu       $t4, $t4, 0xC
    ctx->pc = 0x1be008u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 12));
    // 0x1be00c: 0xad860008  sw          $a2, 0x8($t4)
    ctx->pc = 0x1be00cu;
    WRITE32(ADD32(GPR_U32(ctx, 12), 8), GPR_U32(ctx, 6));
label_1be010:
    // 0x1be010: 0xa58d0002  sh          $t5, 0x2($t4)
    ctx->pc = 0x1be010u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x1be014: 0xa58d0000  sh          $t5, 0x0($t4)
    ctx->pc = 0x1be014u;
    WRITE16(ADD32(GPR_U32(ctx, 12), 0), (uint16_t)GPR_U32(ctx, 13));
    // 0x1be018: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1be018u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1be01c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1be01cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1be020:
    // 0x1be020: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1be020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1be024: 0x3e00008  jr          $ra
    ctx->pc = 0x1BE024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BE028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BE024u;
        // 0x1be028: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BE024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BE02Cu;
    // 0x1be02c: 0x0  nop
    ctx->pc = 0x1be02cu;
    // NOP
}
