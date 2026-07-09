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

// Function: sub_00287330
// Address: 0x287330 - 0x287440
void sub_00287330_0x287330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00287330_0x287330");
#endif

    switch (ctx->pc) {
        case 0x287384u: goto label_287384;
        case 0x28739cu: goto label_28739c;
        case 0x2873acu: goto label_2873ac;
        case 0x287428u: goto label_287428;
        default: break;
    }

    ctx->pc = 0x287330u;

    // 0x287330: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x287330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x287334: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x287334u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x287338: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x287338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x28733c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28733cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x287340: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x287340u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287344: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x287344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x287348: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x287348u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28734c: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x28734cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x287350: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x287350u;
    {
        const bool branch_taken_0x287350 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x287354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287350u;
        // 0x287354: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287350) {
            ctx->pc = 0x287428u;
            goto label_287428;
        }
    }
    ctx->pc = 0x287358u;
    // 0x287358: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x287358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x28735c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x28735cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x287360: 0x24424c80  addiu       $v0, $v0, 0x4C80
    ctx->pc = 0x287360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19584));
    // 0x287364: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x287364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x287368: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x287368u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x28736c: 0x800008  jr          $a0
    ctx->pc = 0x28736Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x287374u: goto label_287374;
            case 0x28738Cu: goto label_28738c;
            case 0x2873A4u: goto label_2873a4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28736Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x287374u;
label_287374:
    // 0x287374: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x287374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x287378: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x287378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28737c: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x28737Cu;
    SET_GPR_U32(ctx, 31, 0x287384u);
    ctx->pc = 0x287380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28737Cu;
    // 0x287380: 0x8c4457ec  lw          $a0, 0x57EC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 22508)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x28737Cu, 0x287384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287384u;
label_287384:
    // 0x287384: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x287384u;
    {
        const bool branch_taken_0x287384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x287388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287384u;
        // 0x287388: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287384) {
            ctx->pc = 0x28742Cu;
            goto label_28742c;
        }
    }
    ctx->pc = 0x28738Cu;
label_28738c:
    // 0x28738c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28738cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x287390: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x287390u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287394: 0xc1b8f54  jal         func_6E3D50
    ctx->pc = 0x287394u;
    SET_GPR_U32(ctx, 31, 0x28739Cu);
    ctx->pc = 0x287398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287394u;
    // 0x287398: 0x8c445808  lw          $a0, 0x5808($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 22536)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3D50u, 0x287394u, 0x28739Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28739Cu;
label_28739c:
    // 0x28739c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x28739Cu;
    {
        const bool branch_taken_0x28739c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2873A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28739Cu;
        // 0x2873a0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28739c) {
            ctx->pc = 0x28742Cu;
            goto label_28742c;
        }
    }
    ctx->pc = 0x2873A4u;
label_2873a4:
    // 0x2873a4: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x2873A4u;
    SET_GPR_U32(ctx, 31, 0x2873ACu);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x2873A4u, 0x2873ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2873ACu;
label_2873ac:
    // 0x2873ac: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2873acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2873b0: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x2873b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x2873b4: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x2873b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2873b8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2873B8u;
    {
        const bool branch_taken_0x2873b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2873BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2873B8u;
        // 0x2873bc: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2873b8) {
            ctx->pc = 0x2873D4u;
            goto label_2873d4;
        }
    }
    ctx->pc = 0x2873C0u;
    // 0x2873c0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2873c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2873c4: 0x244257e0  addiu       $v0, $v0, 0x57E0
    ctx->pc = 0x2873c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22496));
    // 0x2873c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2873c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2873cc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2873CCu;
    {
        const bool branch_taken_0x2873cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2873D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2873CCu;
        // 0x2873d0: 0x8c46001c  lw          $a2, 0x1C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2873cc) {
            ctx->pc = 0x2873E8u;
            goto label_2873e8;
        }
    }
    ctx->pc = 0x2873D4u;
label_2873d4:
    // 0x2873d4: 0x2603fffb  addiu       $v1, $s0, -0x5
    ctx->pc = 0x2873d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967291));
    // 0x2873d8: 0x244257e0  addiu       $v0, $v0, 0x57E0
    ctx->pc = 0x2873d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22496));
    // 0x2873dc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2873dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2873e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2873e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2873e4: 0x8c460038  lw          $a2, 0x38($v0)
    ctx->pc = 0x2873e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_2873e8:
    // 0x2873e8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2873e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2873ec: 0x240401ff  addiu       $a0, $zero, 0x1FF
    ctx->pc = 0x2873ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2873f0: 0x9043cda0  lbu         $v1, -0x3260($v0)
    ctx->pc = 0x2873f0u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90CDA0u));
    // 0x2873f4: 0x10c4000c  beq         $a2, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x2873F4u;
    {
        const bool branch_taken_0x2873f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        ctx->pc = 0x2873F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2873F4u;
        // 0x2873f8: 0xa2230000  sb          $v1, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2873f4) {
            ctx->pc = 0x287428u;
            goto label_287428;
        }
    }
    ctx->pc = 0x2873FCu;
    // 0x2873fc: 0xc8001b  divu        $zero, $a2, $t0
    ctx->pc = 0x2873fcu;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x287400: 0x51000001  beql        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x287400u;
    {
        const bool branch_taken_0x287400 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x287400) {
            ctx->pc = 0x287404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x287400u;
            // 0x287404: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x287408u;
            goto label_287408;
        }
    }
    ctx->pc = 0x287408u;
label_287408:
    // 0x287408: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x287408u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28740c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x28740cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287410: 0x24a54bd8  addiu       $a1, $a1, 0x4BD8
    ctx->pc = 0x287410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19416));
    // 0x287414: 0x3012  mflo        $a2
    ctx->pc = 0x287414u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x287418: 0x3810  mfhi        $a3
    ctx->pc = 0x287418u;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x28741c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x28741cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x287420: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x287420u;
    SET_GPR_U32(ctx, 31, 0x287428u);
    ctx->pc = 0x287424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287420u;
    // 0x287424: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x287420u, 0x287428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287428u;
label_287428:
    // 0x287428: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x287428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_28742c:
    // 0x28742c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28742cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x287430: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x287430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x287434: 0x3e00008  jr          $ra
    ctx->pc = 0x287434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x287438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287434u;
        // 0x287438: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x287434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28743Cu;
    // 0x28743c: 0x0  nop
    ctx->pc = 0x28743cu;
    // NOP
}
