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

// Function: sub_00803818
// Address: 0x803818 - 0x803920
void sub_00803818_0x803818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00803818_0x803818");
#endif

    switch (ctx->pc) {
        case 0x803880u: goto label_803880;
        case 0x803888u: goto label_803888;
        case 0x80389cu: goto label_80389c;
        case 0x8038f8u: goto label_8038f8;
        default: break;
    }

    ctx->pc = 0x803818u;

    // 0x803818: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x803818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x80381c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x80381cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x803820: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x803820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x803824: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x803824u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803828: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x803828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x80382c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x80382cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803830: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x803830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x803834: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x803834u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803838: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x803838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x80383c: 0x16600009  bnez        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x80383Cu;
    {
        const bool branch_taken_0x80383c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x803840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80383Cu;
        // 0x803840: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80383c) {
            ctx->pc = 0x803864u;
            goto label_803864;
        }
    }
    ctx->pc = 0x803844u;
    // 0x803844: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x803844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x803848: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x803848u;
    {
        const bool branch_taken_0x803848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80384Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803848u;
        // 0x80384c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803848) {
            ctx->pc = 0x803868u;
            goto label_803868;
        }
    }
    ctx->pc = 0x803850u;
    // 0x803850: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x803850u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x803854: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x803854u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803858: 0xae320000  sw          $s2, 0x0($s1)
    ctx->pc = 0x803858u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
    // 0x80385c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x80385Cu;
    {
        const bool branch_taken_0x80385c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x803860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80385Cu;
        // 0x803860: 0xa640000c  sh          $zero, 0xC($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 12), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80385c) {
            ctx->pc = 0x8038FCu;
            goto label_8038fc;
        }
    }
    ctx->pc = 0x803864u;
label_803864:
    // 0x803864: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x803864u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_803868:
    // 0x803868: 0x26450014  addiu       $a1, $s2, 0x14
    ctx->pc = 0x803868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x80386c: 0x92270005  lbu         $a3, 0x5($s1)
    ctx->pc = 0x80386cu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x803870: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x803870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803874: 0x26060014  addiu       $a2, $s0, 0x14
    ctx->pc = 0x803874u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x803878: 0xc200e94  jal         func_803A50
    ctx->pc = 0x803878u;
    SET_GPR_U32(ctx, 31, 0x803880u);
    ctx->pc = 0x80387Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x803878u;
    // 0x80387c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803A50u, 0x803878u, 0x803880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x803880u;
label_803880:
    // 0x803880: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x803880u;
    {
        const bool branch_taken_0x803880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x803884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803880u;
        // 0x803884: 0x227c2  srl         $a0, $v0, 31 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x803880) {
            ctx->pc = 0x8038C8u;
            goto label_8038c8;
        }
    }
    ctx->pc = 0x803888u;
label_803888:
    // 0x803888: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x803888u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x80388c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x80388cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803890: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x803890u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x803894: 0xc200e94  jal         func_803A50
    ctx->pc = 0x803894u;
    SET_GPR_U32(ctx, 31, 0x80389Cu);
    ctx->pc = 0x803898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x803894u;
    // 0x803898: 0x26060014  addiu       $a2, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803A50u, 0x803894u, 0x80389Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80389Cu;
label_80389c:
    // 0x80389c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x80389cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8038a0: 0x82220004  lb          $v0, 0x4($s1)
    ctx->pc = 0x8038a0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x8038a4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x8038A4u;
    {
        const bool branch_taken_0x8038a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8038a4) {
            ctx->pc = 0x8038BCu;
            goto label_8038bc;
        }
    }
    ctx->pc = 0x8038ACu;
    // 0x8038ac: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x8038ACu;
    {
        const bool branch_taken_0x8038ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x8038B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8038ACu;
        // 0x8038b0: 0x327c2  srl         $a0, $v1, 31 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8038ac) {
            ctx->pc = 0x8038C8u;
            goto label_8038c8;
        }
    }
    ctx->pc = 0x8038B4u;
    // 0x8038b4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x8038B4u;
    {
        const bool branch_taken_0x8038b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8038B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8038B4u;
        // 0x8038b8: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8038b4) {
            ctx->pc = 0x8038FCu;
            goto label_8038fc;
        }
    }
    ctx->pc = 0x8038BCu;
label_8038bc:
    // 0x8038bc: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x8038BCu;
    {
        const bool branch_taken_0x8038bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8038C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8038BCu;
        // 0x8038c0: 0x2e640001  sltiu       $a0, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8038bc) {
            ctx->pc = 0x8038C8u;
            goto label_8038c8;
        }
    }
    ctx->pc = 0x8038C4u;
    // 0x8038c4: 0x327c2  srl         $a0, $v1, 31
    ctx->pc = 0x8038c4u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
label_8038c8:
    // 0x8038c8: 0x43080  sll         $a2, $a0, 2
    ctx->pc = 0x8038c8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x8038cc: 0x2061021  addu        $v0, $s0, $a2
    ctx->pc = 0x8038ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x8038d0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x8038d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x8038d4: 0x5460ffec  bnel        $v1, $zero, . + 4 + (-0x14 << 2)
    ctx->pc = 0x8038D4u;
    {
        const bool branch_taken_0x8038d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x8038d4) {
            ctx->pc = 0x8038D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8038D4u;
            // 0x8038d8: 0x92270005  lbu         $a3, 0x5($s1) (Delay Slot)
            SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x803888u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_803888;
        }
    }
    ctx->pc = 0x8038DCu;
    // 0x8038dc: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x8038dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x8038e0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x8038e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8038e4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x8038e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x8038e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8038e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8038ec: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x8038ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
    // 0x8038f0: 0xc200dc0  jal         func_803700
    ctx->pc = 0x8038F0u;
    SET_GPR_U32(ctx, 31, 0x8038F8u);
    ctx->pc = 0x8038F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8038F0u;
    // 0x8038f4: 0xae500008  sw          $s0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x803700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x803700u, 0x8038F0u, 0x8038F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8038F8u;
label_8038f8:
    // 0x8038f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x8038f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8038fc:
    // 0x8038fc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x8038fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x803900: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x803900u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x803904: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x803904u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x803908: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x803908u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x80390c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x80390cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x803910: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x803910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x803914: 0x3e00008  jr          $ra
    ctx->pc = 0x803914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x803918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x803914u;
        // 0x803918: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x803914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80391Cu;
    // 0x80391c: 0x0  nop
    ctx->pc = 0x80391cu;
    // NOP
}
