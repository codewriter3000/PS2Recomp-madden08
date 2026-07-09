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

// Function: FUN_006b5420
// Address: 0x6b5420 - 0x6b5830
void FUN_006b5420_0x6b5420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b5420_0x6b5420");
#endif

    switch (ctx->pc) {
        case 0x6b5464u: goto label_6b5464;
        case 0x6b5480u: goto label_6b5480;
        case 0x6b54b4u: goto label_6b54b4;
        case 0x6b54ecu: goto label_6b54ec;
        case 0x6b5524u: goto label_6b5524;
        case 0x6b554cu: goto label_6b554c;
        case 0x6b5578u: goto label_6b5578;
        case 0x6b5588u: goto label_6b5588;
        case 0x6b55acu: goto label_6b55ac;
        case 0x6b55b4u: goto label_6b55b4;
        case 0x6b55c4u: goto label_6b55c4;
        case 0x6b55dcu: goto label_6b55dc;
        case 0x6b55ecu: goto label_6b55ec;
        case 0x6b5618u: goto label_6b5618;
        case 0x6b562cu: goto label_6b562c;
        case 0x6b5640u: goto label_6b5640;
        case 0x6b5644u: goto label_6b5644;
        case 0x6b5684u: goto label_6b5684;
        case 0x6b5690u: goto label_6b5690;
        case 0x6b56a4u: goto label_6b56a4;
        case 0x6b56ccu: goto label_6b56cc;
        case 0x6b56ecu: goto label_6b56ec;
        case 0x6b5714u: goto label_6b5714;
        case 0x6b5734u: goto label_6b5734;
        case 0x6b575cu: goto label_6b575c;
        case 0x6b577cu: goto label_6b577c;
        case 0x6b5788u: goto label_6b5788;
        case 0x6b579cu: goto label_6b579c;
        case 0x6b57b0u: goto label_6b57b0;
        case 0x6b57d0u: goto label_6b57d0;
        case 0x6b57e4u: goto label_6b57e4;
        case 0x6b57f8u: goto label_6b57f8;
        case 0x6b5800u: goto label_6b5800;
        default: break;
    }

    ctx->pc = 0x6b5420u;

    // 0x6b5420: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x6b5420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x6b5424: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b5424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5428: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6b5428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6b542c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x6b542cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6b5430: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x6b5430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x6b5434: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x6b5434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x6b5438: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x6b5438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x6b543c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x6b543cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x6b5440: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x6b5440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x6b5444: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x6b5444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x6b5448: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x6b5448u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b544c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x6b544cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x6b5450: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x6b5450u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5454: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x6b5454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x6b5458: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6b5458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6b545c: 0xc1ad4c6  jal         func_6B5318
    ctx->pc = 0x6B545Cu;
    SET_GPR_U32(ctx, 31, 0x6B5464u);
    ctx->pc = 0x6B5460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B545Cu;
    // 0x6b5460: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B5318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B5318u, 0x6B545Cu, 0x6B5464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5464u;
label_6b5464:
    // 0x6b5464: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b5464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5468: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6b5468u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b546c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b546cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5470: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6b5470u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b5474: 0x8c64001c  lw          $a0, 0x1C($v1)
    ctx->pc = 0x6b5474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x6b5478: 0xc1acff6  jal         func_6B3FD8
    ctx->pc = 0x6B5478u;
    SET_GPR_U32(ctx, 31, 0x6B5480u);
    ctx->pc = 0x6B547Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5478u;
    // 0x6b547c: 0x8c760018  lw          $s6, 0x18($v1) (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B3FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B3FD8u, 0x6B5478u, 0x6B5480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5480u;
label_6b5480:
    // 0x6b5480: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b5480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5484: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6b5484u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6b5488: 0x3c065f64  lui         $a2, 0x5F64
    ctx->pc = 0x6b5488u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24420 << 16));
    // 0x6b548c: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x6b548cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x6b5490: 0x8c440024  lw          $a0, 0x24($v0)
    ctx->pc = 0x6b5490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x6b5494: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6b5494u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6b5498: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6b5498u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6b549c: 0x34c6726f  ori         $a2, $a2, 0x726F
    ctx->pc = 0x6b549cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29295);
    // 0x6b54a0: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x6b54a0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x6b54a4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6b54a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b54a8: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6b54a8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6b54ac: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6B54ACu;
    SET_GPR_U32(ctx, 31, 0x6B54B4u);
    ctx->pc = 0x6B54B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B54ACu;
    // 0x6b54b0: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6B54ACu, 0x6B54B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B54B4u;
