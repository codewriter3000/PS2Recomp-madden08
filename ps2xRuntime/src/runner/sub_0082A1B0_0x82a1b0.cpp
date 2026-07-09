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

// Function: sub_0082A1B0
// Address: 0x82a1b0 - 0x82a8a8
void sub_0082A1B0_0x82a1b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0082A1B0_0x82a1b0");
#endif

    switch (ctx->pc) {
        case 0x82a1fcu: goto label_82a1fc;
        case 0x82a228u: goto label_82a228;
        case 0x82a268u: goto label_82a268;
        case 0x82a290u: goto label_82a290;
        case 0x82a2d0u: goto label_82a2d0;
        case 0x82a2ecu: goto label_82a2ec;
        case 0x82a2f4u: goto label_82a2f4;
        case 0x82a330u: goto label_82a330;
        case 0x82a370u: goto label_82a370;
        case 0x82a394u: goto label_82a394;
        case 0x82a3d8u: goto label_82a3d8;
        case 0x82a434u: goto label_82a434;
        case 0x82a440u: goto label_82a440;
        case 0x82a468u: goto label_82a468;
        case 0x82a49cu: goto label_82a49c;
        case 0x82a4a4u: goto label_82a4a4;
        case 0x82a4b0u: goto label_82a4b0;
        case 0x82a4c0u: goto label_82a4c0;
        case 0x82a500u: goto label_82a500;
        case 0x82a520u: goto label_82a520;
        case 0x82a544u: goto label_82a544;
        case 0x82a588u: goto label_82a588;
        case 0x82a5e4u: goto label_82a5e4;
        case 0x82a5f0u: goto label_82a5f0;
        case 0x82a618u: goto label_82a618;
        case 0x82a64cu: goto label_82a64c;
        case 0x82a660u: goto label_82a660;
        default: break;
    }

    ctx->pc = 0x82a1b0u;

    // 0x82a1b0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x82a1b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x82a1b4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x82a1b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x82a1b8: 0xffb30080  sd          $s3, 0x80($sp)
    ctx->pc = 0x82a1b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 19));
    // 0x82a1bc: 0xffb20070  sd          $s2, 0x70($sp)
    ctx->pc = 0x82a1bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 18));
    // 0x82a1c0: 0xffb00050  sd          $s0, 0x50($sp)
    ctx->pc = 0x82a1c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 16));
    // 0x82a1c4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x82a1c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82a1c8: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x82a1c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x82a1cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x82a1ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82a1d0: 0xffb600b0  sd          $s6, 0xB0($sp)
    ctx->pc = 0x82a1d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 22));
    // 0x82a1d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x82a1d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82a1d8: 0xffb500a0  sd          $s5, 0xA0($sp)
    ctx->pc = 0x82a1d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 21));
    // 0x82a1dc: 0xffb40090  sd          $s4, 0x90($sp)
    ctx->pc = 0x82a1dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 20));
    // 0x82a1e0: 0xffb10060  sd          $s1, 0x60($sp)
    ctx->pc = 0x82a1e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 17));
    // 0x82a1e4: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x82a1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x82a1e8: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x82a1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x82a1ec: 0x8e040868  lw          $a0, 0x868($s0)
    ctx->pc = 0x82a1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    // 0x82a1f0: 0x629818  mult        $s3, $v1, $v0
    ctx->pc = 0x82a1f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x82a1f4: 0xc20a46c  jal         func_8291B0
    ctx->pc = 0x82A1F4u;
    SET_GPR_U32(ctx, 31, 0x82A1FCu);
    ctx->pc = 0x82A1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82A1F4u;
    // 0x82a1f8: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8291B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8291B0u, 0x82A1F4u, 0x82A1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A1FCu;
label_82a1fc:
    // 0x82a1fc: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82a1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82a200: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x82a200u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x82a204: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x82a204u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82a208: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x82a208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x82a20c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x82A20Cu;
    {
        const bool branch_taken_0x82a20c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82A210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A20Cu;
        // 0x82a210: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82a20c) {
            ctx->pc = 0x82A21Cu;
            goto label_82a21c;
        }
    }
    ctx->pc = 0x82A214u;
    // 0x82a214: 0x3c011000  lui         $at, 0x1000
    ctx->pc = 0x82a214u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4096 << 16));
    // 0x82a218: 0xac222010  sw          $v0, 0x2010($at)
    ctx->pc = 0x82a218u;
    runtime->Store32(rdram, ctx, 0x10002010u, GPR_U32(ctx, 2)); // MMIO: 0x10002010
label_82a21c:
    // 0x82a21c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82a21cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82a220: 0x2a750400  slti        $s5, $s3, 0x400
    ctx->pc = 0x82a220u;
    SET_GPR_U64(ctx, 21, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x82a224: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x82a224u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
label_82a228:
    // 0x82a228: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x82a228u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82a22c: 0x0  nop
    ctx->pc = 0x82a22cu;
    // NOP
    // 0x82a230: 0x0  nop
    ctx->pc = 0x82a230u;
    // NOP
    // 0x82a234: 0x0  nop
    ctx->pc = 0x82a234u;
    // NOP
    // 0x82a238: 0x0  nop
    ctx->pc = 0x82a238u;
    // NOP
    // 0x82a23c: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x82A23Cu;
    {
        const bool branch_taken_0x82a23c = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x82a23c) {
            ctx->pc = 0x82A228u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82a228;
        }
    }
    ctx->pc = 0x82A244u;
    // 0x82a244: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82a244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82a248: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x82a248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x82a24c: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x82a24cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x82a250: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x82a250u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x82a254: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x82a254u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 0)); // MMIO: 0x10000000
    // 0x82a258: 0x34842010  ori         $a0, $a0, 0x2010
    ctx->pc = 0x82a258u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8208);
    // 0x82a25c: 0xae030828  sw          $v1, 0x828($s0)
    ctx->pc = 0x82a25cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 3));
    // 0x82a260: 0xae00082c  sw          $zero, 0x82C($s0)
    ctx->pc = 0x82a260u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 0));
    // 0x82a264: 0x0  nop
    ctx->pc = 0x82a264u;
    // NOP
