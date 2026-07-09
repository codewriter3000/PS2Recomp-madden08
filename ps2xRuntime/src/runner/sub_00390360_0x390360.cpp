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

// Function: sub_00390360
// Address: 0x390360 - 0x390420
void sub_00390360_0x390360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00390360_0x390360");
#endif

    switch (ctx->pc) {
        case 0x390360u: goto label_390360;
        case 0x390364u: goto label_390364;
        case 0x390368u: goto label_390368;
        case 0x39036cu: goto label_39036c;
        case 0x390370u: goto label_390370;
        case 0x390374u: goto label_390374;
        case 0x390378u: goto label_390378;
        case 0x39037cu: goto label_39037c;
        case 0x390380u: goto label_390380;
        case 0x390384u: goto label_390384;
        case 0x390388u: goto label_390388;
        case 0x39038cu: goto label_39038c;
        case 0x390390u: goto label_390390;
        case 0x390394u: goto label_390394;
        case 0x390398u: goto label_390398;
        case 0x39039cu: goto label_39039c;
        case 0x3903a0u: goto label_3903a0;
        case 0x3903a4u: goto label_3903a4;
        case 0x3903a8u: goto label_3903a8;
        case 0x3903acu: goto label_3903ac;
        case 0x3903b0u: goto label_3903b0;
        case 0x3903b4u: goto label_3903b4;
        case 0x3903b8u: goto label_3903b8;
        case 0x3903bcu: goto label_3903bc;
        case 0x3903c0u: goto label_3903c0;
        case 0x3903c4u: goto label_3903c4;
        case 0x3903c8u: goto label_3903c8;
        case 0x3903ccu: goto label_3903cc;
        case 0x3903d0u: goto label_3903d0;
        case 0x3903d4u: goto label_3903d4;
        case 0x3903d8u: goto label_3903d8;
        case 0x3903dcu: goto label_3903dc;
        case 0x3903e0u: goto label_3903e0;
        case 0x3903e4u: goto label_3903e4;
        case 0x3903e8u: goto label_3903e8;
        case 0x3903ecu: goto label_3903ec;
        case 0x3903f0u: goto label_3903f0;
        case 0x3903f4u: goto label_3903f4;
        case 0x3903f8u: goto label_3903f8;
        case 0x3903fcu: goto label_3903fc;
        case 0x390400u: goto label_390400;
        case 0x390404u: goto label_390404;
        case 0x390408u: goto label_390408;
        case 0x39040cu: goto label_39040c;
        case 0x390410u: goto label_390410;
        case 0x390414u: goto label_390414;
        case 0x390418u: goto label_390418;
        case 0x39041cu: goto label_39041c;
        default: break;
    }

    ctx->pc = 0x390360u;

label_390360:
    // 0x390360: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x390360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_390364:
    // 0x390364: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x390364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_390368:
    // 0x390368: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x390368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_39036c:
    // 0x39036c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x39036cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_390370:
    // 0x390370: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x390370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_390374:
    // 0x390374: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x390374u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_390378:
    // 0x390378: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x390378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_39037c:
    // 0x39037c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x39037cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_390380:
    // 0x390380: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x390380u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_390384:
    // 0x390384: 0xc115ad6  jal         func_456B58
label_390388:
    if (ctx->pc == 0x390388u) {
        ctx->pc = 0x390388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390384u;
        // 0x390388: 0x26540018  addiu       $s4, $s2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39038Cu;
        goto label_39038c;
    }
    ctx->pc = 0x390384u;
    SET_GPR_U32(ctx, 31, 0x39038Cu);
    ctx->pc = 0x390388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390384u;
    // 0x390388: 0x26540018  addiu       $s4, $s2, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x390384u, 0x39038Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39038Cu;
label_39038c:
    // 0x39038c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39038cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_390390:
    // 0x390390: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x390390u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_390394:
    // 0x390394: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x390394u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_390398:
    // 0x390398: 0xa0f809  jalr        $a1