label_6b54b4:
    // 0x6b54b4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6b54b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b54b8: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6b54b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6b54bc: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b54bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b54c0: 0x3c065453  lui         $a2, 0x5453
    ctx->pc = 0x6b54c0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21587 << 16));
    // 0x6b54c4: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x6b54c4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x6b54c8: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6b54c8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6b54cc: 0x8c440024  lw          $a0, 0x24($v0)
    ctx->pc = 0x6b54ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x6b54d0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6b54d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b54d4: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6b54d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6b54d8: 0x34c64250  ori         $a2, $a2, 0x4250
    ctx->pc = 0x6b54d8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16976);
    // 0x6b54dc: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x6b54dcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x6b54e0: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6b54e0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6b54e4: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6B54E4u;
    SET_GPR_U32(ctx, 31, 0x6B54ECu);
    ctx->pc = 0x6B54E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B54E4u;
    // 0x6b54e8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6B54E4u, 0x6B54ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B54ECu;
label_6b54ec:
    // 0x6b54ec: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x6b54ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b54f0: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x6b54f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x6b54f4: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b54f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b54f8: 0x3c064d46  lui         $a2, 0x4D46
    ctx->pc = 0x6b54f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19782 << 16));
    // 0x6b54fc: 0x3c075453  lui         $a3, 0x5453
    ctx->pc = 0x6b54fcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21587 << 16));
    // 0x6b5500: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6b5500u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6b5504: 0x8c440024  lw          $a0, 0x24($v0)
    ctx->pc = 0x6b5504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x6b5508: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6b5508u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6b550c: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x6b550cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5510: 0x34c64250  ori         $a2, $a2, 0x4250
    ctx->pc = 0x6b5510u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16976);
    // 0x6b5514: 0x34e74250  ori         $a3, $a3, 0x4250
    ctx->pc = 0x6b5514u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)16976);
    // 0x6b5518: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6b5518u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6b551c: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6B551Cu;
    SET_GPR_U32(ctx, 31, 0x6B5524u);
    ctx->pc = 0x6B5520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B551Cu;
    // 0x6b5520: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6B551Cu, 0x6B5524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5524u;
label_6b5524:
    // 0x6b5524: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x6b5524u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5528: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6b5528u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6b552c: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b552cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5530: 0x3c08008e  lui         $t0, 0x8E
    ctx->pc = 0x6b5530u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)142 << 16));
    // 0x6b5534: 0x24a54760  addiu       $a1, $a1, 0x4760
    ctx->pc = 0x6b5534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18272));
    // 0x6b5538: 0x250847a0  addiu       $t0, $t0, 0x47A0
    ctx->pc = 0x6b5538u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 18336));
    // 0x6b553c: 0x8c460024  lw          $a2, 0x24($v0)
    ctx->pc = 0x6b553cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x6b5540: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b5540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5544: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6B5544u;
    SET_GPR_U32(ctx, 31, 0x6B554Cu);
    ctx->pc = 0x6B5548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5544u;
    // 0x6b5548: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6B5544u, 0x6B554Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B554Cu;
label_6b554c:
    // 0x6b554c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6b554cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b5550: 0x1283004c  beq         $s4, $v1, . + 4 + (0x4C << 2)
    ctx->pc = 0x6B5550u;
    {
        const bool branch_taken_0x6b5550 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        ctx->pc = 0x6B5554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5550u;
        // 0x6b5554: 0x8f87b8d8  lw          $a3, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5550) {
            ctx->pc = 0x6B5684u;
            goto label_6b5684;
        }
    }
    ctx->pc = 0x6B5558u;
    // 0x6b5558: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x6b5558u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    // 0x6b555c: 0x2673ffff  addiu       $s3, $s3, -0x1
    ctx->pc = 0x6b555cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    // 0x6b5560: 0x36526408  ori         $s2, $s2, 0x6408
    ctx->pc = 0x6b5560u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)25608);
    // 0x6b5564: 0x8ce40024  lw          $a0, 0x24($a3)
    ctx->pc = 0x6b5564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 36)));
    // 0x6b5568: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6b5568u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b556c: 0xf23821  addu        $a3, $a3, $s2
    ctx->pc = 0x6b556cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 18)));
    // 0x6b5570: 0xc1bcc96  jal         func_6F3258
    ctx->pc = 0x6B5570u;
    SET_GPR_U32(ctx, 31, 0x6B5578u);
    ctx->pc = 0x6B5574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5570u;
    // 0x6b5574: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3258u, 0x6B5570u, 0x6B5578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5578u;
