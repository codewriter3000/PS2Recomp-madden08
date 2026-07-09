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

// Function: FUN_001c93e0
// Address: 0x1c93e0 - 0x1c96d8
void FUN_001c93e0_0x1c93e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c93e0_0x1c93e0");
#endif

    switch (ctx->pc) {
        case 0x1c941cu: goto label_1c941c;
        case 0x1c9468u: goto label_1c9468;
        case 0x1c9488u: goto label_1c9488;
        case 0x1c952cu: goto label_1c952c;
        case 0x1c9544u: goto label_1c9544;
        case 0x1c9558u: goto label_1c9558;
        case 0x1c9580u: goto label_1c9580;
        case 0x1c95a0u: goto label_1c95a0;
        case 0x1c95fcu: goto label_1c95fc;
        case 0x1c964cu: goto label_1c964c;
        case 0x1c9664u: goto label_1c9664;
        case 0x1c966cu: goto label_1c966c;
        case 0x1c968cu: goto label_1c968c;
        case 0x1c96a0u: goto label_1c96a0;
        default: break;
    }

    ctx->pc = 0x1c93e0u;

    // 0x1c93e0: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x1c93e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x1c93e4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c93e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c93e8: 0x7fb001b0  sq          $s0, 0x1B0($sp)
    ctx->pc = 0x1c93e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 16));
    // 0x1c93ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c93ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c93f0: 0x7fb50160  sq          $s5, 0x160($sp)
    ctx->pc = 0x1c93f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 21));
    // 0x1c93f4: 0x7fb101a0  sq          $s1, 0x1A0($sp)
    ctx->pc = 0x1c93f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 17));
    // 0x1c93f8: 0x7fb20190  sq          $s2, 0x190($sp)
    ctx->pc = 0x1c93f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 18));
    // 0x1c93fc: 0x7fb30180  sq          $s3, 0x180($sp)
    ctx->pc = 0x1c93fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 19));
    // 0x1c9400: 0x7fb40170  sq          $s4, 0x170($sp)
    ctx->pc = 0x1c9400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 20));
    // 0x1c9404: 0x7fb60150  sq          $s6, 0x150($sp)
    ctx->pc = 0x1c9404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 22));
    // 0x1c9408: 0x7fb70140  sq          $s7, 0x140($sp)
    ctx->pc = 0x1c9408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 23));
    // 0x1c940c: 0x7fbe0130  sq          $fp, 0x130($sp)
    ctx->pc = 0x1c940cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 30));
    // 0x1c9410: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x1c9410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x1c9414: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C9414u;
    SET_GPR_U32(ctx, 31, 0x1C941Cu);
    ctx->pc = 0x1C9418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9414u;
    // 0x1c9418: 0x24a53420  addiu       $a1, $a1, 0x3420 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C9414u, 0x1C941Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C941Cu;
label_1c941c:
    // 0x1c941c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1c941cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1c9420: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c9420u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9424: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c9424u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c9428: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x1c9428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x1c942c: 0xafa30098  sw          $v1, 0x98($sp)
    ctx->pc = 0x1c942cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 3));
    // 0x1c9430: 0x27b500f0  addiu       $s5, $sp, 0xF0
    ctx->pc = 0x1c9430u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x1c9434: 0xa7a00094  sh          $zero, 0x94($sp)
    ctx->pc = 0x1c9434u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 148), (uint16_t)GPR_U32(ctx, 0));
    // 0x1c9438: 0x16000073  bnez        $s0, . + 4 + (0x73 << 2)
    ctx->pc = 0x1C9438u;
    {
        const bool branch_taken_0x1c9438 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C943Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9438u;
        // 0x1c943c: 0xafa0009c  sw          $zero, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9438) {
            ctx->pc = 0x1C9608u;
            goto label_1c9608;
        }
    }
    ctx->pc = 0x1C9440u;
    // 0x1c9440: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c9440u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c9444: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c9444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9448: 0x24a53438  addiu       $a1, $a1, 0x3438
    ctx->pc = 0x1c9448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13368));
    // 0x1c944c: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1c944cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1c9450: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c9450u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9454: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x1c9454u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x1c9458: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x1c9458u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c945c: 0x240a0003  addiu       $t2, $zero, 0x3
    ctx->pc = 0x1c945cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c9460: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C9460u;
    SET_GPR_U32(ctx, 31, 0x1C9468u);
    ctx->pc = 0x1C9464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9460u;
    // 0x1c9464: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C9460u, 0x1C9468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9468u;
