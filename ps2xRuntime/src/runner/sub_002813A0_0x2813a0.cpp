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

// Function: sub_002813A0
// Address: 0x2813a0 - 0x281548
void sub_002813A0_0x2813a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002813A0_0x2813a0");
#endif

    switch (ctx->pc) {
        case 0x281410u: goto label_281410;
        case 0x281428u: goto label_281428;
        case 0x281440u: goto label_281440;
        case 0x281458u: goto label_281458;
        case 0x281470u: goto label_281470;
        case 0x2814a4u: goto label_2814a4;
        case 0x2814c4u: goto label_2814c4;
        case 0x2814d4u: goto label_2814d4;
        case 0x2814e4u: goto label_2814e4;
        case 0x2814f4u: goto label_2814f4;
        case 0x281504u: goto label_281504;
        case 0x281514u: goto label_281514;
        default: break;
    }

    ctx->pc = 0x2813a0u;

    // 0x2813a0: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x2813a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x2813a4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2813a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2813a8: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x2813a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x2813ac: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2813acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2813b0: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x2813b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
    // 0x2813b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2813b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2813b8: 0x7fb60100  sq          $s6, 0x100($sp)
    ctx->pc = 0x2813b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 22));
    // 0x2813bc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x2813bcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2813c0: 0x7fbe00e0  sq          $fp, 0xE0($sp)
    ctx->pc = 0x2813c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 30));
    // 0x2813c4: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x2813c4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2813c8: 0x7fb700f0  sq          $s7, 0xF0($sp)
    ctx->pc = 0x2813c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 23));
    // 0x2813cc: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x2813ccu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2813d0: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x2813d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x2813d4: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x2813d4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2813d8: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x2813d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x2813dc: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2813dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2813e0: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x2813e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x2813e4: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x2813e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2813e8: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x2813e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x2813ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2813ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2813f0: 0xafa900b8  sw          $t1, 0xB8($sp)
    ctx->pc = 0x2813f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 9));
    // 0x2813f4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x2813f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2813f8: 0xafaa00bc  sw          $t2, 0xBC($sp)
    ctx->pc = 0x2813f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 188), GPR_U32(ctx, 10));
    // 0x2813fc: 0xafab00c0  sw          $t3, 0xC0($sp)
    ctx->pc = 0x2813fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 11));
    // 0x281400: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x281400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x281404: 0xafa200b0  sw          $v0, 0xB0($sp)
    ctx->pc = 0x281404u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 2));
    // 0x281408: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x281408u;
    SET_GPR_U32(ctx, 31, 0x281410u);
    ctx->pc = 0x28140Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281408u;
    // 0x28140c: 0xafa300b4  sw          $v1, 0xB4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 180), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x281408u, 0x281410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281410u;
label_281410:
    // 0x281410: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x281410u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x281414: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x281414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x281418: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x281418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28141c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x28141cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281420: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x281420u;
    SET_GPR_U32(ctx, 31, 0x281428u);
    ctx->pc = 0x281424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281420u;
    // 0x281424: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x281420u, 0x281428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281428u;
label_281428:
    // 0x281428: 0x27b20050  addiu       $s2, $sp, 0x50
    ctx->pc = 0x281428u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x28142c: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x28142cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x281430: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x281430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281434: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x281434u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281438: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x281438u;
    SET_GPR_U32(ctx, 31, 0x281440u);
    ctx->pc = 0x28143Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281438u;
    // 0x28143c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x281438u, 0x281440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281440u;
label_281440:
    // 0x281440: 0x27b10070  addiu       $s1, $sp, 0x70
    ctx->pc = 0x281440u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x281444: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x281444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x281448: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x281448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28144c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x28144cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281450: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x281450u;
    SET_GPR_U32(ctx, 31, 0x281458u);
    ctx->pc = 0x281454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281450u;
    // 0x281454: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x281450u, 0x281458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281458u;
label_281458:
    // 0x281458: 0x27b30090  addiu       $s3, $sp, 0x90
    ctx->pc = 0x281458u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x28145c: 0x24050011  addiu       $a1, $zero, 0x11
    ctx->pc = 0x28145cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x281460: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x281460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281464: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x281464u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281468: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x281468u;
    SET_GPR_U32(ctx, 31, 0x281470u);
    ctx->pc = 0x28146Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x281468u;
    // 0x28146c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x281468u, 0x281470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281470u;