label_6b5578:
    // 0x6b5578: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x6b5578u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x6b557c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6b557cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5580: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6B5580u;
    SET_GPR_U32(ctx, 31, 0x6B5588u);
    ctx->pc = 0x6B5584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5580u;
    // 0x6b5584: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6B5580u, 0x6B5588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5588u;
label_6b5588:
    // 0x6b5588: 0x36314e40  ori         $s1, $s1, 0x4E40
    ctx->pc = 0x6b5588u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)20032);
    // 0x6b558c: 0x8f86b8d8  lw          $a2, -0x4728($gp)
    ctx->pc = 0x6b558cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5590: 0x3c08ffff  lui         $t0, 0xFFFF
    ctx->pc = 0x6b5590u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65535 << 16));
    // 0x6b5594: 0x3508ffff  ori         $t0, $t0, 0xFFFF
    ctx->pc = 0x6b5594u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)65535);
    // 0x6b5598: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6b5598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b559c: 0xd13821  addu        $a3, $a2, $s1
    ctx->pc = 0x6b559cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x6b55a0: 0x8cc40024  lw          $a0, 0x24($a2)
    ctx->pc = 0x6b55a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
    // 0x6b55a4: 0xc1bcc54  jal         func_6F3150
    ctx->pc = 0x6B55A4u;
    SET_GPR_U32(ctx, 31, 0x6B55ACu);
    ctx->pc = 0x6B55A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B55A4u;
    // 0x6b55a8: 0x24c60a28  addiu       $a2, $a2, 0xA28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3150u, 0x6B55A4u, 0x6B55ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B55ACu;
label_6b55ac:
    // 0x6b55ac: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x6B55ACu;
    SET_GPR_U32(ctx, 31, 0x6B55B4u);
    ctx->pc = 0x6B55B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B55ACu;
    // 0x6b55b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x6B55ACu, 0x6B55B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B55B4u;
label_6b55b4:
    // 0x6b55b4: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b55b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b55b8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6b55b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b55bc: 0xc1bcc02  jal         func_6F3008
    ctx->pc = 0x6B55BCu;
    SET_GPR_U32(ctx, 31, 0x6B55C4u);
    ctx->pc = 0x6B55C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B55BCu;
    // 0x6b55c0: 0x8c440024  lw          $a0, 0x24($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3008u, 0x6B55BCu, 0x6B55C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B55C4u;
label_6b55c4:
    // 0x6b55c4: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b55c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b55c8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6b55c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b55cc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x6b55ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b55d0: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x6b55d0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b55d4: 0xc1bbce2  jal         func_6EF388
    ctx->pc = 0x6B55D4u;
    SET_GPR_U32(ctx, 31, 0x6B55DCu);
    ctx->pc = 0x6B55D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B55D4u;
    // 0x6b55d8: 0x8c640024  lw          $a0, 0x24($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF388u, 0x6B55D4u, 0x6B55DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B55DCu;
label_6b55dc:
    // 0x6b55dc: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b55dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b55e0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6b55e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b55e4: 0xc1bcc02  jal         func_6F3008
    ctx->pc = 0x6B55E4u;
    SET_GPR_U32(ctx, 31, 0x6B55ECu);
    ctx->pc = 0x6B55E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B55E4u;
    // 0x6b55e8: 0x8c640024  lw          $a0, 0x24($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3008u, 0x6B55E4u, 0x6B55ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B55ECu;
