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

// Function: FUN_006b7160
// Address: 0x6b7160 - 0x6b7388
void FUN_006b7160_0x6b7160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b7160_0x6b7160");
#endif

    switch (ctx->pc) {
        case 0x6b7188u: goto label_6b7188;
        case 0x6b71e0u: goto label_6b71e0;
        case 0x6b7210u: goto label_6b7210;
        case 0x6b7244u: goto label_6b7244;
        case 0x6b7258u: goto label_6b7258;
        case 0x6b7270u: goto label_6b7270;
        case 0x6b7288u: goto label_6b7288;
        case 0x6b72a8u: goto label_6b72a8;
        case 0x6b72b0u: goto label_6b72b0;
        case 0x6b72c0u: goto label_6b72c0;
        case 0x6b7300u: goto label_6b7300;
        case 0x6b7314u: goto label_6b7314;
        case 0x6b7328u: goto label_6b7328;
        case 0x6b7330u: goto label_6b7330;
        case 0x6b733cu: goto label_6b733c;
        case 0x6b7344u: goto label_6b7344;
        case 0x6b7354u: goto label_6b7354;
        case 0x6b7364u: goto label_6b7364;
        default: break;
    }

    ctx->pc = 0x6b7160u;

    // 0x6b7160: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6b7160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6b7164: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6b7164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6b7168: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6b7168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6b716c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6b716cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6b7170: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6b7170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6b7174: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x6b7174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x6b7178: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x6b7178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x6b717c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b717cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b7180: 0xc1adc42  jal         func_6B7108
    ctx->pc = 0x6B7180u;
    SET_GPR_U32(ctx, 31, 0x6B7188u);
    ctx->pc = 0x6B7184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7180u;
    // 0x6b7184: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B7108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B7108u, 0x6B7180u, 0x6B7188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7188u;
label_6b7188:
    // 0x6b7188: 0x8f88b908  lw          $t0, -0x46F8($gp)
    ctx->pc = 0x6b7188u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b718c: 0x2782b910  addiu       $v0, $gp, -0x46F0
    ctx->pc = 0x6b718cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294949136));
    // 0x6b7190: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x6b7190u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x6b7194: 0x3c064d46  lui         $a2, 0x4D46
    ctx->pc = 0x6b7194u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19782 << 16));
    // 0x6b7198: 0x8d030010  lw          $v1, 0x10($t0)
    ctx->pc = 0x6b7198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x6b719c: 0x3c075453  lui         $a3, 0x5453
    ctx->pc = 0x6b719cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21587 << 16));
    // 0x6b71a0: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6b71a0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6b71a4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6b71a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b71a8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6b71a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6b71ac: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6b71acu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6b71b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6b71b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b71b4: 0x34c64250  ori         $a2, $a2, 0x4250
    ctx->pc = 0x6b71b4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16976);
    // 0x6b71b8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x6b71b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b71bc: 0x34e74250  ori         $a3, $a3, 0x4250
    ctx->pc = 0x6b71bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16976);
    // 0x6b71c0: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6b71c0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6b71c4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6b71c4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b71c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6b71c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6b71cc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6b71ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6b71d0: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x6b71d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x6b71d4: 0x8d140024  lw          $s4, 0x24($t0)
    ctx->pc = 0x6b71d4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
    // 0x6b71d8: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6B71D8u;
    SET_GPR_U32(ctx, 31, 0x6B71E0u);
    ctx->pc = 0x6B71DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B71D8u;
    // 0x6b71dc: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6B71D8u, 0x6B71E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B71E0u;
label_6b71e0:
    // 0x6b71e0: 0x3c054d46  lui         $a1, 0x4D46
    ctx->pc = 0x6b71e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19782 << 16));
    // 0x6b71e4: 0x3c065f64  lui         $a2, 0x5F64
    ctx->pc = 0x6b71e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24420 << 16));
    // 0x6b71e8: 0x3c074d46  lui         $a3, 0x4D46
    ctx->pc = 0x6b71e8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19782 << 16));
    // 0x6b71ec: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6b71ecu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6b71f0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x6b71f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b71f4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6b71f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b71f8: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6b71f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6b71fc: 0x34c6726f  ori         $a2, $a2, 0x726F
    ctx->pc = 0x6b71fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29295);
    // 0x6b7200: 0x34e74250  ori         $a3, $a3, 0x4250
    ctx->pc = 0x6b7200u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16976);
    // 0x6b7204: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6b7204u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6b7208: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6B7208u;
    SET_GPR_U32(ctx, 31, 0x6B7210u);
    ctx->pc = 0x6B720Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7208u;
    // 0x6b720c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6B7208u, 0x6B7210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7210u;
