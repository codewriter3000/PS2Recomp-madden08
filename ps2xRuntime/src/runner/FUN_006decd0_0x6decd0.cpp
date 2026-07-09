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

// Function: FUN_006decd0
// Address: 0x6decd0 - 0x6dee48
void FUN_006decd0_0x6decd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006decd0_0x6decd0");
#endif

    switch (ctx->pc) {
        case 0x6dececu: goto label_6decec;
        case 0x6ded70u: goto label_6ded70;
        case 0x6dedbcu: goto label_6dedbc;
        case 0x6dee18u: goto label_6dee18;
        default: break;
    }

    ctx->pc = 0x6decd0u;

    // 0x6decd0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6decd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6decd4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6decd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6decd8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6decd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6decdc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6decdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6dece0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6dece0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6dece4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6DECE4u;
    SET_GPR_U32(ctx, 31, 0x6DECECu);
    ctx->pc = 0x6DECE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DECE4u;
    // 0x6dece8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6DECE4u, 0x6DECECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DECECu;
label_6decec:
    // 0x6decec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6dececu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6decf0: 0x2c62001a  sltiu       $v0, $v1, 0x1A
    ctx->pc = 0x6decf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x6decf4: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x6DECF4u;
    {
        const bool branch_taken_0x6decf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DECF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DECF4u;
        // 0x6decf8: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6decf4) {
            ctx->pc = 0x6DEDB4u;
            goto label_6dedb4;
        }
    }
    ctx->pc = 0x6DECFCu;
    // 0x6decfc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6decfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6ded00: 0x2442bf10  addiu       $v0, $v0, -0x40F0
    ctx->pc = 0x6ded00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950672));
    // 0x6ded04: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6ded04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6ded08: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6ded08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6ded0c: 0x800008  jr          $a0
    ctx->pc = 0x6DED0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6DED14u: goto label_6ded14;
            case 0x6DED78u: goto label_6ded78;
            case 0x6DEDB4u: goto label_6dedb4;
            case 0x6DEE30u: goto label_6dee30;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DED0Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6DED14u;
label_6ded14:
    // 0x6ded14: 0x3c120087  lui         $s2, 0x87
    ctx->pc = 0x6ded14u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)135 << 16));
    // 0x6ded18: 0x2650d4d0  addiu       $s0, $s2, -0x2B30
    ctx->pc = 0x6ded18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294956240));
    // 0x6ded1c: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x6ded1cu;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x86D4D4u));
    // 0x6ded20: 0x12220043  beq         $s1, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x6DED20u;
    {
        const bool branch_taken_0x6ded20 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DED24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DED20u;
        // 0x6ded24: 0x3222ffff  andi        $v0, $s1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ded20) {
            ctx->pc = 0x6DEE30u;
            goto label_6dee30;
        }
    }
    ctx->pc = 0x6DED28u;
    // 0x6ded28: 0x240401ff  addiu       $a0, $zero, 0x1FF
    ctx->pc = 0x6ded28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x6ded2c: 0x10440040  beq         $v0, $a0, . + 4 + (0x40 << 2)
    ctx->pc = 0x6DED2Cu;
    {
        const bool branch_taken_0x6ded2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x6DED30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DED2Cu;
        // 0x6ded30: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ded2c) {
            ctx->pc = 0x6DEE30u;
            goto label_6dee30;
        }
    }
    ctx->pc = 0x6DED34u;
    // 0x6ded34: 0xa6040004  sh          $a0, 0x4($s0)
    ctx->pc = 0x6ded34u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x6ded38: 0xae42d4d0  sw          $v0, -0x2B30($s2)
    ctx->pc = 0x6ded38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294956240), GPR_U32(ctx, 2));
    // 0x6ded3c: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x6ded3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6ded40: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ded40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ded44: 0xa6030006  sh          $v1, 0x6($s0)
    ctx->pc = 0x6ded44u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x6ded48: 0x24a5bdd0  addiu       $a1, $a1, -0x4230
    ctx->pc = 0x6ded48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950352));
    // 0x6ded4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ded4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ded50: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x6ded50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x6ded54: 0x26060008  addiu       $a2, $s0, 0x8
    ctx->pc = 0x6ded54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x6ded58: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6ded58u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ded5c: 0x26080006  addiu       $t0, $s0, 0x6
    ctx->pc = 0x6ded5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    // 0x6ded60: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x6ded60u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ded64: 0x260a000a  addiu       $t2, $s0, 0xA
    ctx->pc = 0x6ded64u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 10));
    // 0x6ded68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DED68u;
    SET_GPR_U32(ctx, 31, 0x6DED70u);
    ctx->pc = 0x6DED6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DED68u;
    // 0x6ded6c: 0x220582d  daddu       $t3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DED68u, 0x6DED70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DED70u;