label_6b55ec:
    // 0x6b55ec: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b55ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b55f0: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x6b55f0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
    // 0x6b55f4: 0x3c053144  lui         $a1, 0x3144
    ctx->pc = 0x6b55f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)12612 << 16));
    // 0x6b55f8: 0x3c043254  lui         $a0, 0x3254
    ctx->pc = 0x6b55f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12884 << 16));
    // 0x6b55fc: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x6b55fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x6b5600: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6b5600u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6b5604: 0x90662a78  lbu         $a2, 0x2A78($v1)
    ctx->pc = 0x6b5604u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10872)));
    // 0x6b5608: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x6b5608u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x6b560c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x6b560cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5610: 0xc1bb7be  jal         func_6EDEF8
    ctx->pc = 0x6B5610u;
    SET_GPR_U32(ctx, 31, 0x6B5618u);
    ctx->pc = 0x6B5614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5610u;
    // 0x6b5614: 0xa6200a  movz        $a0, $a1, $a2 (Delay Slot)
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEF8u, 0x6B5610u, 0x6B5618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5618u;
label_6b5618:
    // 0x6b5618: 0x8f85b8d8  lw          $a1, -0x4728($gp)
    ctx->pc = 0x6b5618u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b561c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b561cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5620: 0xb23021  addu        $a2, $a1, $s2
    ctx->pc = 0x6b5620u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x6b5624: 0xc1bbc6c  jal         func_6EF1B0
    ctx->pc = 0x6B5624u;
    SET_GPR_U32(ctx, 31, 0x6B562Cu);
    ctx->pc = 0x6B5628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5624u;
    // 0x6b5628: 0xb12821  addu        $a1, $a1, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF1B0u, 0x6B5624u, 0x6B562Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B562Cu;
label_6b562c:
    // 0x6b562c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6b562cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5630: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6B5630u;
    {
        const bool branch_taken_0x6b5630 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5630u;
        // 0x6b5634: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5630) {
            ctx->pc = 0x6B5684u;
            goto label_6b5684;
        }
    }
    ctx->pc = 0x6B5638u;
    // 0x6b5638: 0x8f85b8d8  lw          $a1, -0x4728($gp)
    ctx->pc = 0x6b5638u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b563c: 0x0  nop
    ctx->pc = 0x6b563cu;
    // NOP
label_6b5640:
    // 0x6b5640: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x6b5640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_6b5644:
    // 0x6b5644: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x6b5644u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6b5648: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6B5648u;
    {
        const bool branch_taken_0x6b5648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B564Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5648u;
        // 0x6b564c: 0x72080  sll         $a0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5648) {
            ctx->pc = 0x6B5684u;
            goto label_6b5684;
        }
    }
    ctx->pc = 0x6B5650u;
    // 0x6b5650: 0xa43021  addu        $a2, $a1, $a0
    ctx->pc = 0x6b5650u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x6b5654: 0x90c2052b  lbu         $v0, 0x52B($a2)
    ctx->pc = 0x6b5654u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1323)));
    // 0x6b5658: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x6B5658u;
    {
        const bool branch_taken_0x6b5658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B565Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5658u;
        // 0x6b565c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5658) {
            ctx->pc = 0x6B5640u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b5640;
        }
    }
    ctx->pc = 0x6B5660u;
    // 0x6b5660: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x6b5660u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5664: 0x94430528  lhu         $v1, 0x528($v0)
    ctx->pc = 0x6b5664u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 1320)));
    // 0x6b5668: 0x5470fff6  bnel        $v1, $s0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6B5668u;
    {
        const bool branch_taken_0x6b5668 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x6b5668) {
            ctx->pc = 0x6B566Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B5668u;
            // 0x6b566c: 0x8ca20014  lw          $v0, 0x14($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B5644u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b5644;
        }
    }
    ctx->pc = 0x6B5670u;
    // 0x6b5670: 0xa0c0052a  sb          $zero, 0x52A($a2)
    ctx->pc = 0x6b5670u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1322), (uint8_t)GPR_U32(ctx, 0));
    // 0x6b5674: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b5674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5678: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6b5678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6b567c: 0xc1ad232  jal         func_6B48C8
    ctx->pc = 0x6B567Cu;
    SET_GPR_U32(ctx, 31, 0x6B5684u);
    ctx->pc = 0x6B5680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B567Cu;
    // 0x6b5680: 0xa040002a  sb          $zero, 0x2A($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 42), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B48C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B48C8u, 0x6B567Cu, 0x6B5684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5684u;
label_6b5684:
    // 0x6b5684: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b5684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5688: 0xc1bb7be  jal         func_6EDEF8
    ctx->pc = 0x6B5688u;
    SET_GPR_U32(ctx, 31, 0x6B5690u);
    ctx->pc = 0x6B568Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5688u;
    // 0x6b568c: 0x8c440024  lw          $a0, 0x24($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEF8u, 0x6B5688u, 0x6B5690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5690u;
