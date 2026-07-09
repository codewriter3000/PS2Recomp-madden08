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

// Function: sub_00294330
// Address: 0x294330 - 0x294658
void sub_00294330_0x294330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00294330_0x294330");
#endif

    switch (ctx->pc) {
        case 0x2943b0u: goto label_2943b0;
        case 0x2943f8u: goto label_2943f8;
        case 0x294450u: goto label_294450;
        case 0x294478u: goto label_294478;
        case 0x2945dcu: goto label_2945dc;
        default: break;
    }

    ctx->pc = 0x294330u;

    // 0x294330: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x294330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x294334: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x294334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x294338: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x294338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x29433c: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x29433cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x294340: 0x8c505f80  lw          $s0, 0x5F80($v0)
    ctx->pc = 0x294340u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x885F80u));
    // 0x294344: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x294344u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x294348: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x294348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x29434c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x29434cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x294350: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x294350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x294354: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x294354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x294358: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x294358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x29435c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x29435cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x294360: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x294360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x294364: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x294364u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x294368: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x294368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x29436c: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x29436cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x294370: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x294370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x294374: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x294374u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x294378: 0x96030384  lhu         $v1, 0x384($s0)
    ctx->pc = 0x294378u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
    // 0x29437c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x29437cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x294380: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x294380u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x294384: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x294384u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x294388: 0xa4600000  sh          $zero, 0x0($v1)
    ctx->pc = 0x294388u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x29438c: 0x96020384  lhu         $v0, 0x384($s0)
    ctx->pc = 0x29438cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
    // 0x294390: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x294390u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x294394: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x294394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x294398: 0xac44012c  sw          $a0, 0x12C($v0)
    ctx->pc = 0x294398u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 300), GPR_U32(ctx, 4));
    // 0x29439c: 0x96030384  lhu         $v1, 0x384($s0)
    ctx->pc = 0x29439cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
    // 0x2943a0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2943a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2943a4: 0xa6030384  sh          $v1, 0x384($s0)
    ctx->pc = 0x2943a4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 900), (uint16_t)GPR_U32(ctx, 3));
    // 0x2943a8: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2943a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2943ac: 0x0  nop
    ctx->pc = 0x2943acu;
    // NOP
label_2943b0:
    // 0x2943b0: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x2943b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x2943b4: 0x24825d50  addiu       $v0, $a0, 0x5D50
    ctx->pc = 0x2943b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 23888));
    // 0x2943b8: 0x8f87faac  lw          $a3, -0x554($gp)
    ctx->pc = 0x2943b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965932)));
    // 0x2943bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2943bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2943c0: 0x8f88fab0  lw          $t0, -0x550($gp)
    ctx->pc = 0x2943c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965936)));
    // 0x2943c4: 0x94690000  lhu         $t1, 0x0($v1)
    ctx->pc = 0x2943c4u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2943c8: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2943c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2943cc: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x2943ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2943d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2943d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2943d4: 0x24458160  addiu       $a1, $v0, -0x7EA0
    ctx->pc = 0x2943d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934880));
    // 0x2943d8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2943d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2943dc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2943dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2943e0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x2943e0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x2943e4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x2943e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x2943e8: 0x265e0001  addiu       $fp, $s2, 0x1
    ctx->pc = 0x2943e8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2943ec: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2943ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x2943f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2943F0u;
    SET_GPR_U32(ctx, 31, 0x2943F8u);
    ctx->pc = 0x2943F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2943F0u;
    // 0x2943f4: 0x2611012c  addiu       $s1, $s0, 0x12C (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2943F0u, 0x2943F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2943F8u;