label_82a268:
    // 0x82a268: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x82a268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x82a26c: 0x0  nop
    ctx->pc = 0x82a26cu;
    // NOP
    // 0x82a270: 0x0  nop
    ctx->pc = 0x82a270u;
    // NOP
    // 0x82a274: 0x0  nop
    ctx->pc = 0x82a274u;
    // NOP
    // 0x82a278: 0x0  nop
    ctx->pc = 0x82a278u;
    // NOP
    // 0x82a27c: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x82A27Cu;
    {
        const bool branch_taken_0x82a27c = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x82a27c) {
            ctx->pc = 0x82A268u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82a268;
        }
    }
    ctx->pc = 0x82A284u;
    // 0x82a284: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x82a284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82a288: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x82A288u;
    SET_GPR_U32(ctx, 31, 0x82A290u);
    ctx->pc = 0x82A28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82A288u;
    // 0x82a28c: 0x3c110fff  lui         $s1, 0xFFF (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)4095 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x82A288u, 0x82A290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A290u;
label_82a290:
    // 0x82a290: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x82a290u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x82a294: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x82a294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x82a298: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x82a298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x82a29c: 0x2631818  mult        $v1, $s3, $v1
    ctx->pc = 0x82a29cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x82a2a0: 0x3414ffff  ori         $s4, $zero, 0xFFFF
    ctx->pc = 0x82a2a0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x82a2a4: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x82a2a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x82a2a8: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x82a2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x82a2ac: 0x283202b  sltu        $a0, $s4, $v1
    ctx->pc = 0x82a2acu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x82a2b0: 0x10800081  beqz        $a0, . + 4 + (0x81 << 2)
    ctx->pc = 0x82A2B0u;
    {
        const bool branch_taken_0x82a2b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x82A2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A2B0u;
        // 0x82a2b4: 0xafa30020  sw          $v1, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82a2b0) {
            ctx->pc = 0x82A4B8u;
            goto label_82a4b8;
        }
    }
    ctx->pc = 0x82A2B8u;
    // 0x82a2b8: 0x3c050083  lui         $a1, 0x83
    ctx->pc = 0x82a2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)131 << 16));
    // 0x82a2bc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x82a2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x82a2c0: 0x24a5a7d0  addiu       $a1, $a1, -0x5830
    ctx->pc = 0x82a2c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944720));
    // 0x82a2c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x82a2c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82a2c8: 0xc207d30  jal         func_81F4C0
    ctx->pc = 0x82A2C8u;
    SET_GPR_U32(ctx, 31, 0x82A2D0u);
    ctx->pc = 0x82A2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82A2C8u;
    // 0x82a2cc: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F4C0u, 0x82A2C8u, 0x82A2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A2D0u;
label_82a2d0:
    // 0x82a2d0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x82a2d0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82a2d4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x82a2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x82a2d8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82a2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82a2dc: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x82a2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x82a2e0: 0x3442e010  ori         $v0, $v0, 0xE010
    ctx->pc = 0x82a2e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57360);
    // 0x82a2e4: 0xc2080a6  jal         func_820298
    ctx->pc = 0x82A2E4u;
    SET_GPR_U32(ctx, 31, 0x82A2ECu);
    ctx->pc = 0x82A2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82A2E4u;
    // 0x82a2e8: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820298u, 0x82A2E4u, 0x82A2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A2ECu;
label_82a2ec:
    // 0x82a2ec: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x82A2ECu;
    SET_GPR_U32(ctx, 31, 0x82A2F4u);
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x82A2ECu, 0x82A2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A2F4u;
label_82a2f4:
    // 0x82a2f4: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x82a2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x82a2f8: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82a2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82a2fc: 0x3463b410  ori         $v1, $v1, 0xB410
    ctx->pc = 0x82a2fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46096);
    // 0x82a300: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x82a300u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x82a304: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x82a304u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 5)); // MMIO: 0x10000000
    // 0x82a308: 0x3484b420  ori         $a0, $a0, 0xB420
    ctx->pc = 0x82a308u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46112);
    // 0x82a30c: 0xac940000  sw          $s4, 0x0($a0)
    ctx->pc = 0x82a30cu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 20)); // MMIO: 0x10000000
    // 0x82a310: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82a310u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82a314: 0x3463b400  ori         $v1, $v1, 0xB400
    ctx->pc = 0x82a314u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46080);
    // 0x82a318: 0x24040101  addiu       $a0, $zero, 0x101
    ctx->pc = 0x82a318u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x82a31c: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x82a31cu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 4)); // MMIO: 0x10000000
    // 0x82a320: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x82A320u;
    {
        const bool branch_taken_0x82a320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82A324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A320u;
        // 0x82a324: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82a320) {
            ctx->pc = 0x82A334u;
            goto label_82a334;
        }
    }
    ctx->pc = 0x82A328u;
    // 0x82a328: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x82A328u;
    SET_GPR_U32(ctx, 31, 0x82A330u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x82A328u, 0x82A330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A330u;
label_82a330:
    // 0x82a330: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x82a330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_82a334:
    // 0x82a334: 0x3c03000f  lui         $v1, 0xF
    ctx->pc = 0x82a334u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)15 << 16));
    // 0x82a338: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x82a338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82a33c: 0x3463fff0  ori         $v1, $v1, 0xFFF0
    ctx->pc = 0x82a33cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65520);
    // 0x82a340: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x82a340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x82a344: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x82a344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x82a348: 0x942023  subu        $a0, $a0, $s4
    ctx->pc = 0x82a348u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x82a34c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x82a34cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x82a350: 0x12a0004e  beqz        $s5, . + 4 + (0x4E << 2)
    ctx->pc = 0x82A350u;
    {
        const bool branch_taken_0x82a350 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x82A354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A350u;
        // 0x82a354: 0xafa40020  sw          $a0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82a350) {
            ctx->pc = 0x82A48Cu;
            goto label_82a48c;
        }
    }
    ctx->pc = 0x82A358u;
    // 0x82a358: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82a358u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82a35c: 0x8e1100ec  lw          $s1, 0xEC($s0)
    ctx->pc = 0x82a35cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x82a360: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x82a360u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x82a364: 0x139180  sll         $s2, $s3, 6
    ctx->pc = 0x82a364u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x82a368: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x82a368u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x82a36c: 0x0  nop
    ctx->pc = 0x82a36cu;
    // NOP
