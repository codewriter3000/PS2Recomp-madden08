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

// Function: sub_007E4528
// Address: 0x7e4528 - 0x7e4610
void sub_007E4528_0x7e4528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E4528_0x7e4528");
#endif

    switch (ctx->pc) {
        case 0x7e4558u: goto label_7e4558;
        case 0x7e4574u: goto label_7e4574;
        case 0x7e45d8u: goto label_7e45d8;
        default: break;
    }

    ctx->pc = 0x7e4528u;

    // 0x7e4528: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7e4528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7e452c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7e452cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7e4530: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7e4530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7e4534: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x7e4534u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7e4538: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7e4538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7e453c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7e453cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e4540: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7e4540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7e4544: 0x313200ff  andi        $s2, $t1, 0xFF
    ctx->pc = 0x7e4544u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x7e4548: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7e4548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7e454c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7e454cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7e4550: 0xc1f9fde  jal         func_7E7F78
    ctx->pc = 0x7E4550u;
    SET_GPR_U32(ctx, 31, 0x7E4558u);
    ctx->pc = 0x7E4554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E4550u;
    // 0x7e4554: 0x140982d  daddu       $s3, $t2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E7F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E7F78u, 0x7E4550u, 0x7E4558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E4558u;
label_7e4558:
    // 0x7e4558: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x7e4558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7e455c: 0x8e050048  lw          $a1, 0x48($s0)
    ctx->pc = 0x7e455cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x7e4560: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x7e4560u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e4564: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7e4564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e4568: 0xa28821  addu        $s1, $a1, $v0
    ctx->pc = 0x7e4568u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x7e456c: 0xc1f8e80  jal         func_7E3A00
    ctx->pc = 0x7E456Cu;
    SET_GPR_U32(ctx, 31, 0x7E4574u);
    ctx->pc = 0x7E4570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E456Cu;
    // 0x7e4570: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3A00u, 0x7E456Cu, 0x7E4574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E4574u;
label_7e4574:
    // 0x7e4574: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x7e4574u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7e4578: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7e4578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e457c: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x7e457cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7e4580: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7e4580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7e4584: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7e4584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7e4588: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x7e4588u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
    // 0x7e458c: 0x16460002  bne         $s2, $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x7E458Cu;
    {
        const bool branch_taken_0x7e458c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 6));
        ctx->pc = 0x7E4590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E458Cu;
        // 0x7e4590: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e458c) {
            ctx->pc = 0x7E4598u;
            goto label_7e4598;
        }
    }
    ctx->pc = 0x7E4594u;
    // 0x7e4594: 0x92720028  lbu         $s2, 0x28($s3)
    ctx->pc = 0x7e4594u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 40)));
label_7e4598:
    // 0x7e4598: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7e4598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7e459c: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x7e459cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7e45a0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x7e45a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x7e45a4: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x7e45a4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x7e45a8: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x7e45a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x7e45ac: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x7e45acu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x7e45b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7e45b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e45b4: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x7e45b4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e45b8: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x7e45b8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e45bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7e45bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e45c0: 0x26060074  addiu       $a2, $s0, 0x74
    ctx->pc = 0x7e45c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
    // 0x7e45c4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7e45c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x7e45c8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7e45c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e45cc: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x7e45ccu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x7e45d0: 0xc1f8dd4  jal         func_7E3750
    ctx->pc = 0x7E45D0u;
    SET_GPR_U32(ctx, 31, 0x7E45D8u);
    ctx->pc = 0x7E45D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E45D0u;
    // 0x7e45d4: 0x3529fffe  ori         $t1, $t1, 0xFFFE (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65534);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3750u, 0x7E45D0u, 0x7E45D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E45D8u;
label_7e45d8:
    // 0x7e45d8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x7e45d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7e45dc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7e45dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x7e45e0: 0x3463fffd  ori         $v1, $v1, 0xFFFD
    ctx->pc = 0x7e45e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65533);
    // 0x7e45e4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7e45e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7e45e8: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x7e45e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x7e45ec: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7e45ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e45f0: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x7e45f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
    // 0x7e45f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7e45f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e45f8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7e45f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7e45fc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7e45fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e4600: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7e4600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e4604: 0x3e00008  jr          $ra
    ctx->pc = 0x7E4604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E4608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4604u;
        // 0x7e4608: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E4604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E460Cu;
    // 0x7e460c: 0x0  nop
    ctx->pc = 0x7e460cu;
    // NOP
}
