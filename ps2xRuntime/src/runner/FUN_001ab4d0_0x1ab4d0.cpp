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

// Function: FUN_001ab4d0
// Address: 0x1ab4d0 - 0x1ab5c0
void FUN_001ab4d0_0x1ab4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ab4d0_0x1ab4d0");
#endif

    switch (ctx->pc) {
        case 0x1ab518u: goto label_1ab518;
        case 0x1ab534u: goto label_1ab534;
        case 0x1ab54cu: goto label_1ab54c;
        case 0x1ab598u: goto label_1ab598;
        default: break;
    }

    ctx->pc = 0x1ab4d0u;

    // 0x1ab4d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1ab4d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1ab4d4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x1ab4d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab4d8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1ab4d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1ab4dc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1ab4dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab4e0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1ab4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1ab4e4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1ab4e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab4e8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1ab4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1ab4ec: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1ab4ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab4f0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1ab4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1ab4f4: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x1ab4f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab4f8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x1ab4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x1ab4fc: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1ab4fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab500: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1ab500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1ab504: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1ab504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1ab508: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AB508u;
    {
        const bool branch_taken_0x1ab508 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AB50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB508u;
        // 0x1ab50c: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab508) {
            ctx->pc = 0x1AB520u;
            goto label_1ab520;
        }
    }
    ctx->pc = 0x1AB510u;
    // 0x1ab510: 0xc18f39e  jal         func_63CE78
    ctx->pc = 0x1AB510u;
    SET_GPR_U32(ctx, 31, 0x1AB518u);
    ctx->pc = 0x63CE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CE78u, 0x1AB510u, 0x1AB518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB518u;
label_1ab518:
    // 0x1ab518: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1AB518u;
    {
        const bool branch_taken_0x1ab518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab518) {
            ctx->pc = 0x1AB574u;
            goto label_1ab574;
        }
    }
    ctx->pc = 0x1AB520u;
label_1ab520:
    // 0x1ab520: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x1ab520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab524: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1ab524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab528: 0x37a60002  ori         $a2, $sp, 0x2
    ctx->pc = 0x1ab528u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x1ab52c: 0xc18f3d2  jal         func_63CF48
    ctx->pc = 0x1AB52Cu;
    SET_GPR_U32(ctx, 31, 0x1AB534u);
    ctx->pc = 0x1AB530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB52Cu;
    // 0x1ab530: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x63CF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CF48u, 0x1AB52Cu, 0x1AB534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB534u;
label_1ab534:
    // 0x1ab534: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ab534u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab538: 0x16000019  bnez        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1AB538u;
    {
        const bool branch_taken_0x1ab538 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AB53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB538u;
        // 0x1ab53c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab538) {
            ctx->pc = 0x1AB5A0u;
            goto label_1ab5a0;
        }
    }
    ctx->pc = 0x1AB540u;
    // 0x1ab540: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ab540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab544: 0xc18e81e  jal         func_63A078
    ctx->pc = 0x1AB544u;
    SET_GPR_U32(ctx, 31, 0x1AB54Cu);
    ctx->pc = 0x1AB548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB544u;
    // 0x1ab548: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A078u, 0x1AB544u, 0x1AB54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB54Cu;
label_1ab54c:
    // 0x1ab54c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ab54cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab550: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AB550u;
    {
        const bool branch_taken_0x1ab550 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB550u;
        // 0x1ab554: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab550) {
            ctx->pc = 0x1AB568u;
            goto label_1ab568;
        }
    }
    ctx->pc = 0x1AB558u;
    // 0x1ab558: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AB558u;
    {
        const bool branch_taken_0x1ab558 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AB55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB558u;
        // 0x1ab55c: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab558) {
            ctx->pc = 0x1AB570u;
            goto label_1ab570;
        }
    }
    ctx->pc = 0x1AB560u;
    // 0x1ab560: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1AB560u;
    {
        const bool branch_taken_0x1ab560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab560) {
            ctx->pc = 0x1AB574u;
            goto label_1ab574;
        }
    }
    ctx->pc = 0x1AB568u;
label_1ab568:
    // 0x1ab568: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1AB568u;
    {
        const bool branch_taken_0x1ab568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB568u;
        // 0x1ab56c: 0x97a20002  lhu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab568) {
            ctx->pc = 0x1AB574u;
            goto label_1ab574;
        }
    }
    ctx->pc = 0x1AB570u;
label_1ab570:
    // 0x1ab570: 0x97a20004  lhu         $v0, 0x4($sp)
    ctx->pc = 0x1ab570u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
label_1ab574:
    // 0x1ab574: 0x5600000a  bnel        $s0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1AB574u;
    {
        const bool branch_taken_0x1ab574 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab574) {
            ctx->pc = 0x1AB578u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB574u;
            // 0x1ab578: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB5A0u;
            goto label_1ab5a0;
        }
    }
    ctx->pc = 0x1AB57Cu;
    // 0x1ab57c: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x1ab57cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1ab580: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1ab580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab584: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1ab584u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab588: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1ab588u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab58c: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x1ab58cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab590: 0xc194a86  jal         func_652A18
    ctx->pc = 0x1AB590u;
    SET_GPR_U32(ctx, 31, 0x1AB598u);
    ctx->pc = 0x1AB594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB590u;
    // 0x1ab594: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652A18u, 0x1AB590u, 0x1AB598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB598u;
label_1ab598:
    // 0x1ab598: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1ab598u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x1ab59c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ab59cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ab5a0:
    // 0x1ab5a0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1ab5a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ab5a4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1ab5a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ab5a8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1ab5a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ab5ac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1ab5acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ab5b0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x1ab5b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ab5b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ab5b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ab5b8: 0x3e00008  jr          $ra
    ctx->pc = 0x1AB5B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AB5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB5B8u;
        // 0x1ab5bc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB5B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AB5C0u;
}