label_82a370:
    // 0x82a370: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x82a370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x82a374: 0x0  nop
    ctx->pc = 0x82a374u;
    // NOP
    // 0x82a378: 0x0  nop
    ctx->pc = 0x82a378u;
    // NOP
    // 0x82a37c: 0x0  nop
    ctx->pc = 0x82a37cu;
    // NOP
    // 0x82a380: 0x0  nop
    ctx->pc = 0x82a380u;
    // NOP
    // 0x82a384: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x82A384u;
    {
        const bool branch_taken_0x82a384 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x82a384) {
            ctx->pc = 0x82A370u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82a370;
        }
    }
    ctx->pc = 0x82A38Cu;
    // 0x82a38c: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x82A38Cu;
    SET_GPR_U32(ctx, 31, 0x82A394u);
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x82A38Cu, 0x82A394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A394u;
label_82a394:
    // 0x82a394: 0x3c030fff  lui         $v1, 0xFFF
    ctx->pc = 0x82a394u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4095 << 16));
    // 0x82a398: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x82a398u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x82a39c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x82a39cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x82a3a0: 0x34a5b010  ori         $a1, $a1, 0xB010
    ctx->pc = 0x82a3a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)45072);
    // 0x82a3a4: 0x2231824  and         $v1, $s1, $v1
    ctx->pc = 0x82a3a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
    // 0x82a3a8: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x82a3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x82a3ac: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x82a3acu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x82a3b0: 0x3484b020  ori         $a0, $a0, 0xB020
    ctx->pc = 0x82a3b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45088);
    // 0x82a3b4: 0xac920000  sw          $s2, 0x0($a0)
    ctx->pc = 0x82a3b4u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 18)); // MMIO: 0x10000000
    // 0x82a3b8: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82a3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82a3bc: 0x3463b000  ori         $v1, $v1, 0xB000
    ctx->pc = 0x82a3bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)45056);
    // 0x82a3c0: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x82a3c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x82a3c4: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x82a3c4u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 4)); // MMIO: 0x10000000
    // 0x82a3c8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x82A3C8u;
    {
        const bool branch_taken_0x82a3c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82A3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A3C8u;
        // 0x82a3cc: 0x3c037000  lui         $v1, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82a3c8) {
            ctx->pc = 0x82A3DCu;
            goto label_82a3dc;
        }
    }
    ctx->pc = 0x82A3D0u;
    // 0x82a3d0: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x82A3D0u;
    SET_GPR_U32(ctx, 31, 0x82A3D8u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x82A3D0u, 0x82A3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A3D8u;
label_82a3d8:
    // 0x82a3d8: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x82a3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
label_82a3dc:
    // 0x82a3dc: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82a3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82a3e0: 0x2631825  or          $v1, $s3, $v1
    ctx->pc = 0x82a3e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) | GPR_U64(ctx, 3));
    // 0x82a3e4: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x82a3e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x82a3e8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x82a3e8u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x82a3ec: 0x3c04f000  lui         $a0, 0xF000
    ctx->pc = 0x82a3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61440 << 16));
    // 0x82a3f0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x82a3f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x82a3f4: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x82a3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x82a3f8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x82A3F8u;
    {
        const bool branch_taken_0x82a3f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x82A3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A3F8u;
        // 0x82a3fc: 0xae03082c  sw          $v1, 0x82C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82a3f8) {
            ctx->pc = 0x82A414u;
            goto label_82a414;
        }
    }
    ctx->pc = 0x82A400u;
    // 0x82a400: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x82a400u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x82a404: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x82A404u;
    {
        const bool branch_taken_0x82a404 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x82A408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A404u;
        // 0x82a408: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82a404) {
            ctx->pc = 0x82A414u;
            goto label_82a414;
        }
    }
    ctx->pc = 0x82A40Cu;
    // 0x82a40c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x82A40Cu;
    {
        const bool branch_taken_0x82a40c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x82A410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A40Cu;
        // 0x82a410: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82a40c) {
            ctx->pc = 0x82A41Cu;
            goto label_82a41c;
        }
    }
    ctx->pc = 0x82A414u;
label_82a414:
    // 0x82a414: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x82A414u;
    {
        const bool branch_taken_0x82a414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82A418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A414u;
        // 0x82a418: 0xae000828  sw          $zero, 0x828($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82a414) {
            ctx->pc = 0x82A420u;
            goto label_82a420;
        }
    }
    ctx->pc = 0x82A41Cu;
label_82a41c:
    // 0x82a41c: 0xae020828  sw          $v0, 0x828($s0)
    ctx->pc = 0x82a41cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 2));
label_82a420:
    // 0x82a420: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x82a420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x82a424: 0x8e040868  lw          $a0, 0x868($s0)
    ctx->pc = 0x82a424u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    // 0x82a428: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x82a428u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x82a42c: 0xc20a46c  jal         func_8291B0
    ctx->pc = 0x82A42Cu;
    SET_GPR_U32(ctx, 31, 0x82A434u);
    ctx->pc = 0x82A430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82A42Cu;
    // 0x82a430: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8291B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8291B0u, 0x82A42Cu, 0x82A434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A434u;