label_6b5690:
    // 0x6b5690: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b5690u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5694: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x6b5694u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5698: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6b5698u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b569c: 0xc1acff6  jal         func_6B3FD8
    ctx->pc = 0x6B569Cu;
    SET_GPR_U32(ctx, 31, 0x6B56A4u);
    ctx->pc = 0x6B56A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B569Cu;
    // 0x6b56a0: 0x8c64001c  lw          $a0, 0x1C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B3FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B3FD8u, 0x6B569Cu, 0x6B56A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B56A4u;
label_6b56a4:
    // 0x6b56a4: 0x13d70013  beq         $fp, $s7, . + 4 + (0x13 << 2)
    ctx->pc = 0x6B56A4u;
    {
        const bool branch_taken_0x6b56a4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 23));
        ctx->pc = 0x6B56A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B56A4u;
        // 0x6b56a8: 0x8f82b8d8  lw          $v0, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b56a4) {
            ctx->pc = 0x6B56F4u;
            goto label_6b56f4;
        }
    }
    ctx->pc = 0x6B56ACu;
    // 0x6b56ac: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x6b56acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x6b56b0: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x6b56b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6b56b4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6b56b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b56b8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6b56b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6b56bc: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b56bcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b56c0: 0x64280a  movz        $a1, $v1, $a0
    ctx->pc = 0x6b56c0u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x6b56c4: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x6B56C4u;
    SET_GPR_U32(ctx, 31, 0x6B56CCu);
    ctx->pc = 0x6B56C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B56C4u;
    // 0x6b56c8: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x6B56C4u, 0x6B56CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B56CCu;
label_6b56cc:
    // 0x6b56cc: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b56ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b56d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b56d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b56d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6b56d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b56d8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6b56d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b56dc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6b56dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6b56e0: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b56e0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b56e4: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x6B56E4u;
    SET_GPR_U32(ctx, 31, 0x6B56ECu);
    ctx->pc = 0x6B56E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B56E4u;
    // 0x6b56e8: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x6B56E4u, 0x6B56ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B56ECu;
label_6b56ec:
    // 0x6b56ec: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6B56ECu;
    {
        const bool branch_taken_0x6b56ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B56F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B56ECu;
        // 0x6b56f0: 0x8f82b8d8  lw          $v0, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b56ec) {
            ctx->pc = 0x6B5738u;
            goto label_6b5738;
        }
    }
    ctx->pc = 0x6B56F4u;
label_6b56f4:
    // 0x6b56f4: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x6b56f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x6b56f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b56f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b56fc: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x6b56fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6b5700: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6b5700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6b5704: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6b5704u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b5708: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b5708u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b570c: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x6B570Cu;
    SET_GPR_U32(ctx, 31, 0x6B5714u);
    ctx->pc = 0x6B5710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B570Cu;
    // 0x6b5710: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x6B570Cu, 0x6B5714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5714u;
label_6b5714:
    // 0x6b5714: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b5714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5718: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b5718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b571c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6b571cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b5720: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6b5720u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b5724: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6b5724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6b5728: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b5728u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b572c: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x6B572Cu;
    SET_GPR_U32(ctx, 31, 0x6B5734u);
    ctx->pc = 0x6B5730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B572Cu;
    // 0x6b5730: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x6B572Cu, 0x6B5734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5734u;
label_6b5734:
    // 0x6b5734: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b5734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
label_6b5738:
    // 0x6b5738: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x6b5738u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x6b573c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6b573cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b5740: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6b5740u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5744: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6b5744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6b5748: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6b5748u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b574c: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b574cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b5750: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x6b5750u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x6b5754: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x6B5754u;
    SET_GPR_U32(ctx, 31, 0x6B575Cu);
    ctx->pc = 0x6B5758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5754u;
    // 0x6b5758: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x6B5754u, 0x6B575Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B575Cu;
label_6b575c:
    // 0x6b575c: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b575cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5760: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x6b5760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6b5764: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6b5764u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5768: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6b5768u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b576c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6b576cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6b5770: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b5770u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b5774: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x6B5774u;
    SET_GPR_U32(ctx, 31, 0x6B577Cu);
    ctx->pc = 0x6B5778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5774u;
    // 0x6b5778: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x6B5774u, 0x6B577Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B577Cu;
