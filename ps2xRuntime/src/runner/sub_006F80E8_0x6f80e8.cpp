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

// Function: sub_006F80E8
// Address: 0x6f80e8 - 0x6f8328
void sub_006F80E8_0x6f80e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F80E8_0x6f80e8");
#endif

    switch (ctx->pc) {
        case 0x6f80fcu: goto label_6f80fc;
        case 0x6f8104u: goto label_6f8104;
        case 0x6f8124u: goto label_6f8124;
        case 0x6f8148u: goto label_6f8148;
        case 0x6f819cu: goto label_6f819c;
        case 0x6f81c0u: goto label_6f81c0;
        case 0x6f82b8u: goto label_6f82b8;
        case 0x6f82f8u: goto label_6f82f8;
        case 0x6f8308u: goto label_6f8308;
        default: break;
    }

    ctx->pc = 0x6f80e8u;

    // 0x6f80e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6f80e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6f80ec: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6f80ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6f80f0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6f80f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6f80f4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6F80F4u;
    SET_GPR_U32(ctx, 31, 0x6F80FCu);
    ctx->pc = 0x6F80F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F80F4u;
    // 0x6f80f8: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6F80F4u, 0x6F80FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F80FCu;
label_6f80fc:
    // 0x6f80fc: 0xc12688e  jal         func_49A238
    ctx->pc = 0x6F80FCu;
    SET_GPR_U32(ctx, 31, 0x6F8104u);
    ctx->pc = 0x6F8100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F80FCu;
    // 0x6f8100: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x6F80FCu, 0x6F8104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8104u;
label_6f8104:
    // 0x6f8104: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f8104u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f8108: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x6f8108u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6f810c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6f810cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8110: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x6f8110u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8114: 0x24a52b90  addiu       $a1, $a1, 0x2B90
    ctx->pc = 0x6f8114u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11152));
    // 0x6f8118: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f8118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f811c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F811Cu;
    SET_GPR_U32(ctx, 31, 0x6F8124u);
    ctx->pc = 0x6F8120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F811Cu;
    // 0x6f8120: 0x24090013  addiu       $t1, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F811Cu, 0x6F8124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8124u;
label_6f8124:
    // 0x6f8124: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x6f8124u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f8128: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6f8128u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6f812c: 0x3c07008f  lui         $a3, 0x8F
    ctx->pc = 0x6f812cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)143 << 16));
    // 0x6f8130: 0x24c635c0  addiu       $a2, $a2, 0x35C0
    ctx->pc = 0x6f8130u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13760));
    // 0x6f8134: 0x24e735d0  addiu       $a3, $a3, 0x35D0
    ctx->pc = 0x6f8134u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13776));
    // 0x6f8138: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6f8138u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f813c: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x6f813cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6f8140: 0xc1bd982  jal         func_6F6608
    ctx->pc = 0x6F8140u;
    SET_GPR_U32(ctx, 31, 0x6F8148u);
    ctx->pc = 0x6F8144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8140u;
    // 0x6f8144: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6608u, 0x6F8140u, 0x6F8148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8148u;
label_6f8148:
    // 0x6f8148: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x6f8148u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x6f814c: 0x97a60000  lhu         $a2, 0x0($sp)
    ctx->pc = 0x6f814cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f8150: 0x97a70004  lhu         $a3, 0x4($sp)
    ctx->pc = 0x6f8150u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6f8154: 0x24a38070  addiu       $v1, $a1, -0x7F90
    ctx->pc = 0x6f8154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934640));
    // 0x6f8158: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x6f8158u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f815c: 0xa4a28070  sh          $v0, -0x7F90($a1)
    ctx->pc = 0x6f815cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x938070u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x938070u, _value); } while (0);
    // 0x6f8160: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6f8160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f8164: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x6f8164u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x938074u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x938074u, _value); } while (0);
    // 0x6f8168: 0xa4660006  sh          $a2, 0x6($v1)
    ctx->pc = 0x6f8168u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x938076u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x938076u, _value); } while (0);
    // 0x6f816c: 0xa4670008  sh          $a3, 0x8($v1)
    ctx->pc = 0x6f816cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x938078u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x938078u, _value); } while (0);
    // 0x6f8170: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8170u;
        // 0x6f8174: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8178u;
    // 0x6f8178: 0x8f83c7b0  lw          $v1, -0x3850($gp)
    ctx->pc = 0x6f8178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952880)));
    // 0x6f817c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f817cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f8180: 0x8f82c7b4  lw          $v0, -0x384C($gp)
    ctx->pc = 0x6f8180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952884)));
    // 0x6f8184: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6f8184u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6f8188: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f8188u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f818c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6f818cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f8190: 0xaf83c7a8  sw          $v1, -0x3858($gp)
    ctx->pc = 0x6f8190u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952872), GPR_U32(ctx, 3));
    // 0x6f8194: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6F8194u;
    SET_GPR_U32(ctx, 31, 0x6F819Cu);
    ctx->pc = 0x6F8198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8194u;
    // 0x6f8198: 0xaf82c7ac  sw          $v0, -0x3854($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952876), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6F8194u, 0x6F819Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F819Cu;