label_1c9468:
    // 0x1c9468: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c9468u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c946c: 0x16000066  bnez        $s0, . + 4 + (0x66 << 2)
    ctx->pc = 0x1C946Cu;
    {
        const bool branch_taken_0x1c946c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C9470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C946Cu;
        // 0x1c9470: 0x27a600ac  addiu       $a2, $sp, 0xAC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c946c) {
            ctx->pc = 0x1C9608u;
            goto label_1c9608;
        }
    }
    ctx->pc = 0x1C9474u;
    // 0x1c9474: 0x27b400a0  addiu       $s4, $sp, 0xA0
    ctx->pc = 0x1c9474u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1c9478: 0x3c1e0012  lui         $fp, 0x12
    ctx->pc = 0x1c9478u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)18 << 16));
    // 0x1c947c: 0x3c170012  lui         $s7, 0x12
    ctx->pc = 0x1c947cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)18 << 16));
    // 0x1c9480: 0x241601ff  addiu       $s6, $zero, 0x1FF
    ctx->pc = 0x1c9480u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x1c9484: 0x0  nop
    ctx->pc = 0x1c9484u;
    // NOP
label_1c9488:
    // 0x1c9488: 0x27a700b0  addiu       $a3, $sp, 0xB0
    ctx->pc = 0x1c9488u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1c948c: 0x27a800b4  addiu       $t0, $sp, 0xB4
    ctx->pc = 0x1c948cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1c9490: 0x27a900b8  addiu       $t1, $sp, 0xB8
    ctx->pc = 0x1c9490u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1c9494: 0x27aa00bc  addiu       $t2, $sp, 0xBC
    ctx->pc = 0x1c9494u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1c9498: 0x27ab00c0  addiu       $t3, $sp, 0xC0
    ctx->pc = 0x1c9498u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1c949c: 0x27b000d4  addiu       $s0, $sp, 0xD4
    ctx->pc = 0x1c949cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    // 0x1c94a0: 0x27a200a4  addiu       $v0, $sp, 0xA4
    ctx->pc = 0x1c94a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1c94a4: 0x27a300a8  addiu       $v1, $sp, 0xA8
    ctx->pc = 0x1c94a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1c94a8: 0x27ac00c4  addiu       $t4, $sp, 0xC4
    ctx->pc = 0x1c94a8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x1c94ac: 0x27ad00c8  addiu       $t5, $sp, 0xC8
    ctx->pc = 0x1c94acu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1c94b0: 0x27ae00cc  addiu       $t6, $sp, 0xCC
    ctx->pc = 0x1c94b0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x1c94b4: 0x27af00d0  addiu       $t7, $sp, 0xD0
    ctx->pc = 0x1c94b4u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c94b8: 0x27b100d8  addiu       $s1, $sp, 0xD8
    ctx->pc = 0x1c94b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1c94bc: 0x27b200dc  addiu       $s2, $sp, 0xDC
    ctx->pc = 0x1c94bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 220));
    // 0x1c94c0: 0x27b300e0  addiu       $s3, $sp, 0xE0
    ctx->pc = 0x1c94c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x1c94c4: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x1c94c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x1c94c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c94c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c94cc: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x1c94ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x1c94d0: 0x27c534c0  addiu       $a1, $fp, 0x34C0
    ctx->pc = 0x1c94d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 13504));
    // 0x1c94d4: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x1c94d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x1c94d8: 0x27a60090  addiu       $a2, $sp, 0x90
    ctx->pc = 0x1c94d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x1c94dc: 0xafa90030  sw          $t1, 0x30($sp)
    ctx->pc = 0x1c94dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
    // 0x1c94e0: 0x27a700f4  addiu       $a3, $sp, 0xF4
    ctx->pc = 0x1c94e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 244));
    // 0x1c94e4: 0xafaa0038  sw          $t2, 0x38($sp)
    ctx->pc = 0x1c94e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 10));
    // 0x1c94e8: 0x27a800f8  addiu       $t0, $sp, 0xF8
    ctx->pc = 0x1c94e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 248));
    // 0x1c94ec: 0xafab0040  sw          $t3, 0x40($sp)
    ctx->pc = 0x1c94ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 11));
    // 0x1c94f0: 0x27a900fc  addiu       $t1, $sp, 0xFC
    ctx->pc = 0x1c94f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 252));
    // 0x1c94f4: 0xafb00068  sw          $s0, 0x68($sp)
    ctx->pc = 0x1c94f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 16));
    // 0x1c94f8: 0x27aa0100  addiu       $t2, $sp, 0x100
    ctx->pc = 0x1c94f8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x1c94fc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1c94fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1c9500: 0x27ab0104  addiu       $t3, $sp, 0x104
    ctx->pc = 0x1c9500u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x1c9504: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x1c9504u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x1c9508: 0xafac0048  sw          $t4, 0x48($sp)
    ctx->pc = 0x1c9508u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
    // 0x1c950c: 0xafad0050  sw          $t5, 0x50($sp)
    ctx->pc = 0x1c950cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 13));
    // 0x1c9510: 0xafae0058  sw          $t6, 0x58($sp)
    ctx->pc = 0x1c9510u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 14));
    // 0x1c9514: 0xafaf0060  sw          $t7, 0x60($sp)
    ctx->pc = 0x1c9514u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 15));
    // 0x1c9518: 0xafb10070  sw          $s1, 0x70($sp)
    ctx->pc = 0x1c9518u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 17));
    // 0x1c951c: 0xafb20078  sw          $s2, 0x78($sp)
    ctx->pc = 0x1c951cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 18));
    // 0x1c9520: 0xafb30080  sw          $s3, 0x80($sp)
    ctx->pc = 0x1c9520u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 19));
    // 0x1c9524: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C9524u;
    SET_GPR_U32(ctx, 31, 0x1C952Cu);
    ctx->pc = 0x1C9528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9524u;
    // 0x1c9528: 0xafb40000  sw          $s4, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C9524u, 0x1C952Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C952Cu;
