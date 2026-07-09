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

// Function: FUN_0019f160
// Address: 0x19f160 - 0x19f2e0
void FUN_0019f160_0x19f160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0019f160_0x19f160");
#endif

    switch (ctx->pc) {
        case 0x19f2d4u: goto label_19f2d4;
        default: break;
    }

    ctx->pc = 0x19f160u;

    // 0x19f160: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x19f160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x19f164: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x19f164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x19f168: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x19f168u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
    // 0x19f16c: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x19f16cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19f170: 0x3442000a  ori         $v0, $v0, 0xA
    ctx->pc = 0x19f170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)10);
    // 0x19f174: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x19f174u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x19f178: 0xad220020  sw          $v0, 0x20($t1)
    ctx->pc = 0x19f178u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 2));
    // 0x19f17c: 0x27a30048  addiu       $v1, $sp, 0x48
    ctx->pc = 0x19f17cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x19f180: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x19f180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
    // 0x19f184: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x19f184u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x19f188: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x19f188u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x19f18c: 0xad230008  sw          $v1, 0x8($t1)
    ctx->pc = 0x19f18cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 3));
    // 0x19f190: 0xad240010  sw          $a0, 0x10($t1)
    ctx->pc = 0x19f190u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 4));
    // 0x19f194: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x19f194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x19f198: 0xad250018  sw          $a1, 0x18($t1)
    ctx->pc = 0x19f198u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 24), GPR_U32(ctx, 5));
    // 0x19f19c: 0x27a70098  addiu       $a3, $sp, 0x98
    ctx->pc = 0x19f19cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x19f1a0: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x19f1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    // 0x19f1a4: 0x27a800c0  addiu       $t0, $sp, 0xC0
    ctx->pc = 0x19f1a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x19f1a8: 0xafa40048  sw          $a0, 0x48($sp)
    ctx->pc = 0x19f1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 4));
    // 0x19f1ac: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x19f1acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x19f1b0: 0xac640010  sw          $a0, 0x10($v1)
    ctx->pc = 0x19f1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 4));
    // 0x19f1b4: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x19f1b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x19f1b8: 0xac680018  sw          $t0, 0x18($v1)
    ctx->pc = 0x19f1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 8));
    // 0x19f1bc: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x19f1bcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x19f1c0: 0xac670008  sw          $a3, 0x8($v1)
    ctx->pc = 0x19f1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 7));
    // 0x19f1c4: 0x3406b282  ori         $a2, $zero, 0xB282
    ctx->pc = 0x19f1c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x19f1c8: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x19f1c8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x19f1cc: 0x34c698a0  ori         $a2, $a2, 0x98A0
    ctx->pc = 0x19f1ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)39072);
    // 0x19f1d0: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x19f1d0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x19f1d4: 0x34c68892  ori         $a2, $a2, 0x8892
    ctx->pc = 0x19f1d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)34962);
    // 0x19f1d8: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x19f1d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x19f1dc: 0x34c64754  ori         $a2, $a2, 0x4754
    ctx->pc = 0x19f1dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    // 0x19f1e0: 0xaca20020  sw          $v0, 0x20($a1)
    ctx->pc = 0x19f1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 2));
    // 0x19f1e4: 0x240b0003  addiu       $t3, $zero, 0x3
    ctx->pc = 0x19f1e4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19f1e8: 0xafaa0070  sw          $t2, 0x70($sp)
    ctx->pc = 0x19f1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 10));
    // 0x19f1ec: 0x240403f1  addiu       $a0, $zero, 0x3F1
    ctx->pc = 0x19f1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x19f1f0: 0xffa60078  sd          $a2, 0x78($sp)
    ctx->pc = 0x19f1f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 6));
    // 0x19f1f4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x19f1f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x19f1f8: 0xacab0010  sw          $t3, 0x10($a1)
    ctx->pc = 0x19f1f8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 11));
    // 0x19f1fc: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x19f1fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x19f200: 0xafa40088  sw          $a0, 0x88($sp)
    ctx->pc = 0x19f200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 4));
    // 0x19f204: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x19f204u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x19f208: 0xace20020  sw          $v0, 0x20($a3)
    ctx->pc = 0x19f208u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 2));
    // 0x19f20c: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x19f20cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x19f210: 0xafaa0098  sw          $t2, 0x98($sp)
    ctx->pc = 0x19f210u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 10));
    // 0x19f214: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x19f214u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x19f218: 0xffa600a0  sd          $a2, 0xA0($sp)
    ctx->pc = 0x19f218u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 6));
    // 0x19f21c: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x19f21cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x19f220: 0xaceb0010  sw          $t3, 0x10($a3)
    ctx->pc = 0x19f220u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 11));
    // 0x19f224: 0x34844c50  ori         $a0, $a0, 0x4C50
    ctx->pc = 0x19f224u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    // 0x19f228: 0xafa000b0  sw          $zero, 0xB0($sp)
    ctx->pc = 0x19f228u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 0));
    // 0x19f22c: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x19f22cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19f230: 0xad030020  sw          $v1, 0x20($t0)
    ctx->pc = 0x19f230u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 3));
    // 0x19f234: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x19f234u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x19f238: 0xffa600c8  sd          $a2, 0xC8($sp)
    ctx->pc = 0x19f238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 200), GPR_U64(ctx, 6));
    // 0x19f23c: 0x240203e0  addiu       $v0, $zero, 0x3E0
    ctx->pc = 0x19f23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x19f240: 0xafaa00c0  sw          $t2, 0xC0($sp)
    ctx->pc = 0x19f240u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 10));
    // 0x19f244: 0x27ac000c  addiu       $t4, $sp, 0xC
    ctx->pc = 0x19f244u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x19f248: 0xad0b0010  sw          $t3, 0x10($t0)
    ctx->pc = 0x19f248u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 11));
    // 0x19f24c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x19f24cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19f250: 0xafa200d8  sw          $v0, 0xD8($sp)
    ctx->pc = 0x19f250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 2));
    // 0x19f254: 0x340db282  ori         $t5, $zero, 0xB282
    ctx->pc = 0x19f254u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x19f258: 0xd6c38  dsll        $t5, $t5, 16
    ctx->pc = 0x19f258u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 16);
    // 0x19f25c: 0x35ad98a0  ori         $t5, $t5, 0x98A0
    ctx->pc = 0x19f25cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)39072);
    // 0x19f260: 0xd6c38  dsll        $t5, $t5, 16
    ctx->pc = 0x19f260u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 16);
    // 0x19f264: 0x35ada8ae  ori         $t5, $t5, 0xA8AE
    ctx->pc = 0x19f264u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)43182);
    // 0x19f268: 0xd6bf8  dsll        $t5, $t5, 15
    ctx->pc = 0x19f268u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 15);
    // 0x19f26c: 0x35ad5950  ori         $t5, $t5, 0x5950
    ctx->pc = 0x19f26cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)22864);
    // 0x19f270: 0xafa90008  sw          $t1, 0x8($sp)
    ctx->pc = 0x19f270u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 9));
    // 0x19f274: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x19f274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x19f278: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x19f278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x19f27c: 0x27a30100  addiu       $v1, $sp, 0x100
    ctx->pc = 0x19f27cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x19f280: 0xafa5000c  sw          $a1, 0xC($sp)
    ctx->pc = 0x19f280u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 5));
    // 0x19f284: 0x3442000d  ori         $v0, $v0, 0xD
    ctx->pc = 0x19f284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13);
    // 0x19f288: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x19f288u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x19f28c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x19f28cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19f290: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x19f290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x19f294: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x19f294u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f298: 0xad870004  sw          $a3, 0x4($t4)
    ctx->pc = 0x19f298u;
    WRITE32(ADD32(GPR_U32(ctx, 12), 4), GPR_U32(ctx, 7));
    // 0x19f29c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19f29cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f2a0: 0xffa600f8  sd          $a2, 0xF8($sp)
    ctx->pc = 0x19f2a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 248), GPR_U64(ctx, 6));
    // 0x19f2a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x19f2a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f2a8: 0xffad00f0  sd          $t5, 0xF0($sp)
    ctx->pc = 0x19f2a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 13));
    // 0x19f2ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19f2acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f2b0: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x19f2b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    // 0x19f2b4: 0x27a700f0  addiu       $a3, $sp, 0xF0
    ctx->pc = 0x19f2b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x19f2b8: 0xafaa0100  sw          $t2, 0x100($sp)
    ctx->pc = 0x19f2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 10));
    // 0x19f2bc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x19f2bcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f2c0: 0xffad0108  sd          $t5, 0x108($sp)
    ctx->pc = 0x19f2c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 264), GPR_U64(ctx, 13));
    // 0x19f2c4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x19f2c4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19f2c8: 0xac6b0010  sw          $t3, 0x10($v1)
    ctx->pc = 0x19f2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 11));
    // 0x19f2cc: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x19F2CCu;
    SET_GPR_U32(ctx, 31, 0x19F2D4u);
    ctx->pc = 0x19F2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19F2CCu;
    // 0x19f2d0: 0xafae0118  sw          $t6, 0x118($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x19F2CCu, 0x19F2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19F2D4u;
label_19f2d4:
    // 0x19f2d4: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x19f2d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x19f2d8: 0x3e00008  jr          $ra
    ctx->pc = 0x19F2D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19F2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19F2D8u;
        // 0x19f2dc: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19F2D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19F2E0u;
}