label_6f819c:
    // 0x6f819c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f819cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f81a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f81a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f81a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6F81A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F81A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F81A4u;
        // 0x6f81a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F81A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F81ACu;
    // 0x6f81ac: 0x0  nop
    ctx->pc = 0x6f81acu;
    // NOP
    // 0x6f81b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f81b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6f81b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f81b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f81b8: 0xc1be0ca  jal         func_6F8328
    ctx->pc = 0x6F81B8u;
    SET_GPR_U32(ctx, 31, 0x6F81C0u);
    ctx->pc = 0x6F8328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F8328u, 0x6F81B8u, 0x6F81C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F81C0u;
label_6f81c0:
    // 0x6f81c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f81c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f81c4: 0x3e00008  jr          $ra
    ctx->pc = 0x6F81C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F81C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F81C4u;
        // 0x6f81c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F81C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F81CCu;
    // 0x6f81cc: 0x0  nop
    ctx->pc = 0x6f81ccu;
    // NOP
    // 0x6f81d0: 0xaf80c7a0  sw          $zero, -0x3860($gp)
    ctx->pc = 0x6f81d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952864), GPR_U32(ctx, 0));
    // 0x6f81d4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6f81d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6f81d8: 0xac209f14  sw          $zero, -0x60EC($at)
    ctx->pc = 0x6f81d8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x909F14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x909F14u, _value); } while (0);
    // 0x6f81dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6F81DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F81DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F81E4u;
    // 0x6f81e4: 0x0  nop
    ctx->pc = 0x6f81e4u;
    // NOP
    // 0x6f81e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6F81E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F81ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F81E8u;
        // 0x6f81ec: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F81E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F81F0u;
    // 0x6f81f0: 0x3e00008  jr          $ra
    ctx->pc = 0x6F81F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F81F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F81F0u;
        // 0x6f81f4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F81F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F81F8u;
    // 0x6f81f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6F81F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F81F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8200u;
    // 0x6f8200: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f8200u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6f8204: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6f8204u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6f8208: 0x2445da20  addiu       $a1, $v0, -0x25E0
    ctx->pc = 0x6f8208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957600));
    // 0x6f820c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f820cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f8210: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F8210u;
    {
        const bool branch_taken_0x6f8210 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F8214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8210u;
        // 0x6f8214: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8210) {
            ctx->pc = 0x6F8234u;
            goto label_6f8234;
        }
    }
    ctx->pc = 0x6F8218u;
    // 0x6f8218: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x6f8218u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6f821c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6F821Cu;
    {
        const bool branch_taken_0x6f821c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F8220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F821Cu;
        // 0x6f8220: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f821c) {
            ctx->pc = 0x6F823Cu;
            goto label_6f823c;
        }
    }
    ctx->pc = 0x6F8224u;
    // 0x6f8224: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6F8224u;
    {
        const bool branch_taken_0x6f8224 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f8224) {
            ctx->pc = 0x6F8228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F8224u;
            // 0x6f8228: 0x90a30004  lbu         $v1, 0x4($a1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F8238u;
            goto label_6f8238;
        }
    }
    ctx->pc = 0x6F822Cu;
    // 0x6f822c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6F822Cu;
    {
        const bool branch_taken_0x6f822c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f822c) {
            ctx->pc = 0x6F823Cu;
            goto label_6f823c;
        }
    }
    ctx->pc = 0x6F8234u;