label_1c952c:
    // 0x1c952c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c952cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9530: 0x16000035  bnez        $s0, . + 4 + (0x35 << 2)
    ctx->pc = 0x1C9530u;
    {
        const bool branch_taken_0x1c9530 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C9534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9530u;
        // 0x1c9534: 0x8fa400fc  lw          $a0, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9530) {
            ctx->pc = 0x1C9608u;
            goto label_1c9608;
        }
    }
    ctx->pc = 0x1C9538u;
    // 0x1c9538: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1c9538u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c953c: 0xc18dff8  jal         func_637FE0
    ctx->pc = 0x1C953Cu;
    SET_GPR_U32(ctx, 31, 0x1C9544u);
    ctx->pc = 0x1C9540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C953Cu;
    // 0x1c9540: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637FE0u, 0x1C953Cu, 0x1C9544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9544u;
label_1c9544:
    // 0x1c9544: 0x8fa500fc  lw          $a1, 0xFC($sp)
    ctx->pc = 0x1c9544u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x1c9548: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c9548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c954c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1c954cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c9550: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x1C9550u;
    SET_GPR_U32(ctx, 31, 0x1C9558u);
    ctx->pc = 0x1C9554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9550u;
    // 0x1c9554: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x1C9550u, 0x1C9558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9558u;
label_1c9558:
    // 0x1c9558: 0x8fa400f4  lw          $a0, 0xF4($sp)
    ctx->pc = 0x1c9558u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x1c955c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1c955cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9560: 0x24051fff  addiu       $a1, $zero, 0x1FFF
    ctx->pc = 0x1c9560u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8191));
    // 0x1c9564: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x1c9564u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1c9568: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c9568u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c956c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1c956cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c9570: 0x27a90108  addiu       $t1, $sp, 0x108
    ctx->pc = 0x1c9570u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x1c9574: 0x27aa010c  addiu       $t2, $sp, 0x10C
    ctx->pc = 0x1c9574u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x1c9578: 0xc073146  jal         func_1CC518
    ctx->pc = 0x1C9578u;
    SET_GPR_U32(ctx, 31, 0x1C9580u);
    ctx->pc = 0x1C957Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9578u;
    // 0x1c957c: 0x27ab0110  addiu       $t3, $sp, 0x110 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CC518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CC518u, 0x1C9578u, 0x1C9580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9580u;
label_1c9580:
    // 0x1c9580: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c9580u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9584: 0x16000020  bnez        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1C9584u;
    {
        const bool branch_taken_0x1c9584 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C9588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9584u;
        // 0x1c9588: 0x8fa40108  lw          $a0, 0x108($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9584) {
            ctx->pc = 0x1C9608u;
            goto label_1c9608;
        }
    }
    ctx->pc = 0x1C958Cu;
    // 0x1c958c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1c958cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c9590: 0x8fa5010c  lw          $a1, 0x10C($sp)
    ctx->pc = 0x1c9590u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x1c9594: 0x8fa60110  lw          $a2, 0x110($sp)
    ctx->pc = 0x1c9594u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1c9598: 0xc067cb8  jal         func_19F2E0
    ctx->pc = 0x1C9598u;
    SET_GPR_U32(ctx, 31, 0x1C95A0u);
    ctx->pc = 0x1C959Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9598u;
    // 0x1c959c: 0x8fa80104  lw          $t0, 0x104($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F2E0u, 0x1C9598u, 0x1C95A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C95A0u;
