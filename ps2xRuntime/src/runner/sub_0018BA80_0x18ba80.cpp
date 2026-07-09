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

// Function: sub_0018BA80
// Address: 0x18ba80 - 0x18bd70
void sub_0018BA80_0x18ba80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018BA80_0x18ba80");
#endif

    switch (ctx->pc) {
        case 0x18bb04u: goto label_18bb04;
        case 0x18bb5cu: goto label_18bb5c;
        case 0x18bbbcu: goto label_18bbbc;
        case 0x18bbccu: goto label_18bbcc;
        case 0x18bbecu: goto label_18bbec;
        case 0x18bc08u: goto label_18bc08;
        case 0x18bc24u: goto label_18bc24;
        case 0x18bc40u: goto label_18bc40;
        case 0x18bc5cu: goto label_18bc5c;
        case 0x18bc78u: goto label_18bc78;
        case 0x18bc94u: goto label_18bc94;
        case 0x18bcb0u: goto label_18bcb0;
        case 0x18bcccu: goto label_18bccc;
        case 0x18bce8u: goto label_18bce8;
        case 0x18bd04u: goto label_18bd04;
        case 0x18bd20u: goto label_18bd20;
        case 0x18bd3cu: goto label_18bd3c;
        default: break;
    }

    ctx->pc = 0x18ba80u;

    // 0x18ba80: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x18ba80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x18ba84: 0x3c054e46  lui         $a1, 0x4E46
    ctx->pc = 0x18ba84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20038 << 16));
    // 0x18ba88: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x18ba88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x18ba8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18ba8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18ba90: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x18ba90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x18ba94: 0x34a54d54  ori         $a1, $a1, 0x4D54
    ctx->pc = 0x18ba94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19796);
    // 0x18ba98: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x18ba98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x18ba9c: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x18ba9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x18baa0: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x18baa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x18baa4: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x18baa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x18baa8: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x18baa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x18baac: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x18baacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x18bab0: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x18bab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x18bab4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x18bab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x18bab8: 0x8f91d668  lw          $s1, -0x2998($gp)
    ctx->pc = 0x18bab8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956648)));
    // 0x18babc: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x18babcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x18bac0: 0x8e32000c  lw          $s2, 0xC($s1)
    ctx->pc = 0x18bac0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x18bac4: 0x8e330010  lw          $s3, 0x10($s1)
    ctx->pc = 0x18bac4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x18bac8: 0x8e340018  lw          $s4, 0x18($s1)
    ctx->pc = 0x18bac8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x18bacc: 0x8e350014  lw          $s5, 0x14($s1)
    ctx->pc = 0x18baccu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x18bad0: 0x8e360030  lw          $s6, 0x30($s1)
    ctx->pc = 0x18bad0u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x18bad4: 0x8e3e0034  lw          $fp, 0x34($s1)
    ctx->pc = 0x18bad4u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x18bad8: 0x8e37001c  lw          $s7, 0x1C($s1)
    ctx->pc = 0x18bad8u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x18badc: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x18badcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x18bae0: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x18bae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x18bae4: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x18bae4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x18bae8: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x18bae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x18baec: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x18baecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x18baf0: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x18baf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x18baf4: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x18baf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x18baf8: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x18baf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x18bafc: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x18BAFCu;
    SET_GPR_U32(ctx, 31, 0x18BB04u);
    ctx->pc = 0x18BB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BAFCu;
    // 0x18bb00: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x18BAFCu, 0x18BB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BB04u;