label_82a434:
    // 0x82a434: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82a434u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82a438: 0x3463b000  ori         $v1, $v1, 0xB000
    ctx->pc = 0x82a438u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)45056);
    // 0x82a43c: 0x0  nop
    ctx->pc = 0x82a43cu;
    // NOP
label_82a440:
    // 0x82a440: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x82a440u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82a444: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x82a444u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x82a448: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x82a448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x82a44c: 0x0  nop
    ctx->pc = 0x82a44cu;
    // NOP
    // 0x82a450: 0x0  nop
    ctx->pc = 0x82a450u;
    // NOP
    // 0x82a454: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x82A454u;
    {
        const bool branch_taken_0x82a454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x82a454) {
            ctx->pc = 0x82A440u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82a440;
        }
    }
    ctx->pc = 0x82A45Cu;
    // 0x82a45c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82a45cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82a460: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x82a460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x82a464: 0x0  nop
    ctx->pc = 0x82a464u;
    // NOP
label_82a468:
    // 0x82a468: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x82a468u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82a46c: 0x0  nop
    ctx->pc = 0x82a46cu;
    // NOP
    // 0x82a470: 0x0  nop
    ctx->pc = 0x82a470u;
    // NOP
    // 0x82a474: 0x0  nop
    ctx->pc = 0x82a474u;
    // NOP
    // 0x82a478: 0x0  nop
    ctx->pc = 0x82a478u;
    // NOP
    // 0x82a47c: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x82A47Cu;
    {
        const bool branch_taken_0x82a47c = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x82a47c) {
            ctx->pc = 0x82A468u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82a468;
        }
    }
    ctx->pc = 0x82A484u;
    // 0x82a484: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x82A484u;
    {
        const bool branch_taken_0x82a484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x82a484) {
            ctx->pc = 0x82A49Cu;
            goto label_82a49c;
        }
    }
    ctx->pc = 0x82A48Cu;
label_82a48c:
    // 0x82a48c: 0x8e0500ec  lw          $a1, 0xEC($s0)
    ctx->pc = 0x82a48cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x82a490: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x82a490u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82a494: 0xc20a7fc  jal         func_829FF0
    ctx->pc = 0x82A494u;
    SET_GPR_U32(ctx, 31, 0x82A49Cu);
    ctx->pc = 0x82A498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82A494u;
    // 0x82a498: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829FF0u, 0x82A494u, 0x82A49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A49Cu;
label_82a49c:
    // 0x82a49c: 0xc20808c  jal         func_820230
    ctx->pc = 0x82A49Cu;
    SET_GPR_U32(ctx, 31, 0x82A4A4u);
    ctx->pc = 0x82A4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82A49Cu;
    // 0x82a4a0: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820230u, 0x82A49Cu, 0x82A4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A4A4u;
label_82a4a4:
    // 0x82a4a4: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x82a4a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82a4a8: 0xc207d34  jal         func_81F4D0
    ctx->pc = 0x82A4A8u;
    SET_GPR_U32(ctx, 31, 0x82A4B0u);
    ctx->pc = 0x82A4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82A4A8u;
    // 0x82a4ac: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F4D0u, 0x82A4A8u, 0x82A4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A4B0u;
label_82a4b0:
    // 0x82a4b0: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x82A4B0u;
    {
        const bool branch_taken_0x82a4b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82A4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A4B0u;
        // 0x82a4b4: 0x8e040868  lw          $a0, 0x868($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82a4b0) {
            ctx->pc = 0x82A650u;
            goto label_82a650;
        }
    }
    ctx->pc = 0x82A4B8u;
label_82a4b8:
    // 0x82a4b8: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x82A4B8u;
    SET_GPR_U32(ctx, 31, 0x82A4C0u);
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x82A4B8u, 0x82A4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A4C0u;
label_82a4c0:
    // 0x82a4c0: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x82a4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x82a4c4: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82a4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82a4c8: 0x3463b410  ori         $v1, $v1, 0xB410
    ctx->pc = 0x82a4c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46096);
    // 0x82a4cc: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x82a4ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x82a4d0: 0xb12824  and         $a1, $a1, $s1
    ctx->pc = 0x82a4d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 17));
    // 0x82a4d4: 0x34c6b420  ori         $a2, $a2, 0xB420
    ctx->pc = 0x82a4d4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)46112);
    // 0x82a4d8: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x82a4d8u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 5)); // MMIO: 0x10000000
    // 0x82a4dc: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x82a4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x82a4e0: 0x3484b400  ori         $a0, $a0, 0xB400
    ctx->pc = 0x82a4e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46080);
    // 0x82a4e4: 0x24050101  addiu       $a1, $zero, 0x101
    ctx->pc = 0x82a4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x82a4e8: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x82a4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82a4ec: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x82a4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x82a4f0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x82A4F0u;
    {
        const bool branch_taken_0x82a4f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82A4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A4F0u;
        // 0x82a4f4: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82a4f0) {
            ctx->pc = 0x82A500u;
            goto label_82a500;
        }
    }
    ctx->pc = 0x82A4F8u;
    // 0x82a4f8: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x82A4F8u;
    SET_GPR_U32(ctx, 31, 0x82A500u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x82A4F8u, 0x82A500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A500u;
label_82a500:
    // 0x82a500: 0x12a0004e  beqz        $s5, . + 4 + (0x4E << 2)
    ctx->pc = 0x82A500u;
    {
        const bool branch_taken_0x82a500 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x82A504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A500u;
        // 0x82a504: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82a500) {
            ctx->pc = 0x82A63Cu;
            goto label_82a63c;
        }
    }
    ctx->pc = 0x82A508u;
    // 0x82a508: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82a508u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82a50c: 0x8e1100ec  lw          $s1, 0xEC($s0)
    ctx->pc = 0x82a50cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x82a510: 0x27b40030  addiu       $s4, $sp, 0x30
    ctx->pc = 0x82a510u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x82a514: 0x139180  sll         $s2, $s3, 6
    ctx->pc = 0x82a514u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 19), 6));
    // 0x82a518: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x82a518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x82a51c: 0x0  nop
    ctx->pc = 0x82a51cu;
    // NOP
