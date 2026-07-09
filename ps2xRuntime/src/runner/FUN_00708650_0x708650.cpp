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

// Function: FUN_00708650
// Address: 0x708650 - 0x708748
void FUN_00708650_0x708650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00708650_0x708650");
#endif

    switch (ctx->pc) {
        case 0x7086f0u: goto label_7086f0;
        case 0x708704u: goto label_708704;
        case 0x708714u: goto label_708714;
        case 0x708724u: goto label_708724;
        default: break;
    }

    ctx->pc = 0x708650u;

    // 0x708650: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x708650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x708654: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x708654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x708658: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x708658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x70865c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x70865cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708660: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x708660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x708664: 0x2623818  mult        $a3, $s3, $v0
    ctx->pc = 0x708664u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x708668: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x708668u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70866c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x70866cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x708670: 0x2404004c  addiu       $a0, $zero, 0x4C
    ctx->pc = 0x708670u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 76));
    // 0x708674: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x708674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x708678: 0x2445e400  addiu       $a1, $v0, -0x1C00
    ctx->pc = 0x708678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960128));
    // 0x70867c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x70867cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x708680: 0x2442018  mult        $a0, $s2, $a0
    ctx->pc = 0x708680u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x708684: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x708684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x708688: 0xa71021  addu        $v0, $a1, $a3
    ctx->pc = 0x708688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x70868c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70868cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x708690: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x708690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x708694: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x708694u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x708698: 0x9222000c  lbu         $v0, 0xC($s1)
    ctx->pc = 0x708698u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x70869c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x70869Cu;
    {
        const bool branch_taken_0x70869c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7086A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70869Cu;
        // 0x7086a0: 0x30d400ff  andi        $s4, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70869c) {
            ctx->pc = 0x7086C0u;
            goto label_7086c0;
        }
    }
    ctx->pc = 0x7086A4u;
    // 0x7086a4: 0xe51021  addu        $v0, $a3, $a1
    ctx->pc = 0x7086a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x7086a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7086a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7086ac: 0x90430009  lbu         $v1, 0x9($v0)
    ctx->pc = 0x7086acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x7086b0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7086b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7086b4: 0xa0430009  sb          $v1, 0x9($v0)
    ctx->pc = 0x7086b4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 3));
    // 0x7086b8: 0xa224000d  sb          $a0, 0xD($s1)
    ctx->pc = 0x7086b8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 4));
    // 0x7086bc: 0xa224000c  sb          $a0, 0xC($s1)
    ctx->pc = 0x7086bcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 4));
label_7086c0:
    // 0x7086c0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7086c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7086c4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x7086c4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x7086c8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7086c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7086cc: 0x2610a1e8  addiu       $s0, $s0, -0x5E18
    ctx->pc = 0x7086ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294943208));
    // 0x7086d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7086d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7086d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7086d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7086d8: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x7086d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x7086dc: 0x26240010  addiu       $a0, $s1, 0x10
    ctx->pc = 0x7086dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x7086e0: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x7086e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x7086e4: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x7086e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x7086e8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x7086E8u;
    SET_GPR_U32(ctx, 31, 0x7086F0u);
    ctx->pc = 0x7086ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7086E8u;
    // 0x7086ec: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x7086E8u, 0x7086F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7086F0u;
label_7086f0:
    // 0x7086f0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7086f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x7086f4: 0x26240021  addiu       $a0, $s1, 0x21
    ctx->pc = 0x7086f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 33));
    // 0x7086f8: 0x24a5a1f0  addiu       $a1, $a1, -0x5E10
    ctx->pc = 0x7086f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943216));
    // 0x7086fc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x7086FCu;
    SET_GPR_U32(ctx, 31, 0x708704u);
    ctx->pc = 0x708700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7086FCu;
    // 0x708700: 0x24060015  addiu       $a2, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x7086FCu, 0x708704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708704u;
label_708704:
    // 0x708704: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x708704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708708: 0x26240036  addiu       $a0, $s1, 0x36
    ctx->pc = 0x708708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 54));
    // 0x70870c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x70870Cu;
    SET_GPR_U32(ctx, 31, 0x708714u);
    ctx->pc = 0x708710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70870Cu;
    // 0x708710: 0x24060013  addiu       $a2, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x70870Cu, 0x708714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708714u;
label_708714:
    // 0x708714: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x708714u;
    {
        const bool branch_taken_0x708714 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x708718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708714u;
        // 0x708718: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708714) {
            ctx->pc = 0x708728u;
            goto label_708728;
        }
    }
    ctx->pc = 0x70871Cu;
    // 0x70871c: 0xc1c1fe4  jal         func_707F90
    ctx->pc = 0x70871Cu;
    SET_GPR_U32(ctx, 31, 0x708724u);
    ctx->pc = 0x708720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70871Cu;
    // 0x708720: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707F90u, 0x70871Cu, 0x708724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708724u;
label_708724:
    // 0x708724: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x708724u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_708728:
    // 0x708728: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x708728u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x70872c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x70872cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x708730: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x708730u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x708734: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x708734u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x708738: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x708738u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70873c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70873cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x708740: 0x3e00008  jr          $ra
    ctx->pc = 0x708740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x708744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708740u;
        // 0x708744: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x708740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x708748u;
}