label_6b7210:
    // 0x6b7210: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x6b7210u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x6b7214: 0x3c065f64  lui         $a2, 0x5F64
    ctx->pc = 0x6b7214u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24420 << 16));
    // 0x6b7218: 0x3c075453  lui         $a3, 0x5453
    ctx->pc = 0x6b7218u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21587 << 16));
    // 0x6b721c: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6b721cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6b7220: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6b7220u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7224: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x6b7224u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7228: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6b7228u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6b722c: 0x34c6726f  ori         $a2, $a2, 0x726F
    ctx->pc = 0x6b722cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29295);
    // 0x6b7230: 0x34e74250  ori         $a3, $a3, 0x4250
    ctx->pc = 0x6b7230u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16976);
    // 0x6b7234: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x6b7234u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7238: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6b7238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b723c: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6B723Cu;
    SET_GPR_U32(ctx, 31, 0x6B7244u);
    ctx->pc = 0x6B7240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B723Cu;
    // 0x6b7240: 0x34a54250  ori         $a1, $a1, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6B723Cu, 0x6B7244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7244u;
label_6b7244:
    // 0x6b7244: 0x8f83b908  lw          $v1, -0x46F8($gp)
    ctx->pc = 0x6b7244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b7248: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6b7248u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b724c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6b724cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b7250: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x6B7250u;
    SET_GPR_U32(ctx, 31, 0x6B7258u);
    ctx->pc = 0x6B7254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7250u;
    // 0x6b7254: 0x8c65000c  lw          $a1, 0xC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x6B7250u, 0x6B7258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7258u;
label_6b7258:
    // 0x6b7258: 0x8f82b908  lw          $v0, -0x46F8($gp)
    ctx->pc = 0x6b7258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b725c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6b725cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b7260: 0x245018f8  addiu       $s0, $v0, 0x18F8
    ctx->pc = 0x6b7260u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 6392));
    // 0x6b7264: 0x2451601c  addiu       $s1, $v0, 0x601C
    ctx->pc = 0x6b7264u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 24604));
    // 0x6b7268: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6B7268u;
    SET_GPR_U32(ctx, 31, 0x6B7270u);
    ctx->pc = 0x6B726Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7268u;
    // 0x6b726c: 0xac540004  sw          $s4, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6B7268u, 0x6B7270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7270u;
label_6b7270:
    // 0x6b7270: 0x8f82b908  lw          $v0, -0x46F8($gp)
    ctx->pc = 0x6b7270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b7274: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6b7274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7278: 0x26a6ffff  addiu       $a2, $s5, -0x1
    ctx->pc = 0x6b7278u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
    // 0x6b727c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6b727cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7280: 0xc1bcba8  jal         func_6F2EA0
    ctx->pc = 0x6B7280u;
    SET_GPR_U32(ctx, 31, 0x6B7288u);
    ctx->pc = 0x6B7284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7280u;
    // 0x6b7284: 0x8c45000c  lw          $a1, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2EA0u, 0x6B7280u, 0x6B7288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7288u;
label_6b7288:
    // 0x6b7288: 0x8e051588  lw          $a1, 0x1588($s0)
    ctx->pc = 0x6b7288u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5512)));
    // 0x6b728c: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6b728cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6b7290: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6b7290u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7294: 0x2646ffff  addiu       $a2, $s2, -0x1
    ctx->pc = 0x6b7294u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x6b7298: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6b7298u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b729c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6b729cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b72a0: 0xc1bcc20  jal         func_6F3080
    ctx->pc = 0x6B72A0u;
    SET_GPR_U32(ctx, 31, 0x6B72A8u);
    ctx->pc = 0x6B72A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B72A0u;
    // 0x6b72a4: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3080u, 0x6B72A0u, 0x6B72A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B72A8u;
label_6b72a8:
    // 0x6b72a8: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x6B72A8u;
    SET_GPR_U32(ctx, 31, 0x6B72B0u);
    ctx->pc = 0x6B72ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B72A8u;
    // 0x6b72ac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x6B72A8u, 0x6B72B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B72B0u;
