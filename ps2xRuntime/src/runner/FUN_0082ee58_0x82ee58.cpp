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

// Function: FUN_0082ee58
// Address: 0x82ee58 - 0x82ef98
void FUN_0082ee58_0x82ee58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0082ee58_0x82ee58");
#endif

    switch (ctx->pc) {
        case 0x82eea8u: goto label_82eea8;
        case 0x82eee4u: goto label_82eee4;
        case 0x82ef00u: goto label_82ef00;
        case 0x82ef2cu: goto label_82ef2c;
        default: break;
    }

    ctx->pc = 0x82ee58u;

    // 0x82ee58: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x82ee58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x82ee5c: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x82ee5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x82ee60: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x82ee60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x82ee64: 0x34c62010  ori         $a2, $a2, 0x2010
    ctx->pc = 0x82ee64u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)8208);
    // 0x82ee68: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x82ee68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x82ee6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x82ee6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ee70: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x82ee70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x82ee74: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x82ee74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82ee78: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x82ee78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x82ee7c: 0x3c02ff7f  lui         $v0, 0xFF7F
    ctx->pc = 0x82ee7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65407 << 16));
    // 0x82ee80: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x82ee80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x82ee84: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x82ee84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x82ee88: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x82ee88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x82ee8c: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x82ee8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x82ee90: 0x2405001c  addiu       $a1, $zero, 0x1C
    ctx->pc = 0x82ee90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x82ee94: 0xae300858  sw          $s0, 0x858($s1)
    ctx->pc = 0x82ee94u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2136), GPR_U32(ctx, 16));
    // 0x82ee98: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x82ee98u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10002010u));
    // 0x82ee9c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x82ee9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x82eea0: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82EEA0u;
    SET_GPR_U32(ctx, 31, 0x82EEA8u);
    ctx->pc = 0x82EEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EEA0u;
    // 0x82eea4: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82EEA0u, 0x82EEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EEA8u;
label_82eea8:
    // 0x82eea8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x82eea8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82eeac: 0x121842  srl         $v1, $s2, 1
    ctx->pc = 0x82eeacu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 1));
    // 0x82eeb0: 0x121442  srl         $v0, $s2, 17
    ctx->pc = 0x82eeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 18), 17));
    // 0x82eeb4: 0x30750fff  andi        $s5, $v1, 0xFFF
    ctx->pc = 0x82eeb4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
    // 0x82eeb8: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x82eeb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x82eebc: 0x122342  srl         $a0, $s2, 13
    ctx->pc = 0x82eebcu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 18), 13));
    // 0x82eec0: 0x121bc2  srl         $v1, $s2, 15
    ctx->pc = 0x82eec0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 18), 15));
    // 0x82eec4: 0x30940003  andi        $s4, $a0, 0x3
    ctx->pc = 0x82eec4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x82eec8: 0x30730003  andi        $s3, $v1, 0x3
    ctx->pc = 0x82eec8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x82eecc: 0x10500005  beq         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x82EECCu;
    {
        const bool branch_taken_0x82eecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x82EED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82EECCu;
        // 0x82eed0: 0xae220150  sw          $v0, 0x150($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82eecc) {
            ctx->pc = 0x82EEE4u;
            goto label_82eee4;
        }
    }
    ctx->pc = 0x82EED4u;
    // 0x82eed4: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x82eed4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x82eed8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82eed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82eedc: 0xc20aa88  jal         func_82AA20
    ctx->pc = 0x82EEDCu;
    SET_GPR_U32(ctx, 31, 0x82EEE4u);
    ctx->pc = 0x82EEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EEDCu;
    // 0x82eee0: 0x24a52f90  addiu       $a1, $a1, 0x2F90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82AA20u, 0x82EEDCu, 0x82EEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EEE4u;
label_82eee4:
    // 0x82eee4: 0x1214c2  srl         $v0, $s2, 19
    ctx->pc = 0x82eee4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 18), 19));
    // 0x82eee8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82eee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82eeec: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x82eeecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x82eef0: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x82eef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x82eef4: 0xae22014c  sw          $v0, 0x14C($s1)
    ctx->pc = 0x82eef4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 332), GPR_U32(ctx, 2));
    // 0x82eef8: 0xc20b44e  jal         func_82D138
    ctx->pc = 0x82EEF8u;
    SET_GPR_U32(ctx, 31, 0x82EF00u);
    ctx->pc = 0x82EEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EEF8u;
    // 0x82eefc: 0x128502  srl         $s0, $s2, 20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 18), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82D138u, 0x82EEF8u, 0x82EF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EF00u;