label_281470:
    // 0x281470: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x281470u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x281474: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x281474u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x281478: 0x24c656e8  addiu       $a2, $a2, 0x56E8
    ctx->pc = 0x281478u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22248));
    // 0x28147c: 0x24a53388  addiu       $a1, $a1, 0x3388
    ctx->pc = 0x28147cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13192));
    // 0x281480: 0xa4d00004  sh          $s0, 0x4($a2)
    ctx->pc = 0x281480u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x8856ECu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8856ECu, _value); } while (0);
    // 0x281484: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x281484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x281488: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x281488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x28148c: 0x27a700b0  addiu       $a3, $sp, 0xB0
    ctx->pc = 0x28148cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x281490: 0x27a800b4  addiu       $t0, $sp, 0xB4
    ctx->pc = 0x281490u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x281494: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x281494u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x281498: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x281498u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28149c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28149Cu;
    SET_GPR_U32(ctx, 31, 0x2814A4u);
    ctx->pc = 0x2814A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28149Cu;
    // 0x2814a0: 0x240582d  daddu       $t3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28149Cu, 0x2814A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2814A4u;
label_2814a4:
    // 0x2814a4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2814A4u;
    {
        const bool branch_taken_0x2814a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2814A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2814A4u;
        // 0x2814a8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2814a4) {
            ctx->pc = 0x2814C8u;
            goto label_2814c8;
        }
    }
    ctx->pc = 0x2814ACu;
    // 0x2814ac: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2814acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2814b0: 0x8fa700b4  lw          $a3, 0xB4($sp)
    ctx->pc = 0x2814b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x2814b4: 0x24a53400  addiu       $a1, $a1, 0x3400
    ctx->pc = 0x2814b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13312));
    // 0x2814b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2814b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2814bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2814BCu;
    SET_GPR_U32(ctx, 31, 0x2814C4u);
    ctx->pc = 0x2814C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2814BCu;
    // 0x2814c0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2814BCu, 0x2814C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2814C4u;
label_2814c4:
    // 0x2814c4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x2814c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_2814c8:
    // 0x2814c8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2814c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2814cc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2814CCu;
    SET_GPR_U32(ctx, 31, 0x2814D4u);
    ctx->pc = 0x2814D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2814CCu;
    // 0x2814d0: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2814CCu, 0x2814D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2814D4u;
label_2814d4:
    // 0x2814d4: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x2814d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2814d8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2814d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2814dc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2814DCu;
    SET_GPR_U32(ctx, 31, 0x2814E4u);
    ctx->pc = 0x2814E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2814DCu;
    // 0x2814e0: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2814DCu, 0x2814E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2814E4u;
label_2814e4:
    // 0x2814e4: 0x8fa400b8  lw          $a0, 0xB8($sp)
    ctx->pc = 0x2814e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x2814e8: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x2814e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2814ec: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2814ECu;
    SET_GPR_U32(ctx, 31, 0x2814F4u);
    ctx->pc = 0x2814F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2814ECu;
    // 0x2814f0: 0x8fa600bc  lw          $a2, 0xBC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2814ECu, 0x2814F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2814F4u;
label_2814f4:
    // 0x2814f4: 0x8fa400c0  lw          $a0, 0xC0($sp)
    ctx->pc = 0x2814f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2814f8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2814f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2814fc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2814FCu;
    SET_GPR_U32(ctx, 31, 0x281504u);
    ctx->pc = 0x281500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2814FCu;
    // 0x281500: 0x8fa60170  lw          $a2, 0x170($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2814FCu, 0x281504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281504u;
label_281504:
    // 0x281504: 0x8fa40178  lw          $a0, 0x178($sp)
    ctx->pc = 0x281504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
    // 0x281508: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x281508u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28150c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x28150Cu;
    SET_GPR_U32(ctx, 31, 0x281514u);
    ctx->pc = 0x281510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28150Cu;
    // 0x281510: 0x8fa60180  lw          $a2, 0x180($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x28150Cu, 0x281514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x281514u;
label_281514:
    // 0x281514: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x281514u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x281518: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x281518u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x28151c: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x28151cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x281520: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x281520u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x281524: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x281524u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x281528: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x281528u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x28152c: 0x7bb60100  lq          $s6, 0x100($sp)
    ctx->pc = 0x28152cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x281530: 0x7bb700f0  lq          $s7, 0xF0($sp)
    ctx->pc = 0x281530u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x281534: 0x7bbe00e0  lq          $fp, 0xE0($sp)
    ctx->pc = 0x281534u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x281538: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x281538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x28153c: 0x3e00008  jr          $ra
    ctx->pc = 0x28153Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x281540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28153Cu;
        // 0x281540: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28153Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x281544u;
    // 0x281544: 0x0  nop
    ctx->pc = 0x281544u;
    // NOP
}