label_18bb04:
    // 0x18bb04: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x18BB04u;
    {
        const bool branch_taken_0x18bb04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18BB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BB04u;
        // 0x18bb08: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bb04) {
            ctx->pc = 0x18BBC4u;
            goto label_18bbc4;
        }
    }
    ctx->pc = 0x18BB0Cu;
    // 0x18bb0c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18bb0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18bb10: 0xafb70000  sw          $s7, 0x0($sp)
    ctx->pc = 0x18bb10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 23));
    // 0x18bb14: 0x24a52d68  addiu       $a1, $a1, 0x2D68
    ctx->pc = 0x18bb14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11624));
    // 0x18bb18: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x18bb18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x18bb1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18bb1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bb20: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x18bb20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x18bb24: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x18bb24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bb28: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x18bb28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bb2c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x18bb2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bb30: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x18bb30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x18bb34: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x18bb34u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bb38: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x18bb38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18bb3c: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x18bb3cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bb40: 0x3c0582d  daddu       $t3, $fp, $zero
    ctx->pc = 0x18bb40u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bb44: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x18bb44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x18bb48: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x18bb48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x18bb4c: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x18bb4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x18bb50: 0x8e220040  lw          $v0, 0x40($s1)
    ctx->pc = 0x18bb50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x18bb54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18BB54u;
    SET_GPR_U32(ctx, 31, 0x18BB5Cu);
    ctx->pc = 0x18BB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BB54u;
    // 0x18bb58: 0xafa20028  sw          $v0, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18BB54u, 0x18BB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BB5Cu;
label_18bb5c:
    // 0x18bb5c: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x18bb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x18bb60: 0x14430077  bne         $v0, $v1, . + 4 + (0x77 << 2)
    ctx->pc = 0x18BB60u;
    {
        const bool branch_taken_0x18bb60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x18BB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BB60u;
        // 0x18bb64: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bb60) {
            ctx->pc = 0x18BD40u;
            goto label_18bd40;
        }
    }
    ctx->pc = 0x18BB68u;
    // 0x18bb68: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x18bb68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18bb6c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18bb6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18bb70: 0xafb70000  sw          $s7, 0x0($sp)
    ctx->pc = 0x18bb70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 23));
    // 0x18bb74: 0x24a52e30  addiu       $a1, $a1, 0x2E30
    ctx->pc = 0x18bb74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11824));
    // 0x18bb78: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x18bb78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x18bb7c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x18bb7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bb80: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x18bb80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x18bb84: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x18bb84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bb88: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x18bb88u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bb8c: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x18bb8cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bb90: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x18bb90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x18bb94: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x18bb94u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bb98: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x18bb98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18bb9c: 0x3c0582d  daddu       $t3, $fp, $zero
    ctx->pc = 0x18bb9cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bba0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18bba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bba4: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x18bba4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x18bba8: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x18bba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x18bbac: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x18bbacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x18bbb0: 0x8e220040  lw          $v0, 0x40($s1)
    ctx->pc = 0x18bbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x18bbb4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18BBB4u;
    SET_GPR_U32(ctx, 31, 0x18BBBCu);
    ctx->pc = 0x18BBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BBB4u;
    // 0x18bbb8: 0xafa20028  sw          $v0, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18BBB4u, 0x18BBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BBBCu;
label_18bbbc:
    // 0x18bbbc: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x18BBBCu;
    {
        const bool branch_taken_0x18bbbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18BBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BBBCu;
        // 0x18bbc0: 0x7bb000e0  lq          $s0, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18bbbc) {
            ctx->pc = 0x18BD40u;
            goto label_18bd40;
        }
    }
    ctx->pc = 0x18BBC4u;
label_18bbc4:
    // 0x18bbc4: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x18BBC4u;
    SET_GPR_U32(ctx, 31, 0x18BBCCu);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x18BBC4u, 0x18BBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BBCCu;
label_18bbcc:
    // 0x18bbcc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18bbccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bbd0: 0x8e270040  lw          $a3, 0x40($s1)
    ctx->pc = 0x18bbd0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x18bbd4: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x18bbd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x18bbd8: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x18bbd8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x18bbdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18bbdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bbe0: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x18bbe0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x18bbe4: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x18BBE4u;
    SET_GPR_U32(ctx, 31, 0x18BBECu);
    ctx->pc = 0x18BBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BBE4u;
    // 0x18bbe8: 0x34c64754  ori         $a2, $a2, 0x4754 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x18BBE4u, 0x18BBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BBECu;
label_18bbec:
    // 0x18bbec: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x18bbecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x18bbf0: 0x3c064e4b  lui         $a2, 0x4E4B
    ctx->pc = 0x18bbf0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20043 << 16));
    // 0x18bbf4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x18bbf4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bbf8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18bbf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bbfc: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x18bbfcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x18bc00: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x18BC00u;
    SET_GPR_U32(ctx, 31, 0x18BC08u);
    ctx->pc = 0x18BC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BC00u;
    // 0x18bc04: 0x34c65346  ori         $a2, $a2, 0x5346 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21318);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x18BC00u, 0x18BC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BC08u;