label_82a520:
    // 0x82a520: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x82a520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x82a524: 0x0  nop
    ctx->pc = 0x82a524u;
    // NOP
    // 0x82a528: 0x0  nop
    ctx->pc = 0x82a528u;
    // NOP
    // 0x82a52c: 0x0  nop
    ctx->pc = 0x82a52cu;
    // NOP
    // 0x82a530: 0x0  nop
    ctx->pc = 0x82a530u;
    // NOP
    // 0x82a534: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x82A534u;
    {
        const bool branch_taken_0x82a534 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x82a534) {
            ctx->pc = 0x82A520u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82a520;
        }
    }
    ctx->pc = 0x82A53Cu;
    // 0x82a53c: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x82A53Cu;
    SET_GPR_U32(ctx, 31, 0x82A544u);
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x82A53Cu, 0x82A544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A544u;
label_82a544:
    // 0x82a544: 0x3c030fff  lui         $v1, 0xFFF
    ctx->pc = 0x82a544u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4095 << 16));
    // 0x82a548: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x82a548u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x82a54c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x82a54cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x82a550: 0x34a5b010  ori         $a1, $a1, 0xB010
    ctx->pc = 0x82a550u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)45072);
    // 0x82a554: 0x2231824  and         $v1, $s1, $v1
    ctx->pc = 0x82a554u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & GPR_U64(ctx, 3));
    // 0x82a558: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x82a558u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x82a55c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x82a55cu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x82a560: 0x3484b020  ori         $a0, $a0, 0xB020
    ctx->pc = 0x82a560u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45088);
    // 0x82a564: 0xac920000  sw          $s2, 0x0($a0)
    ctx->pc = 0x82a564u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 18)); // MMIO: 0x10000000
    // 0x82a568: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82a568u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82a56c: 0x3463b000  ori         $v1, $v1, 0xB000
    ctx->pc = 0x82a56cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)45056);
    // 0x82a570: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x82a570u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x82a574: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x82a574u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 4)); // MMIO: 0x10000000
    // 0x82a578: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x82A578u;
    {
        const bool branch_taken_0x82a578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82A57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A578u;
        // 0x82a57c: 0x3c037000  lui         $v1, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82a578) {
            ctx->pc = 0x82A58Cu;
            goto label_82a58c;
        }
    }
    ctx->pc = 0x82A580u;
    // 0x82a580: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x82A580u;
    SET_GPR_U32(ctx, 31, 0x82A588u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x82A580u, 0x82A588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A588u;
label_82a588:
    // 0x82a588: 0x3c037000  lui         $v1, 0x7000
    ctx->pc = 0x82a588u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28672 << 16));
label_82a58c:
    // 0x82a58c: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82a58cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82a590: 0x2631825  or          $v1, $s3, $v1
    ctx->pc = 0x82a590u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) | GPR_U64(ctx, 3));
    // 0x82a594: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x82a594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x82a598: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x82a598u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x82a59c: 0x3c04f000  lui         $a0, 0xF000
    ctx->pc = 0x82a59cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)61440 << 16));
    // 0x82a5a0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x82a5a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x82a5a4: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x82a5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x82a5a8: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x82A5A8u;
    {
        const bool branch_taken_0x82a5a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x82A5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A5A8u;
        // 0x82a5ac: 0xae03082c  sw          $v1, 0x82C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82a5a8) {
            ctx->pc = 0x82A5C4u;
            goto label_82a5c4;
        }
    }
    ctx->pc = 0x82A5B0u;
    // 0x82a5b0: 0x3c023000  lui         $v0, 0x3000
    ctx->pc = 0x82a5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12288 << 16));
    // 0x82a5b4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x82A5B4u;
    {
        const bool branch_taken_0x82a5b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x82A5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A5B4u;
        // 0x82a5b8: 0x3c024000  lui         $v0, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82a5b4) {
            ctx->pc = 0x82A5C4u;
            goto label_82a5c4;
        }
    }
    ctx->pc = 0x82A5BCu;
    // 0x82a5bc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x82A5BCu;
    {
        const bool branch_taken_0x82a5bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x82A5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A5BCu;
        // 0x82a5c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82a5bc) {
            ctx->pc = 0x82A5CCu;
            goto label_82a5cc;
        }
    }
    ctx->pc = 0x82A5C4u;
label_82a5c4:
    // 0x82a5c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x82A5C4u;
    {
        const bool branch_taken_0x82a5c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82A5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A5C4u;
        // 0x82a5c8: 0xae000828  sw          $zero, 0x828($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82a5c4) {
            ctx->pc = 0x82A5D0u;
            goto label_82a5d0;
        }
    }
    ctx->pc = 0x82A5CCu;
label_82a5cc:
    // 0x82a5cc: 0xae020828  sw          $v0, 0x828($s0)
    ctx->pc = 0x82a5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2088), GPR_U32(ctx, 2));
label_82a5d0:
    // 0x82a5d0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x82a5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x82a5d4: 0x8e040868  lw          $a0, 0x868($s0)
    ctx->pc = 0x82a5d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    // 0x82a5d8: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x82a5d8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x82a5dc: 0xc20a46c  jal         func_8291B0
    ctx->pc = 0x82A5DCu;
    SET_GPR_U32(ctx, 31, 0x82A5E4u);
    ctx->pc = 0x82A5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82A5DCu;
    // 0x82a5e0: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8291B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8291B0u, 0x82A5DCu, 0x82A5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A5E4u;
