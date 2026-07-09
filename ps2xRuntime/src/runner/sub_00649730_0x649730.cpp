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

// Function: sub_00649730
// Address: 0x649730 - 0x649808
void sub_00649730_0x649730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00649730_0x649730");
#endif

    switch (ctx->pc) {
        case 0x64978cu: goto label_64978c;
        case 0x6497a0u: goto label_6497a0;
        default: break;
    }

    ctx->pc = 0x649730u;

    // 0x649730: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x649730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x649734: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x649734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x649738: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x649738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x64973c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x64973cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x649740: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x649740u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x649744: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x649744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x649748: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x649748u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x64974c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x64974cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x649750: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x649750u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649754: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x649754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x649758: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x649758u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x64975c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x64975cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x649760: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x649760u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649764: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x649764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x649768: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x649768u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64976c: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x64976cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x649770: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x649770u;
    {
        const bool branch_taken_0x649770 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x649774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649770u;
        // 0x649774: 0x2413ffff  addiu       $s3, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649770) {
            ctx->pc = 0x649780u;
            goto label_649780;
        }
    }
    ctx->pc = 0x649778u;
    // 0x649778: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x649778u;
    {
        const bool branch_taken_0x649778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64977Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649778u;
        // 0x64977c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649778) {
            ctx->pc = 0x6497E0u;
            goto label_6497e0;
        }
    }
    ctx->pc = 0x649780u;
label_649780:
    // 0x649780: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x649780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x649784: 0xc1925b4  jal         func_6496D0
    ctx->pc = 0x649784u;
    SET_GPR_U32(ctx, 31, 0x64978Cu);
    ctx->pc = 0x649788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x649784u;
    // 0x649788: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6496D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6496D0u, 0x649784u, 0x64978Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64978Cu;
label_64978c:
    // 0x64978c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x64978Cu;
    {
        const bool branch_taken_0x64978c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x649790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64978Cu;
        // 0x649790: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64978c) {
            ctx->pc = 0x6497E0u;
            goto label_6497e0;
        }
    }
    ctx->pc = 0x649794u;
    // 0x649794: 0x8f85a060  lw          $a1, -0x5FA0($gp)
    ctx->pc = 0x649794u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942816)));
    // 0x649798: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x649798u;
    {
        const bool branch_taken_0x649798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x64979Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x649798u;
        // 0x64979c: 0x8f84a05c  lw          $a0, -0x5FA4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942812)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x649798) {
            ctx->pc = 0x6497B8u;
            goto label_6497b8;
        }
    }
    ctx->pc = 0x6497A0u;
label_6497a0:
    // 0x6497a0: 0x26630001  addiu       $v1, $s3, 0x1
    ctx->pc = 0x6497a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x6497a4: 0x90920000  lbu         $s2, 0x0($a0)
    ctx->pc = 0x6497a4u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6497a8: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x6497a8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x6497ac: 0x2111026  xor         $v0, $s0, $s1
    ctx->pc = 0x6497acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 17));
    // 0x6497b0: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x6497b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x6497b4: 0x62980a  movz        $s3, $v1, $v0
    ctx->pc = 0x6497b4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
label_6497b8:
    // 0x6497b8: 0x16540003  bne         $s2, $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x6497B8u;
    {
        const bool branch_taken_0x6497b8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        ctx->pc = 0x6497BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6497B8u;
        // 0x6497bc: 0x2a5102b  sltu        $v0, $s5, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6497b8) {
            ctx->pc = 0x6497C8u;
            goto label_6497c8;
        }
    }
    ctx->pc = 0x6497C0u;
    // 0x6497c0: 0x12110004  beq         $s0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6497C0u;
    {
        const bool branch_taken_0x6497c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        ctx->pc = 0x6497C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6497C0u;
        // 0x6497c4: 0x2111826  xor         $v1, $s0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6497c0) {
            ctx->pc = 0x6497D4u;
            goto label_6497d4;
        }
    }
    ctx->pc = 0x6497C8u;
label_6497c8:
    // 0x6497c8: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x6497C8u;
    {
        const bool branch_taken_0x6497c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6497c8) {
            ctx->pc = 0x6497CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6497C8u;
            // 0x6497cc: 0x90900001  lbu         $s0, 0x1($a0) (Delay Slot)
            SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6497A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6497a0;
        }
    }
    ctx->pc = 0x6497D0u;
    // 0x6497d0: 0x2111826  xor         $v1, $s0, $s1
    ctx->pc = 0x6497d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 17));
label_6497d4:
    // 0x6497d4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6497d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6497d8: 0x43980b  movn        $s3, $v0, $v1
    ctx->pc = 0x6497d8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
    // 0x6497dc: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6497dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6497e0:
    // 0x6497e0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6497e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6497e4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6497e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6497e8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6497e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6497ec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6497ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6497f0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6497f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6497f4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x6497f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6497f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6497f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6497fc: 0x3e00008  jr          $ra
    ctx->pc = 0x6497FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x649800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6497FCu;
        // 0x649800: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6497FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x649804u;
    // 0x649804: 0x0  nop
    ctx->pc = 0x649804u;
    // NOP
}