label_18bc08:
    // 0x18bc08: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x18bc08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x18bc0c: 0x3c065444  lui         $a2, 0x5444
    ctx->pc = 0x18bc0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21572 << 16));
    // 0x18bc10: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x18bc10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bc14: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18bc14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bc18: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x18bc18u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x18bc1c: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x18BC1Cu;
    SET_GPR_U32(ctx, 31, 0x18BC24u);
    ctx->pc = 0x18BC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BC1Cu;
    // 0x18bc20: 0x34c64246  ori         $a2, $a2, 0x4246 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16966);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x18BC1Cu, 0x18BC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BC24u;
label_18bc24:
    // 0x18bc24: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x18bc24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x18bc28: 0x3c06524f  lui         $a2, 0x524F
    ctx->pc = 0x18bc28u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21071 << 16));
    // 0x18bc2c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x18bc2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bc30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18bc30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bc34: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x18bc34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x18bc38: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x18BC38u;
    SET_GPR_U32(ctx, 31, 0x18BC40u);
    ctx->pc = 0x18BC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BC38u;
    // 0x18bc3c: 0x34c65446  ori         $a2, $a2, 0x5446 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21574);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x18BC38u, 0x18BC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BC40u;
label_18bc40:
    // 0x18bc40: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x18bc40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x18bc44: 0x3c06544e  lui         $a2, 0x544E
    ctx->pc = 0x18bc44u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21582 << 16));
    // 0x18bc48: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x18bc48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bc4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18bc4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bc50: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x18bc50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x18bc54: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x18BC54u;
    SET_GPR_U32(ctx, 31, 0x18BC5Cu);
    ctx->pc = 0x18BC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BC54u;
    // 0x18bc58: 0x34c65046  ori         $a2, $a2, 0x5046 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20550);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x18BC54u, 0x18BC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BC5Cu;
label_18bc5c:
    // 0x18bc5c: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x18bc5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x18bc60: 0x3c064853  lui         $a2, 0x4853
    ctx->pc = 0x18bc60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18515 << 16));
    // 0x18bc64: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x18bc64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bc68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18bc68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bc6c: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x18bc6cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x18bc70: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x18BC70u;
    SET_GPR_U32(ctx, 31, 0x18BC78u);
    ctx->pc = 0x18BC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BC70u;
    // 0x18bc74: 0x34c64646  ori         $a2, $a2, 0x4646 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17990);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x18BC70u, 0x18BC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BC78u;
label_18bc78:
    // 0x18bc78: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x18bc78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x18bc7c: 0x3c064e50  lui         $a2, 0x4E50
    ctx->pc = 0x18bc7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20048 << 16));
    // 0x18bc80: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x18bc80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bc84: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18bc84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bc88: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x18bc88u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x18bc8c: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x18BC8Cu;
    SET_GPR_U32(ctx, 31, 0x18BC94u);
    ctx->pc = 0x18BC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BC8Cu;
    // 0x18bc90: 0x34c64646  ori         $a2, $a2, 0x4646 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17990);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x18BC8Cu, 0x18BC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BC94u;
label_18bc94:
    // 0x18bc94: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x18bc94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x18bc98: 0x3c065352  lui         $a2, 0x5352
    ctx->pc = 0x18bc98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21330 << 16));
    // 0x18bc9c: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x18bc9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bca0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18bca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bca4: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x18bca4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x18bca8: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x18BCA8u;
    SET_GPR_U32(ctx, 31, 0x18BCB0u);
    ctx->pc = 0x18BCACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BCA8u;
    // 0x18bcac: 0x34c64846  ori         $a2, $a2, 0x4846 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18502);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x18BCA8u, 0x18BCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BCB0u;
