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

// Function: FUN_008116d8
// Address: 0x8116d8 - 0x811800
void FUN_008116d8_0x8116d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008116d8_0x8116d8");
#endif

    switch (ctx->pc) {
        case 0x811720u: goto label_811720;
        case 0x811760u: goto label_811760;
        default: break;
    }

    ctx->pc = 0x8116d8u;

    // 0x8116d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x8116d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x8116dc: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x8116dcu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8116e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x8116e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x8116e4: 0x30e7ffff  andi        $a3, $a3, 0xFFFF
    ctx->pc = 0x8116e4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x8116e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x8116e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x8116ec: 0x7fb20000  sq          $s2, 0x0($sp)
    ctx->pc = 0x8116ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 18));
    // 0x8116f0: 0x908e0002  lbu         $t6, 0x2($a0)
    ctx->pc = 0x8116f0u;
    SET_GPR_U32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x8116f4: 0x18e182b  sltu        $v1, $t4, $t6
    ctx->pc = 0x8116f4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x8116f8: 0x1060003b  beqz        $v1, . + 4 + (0x3B << 2)
    ctx->pc = 0x8116F8u;
    {
        const bool branch_taken_0x8116f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8116FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8116F8u;
        // 0x8116fc: 0x24840003  addiu       $a0, $a0, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8116f8) {
            ctx->pc = 0x8117E8u;
            goto label_8117e8;
        }
    }
    ctx->pc = 0x811700u;
    // 0x811700: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x811700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x811704: 0x3c0f0100  lui         $t7, 0x100
    ctx->pc = 0x811704u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)256 << 16));
    // 0x811708: 0x2451d6c0  addiu       $s1, $v0, -0x2940
    ctx->pc = 0x811708u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956736));
    // 0x81170c: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x81170cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811710: 0x24100030  addiu       $s0, $zero, 0x30
    ctx->pc = 0x811710u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x811714: 0x3c193000  lui         $t9, 0x3000
    ctx->pc = 0x811714u;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)12288 << 16));
    // 0x811718: 0x35ef0404  ori         $t7, $t7, 0x404
    ctx->pc = 0x811718u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)1028);
    // 0x81171c: 0x3c186800  lui         $t8, 0x6800
    ctx->pc = 0x81171cu;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)26624 << 16));
label_811720:
    // 0x811720: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x811720u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811724: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x811724u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811728: 0x10a0001b  beqz        $a1, . + 4 + (0x1B << 2)
    ctx->pc = 0x811728u;
    {
        const bool branch_taken_0x811728 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x81172Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811728u;
        // 0x81172c: 0xe0202d  daddu       $a0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811728) {
            ctx->pc = 0x811798u;
            goto label_811798;
        }
    }
    ctx->pc = 0x811730u;
    // 0x811730: 0x91280000  lbu         $t0, 0x0($t1)
    ctx->pc = 0x811730u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x811734: 0x30843fff  andi        $a0, $a0, 0x3FFF
    ctx->pc = 0x811734u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16383);
    // 0x811738: 0x24cd0010  addiu       $t5, $a2, 0x10
    ctx->pc = 0x811738u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x81173c: 0x1109018  mult        $s2, $t0, $s0
    ctx->pc = 0x81173cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x811740: 0x2451021  addu        $v0, $s2, $a1
    ctx->pc = 0x811740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x811744: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x811744u;
    {
        const bool branch_taken_0x811744 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x811748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811744u;
        // 0x811748: 0xacc20004  sw          $v0, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811744) {
            ctx->pc = 0x8117BCu;
            goto label_8117bc;
        }
    }
    ctx->pc = 0x81174Cu;
    // 0x81174c: 0x91220000  lbu         $v0, 0x0($t1)
    ctx->pc = 0x81174cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x811750: 0x1448001b  bne         $v0, $t0, . + 4 + (0x1B << 2)
    ctx->pc = 0x811750u;
    {
        const bool branch_taken_0x811750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        ctx->pc = 0x811754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811750u;
        // 0x811754: 0x314200ff  andi        $v0, $t2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x811750) {
            ctx->pc = 0x8117C0u;
            goto label_8117c0;
        }
    }
    ctx->pc = 0x811758u;
    // 0x811758: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x811758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x81175c: 0x0  nop
    ctx->pc = 0x81175cu;
    // NOP