label_2943f8:
    // 0x2943f8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2943f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2943fc: 0x14e00065  bnez        $a3, . + 4 + (0x65 << 2)
    ctx->pc = 0x2943FCu;
    {
        const bool branch_taken_0x2943fc = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x294400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2943FCu;
        // 0x294400: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2943fc) {
            ctx->pc = 0x294594u;
            goto label_294594;
        }
    }
    ctx->pc = 0x294404u;
    // 0x294404: 0x96030384  lhu         $v1, 0x384($s0)
    ctx->pc = 0x294404u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
    // 0x294408: 0x2452a7b8  addiu       $s2, $v0, -0x5848
    ctx->pc = 0x294408u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944696));
    // 0x29440c: 0x3c0c0017  lui         $t4, 0x17
    ctx->pc = 0x29440cu;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)23 << 16));
    // 0x294410: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x294410u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x294414: 0x27b70010  addiu       $s7, $sp, 0x10
    ctx->pc = 0x294414u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x294418: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x294418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x29441c: 0x27b60014  addiu       $s6, $sp, 0x14
    ctx->pc = 0x29441cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x294420: 0xa47e0000  sh          $fp, 0x0($v1)
    ctx->pc = 0x294420u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 30));
    // 0x294424: 0x27b50018  addiu       $s5, $sp, 0x18
    ctx->pc = 0x294424u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x294428: 0x27b4001c  addiu       $s4, $sp, 0x1C
    ctx->pc = 0x294428u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x29442c: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x29442cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x294430: 0x96020384  lhu         $v0, 0x384($s0)
    ctx->pc = 0x294430u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
    // 0x294434: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x294434u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x294438: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x294438u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x29443c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x29443cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x294440: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x294440u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x294444: 0x96030384  lhu         $v1, 0x384($s0)
    ctx->pc = 0x294444u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
    // 0x294448: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x294448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x29444c: 0xa6030384  sh          $v1, 0x384($s0)
    ctx->pc = 0x29444cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 900), (uint16_t)GPR_U32(ctx, 3));
label_294450:
    // 0x294450: 0x258581e8  addiu       $a1, $t4, -0x7E18
    ctx->pc = 0x294450u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), 4294935016));
    // 0x294454: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x294454u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x294458: 0x7fac0030  sq          $t4, 0x30($sp)
    ctx->pc = 0x294458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 12));
    // 0x29445c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29445cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x294460: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x294460u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x294464: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x294464u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x294468: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x294468u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29446c: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x29446cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x294470: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x294470u;
    SET_GPR_U32(ctx, 31, 0x294478u);
    ctx->pc = 0x294474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x294470u;
    // 0x294474: 0x260582d  daddu       $t3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x294470u, 0x294478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x294478u;
label_294478:
    // 0x294478: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x294478u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29447c: 0x14e00045  bnez        $a3, . + 4 + (0x45 << 2)
    ctx->pc = 0x29447Cu;
    {
        const bool branch_taken_0x29447c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x294480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29447Cu;
        // 0x294480: 0x7bac0030  lq          $t4, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 12, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29447c) {
            ctx->pc = 0x294594u;
            goto label_294594;
        }
    }
    ctx->pc = 0x294484u;
    // 0x294484: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x294484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x294488: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x294488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x29448c: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x29448cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x294490: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x294490u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x294494: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x294494u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x294498: 0x8fa50018  lw          $a1, 0x18($sp)
    ctx->pc = 0x294498u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x29449c: 0x643021  addu        $a2, $v1, $a0
    ctx->pc = 0x29449cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2944a0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2944a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2944a4: 0x8f83fab8  lw          $v1, -0x548($gp)
    ctx->pc = 0x2944a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965944)));
    // 0x2944a8: 0x14a30004  bne         $a1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2944A8u;
    {
        const bool branch_taken_0x2944a8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x2944ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2944A8u;
        // 0x2944ac: 0x94420000  lhu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2944a8) {
            ctx->pc = 0x2944BCu;
            goto label_2944bc;
        }
    }
    ctx->pc = 0x2944B0u;
    // 0x2944b0: 0x96030384  lhu         $v1, 0x384($s0)
    ctx->pc = 0x2944b0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
    // 0x2944b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2944B4u;
    {
        const bool branch_taken_0x2944b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2944B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2944B4u;
        // 0x2944b8: 0x24440006  addiu       $a0, $v0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2944b4) {
            ctx->pc = 0x2944C4u;
            goto label_2944c4;
        }
    }
    ctx->pc = 0x2944BCu;
label_2944bc:
    // 0x2944bc: 0x96030384  lhu         $v1, 0x384($s0)
    ctx->pc = 0x2944bcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
    // 0x2944c0: 0x24440013  addiu       $a0, $v0, 0x13
    ctx->pc = 0x2944c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 19));