label_6f8234:
    // 0x6f8234: 0x90a30005  lbu         $v1, 0x5($a1)
    ctx->pc = 0x6f8234u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
label_6f8238:
    // 0x6f8238: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6f8238u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_6f823c:
    // 0x6f823c: 0x3e00008  jr          $ra
    ctx->pc = 0x6F823Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F823Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8244u;
    // 0x6f8244: 0x0  nop
    ctx->pc = 0x6f8244u;
    // NOP
    // 0x6f8248: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6f8248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6f824c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f824cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f8250: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6f8250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6f8254: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6f8254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6f8258: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6f8258u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6f825c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6f825cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6f8260: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x6f8260u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6f8264: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6f8264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6f8268: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6f8268u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f826c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6f826cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6f8270: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6f8270u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8274: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6f8274u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6f8278: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f8278u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f827c: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6f827cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6f8280: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6f8280u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6f8284: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6f8284u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6f8288: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6f8288u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6f828c: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6f828cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6f8290: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6f8290u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6f8294: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6f8294u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f8298: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6f8298u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f829c: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6f829cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6f82a0: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6f82a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6f82a4: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6f82a4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6f82a8: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6f82a8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6f82ac: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6f82acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6f82b0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6F82B0u;
    SET_GPR_U32(ctx, 31, 0x6F82B8u);
    ctx->pc = 0x6F82B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F82B0u;
    // 0x6f82b4: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F82B0u, 0x6F82B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F82B8u;
label_6f82b8:
    // 0x6f82b8: 0x600000f  bltz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x6F82B8u;
    {
        const bool branch_taken_0x6f82b8 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6F82BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F82B8u;
        // 0x6f82bc: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f82b8) {
            ctx->pc = 0x6F82F8u;
            goto label_6f82f8;
        }
    }
    ctx->pc = 0x6F82C0u;
    // 0x6f82c0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6F82C0u;
    {
        const bool branch_taken_0x6f82c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F82C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F82C0u;
        // 0x6f82c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f82c0) {
            ctx->pc = 0x6F82FCu;
            goto label_6f82fc;
        }
    }
    ctx->pc = 0x6F82C8u;
    // 0x6f82c8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6f82c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6f82cc: 0x1602000c  bne         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6F82CCu;
    {
        const bool branch_taken_0x6f82cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F82D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F82CCu;
        // 0x6f82d0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f82cc) {
            ctx->pc = 0x6F8300u;
            goto label_6f8300;
        }
    }
    ctx->pc = 0x6F82D4u;
    // 0x6f82d4: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x6f82d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6f82d8: 0x2783c7a0  addiu       $v1, $gp, -0x3860
    ctx->pc = 0x6f82d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952864));
    // 0x6f82dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6f82dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6f82e0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6f82e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6f82e4: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x6f82e4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6f82e8: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6f82e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6f82ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6f82ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f82f0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6F82F0u;
    SET_GPR_U32(ctx, 31, 0x6F82F8u);
    ctx->pc = 0x6F82F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F82F0u;
    // 0x6f82f4: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6F82F0u, 0x6F82F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F82F8u;
label_6f82f8:
    // 0x6f82f8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6f82f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6f82fc:
    // 0x6f82fc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6f82fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6f8300:
    // 0x6f8300: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6F8300u;
    SET_GPR_U32(ctx, 31, 0x6F8308u);
    ctx->pc = 0x6F8304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8300u;
    // 0x6f8304: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6F8300u, 0x6F8308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8308u;
label_6f8308:
    // 0x6f8308: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6f8308u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6f830c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6f830cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f8310: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6f8310u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f8314: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6f8314u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f8318: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6f8318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f831c: 0x3e00008  jr          $ra
    ctx->pc = 0x6F831Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F831Cu;
        // 0x6f8320: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F831Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8324u;
    // 0x6f8324: 0x0  nop
    ctx->pc = 0x6f8324u;
    // NOP
}