label_18bcb0:
    // 0x18bcb0: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x18bcb0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18bcb4: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x18bcb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x18bcb8: 0x3c064352  lui         $a2, 0x4352
    ctx->pc = 0x18bcb8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17234 << 16));
    // 0x18bcbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18bcbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bcc0: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x18bcc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x18bcc4: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x18BCC4u;
    SET_GPR_U32(ctx, 31, 0x18BCCCu);
    ctx->pc = 0x18BCC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BCC4u;
    // 0x18bcc8: 0x34c64846  ori         $a2, $a2, 0x4846 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18502);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x18BCC4u, 0x18BCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BCCCu;
label_18bccc:
    // 0x18bccc: 0x8fa70034  lw          $a3, 0x34($sp)
    ctx->pc = 0x18bcccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x18bcd0: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x18bcd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x18bcd4: 0x3c065441  lui         $a2, 0x5441
    ctx->pc = 0x18bcd4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21569 << 16));
    // 0x18bcd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18bcd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bcdc: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x18bcdcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x18bce0: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x18BCE0u;
    SET_GPR_U32(ctx, 31, 0x18BCE8u);
    ctx->pc = 0x18BCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BCE0u;
    // 0x18bce4: 0x34c64846  ori         $a2, $a2, 0x4846 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18502);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x18BCE0u, 0x18BCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BCE8u;
label_18bce8:
    // 0x18bce8: 0x8fa70038  lw          $a3, 0x38($sp)
    ctx->pc = 0x18bce8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x18bcec: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x18bcecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x18bcf0: 0x3c065250  lui         $a2, 0x5250
    ctx->pc = 0x18bcf0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21072 << 16));
    // 0x18bcf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18bcf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bcf8: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x18bcf8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x18bcfc: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x18BCFCu;
    SET_GPR_U32(ctx, 31, 0x18BD04u);
    ctx->pc = 0x18BD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BCFCu;
    // 0x18bd00: 0x34c64646  ori         $a2, $a2, 0x4646 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17990);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x18BCFCu, 0x18BD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BD04u;
label_18bd04:
    // 0x18bd04: 0x8fa7003c  lw          $a3, 0x3C($sp)
    ctx->pc = 0x18bd04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x18bd08: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x18bd08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x18bd0c: 0x3c065250  lui         $a2, 0x5250
    ctx->pc = 0x18bd0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21072 << 16));
    // 0x18bd10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18bd10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bd14: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x18bd14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x18bd18: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x18BD18u;
    SET_GPR_U32(ctx, 31, 0x18BD20u);
    ctx->pc = 0x18BD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BD18u;
    // 0x18bd1c: 0x34c64846  ori         $a2, $a2, 0x4846 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18502);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x18BD18u, 0x18BD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BD20u;
label_18bd20:
    // 0x18bd20: 0x3c054652  lui         $a1, 0x4652
    ctx->pc = 0x18bd20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18002 << 16));
    // 0x18bd24: 0x3c064c48  lui         $a2, 0x4C48
    ctx->pc = 0x18bd24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19528 << 16));
    // 0x18bd28: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x18bd28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18bd2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18bd2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18bd30: 0x34a54355  ori         $a1, $a1, 0x4355
    ctx->pc = 0x18bd30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17237);
    // 0x18bd34: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x18BD34u;
    SET_GPR_U32(ctx, 31, 0x18BD3Cu);
    ctx->pc = 0x18BD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18BD34u;
    // 0x18bd38: 0x34c64346  ori         $a2, $a2, 0x4346 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)17222);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x18BD34u, 0x18BD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18BD3Cu;
label_18bd3c:
    // 0x18bd3c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x18bd3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_18bd40:
    // 0x18bd40: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x18bd40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x18bd44: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x18bd44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x18bd48: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x18bd48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x18bd4c: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x18bd4cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x18bd50: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x18bd50u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x18bd54: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x18bd54u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x18bd58: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x18bd58u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x18bd5c: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x18bd5cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x18bd60: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x18bd60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18bd64: 0x3e00008  jr          $ra
    ctx->pc = 0x18BD64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18BD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18BD64u;
        // 0x18bd68: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18BD64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18BD6Cu;
    // 0x18bd6c: 0x0  nop
    ctx->pc = 0x18bd6cu;
    // NOP
}