label_39039c:
    if (ctx->pc == 0x39039Cu) {
        ctx->pc = 0x39039Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390398u;
        // 0x39039c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3903A0u;
        goto label_3903a0;
    }
    ctx->pc = 0x390398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3903A0u);
        ctx->pc = 0x39039Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390398u;
        // 0x39039c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390398u, 0x3903A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3903A0u;
label_3903a0:
    // 0x3903a0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3903a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3903a4:
    // 0x3903a4: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x3903a4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3903a8:
    // 0x3903a8: 0x86020078  lh          $v0, 0x78($s0)
    ctx->pc = 0x3903a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 120)));
label_3903ac:
    // 0x3903ac: 0x26100078  addiu       $s0, $s0, 0x78
    ctx->pc = 0x3903acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 120));
label_3903b0:
    // 0x3903b0: 0xc1171ac  jal         func_45C6B0
label_3903b4:
    if (ctx->pc == 0x3903B4u) {
        ctx->pc = 0x3903B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3903B0u;
        // 0x3903b4: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3903B8u;
        goto label_3903b8;
    }
    ctx->pc = 0x3903B0u;
    SET_GPR_U32(ctx, 31, 0x3903B8u);
    ctx->pc = 0x3903B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3903B0u;
    // 0x3903b4: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x3903B0u, 0x3903B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3903B8u;
label_3903b8:
    // 0x3903b8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3903b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3903bc:
    // 0x3903bc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3903bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3903c0:
    // 0x3903c0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3903c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3903c4:
    // 0x3903c4: 0xa0f809  jalr        $a1
label_3903c8:
    if (ctx->pc == 0x3903C8u) {
        ctx->pc = 0x3903C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3903C4u;
        // 0x3903c8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3903CCu;
        goto label_3903cc;
    }
    ctx->pc = 0x3903C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3903CCu);
        ctx->pc = 0x3903C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3903C4u;
        // 0x3903c8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3903C4u, 0x3903CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3903CCu;
label_3903cc:
    // 0x3903cc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3903ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3903d0:
    // 0x3903d0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3903d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3903d4:
    // 0x3903d4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3903d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3903d8:
    // 0x3903d8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3903d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3903dc:
    // 0x3903dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3903dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3903e0:
    // 0x3903e0: 0x40f809  jalr        $v0
label_3903e4:
    if (ctx->pc == 0x3903E4u) {
        ctx->pc = 0x3903E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3903E0u;
        // 0x3903e4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3903E8u;
        goto label_3903e8;
    }
    ctx->pc = 0x3903E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3903E8u);
        ctx->pc = 0x3903E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3903E0u;
        // 0x3903e4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3903E0u, 0x3903E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3903E8u;
label_3903e8:
    // 0x3903e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3903e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3903ec:
    // 0x3903ec: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x3903ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_3903f0:
    // 0x3903f0: 0xc115d5a  jal         func_457568
label_3903f4:
    if (ctx->pc == 0x3903F4u) {
        ctx->pc = 0x3903F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3903F0u;
        // 0x3903f4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3903F8u;
        goto label_3903f8;
    }
    ctx->pc = 0x3903F0u;
    SET_GPR_U32(ctx, 31, 0x3903F8u);
    ctx->pc = 0x3903F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3903F0u;
    // 0x3903f4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3903F0u, 0x3903F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3903F8u;
label_3903f8:
    // 0x3903f8: 0xae500020  sw          $s0, 0x20($s2)
    ctx->pc = 0x3903f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 16));
label_3903fc:
    // 0x3903fc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3903fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_390400:
    // 0x390400: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x390400u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_390404:
    // 0x390404: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x390404u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_390408:
    // 0x390408: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x390408u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39040c:
    // 0x39040c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x39040cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_390410:
    // 0x390410: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x390410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_390414:
    // 0x390414: 0x3e00008  jr          $ra
label_390418:
    if (ctx->pc == 0x390418u) {
        ctx->pc = 0x390418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390414u;
        // 0x390418: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39041Cu;
        goto label_39041c;
    }
    ctx->pc = 0x390414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x390418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390414u;
        // 0x390418: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39041Cu;
label_39041c:
    // 0x39041c: 0x0  nop
    ctx->pc = 0x39041cu;
    // NOP
}