label_82a5e4:
    // 0x82a5e4: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82a5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82a5e8: 0x3463b000  ori         $v1, $v1, 0xB000
    ctx->pc = 0x82a5e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)45056);
    // 0x82a5ec: 0x0  nop
    ctx->pc = 0x82a5ecu;
    // NOP
label_82a5f0:
    // 0x82a5f0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x82a5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82a5f4: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x82a5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x82a5f8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x82a5f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x82a5fc: 0x0  nop
    ctx->pc = 0x82a5fcu;
    // NOP
    // 0x82a600: 0x0  nop
    ctx->pc = 0x82a600u;
    // NOP
    // 0x82a604: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x82A604u;
    {
        const bool branch_taken_0x82a604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x82a604) {
            ctx->pc = 0x82A5F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82a5f0;
        }
    }
    ctx->pc = 0x82A60Cu;
    // 0x82a60c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82a60cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82a610: 0x34632010  ori         $v1, $v1, 0x2010
    ctx->pc = 0x82a610u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8208);
    // 0x82a614: 0x0  nop
    ctx->pc = 0x82a614u;
    // NOP
label_82a618:
    // 0x82a618: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x82a618u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82a61c: 0x0  nop
    ctx->pc = 0x82a61cu;
    // NOP
    // 0x82a620: 0x0  nop
    ctx->pc = 0x82a620u;
    // NOP
    // 0x82a624: 0x0  nop
    ctx->pc = 0x82a624u;
    // NOP
    // 0x82a628: 0x0  nop
    ctx->pc = 0x82a628u;
    // NOP
    // 0x82a62c: 0x440fffa  bltz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x82A62Cu;
    {
        const bool branch_taken_0x82a62c = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x82a62c) {
            ctx->pc = 0x82A618u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82a618;
        }
    }
    ctx->pc = 0x82A634u;
    // 0x82a634: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x82A634u;
    {
        const bool branch_taken_0x82a634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82A638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A634u;
        // 0x82a638: 0x8e040868  lw          $a0, 0x868($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82a634) {
            ctx->pc = 0x82A650u;
            goto label_82a650;
        }
    }
    ctx->pc = 0x82A63Cu;
label_82a63c:
    // 0x82a63c: 0x8e0500ec  lw          $a1, 0xEC($s0)
    ctx->pc = 0x82a63cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 236)));
    // 0x82a640: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x82a640u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82a644: 0xc20a7fc  jal         func_829FF0
    ctx->pc = 0x82A644u;
    SET_GPR_U32(ctx, 31, 0x82A64Cu);
    ctx->pc = 0x82A648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82A644u;
    // 0x82a648: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829FF0u, 0x82A644u, 0x82A64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A64Cu;
label_82a64c:
    // 0x82a64c: 0x8e040868  lw          $a0, 0x868($s0)
    ctx->pc = 0x82a64cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
label_82a650:
    // 0x82a650: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x82a650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x82a654: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x82a654u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x82a658: 0xc20a46c  jal         func_8291B0
    ctx->pc = 0x82A658u;
    SET_GPR_U32(ctx, 31, 0x82A660u);
    ctx->pc = 0x82A65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82A658u;
    // 0x82a65c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8291B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8291B0u, 0x82A658u, 0x82A660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82A660u;
label_82a660:
    // 0x82a660: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x82a660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x82a664: 0xdfb600b0  ld          $s6, 0xB0($sp)
    ctx->pc = 0x82a664u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x82a668: 0xdfb500a0  ld          $s5, 0xA0($sp)
    ctx->pc = 0x82a668u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x82a66c: 0xdfb40090  ld          $s4, 0x90($sp)
    ctx->pc = 0x82a66cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x82a670: 0xdfb30080  ld          $s3, 0x80($sp)
    ctx->pc = 0x82a670u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x82a674: 0xdfb20070  ld          $s2, 0x70($sp)
    ctx->pc = 0x82a674u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x82a678: 0xdfb10060  ld          $s1, 0x60($sp)
    ctx->pc = 0x82a678u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x82a67c: 0xdfb00050  ld          $s0, 0x50($sp)
    ctx->pc = 0x82a67cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x82a680: 0x3e00008  jr          $ra
    ctx->pc = 0x82A680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82A684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A680u;
        // 0x82a684: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82A680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82A688u;
    // 0x82a688: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82a688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82a68c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x82a68cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x82a690: 0x3442e010  ori         $v0, $v0, 0xE010
    ctx->pc = 0x82a690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57360);
    // 0x82a694: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x82a694u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82a698: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x82a698u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x82a69c: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x82a69cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x82a6a0: 0x3484b020  ori         $a0, $a0, 0xB020
    ctx->pc = 0x82a6a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45088);
    // 0x82a6a4: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x82a6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x82a6a8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x82a6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x82a6ac: 0xad220000  sw          $v0, 0x0($t1)
    ctx->pc = 0x82a6acu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 0), GPR_U32(ctx, 2));
    // 0x82a6b0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x82a6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82a6b4: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x82A6B4u;
    {
        const bool branch_taken_0x82a6b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x82A6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A6B4u;
        // 0x82a6b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82a6b4) {
            ctx->pc = 0x82A6D4u;
            goto label_82a6d4;
        }
    }
    ctx->pc = 0x82A6BCu;
    // 0x82a6bc: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82a6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82a6c0: 0x3442b000  ori         $v0, $v0, 0xB000
    ctx->pc = 0x82a6c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45056);
    // 0x82a6c4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x82a6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82a6c8: 0x30630100  andi        $v1, $v1, 0x100
    ctx->pc = 0x82a6c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
    // 0x82a6cc: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x82A6CCu;
    {
        const bool branch_taken_0x82a6cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x82A6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A6CCu;
        // 0x82a6d0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82a6cc) {
            ctx->pc = 0x82A6E8u;
            goto label_82a6e8;
        }
    }
    ctx->pc = 0x82A6D4u;