label_6ded70:
    // 0x6ded70: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x6DED70u;
    {
        const bool branch_taken_0x6ded70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ded70) {
            ctx->pc = 0x6DEE18u;
            goto label_6dee18;
        }
    }
    ctx->pc = 0x6DED78u;
label_6ded78:
    // 0x6ded78: 0x3c120087  lui         $s2, 0x87
    ctx->pc = 0x6ded78u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)135 << 16));
    // 0x6ded7c: 0x2650d4d0  addiu       $s0, $s2, -0x2B30
    ctx->pc = 0x6ded7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294956240));
    // 0x6ded80: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x6ded80u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x86D4D4u));
    // 0x6ded84: 0x1222002a  beq         $s1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x6DED84u;
    {
        const bool branch_taken_0x6ded84 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DED88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DED84u;
        // 0x6ded88: 0x3222ffff  andi        $v0, $s1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ded84) {
            ctx->pc = 0x6DEE30u;
            goto label_6dee30;
        }
    }
    ctx->pc = 0x6DED8Cu;
    // 0x6ded8c: 0x240401ff  addiu       $a0, $zero, 0x1FF
    ctx->pc = 0x6ded8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x6ded90: 0x10440027  beq         $v0, $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x6DED90u;
    {
        const bool branch_taken_0x6ded90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x6DED94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DED90u;
        // 0x6ded94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ded90) {
            ctx->pc = 0x6DEE30u;
            goto label_6dee30;
        }
    }
    ctx->pc = 0x6DED98u;
    // 0x6ded98: 0xa6040004  sh          $a0, 0x4($s0)
    ctx->pc = 0x6ded98u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x6ded9c: 0xae42d4d0  sw          $v0, -0x2B30($s2)
    ctx->pc = 0x6ded9cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294956240), GPR_U32(ctx, 2));
    // 0x6deda0: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x6deda0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6deda4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6deda4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6deda8: 0xa6030006  sh          $v1, 0x6($s0)
    ctx->pc = 0x6deda8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x6dedac: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6DEDACu;
    {
        const bool branch_taken_0x6dedac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DEDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DEDACu;
        // 0x6dedb0: 0x24a5be50  addiu       $a1, $a1, -0x41B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950480));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dedac) {
            ctx->pc = 0x6DEDFCu;
            goto label_6dedfc;
        }
    }
    ctx->pc = 0x6DEDB4u;
label_6dedb4:
    // 0x6dedb4: 0xc19b536  jal         func_66D4D8
    ctx->pc = 0x6DEDB4u;
    SET_GPR_U32(ctx, 31, 0x6DEDBCu);
    ctx->pc = 0x66D4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D4D8u, 0x6DEDB4u, 0x6DEDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DEDBCu;