label_811760:
    // 0x811760: 0x24e30004  addiu       $v1, $a3, 0x4
    ctx->pc = 0x811760u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x811764: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x811764u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x811768: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x811768u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x81176c: 0x3067ffff  andi        $a3, $v1, 0xFFFF
    ctx->pc = 0x81176cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x811770: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x811770u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x811774: 0x254a0004  addiu       $t2, $t2, 0x4
    ctx->pc = 0x811774u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x811778: 0x18e102b  sltu        $v0, $t4, $t6
    ctx->pc = 0x811778u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x81177c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x81177Cu;
    {
        const bool branch_taken_0x81177c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x811780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81177Cu;
        // 0x811780: 0x256b0003  addiu       $t3, $t3, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81177c) {
            ctx->pc = 0x8117BCu;
            goto label_8117bc;
        }
    }
    ctx->pc = 0x811784u;
    // 0x811784: 0x91220000  lbu         $v0, 0x0($t1)
    ctx->pc = 0x811784u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x811788: 0x1048fff5  beq         $v0, $t0, . + 4 + (-0xB << 2)
    ctx->pc = 0x811788u;
    {
        const bool branch_taken_0x811788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
        ctx->pc = 0x81178Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811788u;
        // 0x81178c: 0x25020001  addiu       $v0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811788) {
            ctx->pc = 0x811760u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_811760;
        }
    }
    ctx->pc = 0x811790u;
    // 0x811790: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x811790u;
    {
        const bool branch_taken_0x811790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x811794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811790u;
        // 0x811794: 0x314200ff  andi        $v0, $t2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x811790) {
            ctx->pc = 0x8117C0u;
            goto label_8117c0;
        }
    }
    ctx->pc = 0x811798u;
label_811798:
    // 0x811798: 0x24e20004  addiu       $v0, $a3, 0x4
    ctx->pc = 0x811798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x81179c: 0xacd10004  sw          $s1, 0x4($a2)
    ctx->pc = 0x81179cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 17));
    // 0x8117a0: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x8117a0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x8117a4: 0x30843fff  andi        $a0, $a0, 0x3FFF
    ctx->pc = 0x8117a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)16383);
    // 0x8117a8: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x8117a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x8117ac: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x8117acu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x8117b0: 0x240a0004  addiu       $t2, $zero, 0x4
    ctx->pc = 0x8117b0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x8117b4: 0x240b0003  addiu       $t3, $zero, 0x3
    ctx->pc = 0x8117b4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x8117b8: 0x24cd0010  addiu       $t5, $a2, 0x10
    ctx->pc = 0x8117b8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
label_8117bc:
    // 0x8117bc: 0x314200ff  andi        $v0, $t2, 0xFF
    ctx->pc = 0x8117bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
label_8117c0:
    // 0x8117c0: 0x982025  or          $a0, $a0, $t8
    ctx->pc = 0x8117c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 24));
    // 0x8117c4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x8117c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x8117c8: 0x1791825  or          $v1, $t3, $t9
    ctx->pc = 0x8117c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) | GPR_U64(ctx, 25));
    // 0x8117cc: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x8117ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x8117d0: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x8117d0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x8117d4: 0xacc2000c  sw          $v0, 0xC($a2)
    ctx->pc = 0x8117d4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 2));
    // 0x8117d8: 0x18e182b  sltu        $v1, $t4, $t6
    ctx->pc = 0x8117d8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 14)) ? 1 : 0);
    // 0x8117dc: 0xaccf0008  sw          $t7, 0x8($a2)
    ctx->pc = 0x8117dcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 15));
    // 0x8117e0: 0x1460ffcf  bnez        $v1, . + 4 + (-0x31 << 2)
    ctx->pc = 0x8117E0u;
    {
        const bool branch_taken_0x8117e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8117E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8117E0u;
        // 0x8117e4: 0x1a0302d  daddu       $a2, $t5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8117e0) {
            ctx->pc = 0x811720u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_811720;
        }
    }
    ctx->pc = 0x8117E8u;
label_8117e8:
    // 0x8117e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x8117e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8117ec: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x8117ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8117f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x8117f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8117f4: 0x7bb20000  lq          $s2, 0x0($sp)
    ctx->pc = 0x8117f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8117f8: 0x3e00008  jr          $ra
    ctx->pc = 0x8117F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8117FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8117F8u;
        // 0x8117fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8117F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x811800u;
}