label_82ef00:
    // 0x82ef00: 0x29202  srl         $s2, $v0, 8
    ctx->pc = 0x82ef00u;
    SET_GPR_S32(ctx, 18, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x82ef04: 0x24020048  addiu       $v0, $zero, 0x48
    ctx->pc = 0x82ef04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x82ef08: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x82EF08u;
    {
        const bool branch_taken_0x82ef08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x82EF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82EF08u;
        // 0x82ef0c: 0x24020058  addiu       $v0, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ef08) {
            ctx->pc = 0x82EF2Cu;
            goto label_82ef2c;
        }
    }
    ctx->pc = 0x82EF10u;
    // 0x82ef10: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x82EF10u;
    {
        const bool branch_taken_0x82ef10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x82EF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82EF10u;
        // 0x82ef14: 0x24020044  addiu       $v0, $zero, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ef10) {
            ctx->pc = 0x82EF2Cu;
            goto label_82ef2c;
        }
    }
    ctx->pc = 0x82EF18u;
    // 0x82ef18: 0x12020004  beq         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x82EF18u;
    {
        const bool branch_taken_0x82ef18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x82EF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82EF18u;
        // 0x82ef1c: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82ef18) {
            ctx->pc = 0x82EF2Cu;
            goto label_82ef2c;
        }
    }
    ctx->pc = 0x82EF20u;
    // 0x82ef20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x82ef20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82ef24: 0xc20aa88  jal         func_82AA20
    ctx->pc = 0x82EF24u;
    SET_GPR_U32(ctx, 31, 0x82EF2Cu);
    ctx->pc = 0x82EF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82EF24u;
    // 0x82ef28: 0x24a52fb8  addiu       $a1, $a1, 0x2FB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82AA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82AA20u, 0x82EF24u, 0x82EF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82EF2Cu;
label_82ef2c:
    // 0x82ef2c: 0x8e240134  lw          $a0, 0x134($s1)
    ctx->pc = 0x82ef2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 308)));
    // 0x82ef30: 0x154480  sll         $t0, $s5, 18
    ctx->pc = 0x82ef30u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 21), 18));
    // 0x82ef34: 0x8e230138  lw          $v1, 0x138($s1)
    ctx->pc = 0x82ef34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 312)));
    // 0x82ef38: 0x124a80  sll         $t1, $s2, 10
    ctx->pc = 0x82ef38u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 18), 10));
    // 0x82ef3c: 0x8e260144  lw          $a2, 0x144($s1)
    ctx->pc = 0x82ef3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 324)));
    // 0x82ef40: 0x133b00  sll         $a3, $s3, 12
    ctx->pc = 0x82ef40u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 19), 12));
    // 0x82ef44: 0x8e220148  lw          $v0, 0x148($s1)
    ctx->pc = 0x82ef44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 328)));
    // 0x82ef48: 0x142b00  sll         $a1, $s4, 12
    ctx->pc = 0x82ef48u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 20), 12));
    // 0x82ef4c: 0x30840fff  andi        $a0, $a0, 0xFFF
    ctx->pc = 0x82ef4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4095);
    // 0x82ef50: 0x30630fff  andi        $v1, $v1, 0xFFF
    ctx->pc = 0x82ef50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4095);
    // 0x82ef54: 0xe43825  or          $a3, $a3, $a0
    ctx->pc = 0x82ef54u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 4));
    // 0x82ef58: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x82ef58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x82ef5c: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x82ef5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x82ef60: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x82ef60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x82ef64: 0xae220148  sw          $v0, 0x148($s1)
    ctx->pc = 0x82ef64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 328), GPR_U32(ctx, 2));
    // 0x82ef68: 0xae270134  sw          $a3, 0x134($s1)
    ctx->pc = 0x82ef68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 308), GPR_U32(ctx, 7));
    // 0x82ef6c: 0xae250138  sw          $a1, 0x138($s1)
    ctx->pc = 0x82ef6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 312), GPR_U32(ctx, 5));
    // 0x82ef70: 0xae260144  sw          $a2, 0x144($s1)
    ctx->pc = 0x82ef70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 324), GPR_U32(ctx, 6));
    // 0x82ef74: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x82ef74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x82ef78: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x82ef78u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x82ef7c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x82ef7cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x82ef80: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x82ef80u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x82ef84: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x82ef84u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82ef88: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x82ef88u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82ef8c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82ef8cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82ef90: 0x3e00008  jr          $ra
    ctx->pc = 0x82EF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82EF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82EF90u;
        // 0x82ef94: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82EF90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82EF98u;
}