label_6b72b0:
    // 0x6b72b0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x6b72b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x6b72b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b72b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b72b8: 0x34421fec  ori         $v0, $v0, 0x1FEC
    ctx->pc = 0x6b72b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8172);
    // 0x6b72bc: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x6b72bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_6b72c0:
    // 0x6b72c0: 0x8f82b908  lw          $v0, -0x46F8($gp)
    ctx->pc = 0x6b72c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b72c4: 0x518c0  sll         $v1, $a1, 3
    ctx->pc = 0x6b72c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x6b72c8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6b72c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6b72cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6b72ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b72d0: 0x2ca4000b  sltiu       $a0, $a1, 0xB
    ctx->pc = 0x6b72d0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6b72d4: 0x6a220007  ldl         $v0, 0x7($s1)
    ctx->pc = 0x6b72d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6b72d8: 0x6e220000  ldr         $v0, 0x0($s1)
    ctx->pc = 0x6b72d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6b72dc: 0xb0623137  sdl         $v0, 0x3137($v1)
    ctx->pc = 0x6b72dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 12599); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b72e0: 0xb4623130  sdr         $v0, 0x3130($v1)
    ctx->pc = 0x6b72e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 12592); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b72e4: 0x1480fff6  bnez        $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6B72E4u;
    {
        const bool branch_taken_0x6b72e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B72E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B72E4u;
        // 0x6b72e8: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b72e4) {
            ctx->pc = 0x6B72C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b72c0;
        }
    }
    ctx->pc = 0x6B72ECu;
    // 0x6b72ec: 0x8f86b908  lw          $a2, -0x46F8($gp)
    ctx->pc = 0x6b72ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b72f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6b72f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b72f4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6b72f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b72f8: 0xc1bcdd4  jal         func_6F3750
    ctx->pc = 0x6B72F8u;
    SET_GPR_U32(ctx, 31, 0x6B7300u);
    ctx->pc = 0x6B72FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B72F8u;
    // 0x6b72fc: 0x24c630d8  addiu       $a2, $a2, 0x30D8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3750u, 0x6B72F8u, 0x6B7300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7300u;
label_6b7300:
    // 0x6b7300: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6b7300u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b7304: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b7304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7308: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6b7308u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b730c: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x6B730Cu;
    SET_GPR_U32(ctx, 31, 0x6B7314u);
    ctx->pc = 0x6B7310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B730Cu;
    // 0x6b7310: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x6B730Cu, 0x6B7314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7314u;
label_6b7314:
    // 0x6b7314: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6b7314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b7318: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6b7318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b731c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6b731cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7320: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x6B7320u;
    SET_GPR_U32(ctx, 31, 0x6B7328u);
    ctx->pc = 0x6B7324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7320u;
    // 0x6b7324: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x6B7320u, 0x6B7328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7328u;
label_6b7328:
    // 0x6b7328: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6B7328u;
    {
        const bool branch_taken_0x6b7328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B732Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7328u;
        // 0x6b732c: 0x26b0ffff  addiu       $s0, $s5, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7328) {
            ctx->pc = 0x6B733Cu;
            goto label_6b733c;
        }
    }
    ctx->pc = 0x6B7330u;
label_6b7330:
    // 0x6b7330: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6b7330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b7334: 0xc16ab6c  jal         func_5AADB0
    ctx->pc = 0x6B7334u;
    SET_GPR_U32(ctx, 31, 0x6B733Cu);
    ctx->pc = 0x6B7338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7334u;
    // 0x6b7338: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AADB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AADB0u, 0x6B7334u, 0x6B733Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B733Cu;
label_6b733c:
    // 0x6b733c: 0xc16acc2  jal         func_5AB308
    ctx->pc = 0x6B733Cu;
    SET_GPR_U32(ctx, 31, 0x6B7344u);
    ctx->pc = 0x6B7340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B733Cu;
    // 0x6b7340: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AB308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB308u, 0x6B733Cu, 0x6B7344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7344u;
label_6b7344:
    // 0x6b7344: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6B7344u;
    {
        const bool branch_taken_0x6b7344 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B7348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7344u;
        // 0x6b7348: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7344) {
            ctx->pc = 0x6B7330u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b7330;
        }
    }
    ctx->pc = 0x6B734Cu;
    // 0x6b734c: 0xc16a5e4  jal         func_5A9790
    ctx->pc = 0x6B734Cu;
    SET_GPR_U32(ctx, 31, 0x6B7354u);
    ctx->pc = 0x6B7350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B734Cu;
    // 0x6b7350: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9790u, 0x6B734Cu, 0x6B7354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7354u;
label_6b7354:
    // 0x6b7354: 0x8f84b908  lw          $a0, -0x46F8($gp)
    ctx->pc = 0x6b7354u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b7358: 0x248517ec  addiu       $a1, $a0, 0x17EC
    ctx->pc = 0x6b7358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 6124));
    // 0x6b735c: 0xc1afbee  jal         func_6BEFB8
    ctx->pc = 0x6B735Cu;
    SET_GPR_U32(ctx, 31, 0x6B7364u);
    ctx->pc = 0x6B7360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B735Cu;
    // 0x6b7360: 0x2484197c  addiu       $a0, $a0, 0x197C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 6524));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEFB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEFB8u, 0x6B735Cu, 0x6B7364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7364u;
label_6b7364:
    // 0x6b7364: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6b7364u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6b7368: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6b7368u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b736c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6b736cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b7370: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6b7370u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b7374: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6b7374u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b7378: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x6b7378u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b737c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b737cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b7380: 0x3e00008  jr          $ra
    ctx->pc = 0x6B7380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B7384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7380u;
        // 0x6b7384: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B7380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B7388u;
}
