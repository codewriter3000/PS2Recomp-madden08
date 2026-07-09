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

// Function: sub_006B94A0
// Address: 0x6b94a0 - 0x6b95b0
void sub_006B94A0_0x6b94a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B94A0_0x6b94a0");
#endif

    switch (ctx->pc) {
        case 0x6b94fcu: goto label_6b94fc;
        case 0x6b9510u: goto label_6b9510;
        case 0x6b9578u: goto label_6b9578;
        case 0x6b9588u: goto label_6b9588;
        default: break;
    }

    ctx->pc = 0x6b94a0u;

    // 0x6b94a0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6b94a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6b94a4: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x6b94a4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x6b94a8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6b94a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6b94ac: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6b94acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6b94b0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6b94b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b94b4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6b94b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6b94b8: 0x313100ff  andi        $s1, $t1, 0xFF
    ctx->pc = 0x6b94b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x6b94bc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6b94bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6b94c0: 0x311200ff  andi        $s2, $t0, 0xFF
    ctx->pc = 0x6b94c0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x6b94c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6b94c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6b94c8: 0x30f300ff  andi        $s3, $a3, 0xFF
    ctx->pc = 0x6b94c8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x6b94cc: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x6B94CCu;
    {
        const bool branch_taken_0x6b94cc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B94D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B94CCu;
        // 0x6b94d0: 0xffa40000  sd          $a0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b94cc) {
            ctx->pc = 0x6B94FCu;
            goto label_6b94fc;
        }
    }
    ctx->pc = 0x6B94D4u;
    // 0x6b94d4: 0x44866000  mtc1        $a2, $f12
    ctx->pc = 0x6b94d4u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6b94d8: 0x0  nop
    ctx->pc = 0x6b94d8u;
    // NOP
    // 0x6b94dc: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x6b94dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x6b94e0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6b94e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b94e4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6b94e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6b94e8: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x6b94e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x6b94ec: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x6b94ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x6b94f0: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x6b94f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x6b94f4: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6B94F4u;
    SET_GPR_U32(ctx, 31, 0x6B94FCu);
    ctx->pc = 0x6B94F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B94F4u;
    // 0x6b94f8: 0x3c060040  lui         $a2, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6B94F4u, 0x6B94FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B94FCu;
label_6b94fc:
    // 0x6b94fc: 0x1260001e  beqz        $s3, . + 4 + (0x1E << 2)
    ctx->pc = 0x6B94FCu;
    {
        const bool branch_taken_0x6b94fc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B9500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B94FCu;
        // 0x6b9500: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b94fc) {
            ctx->pc = 0x6B9578u;
            goto label_6b9578;
        }
    }
    ctx->pc = 0x6B9504u;
    // 0x6b9504: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b9504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9508: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B9508u;
    SET_GPR_U32(ctx, 31, 0x6B9510u);
    ctx->pc = 0x6B950Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B9508u;
    // 0x6b950c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B9508u, 0x6B9510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B9510u;
label_6b9510:
    // 0x6b9510: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x6b9510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6b9514: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6b9514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b9518: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x6b9518u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b951c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x6b951cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6b9520: 0xa2020003  sb          $v0, 0x3($s0)
    ctx->pc = 0x6b9520u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b9524: 0xa2110002  sb          $s1, 0x2($s0)
    ctx->pc = 0x6b9524u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 17));
    // 0x6b9528: 0xa2120001  sb          $s2, 0x1($s0)
    ctx->pc = 0x6b9528u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 18));
    // 0x6b952c: 0x16440006  bne         $s2, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6B952Cu;
    {
        const bool branch_taken_0x6b952c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 4));
        ctx->pc = 0x6B9530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B952Cu;
        // 0x6b9530: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b952c) {
            ctx->pc = 0x6B9548u;
            goto label_6b9548;
        }
    }
    ctx->pc = 0x6B9534u;
    // 0x6b9534: 0x3a230002  xori        $v1, $s1, 0x2
    ctx->pc = 0x6b9534u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)2);
    // 0x6b9538: 0x3c060060  lui         $a2, 0x60
    ctx->pc = 0x6b9538u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)96 << 16));
    // 0x6b953c: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x6b953cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x6b9540: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6B9540u;
    {
        const bool branch_taken_0x6b9540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B9544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B9540u;
        // 0x6b9544: 0x43300a  movz        $a2, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b9540) {
            ctx->pc = 0x6B9554u;
            goto label_6b9554;
        }
    }
    ctx->pc = 0x6B9548u;
label_6b9548:
    // 0x6b9548: 0x3a220002  xori        $v0, $s1, 0x2
    ctx->pc = 0x6b9548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)2);
    // 0x6b954c: 0x3c060020  lui         $a2, 0x20
    ctx->pc = 0x6b954cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32 << 16));
    // 0x6b9550: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x6b9550u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_6b9554:
    // 0x6b9554: 0x44936000  mtc1        $s3, $f12
    ctx->pc = 0x6b9554u;
    { uint32_t bits = GPR_U32(ctx, 19); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6b9558: 0x0  nop
    ctx->pc = 0x6b9558u;
    // NOP
    // 0x6b955c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x6b955cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x6b9560: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6b9560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9564: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6b9564u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6b9568: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x6b9568u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x6b956c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x6b956cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x6b9570: 0xc1ae496  jal         func_6B9258
    ctx->pc = 0x6B9570u;
    SET_GPR_U32(ctx, 31, 0x6B9578u);
    ctx->pc = 0x6B9574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B9570u;
    // 0x6b9574: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B9258u, 0x6B9570u, 0x6B9578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B9578u;
label_6b9578:
    // 0x6b9578: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6b9578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b957c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b957cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b9580: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B9580u;
    SET_GPR_U32(ctx, 31, 0x6B9588u);
    ctx->pc = 0x6B9584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B9580u;
    // 0x6b9584: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B9580u, 0x6B9588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B9588u;
label_6b9588:
    // 0x6b9588: 0x24030095  addiu       $v1, $zero, 0x95
    ctx->pc = 0x6b9588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 149));
    // 0x6b958c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6b958cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b9590: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x6b9590u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b9594: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6b9594u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b9598: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6b9598u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b959c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6b959cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b95a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6b95a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b95a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6B95A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B95A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B95A4u;
        // 0x6b95a8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B95A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B95ACu;
    // 0x6b95ac: 0x0  nop
    ctx->pc = 0x6b95acu;
    // NOP
}