label_82a6d4:
    // 0x82a6d4: 0xad220004  sw          $v0, 0x4($t1)
    ctx->pc = 0x82a6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 2));
    // 0x82a6d8: 0xf  sync
    ctx->pc = 0x82a6d8u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x82a6dc: 0x42000038  ei
    ctx->pc = 0x82a6dcu;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x82a6e0: 0x3e00008  jr          $ra
    ctx->pc = 0x82A6E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82A6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A6E0u;
        // 0x82a6e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82A6E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82A6E8u;
label_82a6e8:
    // 0x82a6e8: 0x8d230010  lw          $v1, 0x10($t1)
    ctx->pc = 0x82a6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 16)));
    // 0x82a6ec: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x82a6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x82a6f0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x82a6f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x82a6f4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x82a6f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x82a6f8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x82A6F8u;
    {
        const bool branch_taken_0x82a6f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82A6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A6F8u;
        // 0x82a6fc: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82a6f8) {
            ctx->pc = 0x82A75Cu;
            goto label_82a75c;
        }
    }
    ctx->pc = 0x82A700u;
    // 0x82a700: 0x8d23000c  lw          $v1, 0xC($t1)
    ctx->pc = 0x82a700u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x82a704: 0x3442b010  ori         $v0, $v0, 0xB010
    ctx->pc = 0x82a704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45072);
    // 0x82a708: 0x3404ffc0  ori         $a0, $zero, 0xFFC0
    ctx->pc = 0x82a708u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472);
    // 0x82a70c: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x82a70cu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x82a710: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x82a710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x82a714: 0x3c011001  lui         $at, 0x1001
    ctx->pc = 0x82a714u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4097 << 16));
    // 0x82a718: 0xac24b020  sw          $a0, -0x4FE0($at)
    ctx->pc = 0x82a718u;
    runtime->Store32(rdram, ctx, 0x1000B020u, GPR_U32(ctx, 4)); // MMIO: 0x1000b020
    // 0x82a71c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x82a71cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x82a720: 0x3c027000  lui         $v0, 0x7000
    ctx->pc = 0x82a720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28672 << 16));
    // 0x82a724: 0x3c011001  lui         $at, 0x1001
    ctx->pc = 0x82a724u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4097 << 16));
    // 0x82a728: 0xac25b000  sw          $a1, -0x5000($at)
    ctx->pc = 0x82a728u;
    runtime->Store32(rdram, ctx, 0x1000B000u, GPR_U32(ctx, 5)); // MMIO: 0x1000b000
    // 0x82a72c: 0x34632000  ori         $v1, $v1, 0x2000
    ctx->pc = 0x82a72cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8192);
    // 0x82a730: 0x344203ff  ori         $v0, $v0, 0x3FF
    ctx->pc = 0x82a730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1023);
    // 0x82a734: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x82a734u;
    runtime->Store32(rdram, ctx, 0x10002000u, GPR_U32(ctx, 2));
    // 0x82a738: 0x3c04000f  lui         $a0, 0xF
    ctx->pc = 0x82a738u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15 << 16));
    // 0x82a73c: 0x3484fc00  ori         $a0, $a0, 0xFC00
    ctx->pc = 0x82a73cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)64512);
    // 0x82a740: 0x3c030fff  lui         $v1, 0xFFF
    ctx->pc = 0x82a740u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4095 << 16));
    // 0x82a744: 0x8d22000c  lw          $v0, 0xC($t1)
    ctx->pc = 0x82a744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x82a748: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x82a748u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x82a74c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x82a74cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x82a750: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x82a750u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x82a754: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x82A754u;
    {
        const bool branch_taken_0x82a754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82A758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A754u;
        // 0x82a758: 0xad22000c  sw          $v0, 0xC($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82a754) {
            ctx->pc = 0x82A7C0u;
            goto label_82a7c0;
        }
    }
    ctx->pc = 0x82A75Cu;