label_1c95a0:
    // 0x1c95a0: 0x8fa4010c  lw          $a0, 0x10C($sp)
    ctx->pc = 0x1c95a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x1c95a4: 0x240d03ff  addiu       $t5, $zero, 0x3FF
    ctx->pc = 0x1c95a4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1c95a8: 0x8fa50110  lw          $a1, 0x110($sp)
    ctx->pc = 0x1c95a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1c95ac: 0x240c0007  addiu       $t4, $zero, 0x7
    ctx->pc = 0x1c95acu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c95b0: 0x8fa30108  lw          $v1, 0x108($sp)
    ctx->pc = 0x1c95b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x1c95b4: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x1c95b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c95b8: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x1c95b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x1c95bc: 0x240582d  daddu       $t3, $s2, $zero
    ctx->pc = 0x1c95bcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c95c0: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x1c95c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x1c95c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c95c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c95c8: 0x8fa600f4  lw          $a2, 0xF4($sp)
    ctx->pc = 0x1c95c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
    // 0x1c95cc: 0x26e53658  addiu       $a1, $s7, 0x3658
    ctx->pc = 0x1c95ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 13912));
    // 0x1c95d0: 0x8fa700f8  lw          $a3, 0xF8($sp)
    ctx->pc = 0x1c95d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
    // 0x1c95d4: 0x8fa800fc  lw          $t0, 0xFC($sp)
    ctx->pc = 0x1c95d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
    // 0x1c95d8: 0x8faa0100  lw          $t2, 0x100($sp)
    ctx->pc = 0x1c95d8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1c95dc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1c95dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1c95e0: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1c95e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1c95e4: 0xafad0020  sw          $t5, 0x20($sp)
    ctx->pc = 0x1c95e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 13));
    // 0x1c95e8: 0xafac0028  sw          $t4, 0x28($sp)
    ctx->pc = 0x1c95e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 12));
    // 0x1c95ec: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x1c95ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x1c95f0: 0xafb60038  sw          $s6, 0x38($sp)
    ctx->pc = 0x1c95f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 22));
    // 0x1c95f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C95F4u;
    SET_GPR_U32(ctx, 31, 0x1C95FCu);
    ctx->pc = 0x1C95F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C95F4u;
    // 0x1c95f8: 0xafb60040  sw          $s6, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C95F4u, 0x1C95FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C95FCu;
label_1c95fc:
    // 0x1c95fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c95fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9600: 0x1200ffa1  beqz        $s0, . + 4 + (-0x5F << 2)
    ctx->pc = 0x1C9600u;
    {
        const bool branch_taken_0x1c9600 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9600u;
        // 0x1c9604: 0x27a600ac  addiu       $a2, $sp, 0xAC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9600) {
            ctx->pc = 0x1C9488u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c9488;
        }
    }
    ctx->pc = 0x1C9608u;
label_1c9608:
    // 0x1c9608: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C9608u;
    {
        const bool branch_taken_0x1c9608 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C960Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9608u;
        // 0x1c960c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9608) {
            ctx->pc = 0x1C962Cu;
            goto label_1c962c;
        }
    }
    ctx->pc = 0x1C9610u;
    // 0x1c9610: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1c9610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1c9614: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C9614u;
    {
        const bool branch_taken_0x1c9614 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C9618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9614u;
        // 0x1c9618: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9614) {
            ctx->pc = 0x1C962Cu;
            goto label_1c962c;
        }
    }
    ctx->pc = 0x1C961Cu;
    // 0x1c961c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C961Cu;
    {
        const bool branch_taken_0x1c961c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C9620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C961Cu;
        // 0x1c9620: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c961c) {
            ctx->pc = 0x1C962Cu;
            goto label_1c962c;
        }
    }
    ctx->pc = 0x1C9624u;
    // 0x1c9624: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C9624u;
    {
        const bool branch_taken_0x1c9624 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C9628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9624u;
        // 0x1c9628: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9624) {
            ctx->pc = 0x1C9634u;
            goto label_1c9634;
        }
    }
    ctx->pc = 0x1C962Cu;