label_6dedbc:
    // 0x6dedbc: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6DEDBCu;
    {
        const bool branch_taken_0x6dedbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DEDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DEDBCu;
        // 0x6dedc0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dedbc) {
            ctx->pc = 0x6DEE34u;
            goto label_6dee34;
        }
    }
    ctx->pc = 0x6DEDC4u;
    // 0x6dedc4: 0x3c120087  lui         $s2, 0x87
    ctx->pc = 0x6dedc4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)135 << 16));
    // 0x6dedc8: 0x2650d4d0  addiu       $s0, $s2, -0x2B30
    ctx->pc = 0x6dedc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 4294956240));
    // 0x6dedcc: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x6dedccu;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x86D4D4u));
    // 0x6dedd0: 0x12220017  beq         $s1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6DEDD0u;
    {
        const bool branch_taken_0x6dedd0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DEDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DEDD0u;
        // 0x6dedd4: 0x3222ffff  andi        $v0, $s1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dedd0) {
            ctx->pc = 0x6DEE30u;
            goto label_6dee30;
        }
    }
    ctx->pc = 0x6DEDD8u;
    // 0x6dedd8: 0x240401ff  addiu       $a0, $zero, 0x1FF
    ctx->pc = 0x6dedd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x6deddc: 0x10440014  beq         $v0, $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6DEDDCu;
    {
        const bool branch_taken_0x6deddc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x6DEDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DEDDCu;
        // 0x6dede0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6deddc) {
            ctx->pc = 0x6DEE30u;
            goto label_6dee30;
        }
    }
    ctx->pc = 0x6DEDE4u;
    // 0x6dede4: 0xa6040004  sh          $a0, 0x4($s0)
    ctx->pc = 0x6dede4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x6dede8: 0xae42d4d0  sw          $v0, -0x2B30($s2)
    ctx->pc = 0x6dede8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294956240), GPR_U32(ctx, 2));
    // 0x6dedec: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x6dedecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6dedf0: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6dedf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6dedf4: 0xa6030006  sh          $v1, 0x6($s0)
    ctx->pc = 0x6dedf4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
    // 0x6dedf8: 0x24a5bea8  addiu       $a1, $a1, -0x4158
    ctx->pc = 0x6dedf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950568));
label_6dedfc:
    // 0x6dedfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6dedfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dee00: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x6dee00u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x6dee04: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6dee04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dee08: 0x26070006  addiu       $a3, $s0, 0x6
    ctx->pc = 0x6dee08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 6));
    // 0x6dee0c: 0x2608000a  addiu       $t0, $s0, 0xA
    ctx->pc = 0x6dee0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 10));
    // 0x6dee10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6DEE10u;
    SET_GPR_U32(ctx, 31, 0x6DEE18u);
    ctx->pc = 0x6DEE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DEE10u;
    // 0x6dee14: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6DEE10u, 0x6DEE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DEE18u;
label_6dee18:
    // 0x6dee18: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x6DEE18u;
    {
        const bool branch_taken_0x6dee18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6dee18) {
            ctx->pc = 0x6DEE1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DEE18u;
            // 0x6dee1c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DEE34u;
            goto label_6dee34;
        }
    }
    ctx->pc = 0x6DEE20u;
    // 0x6dee20: 0x8e42d4d0  lw          $v0, -0x2B30($s2)
    ctx->pc = 0x6dee20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294956240)));
    // 0x6dee24: 0xa6110004  sh          $s1, 0x4($s0)
    ctx->pc = 0x6dee24u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 17));
    // 0x6dee28: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6dee28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6dee2c: 0xae42d4d0  sw          $v0, -0x2B30($s2)
    ctx->pc = 0x6dee2cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294956240), GPR_U32(ctx, 2));
label_6dee30:
    // 0x6dee30: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6dee30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6dee34:
    // 0x6dee34: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6dee34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6dee38: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6dee38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6dee3c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6dee3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dee40: 0x3e00008  jr          $ra
    ctx->pc = 0x6DEE40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DEE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DEE40u;
        // 0x6dee44: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DEE40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DEE48u;
}