label_82a75c:
    // 0x82a75c: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x82a75cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x82a760: 0x14430017  bne         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x82A760u;
    {
        const bool branch_taken_0x82a760 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x82A764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A760u;
        // 0x82a764: 0x24080100  addiu       $t0, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82a760) {
            ctx->pc = 0x82A7C0u;
            goto label_82a7c0;
        }
    }
    ctx->pc = 0x82A768u;
    // 0x82a768: 0x8d250000  lw          $a1, 0x0($t1)
    ctx->pc = 0x82a768u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x82a76c: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x82a76cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x82a770: 0x8d230008  lw          $v1, 0x8($t1)
    ctx->pc = 0x82a770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x82a774: 0x3484b010  ori         $a0, $a0, 0xB010
    ctx->pc = 0x82a774u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)45072);
    // 0x82a778: 0x51280  sll         $v0, $a1, 10
    ctx->pc = 0x82a778u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 10));
    // 0x82a77c: 0x8d26000c  lw          $a2, 0xC($t1)
    ctx->pc = 0x82a77cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x82a780: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x82a780u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x82a784: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x82a784u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x82a788: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x82a788u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x82a78c: 0xad230008  sw          $v1, 0x8($t1)
    ctx->pc = 0x82a78cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 3));
    // 0x82a790: 0x3c077000  lui         $a3, 0x7000
    ctx->pc = 0x82a790u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)28672 << 16));
    // 0x82a794: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x82a794u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x82a798: 0x34a52000  ori         $a1, $a1, 0x2000
    ctx->pc = 0x82a798u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8192);
    // 0x82a79c: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x82a79cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x82a7a0: 0x21180  sll         $v0, $v0, 6
    ctx->pc = 0x82a7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 6));
    // 0x82a7a4: 0x3c011001  lui         $at, 0x1001
    ctx->pc = 0x82a7a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4097 << 16));
    // 0x82a7a8: 0xac22b020  sw          $v0, -0x4FE0($at)
    ctx->pc = 0x82a7a8u;
    runtime->Store32(rdram, ctx, 0x1000B020u, GPR_U32(ctx, 2)); // MMIO: 0x1000b020
    // 0x82a7ac: 0x3c011001  lui         $at, 0x1001
    ctx->pc = 0x82a7acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4097 << 16));
    // 0x82a7b0: 0xac28b000  sw          $t0, -0x5000($at)
    ctx->pc = 0x82a7b0u;
    runtime->Store32(rdram, ctx, 0x1000B000u, GPR_U32(ctx, 8)); // MMIO: 0x1000b000
    // 0x82a7b4: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x82a7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x82a7b8: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x82a7b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x82a7bc: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x82a7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_82a7c0:
    // 0x82a7c0: 0xf  sync
    ctx->pc = 0x82a7c0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x82a7c4: 0x42000038  ei
    ctx->pc = 0x82a7c4u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x82a7c8: 0x3e00008  jr          $ra
    ctx->pc = 0x82A7C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82A7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A7C8u;
        // 0x82a7cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82A7C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82A7D0u;
    // 0x82a7d0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82a7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82a7d4: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x82a7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x82a7d8: 0x3442e010  ori         $v0, $v0, 0xE010
    ctx->pc = 0x82a7d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57360);
    // 0x82a7dc: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x82a7dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82a7e0: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x82a7e0u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x82a7e4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x82a7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x82a7e8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x82A7E8u;
    {
        const bool branch_taken_0x82a7e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x82A7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A7E8u;
        // 0x82a7ec: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x82a7e8) {
            ctx->pc = 0x82A800u;
            goto label_82a800;
        }
    }
    ctx->pc = 0x82A7F0u;
    // 0x82a7f0: 0xf  sync
    ctx->pc = 0x82a7f0u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x82a7f4: 0x42000038  ei
    ctx->pc = 0x82a7f4u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x82a7f8: 0x3e00008  jr          $ra
    ctx->pc = 0x82A7F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82A7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A7F8u;
        // 0x82a7fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82A7F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82A800u;
label_82a800:
    // 0x82a800: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x82a800u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x82a804: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x82A804u;
    {
        const bool branch_taken_0x82a804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82A808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A804u;
        // 0x82a808: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82a804) {
            ctx->pc = 0x82A864u;
            goto label_82a864;
        }
    }
    ctx->pc = 0x82A80Cu;
    // 0x82a80c: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x82a80cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x82a810: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82a810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82a814: 0x3442b410  ori         $v0, $v0, 0xB410
    ctx->pc = 0x82a814u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46096);
    // 0x82a818: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x82a818u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 4)); // MMIO: 0x10000000
    // 0x82a81c: 0x3463b420  ori         $v1, $v1, 0xB420
    ctx->pc = 0x82a81cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46112);
    // 0x82a820: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x82a820u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x82a824: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82a824u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82a828: 0x3442b400  ori         $v0, $v0, 0xB400
    ctx->pc = 0x82a828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46080);
    // 0x82a82c: 0x24030101  addiu       $v1, $zero, 0x101
    ctx->pc = 0x82a82cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x82a830: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x82a830u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x82a834: 0x3c05000f  lui         $a1, 0xF
    ctx->pc = 0x82a834u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15 << 16));
    // 0x82a838: 0x34a5fff0  ori         $a1, $a1, 0xFFF0
    ctx->pc = 0x82a838u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65520);
    // 0x82a83c: 0x3c040fff  lui         $a0, 0xFFF
    ctx->pc = 0x82a83cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4095 << 16));
    // 0x82a840: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x82a840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x82a844: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x82a844u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x82a848: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x82a848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x82a84c: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x82a84cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x82a850: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x82a850u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x82a854: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x82a854u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x82a858: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x82a858u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x82a85c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x82A85Cu;
    {
        const bool branch_taken_0x82a85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82A860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A85Cu;
        // 0x82a860: 0xacc30004  sw          $v1, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82a85c) {
            ctx->pc = 0x82A894u;
            goto label_82a894;
        }
    }
    ctx->pc = 0x82A864u;
label_82a864:
    // 0x82a864: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x82a864u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x82a868: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82a868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82a86c: 0x3442b410  ori         $v0, $v0, 0xB410
    ctx->pc = 0x82a86cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46096);
    // 0x82a870: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x82a870u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 4)); // MMIO: 0x10000000
    // 0x82a874: 0x3463b420  ori         $v1, $v1, 0xB420
    ctx->pc = 0x82a874u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)46112);
    // 0x82a878: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82a878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82a87c: 0x24050101  addiu       $a1, $zero, 0x101
    ctx->pc = 0x82a87cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
    // 0x82a880: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x82a880u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x82a884: 0x3442b400  ori         $v0, $v0, 0xB400
    ctx->pc = 0x82a884u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46080);
    // 0x82a888: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x82a888u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x82a88c: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x82a88cu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 5)); // MMIO: 0x10000000
    // 0x82a890: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x82a890u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
label_82a894:
    // 0x82a894: 0xf  sync
    ctx->pc = 0x82a894u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x82a898: 0x42000038  ei
    ctx->pc = 0x82a898u;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x82a89c: 0x3e00008  jr          $ra
    ctx->pc = 0x82A89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82A8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82A89Cu;
        // 0x82a8a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82A89Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82A8A4u;
    // 0x82a8a4: 0x0  nop
    ctx->pc = 0x82a8a4u;
    // NOP
}
