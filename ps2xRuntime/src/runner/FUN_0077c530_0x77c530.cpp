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

// Function: FUN_0077c530
// Address: 0x77c530 - 0x77c638
void FUN_0077c530_0x77c530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077c530_0x77c530");
#endif

    switch (ctx->pc) {
        case 0x77c5a0u: goto label_77c5a0;
        case 0x77c5ccu: goto label_77c5cc;
        case 0x77c600u: goto label_77c600;
        default: break;
    }

    ctx->pc = 0x77c530u;

    // 0x77c530: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x77c530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x77c534: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x77c534u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c538: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x77c538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x77c53c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x77c53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x77c540: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x77c540u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c544: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x77c544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x77c548: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x77c548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x77c54c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x77c54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x77c550: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x77c550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x77c554: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x77c554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x77c558: 0x12a0002d  beqz        $s5, . + 4 + (0x2D << 2)
    ctx->pc = 0x77C558u;
    {
        const bool branch_taken_0x77c558 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x77C55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C558u;
        // 0x77c55c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c558) {
            ctx->pc = 0x77C610u;
            goto label_77c610;
        }
    }
    ctx->pc = 0x77C560u;
    // 0x77c560: 0x94e40000  lhu         $a0, 0x0($a3)
    ctx->pc = 0x77c560u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x77c564: 0x96a20000  lhu         $v0, 0x0($s5)
    ctx->pc = 0x77c564u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x77c568: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x77c568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x77c56c: 0xa4e20000  sh          $v0, 0x0($a3)
    ctx->pc = 0x77c56cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x77c570: 0x96a30000  lhu         $v1, 0x0($s5)
    ctx->pc = 0x77c570u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x77c574: 0x10600026  beqz        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x77C574u;
    {
        const bool branch_taken_0x77c574 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x77C578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C574u;
        // 0x77c578: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77c574) {
            ctx->pc = 0x77C610u;
            goto label_77c610;
        }
    }
    ctx->pc = 0x77C57Cu;
    // 0x77c57c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x77c57cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x77c580: 0x24e30004  addiu       $v1, $a3, 0x4
    ctx->pc = 0x77c580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x77c584: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x77c584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x77c588: 0x3c16ffff  lui         $s6, 0xFFFF
    ctx->pc = 0x77c588u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)65535 << 16));
    // 0x77c58c: 0x24522b60  addiu       $s2, $v0, 0x2B60
    ctx->pc = 0x77c58cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 11104));
    // 0x77c590: 0x838821  addu        $s1, $a0, $v1
    ctx->pc = 0x77c590u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x77c594: 0x36d6ff80  ori         $s6, $s6, 0xFF80
    ctx->pc = 0x77c594u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)65408);
    // 0x77c598: 0x26b30004  addiu       $s3, $s5, 0x4
    ctx->pc = 0x77c598u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x77c59c: 0x8e440038  lw          $a0, 0x38($s2)
    ctx->pc = 0x77c59cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x882B98u));
label_77c5a0:
    // 0x77c5a0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x77c5a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x77c5a4: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x77c5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x77c5a8: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x77c5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
    // 0x77c5ac: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x77c5acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x77c5b0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x77c5b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77c5b4: 0x8c500008  lw          $s0, 0x8($v0)
    ctx->pc = 0x77c5b4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x77c5b8: 0x108100  sll         $s0, $s0, 4
    ctx->pc = 0x77c5b8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x77c5bc: 0x2610008f  addiu       $s0, $s0, 0x8F
    ctx->pc = 0x77c5bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 143));
    // 0x77c5c0: 0x2168024  and         $s0, $s0, $s6
    ctx->pc = 0x77c5c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 22));
    // 0x77c5c4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x77C5C4u;
    SET_GPR_U32(ctx, 31, 0x77C5CCu);
    ctx->pc = 0x77C5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77C5C4u;
    // 0x77c5c8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x77C5C4u, 0x77C5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77C5CCu;
label_77c5cc:
    // 0x77c5cc: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x77c5ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x77c5d0: 0x26440034  addiu       $a0, $s2, 0x34
    ctx->pc = 0x77c5d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
    // 0x77c5d4: 0x8e45001c  lw          $a1, 0x1C($s2)
    ctx->pc = 0x77c5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x77c5d8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x77c5d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x77c5dc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x77c5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x77c5e0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x77c5e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x77c5e4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x77c5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x77c5e8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x77c5e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x77c5ec: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x77c5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x77c5f0: 0x8e420038  lw          $v0, 0x38($s2)
    ctx->pc = 0x77c5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
    // 0x77c5f4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x77c5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x77c5f8: 0xc1def90  jal         func_77BE40
    ctx->pc = 0x77C5F8u;
    SET_GPR_U32(ctx, 31, 0x77C600u);
    ctx->pc = 0x77C5FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77C5F8u;
    // 0x77c5fc: 0xae420038  sw          $v0, 0x38($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77BE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77BE40u, 0x77C5F8u, 0x77C600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77C600u;
label_77c600:
    // 0x77c600: 0x96a20000  lhu         $v0, 0x0($s5)
    ctx->pc = 0x77c600u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x77c604: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x77c604u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x77c608: 0x5440ffe5  bnel        $v0, $zero, . + 4 + (-0x1B << 2)
    ctx->pc = 0x77C608u;
    {
        const bool branch_taken_0x77c608 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x77c608) {
            ctx->pc = 0x77C60Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77C608u;
            // 0x77c60c: 0x8e440038  lw          $a0, 0x38($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x77C5A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77c5a0;
        }
    }
    ctx->pc = 0x77C610u;
label_77c610:
    // 0x77c610: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x77c610u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x77c614: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x77c614u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x77c618: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x77c618u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x77c61c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x77c61cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77c620: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x77c620u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77c624: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x77c624u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77c628: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x77c628u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77c62c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77c62cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77c630: 0x3e00008  jr          $ra
    ctx->pc = 0x77C630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77C634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77C630u;
        // 0x77c634: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77C630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77C638u;
}