label_2944c4:
    // 0x2944c4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2944c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x2944c8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x2944c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x2944cc: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x2944ccu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x2944d0: 0x96020384  lhu         $v0, 0x384($s0)
    ctx->pc = 0x2944d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
    // 0x2944d4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2944d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2944d8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2944d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2944dc: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x2944dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x2944e0: 0x96030384  lhu         $v1, 0x384($s0)
    ctx->pc = 0x2944e0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
    // 0x2944e4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2944e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2944e8: 0xa6030384  sh          $v1, 0x384($s0)
    ctx->pc = 0x2944e8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 900), (uint16_t)GPR_U32(ctx, 3));
    // 0x2944ec: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2944ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2944f0: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x2944f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2944f4: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2944F4u;
    {
        const bool branch_taken_0x2944f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2944F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2944F4u;
        // 0x2944f8: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2944f4) {
            ctx->pc = 0x29454Cu;
            goto label_29454c;
        }
    }
    ctx->pc = 0x2944FCu;
    // 0x2944fc: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x2944fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x294500: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x294500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x294504: 0x8f83fab8  lw          $v1, -0x548($gp)
    ctx->pc = 0x294504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965944)));
    // 0x294508: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x294508u;
    {
        const bool branch_taken_0x294508 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x29450Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294508u;
        // 0x29450c: 0x94420000  lhu         $v0, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294508) {
            ctx->pc = 0x29451Cu;
            goto label_29451c;
        }
    }
    ctx->pc = 0x294510u;
    // 0x294510: 0x96030384  lhu         $v1, 0x384($s0)
    ctx->pc = 0x294510u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
    // 0x294514: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x294514u;
    {
        const bool branch_taken_0x294514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294514u;
        // 0x294518: 0x24440006  addiu       $a0, $v0, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294514) {
            ctx->pc = 0x294524u;
            goto label_294524;
        }
    }
    ctx->pc = 0x29451Cu;
label_29451c:
    // 0x29451c: 0x96030384  lhu         $v1, 0x384($s0)
    ctx->pc = 0x29451cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
    // 0x294520: 0x24440013  addiu       $a0, $v0, 0x13
    ctx->pc = 0x294520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 19));
label_294524:
    // 0x294524: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x294524u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x294528: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x294528u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x29452c: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x29452cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x294530: 0x96020384  lhu         $v0, 0x384($s0)
    ctx->pc = 0x294530u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
    // 0x294534: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x294534u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x294538: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x294538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x29453c: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x29453cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x294540: 0x96030384  lhu         $v1, 0x384($s0)
    ctx->pc = 0x294540u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
    // 0x294544: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x294544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x294548: 0xa6030384  sh          $v1, 0x384($s0)
    ctx->pc = 0x294548u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 900), (uint16_t)GPR_U32(ctx, 3));
label_29454c:
    // 0x29454c: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x29454cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x294550: 0x8f82fab8  lw          $v0, -0x548($gp)
    ctx->pc = 0x294550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965944)));
    // 0x294554: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x294554u;
    {
        const bool branch_taken_0x294554 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x294558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294554u;
        // 0x294558: 0x96030384  lhu         $v1, 0x384($s0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294554) {
            ctx->pc = 0x294564u;
            goto label_294564;
        }
    }
    ctx->pc = 0x29455Cu;
    // 0x29455c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x29455Cu;
    {
        const bool branch_taken_0x29455c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x294560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29455Cu;
        // 0x294560: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29455c) {
            ctx->pc = 0x294568u;
            goto label_294568;
        }
    }
    ctx->pc = 0x294564u;
label_294564:
    // 0x294564: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x294564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_294568:
    // 0x294568: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x294568u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x29456c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x29456cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x294570: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x294570u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x294574: 0x96020384  lhu         $v0, 0x384($s0)
    ctx->pc = 0x294574u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
    // 0x294578: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x294578u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x29457c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x29457cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x294580: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x294580u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
    // 0x294584: 0x96030384  lhu         $v1, 0x384($s0)
    ctx->pc = 0x294584u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
    // 0x294588: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x294588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x29458c: 0x10e0ffb0  beqz        $a3, . + 4 + (-0x50 << 2)
    ctx->pc = 0x29458Cu;
    {
        const bool branch_taken_0x29458c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x294590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29458Cu;
        // 0x294590: 0xa6030384  sh          $v1, 0x384($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 900), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29458c) {
            ctx->pc = 0x294450u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_294450;
        }
    }
    ctx->pc = 0x294594u;