label_1c962c:
    // 0x1c962c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1c962cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c9630: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c9630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c9634:
    // 0x1c9634: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1C9634u;
    {
        const bool branch_taken_0x1c9634 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C9638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9634u;
        // 0x1c9638: 0x8fa20090  lw          $v0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9634) {
            ctx->pc = 0x1C9654u;
            goto label_1c9654;
        }
    }
    ctx->pc = 0x1C963Cu;
    // 0x1c963c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C963Cu;
    {
        const bool branch_taken_0x1c963c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C963Cu;
        // 0x1c9640: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c963c) {
            ctx->pc = 0x1C9664u;
            goto label_1c9664;
        }
    }
    ctx->pc = 0x1C9644u;
    // 0x1c9644: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C9644u;
    SET_GPR_U32(ctx, 31, 0x1C964Cu);
    ctx->pc = 0x1C9648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9644u;
    // 0x1c9648: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C9644u, 0x1C964Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C964Cu;
label_1c964c:
    // 0x1c964c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1C964Cu;
    {
        const bool branch_taken_0x1c964c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C964Cu;
        // 0x1c9650: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c964c) {
            ctx->pc = 0x1C9664u;
            goto label_1c9664;
        }
    }
    ctx->pc = 0x1C9654u;
label_1c9654:
    // 0x1c9654: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C9654u;
    {
        const bool branch_taken_0x1c9654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9654) {
            ctx->pc = 0x1C9664u;
            goto label_1c9664;
        }
    }
    ctx->pc = 0x1C965Cu;
    // 0x1c965c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C965Cu;
    SET_GPR_U32(ctx, 31, 0x1C9664u);
    ctx->pc = 0x1C9660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C965Cu;
    // 0x1c9660: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C965Cu, 0x1C9664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9664u;
label_1c9664:
    // 0x1c9664: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x1C9664u;
    SET_GPR_U32(ctx, 31, 0x1C966Cu);
    ctx->pc = 0x1C9668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9664u;
    // 0x1c9668: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x1C9664u, 0x1C966Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C966Cu;
label_1c966c:
    // 0x1c966c: 0x93a300f0  lbu         $v1, 0xF0($sp)
    ctx->pc = 0x1c966cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1c9670: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1C9670u;
    {
        const bool branch_taken_0x1c9670 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9670u;
        // 0x1c9674: 0x24027fff  addiu       $v0, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9670) {
            ctx->pc = 0x1C96A4u;
            goto label_1c96a4;
        }
    }
    ctx->pc = 0x1C9678u;
    // 0x1c9678: 0x27a40114  addiu       $a0, $sp, 0x114
    ctx->pc = 0x1c9678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x1c967c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1c967cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9680: 0xafa20114  sw          $v0, 0x114($sp)
    ctx->pc = 0x1c9680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 276), GPR_U32(ctx, 2));
    // 0x1c9684: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x1C9684u;
    SET_GPR_U32(ctx, 31, 0x1C968Cu);
    ctx->pc = 0x1C9688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9684u;
    // 0x1c9688: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x1C9684u, 0x1C968Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C968Cu;
label_1c968c:
    // 0x1c968c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c968cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c9690: 0x8fa60114  lw          $a2, 0x114($sp)
    ctx->pc = 0x1c9690u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x1c9694: 0x24a53750  addiu       $a1, $a1, 0x3750
    ctx->pc = 0x1c9694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14160));
    // 0x1c9698: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C9698u;
    SET_GPR_U32(ctx, 31, 0x1C96A0u);
    ctx->pc = 0x1C969Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9698u;
    // 0x1c969c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C9698u, 0x1C96A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C96A0u;
label_1c96a0:
    // 0x1c96a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c96a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c96a4:
    // 0x1c96a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1c96a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c96a8: 0x7bb101a0  lq          $s1, 0x1A0($sp)
    ctx->pc = 0x1c96a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x1c96ac: 0x7bb001b0  lq          $s0, 0x1B0($sp)
    ctx->pc = 0x1c96acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x1c96b0: 0x7bb20190  lq          $s2, 0x190($sp)
    ctx->pc = 0x1c96b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1c96b4: 0x7bb30180  lq          $s3, 0x180($sp)
    ctx->pc = 0x1c96b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1c96b8: 0x7bb40170  lq          $s4, 0x170($sp)
    ctx->pc = 0x1c96b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1c96bc: 0x7bb50160  lq          $s5, 0x160($sp)
    ctx->pc = 0x1c96bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1c96c0: 0x7bb60150  lq          $s6, 0x150($sp)
    ctx->pc = 0x1c96c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1c96c4: 0x7bb70140  lq          $s7, 0x140($sp)
    ctx->pc = 0x1c96c4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1c96c8: 0x7bbe0130  lq          $fp, 0x130($sp)
    ctx->pc = 0x1c96c8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1c96cc: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x1c96ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1c96d0: 0x3e00008  jr          $ra
    ctx->pc = 0x1C96D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C96D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C96D0u;
        // 0x1c96d4: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C96D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C96D8u;
}