label_6b577c:
    // 0x6b577c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6B577Cu;
    {
        const bool branch_taken_0x6b577c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B577Cu;
        // 0x6b5780: 0x8f82b8d8  lw          $v0, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b577c) {
            ctx->pc = 0x6B57A0u;
            goto label_6b57a0;
        }
    }
    ctx->pc = 0x6B5784u;
    // 0x6b5784: 0x0  nop
    ctx->pc = 0x6b5784u;
    // NOP
label_6b5788:
    // 0x6b5788: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6b5788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b578c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x6b578cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6b5790: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b5790u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b5794: 0xc16ab6c  jal         func_5AADB0
    ctx->pc = 0x6B5794u;
    SET_GPR_U32(ctx, 31, 0x6B579Cu);
    ctx->pc = 0x6B5798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5794u;
    // 0x6b5798: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AADB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AADB0u, 0x6B5794u, 0x6B579Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B579Cu;
label_6b579c:
    // 0x6b579c: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b579cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
label_6b57a0:
    // 0x6b57a0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x6b57a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6b57a4: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b57a4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b57a8: 0xc16acc2  jal         func_5AB308
    ctx->pc = 0x6B57A8u;
    SET_GPR_U32(ctx, 31, 0x6B57B0u);
    ctx->pc = 0x6B57ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B57A8u;
    // 0x6b57ac: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AB308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB308u, 0x6B57A8u, 0x6B57B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B57B0u;
label_6b57b0:
    // 0x6b57b0: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x6B57B0u;
    {
        const bool branch_taken_0x6b57b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B57B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B57B0u;
        // 0x6b57b4: 0x8f82b8d8  lw          $v0, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b57b0) {
            ctx->pc = 0x6B5788u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b5788;
        }
    }
    ctx->pc = 0x6B57B8u;
    // 0x6b57b8: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x6b57b8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x6b57bc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x6b57bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6b57c0: 0x90502a78  lbu         $s0, 0x2A78($v0)
    ctx->pc = 0x6b57c0u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b57c4: 0x2e040001  sltiu       $a0, $s0, 0x1
    ctx->pc = 0x6b57c4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6b57c8: 0xc16b0c0  jal         func_5AC300
    ctx->pc = 0x6B57C8u;
    SET_GPR_U32(ctx, 31, 0x6B57D0u);
    ctx->pc = 0x6B57CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B57C8u;
    // 0x6b57cc: 0x10802b  sltu        $s0, $zero, $s0 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC300u, 0x6B57C8u, 0x6B57D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B57D0u;
label_6b57d0:
    // 0x6b57d0: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x6b57d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x6b57d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6b57d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b57d8: 0x34a51fec  ori         $a1, $a1, 0x1FEC
    ctx->pc = 0x6b57d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8172);
    // 0x6b57dc: 0xc16b082  jal         func_5AC208
    ctx->pc = 0x6B57DCu;
    SET_GPR_U32(ctx, 31, 0x6B57E4u);
    ctx->pc = 0x6B57E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B57DCu;
    // 0x6b57e0: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC208u, 0x6B57DCu, 0x6B57E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B57E4u;
label_6b57e4:
    // 0x6b57e4: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b57e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b57e8: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x6b57e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6b57ec: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b57ecu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b57f0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x6B57F0u;
    SET_GPR_U32(ctx, 31, 0x6B57F8u);
    ctx->pc = 0x6B57F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B57F0u;
    // 0x6b57f4: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x6B57F0u, 0x6B57F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B57F8u;
label_6b57f8:
    // 0x6b57f8: 0xc1ad3a8  jal         func_6B4EA0
    ctx->pc = 0x6B57F8u;
    SET_GPR_U32(ctx, 31, 0x6B5800u);
    ctx->pc = 0x6B57FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B57F8u;
    // 0x6b57fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B4EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B4EA0u, 0x6B57F8u, 0x6B5800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5800u;
label_6b5800:
    // 0x6b5800: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x6b5800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6b5804: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x6b5804u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6b5808: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x6b5808u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6b580c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x6b580cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6b5810: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x6b5810u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6b5814: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x6b5814u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b5818: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x6b5818u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b581c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x6b581cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b5820: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x6b5820u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b5824: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6b5824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b5828: 0x3e00008  jr          $ra
    ctx->pc = 0x6B5828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B582Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5828u;
        // 0x6b582c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B5828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B5830u;
}