label_294594:
    // 0x294594: 0x10e00008  beqz        $a3, . + 4 + (0x8 << 2)
    ctx->pc = 0x294594u;
    {
        const bool branch_taken_0x294594 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x294598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294594u;
        // 0x294598: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x294594) {
            ctx->pc = 0x2945B8u;
            goto label_2945b8;
        }
    }
    ctx->pc = 0x29459Cu;
    // 0x29459c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x29459cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2945a0: 0x10e20005  beq         $a3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2945A0u;
    {
        const bool branch_taken_0x2945a0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x2945A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2945A0u;
        // 0x2945a4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2945a0) {
            ctx->pc = 0x2945B8u;
            goto label_2945b8;
        }
    }
    ctx->pc = 0x2945A8u;
    // 0x2945a8: 0x10e20003  beq         $a3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2945A8u;
    {
        const bool branch_taken_0x2945a8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x2945ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2945A8u;
        // 0x2945ac: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2945a8) {
            ctx->pc = 0x2945B8u;
            goto label_2945b8;
        }
    }
    ctx->pc = 0x2945B0u;
    // 0x2945b0: 0x14e20003  bne         $a3, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2945B0u;
    {
        const bool branch_taken_0x2945b0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x2945B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2945B0u;
        // 0x2945b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2945b0) {
            ctx->pc = 0x2945C0u;
            goto label_2945c0;
        }
    }
    ctx->pc = 0x2945B8u;
label_2945b8:
    // 0x2945b8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2945b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2945bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2945bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2945c0:
    // 0x2945c0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2945C0u;
    {
        const bool branch_taken_0x2945c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2945C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2945C0u;
        // 0x2945c4: 0x33d2ffff  andi        $s2, $fp, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2945c0) {
            ctx->pc = 0x2945E0u;
            goto label_2945e0;
        }
    }
    ctx->pc = 0x2945C8u;
    // 0x2945c8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2945c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2945cc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2945CCu;
    {
        const bool branch_taken_0x2945cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2945D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2945CCu;
        // 0x2945d0: 0x2e420005  sltiu       $v0, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2945cc) {
            ctx->pc = 0x2945E4u;
            goto label_2945e4;
        }
    }
    ctx->pc = 0x2945D4u;
    // 0x2945d4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2945D4u;
    SET_GPR_U32(ctx, 31, 0x2945DCu);
    ctx->pc = 0x2945D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2945D4u;
    // 0x2945d8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2945D4u, 0x2945DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2945DCu;
label_2945dc:
    // 0x2945dc: 0x33d2ffff  andi        $s2, $fp, 0xFFFF
    ctx->pc = 0x2945dcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)65535);
label_2945e0:
    // 0x2945e0: 0x2e420005  sltiu       $v0, $s2, 0x5
    ctx->pc = 0x2945e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_2945e4:
    // 0x2945e4: 0x1440ff72  bnez        $v0, . + 4 + (-0x8E << 2)
    ctx->pc = 0x2945E4u;
    {
        const bool branch_taken_0x2945e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2945E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2945E4u;
        // 0x2945e8: 0x3c040088  lui         $a0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2945e4) {
            ctx->pc = 0x2943B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2943b0;
        }
    }
    ctx->pc = 0x2945ECu;
    // 0x2945ec: 0x96030384  lhu         $v1, 0x384($s0)
    ctx->pc = 0x2945ecu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
    // 0x2945f0: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x2945f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2945f4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x2945f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x2945f8: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x2945f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2945fc: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x2945fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x294600: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x294600u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x294604: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x294604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x294608: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x294608u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x29460c: 0xa4650000  sh          $a1, 0x0($v1)
    ctx->pc = 0x29460cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x294610: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x294610u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x294614: 0x96020384  lhu         $v0, 0x384($s0)
    ctx->pc = 0x294614u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
    // 0x294618: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x294618u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x29461c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x29461cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x294620: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x294620u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x294624: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x294624u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x294628: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x294628u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x29462c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x29462cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x294630: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x294630u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x294634: 0x96030384  lhu         $v1, 0x384($s0)
    ctx->pc = 0x294634u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 900)));
    // 0x294638: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x294638u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29463c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x29463cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x294640: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x294640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x294644: 0xa6030384  sh          $v1, 0x384($s0)
    ctx->pc = 0x294644u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 900), (uint16_t)GPR_U32(ctx, 3));
    // 0x294648: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x294648u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x29464c: 0x3e00008  jr          $ra
    ctx->pc = 0x29464Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x294650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29464Cu;
        // 0x294650: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29464Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x294654u;
    // 0x294654: 0x0  nop
    ctx->pc = 0x294654u;
    // NOP
}
