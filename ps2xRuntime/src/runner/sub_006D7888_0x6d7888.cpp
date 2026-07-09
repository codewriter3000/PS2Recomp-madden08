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

// Function: sub_006D7888
// Address: 0x6d7888 - 0x6d79c0
void sub_006D7888_0x6d7888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D7888_0x6d7888");
#endif

    switch (ctx->pc) {
        case 0x6d79b0u: goto label_6d79b0;
        default: break;
    }

    ctx->pc = 0x6d7888u;

    // 0x6d7888: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6d7888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6d788c: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x6d788cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x6d7890: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x6d7890u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x6d7894: 0x27ab0030  addiu       $t3, $sp, 0x30
    ctx->pc = 0x6d7894u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6d7898: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x6d7898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x6d789c: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x6d789cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6d78a0: 0xad620020  sw          $v0, 0x20($t3)
    ctx->pc = 0x6d78a0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 32), GPR_U32(ctx, 2));
    // 0x6d78a4: 0x27a90058  addiu       $t1, $sp, 0x58
    ctx->pc = 0x6d78a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x6d78a8: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x6d78a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x6d78ac: 0x27aa0080  addiu       $t2, $sp, 0x80
    ctx->pc = 0x6d78acu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x6d78b0: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x6d78b0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x6d78b4: 0xad630010  sw          $v1, 0x10($t3)
    ctx->pc = 0x6d78b4u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 3));
    // 0x6d78b8: 0xad690008  sw          $t1, 0x8($t3)
    ctx->pc = 0x6d78b8u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 9));
    // 0x6d78bc: 0x35080003  ori         $t0, $t0, 0x3
    ctx->pc = 0x6d78bcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)3);
    // 0x6d78c0: 0xad6a0018  sw          $t2, 0x18($t3)
    ctx->pc = 0x6d78c0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 24), GPR_U32(ctx, 10));
    // 0x6d78c4: 0x3402b282  ori         $v0, $zero, 0xB282
    ctx->pc = 0x6d78c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x6d78c8: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x6d78c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x6d78cc: 0x344298a0  ori         $v0, $v0, 0x98A0
    ctx->pc = 0x6d78ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39072);
    // 0x6d78d0: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x6d78d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x6d78d4: 0x34428892  ori         $v0, $v0, 0x8892
    ctx->pc = 0x6d78d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34962);
    // 0x6d78d8: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x6d78d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x6d78dc: 0x34424750  ori         $v0, $v0, 0x4750
    ctx->pc = 0x6d78dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18256);
    // 0x6d78e0: 0xad280020  sw          $t0, 0x20($t1)
    ctx->pc = 0x6d78e0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 8));
    // 0x6d78e4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6d78e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6d78e8: 0xffa20060  sd          $v0, 0x60($sp)
    ctx->pc = 0x6d78e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 2));
    // 0x6d78ec: 0x4703c  dsll32      $t6, $a0, 0
    ctx->pc = 0x6d78ecu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 4) << (32 + 0));
    // 0x6d78f0: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x6d78f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
    // 0x6d78f4: 0x3c024449  lui         $v0, 0x4449
    ctx->pc = 0x6d78f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17481 << 16));
    // 0x6d78f8: 0x34424750  ori         $v0, $v0, 0x4750
    ctx->pc = 0x6d78f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18256);
    // 0x6d78fc: 0xad230010  sw          $v1, 0x10($t1)
    ctx->pc = 0x6d78fcu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 3));
    // 0x6d7900: 0x1c21025  or          $v0, $t6, $v0
    ctx->pc = 0x6d7900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 14) | GPR_U64(ctx, 2));
    // 0x6d7904: 0xffa20070  sd          $v0, 0x70($sp)
    ctx->pc = 0x6d7904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 2));
    // 0x6d7908: 0x3409b282  ori         $t1, $zero, 0xB282
    ctx->pc = 0x6d7908u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x6d790c: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x6d790cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x6d7910: 0x352998a0  ori         $t1, $t1, 0x98A0
    ctx->pc = 0x6d7910u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)39072);
    // 0x6d7914: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x6d7914u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x6d7918: 0x35298892  ori         $t1, $t1, 0x8892
    ctx->pc = 0x6d7918u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)34962);
    // 0x6d791c: 0x94bf8  dsll        $t1, $t1, 15
    ctx->pc = 0x6d791cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 15);
    // 0x6d7920: 0x35294754  ori         $t1, $t1, 0x4754
    ctx->pc = 0x6d7920u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)18260);
    // 0x6d7924: 0xad480020  sw          $t0, 0x20($t2)
    ctx->pc = 0x6d7924u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 32), GPR_U32(ctx, 8));
    // 0x6d7928: 0x240c0003  addiu       $t4, $zero, 0x3
    ctx->pc = 0x6d7928u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6d792c: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x6d792cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
    // 0x6d7930: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x6d7930u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6d7934: 0xffa90088  sd          $t1, 0x88($sp)
    ctx->pc = 0x6d7934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 9));
    // 0x6d7938: 0x3c085941  lui         $t0, 0x5941
    ctx->pc = 0x6d7938u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)22849 << 16));
    // 0x6d793c: 0xad4c0010  sw          $t4, 0x10($t2)
    ctx->pc = 0x6d793cu;
    WRITE32(ADD32(GPR_U32(ctx, 10), 16), GPR_U32(ctx, 12));
    // 0x6d7940: 0x27a9000c  addiu       $t1, $sp, 0xC
    ctx->pc = 0x6d7940u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x6d7944: 0xafa60098  sw          $a2, 0x98($sp)
    ctx->pc = 0x6d7944u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 6));
    // 0x6d7948: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6d7948u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6d794c: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x6d794cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x6d7950: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x6d7950u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x6d7954: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x6d7954u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x6d7958: 0x35084c50  ori         $t0, $t0, 0x4C50
    ctx->pc = 0x6d7958u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)19536);
    // 0x6d795c: 0xafad0004  sw          $t5, 0x4($sp)
    ctx->pc = 0x6d795cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 13));
    // 0x6d7960: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6d7960u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6d7964: 0xad2b0008  sw          $t3, 0x8($t1)
    ctx->pc = 0x6d7964u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 11));
    // 0x6d7968: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x6d7968u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d796c: 0xafa8000c  sw          $t0, 0xC($sp)
    ctx->pc = 0x6d796cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 8));
    // 0x6d7970: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x6d7970u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x6d7974: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x6d7974u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x6d7978: 0x1c53825  or          $a3, $t6, $a1
    ctx->pc = 0x6d7978u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 14) | GPR_U64(ctx, 5));
    // 0x6d797c: 0xafad001c  sw          $t5, 0x1C($sp)
    ctx->pc = 0x6d797cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 13));
    // 0x6d7980: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x6d7980u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7984: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x6d7984u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x6d7988: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d7988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d798c: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x6d798cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x6d7990: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6d7990u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d7994: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x6d7994u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x6d7998: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6d7998u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d799c: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x6d799cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x6d79a0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6d79a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d79a4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x6d79a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x6d79a8: 0xc1febac  jal         func_7FAEB0
    ctx->pc = 0x6D79A8u;
    SET_GPR_U32(ctx, 31, 0x6D79B0u);
    ctx->pc = 0x6D79ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D79A8u;
    // 0x6d79ac: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAEB0u, 0x6D79A8u, 0x6D79B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D79B0u;
label_6d79b0:
    // 0x6d79b0: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x6d79b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6d79b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6D79B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D79B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D79B4u;
        // 0x6d79b8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D79B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D79BCu;
    // 0x6d79bc: 0x0  nop
    ctx->pc = 0x6d79bcu;
    // NOP
}
