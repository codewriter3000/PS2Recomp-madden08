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

// Function: sub_002BD378
// Address: 0x2bd378 - 0x2bd4c0
void sub_002BD378_0x2bd378(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BD378_0x2bd378");
#endif

    switch (ctx->pc) {
        case 0x2bd3dcu: goto label_2bd3dc;
        case 0x2bd3fcu: goto label_2bd3fc;
        case 0x2bd404u: goto label_2bd404;
        case 0x2bd40cu: goto label_2bd40c;
        case 0x2bd42cu: goto label_2bd42c;
        case 0x2bd44cu: goto label_2bd44c;
        case 0x2bd454u: goto label_2bd454;
        case 0x2bd45cu: goto label_2bd45c;
        case 0x2bd470u: goto label_2bd470;
        case 0x2bd49cu: goto label_2bd49c;
        default: break;
    }

    ctx->pc = 0x2bd378u;

    // 0x2bd378: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2bd378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2bd37c: 0x8f8403e0  lw          $a0, 0x3E0($gp)
    ctx->pc = 0x2bd37cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bd380: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2bd380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2bd384: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2bd384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x2bd388: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x2bd388u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x2bd38c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2bd38cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2bd390: 0x3c140088  lui         $s4, 0x88
    ctx->pc = 0x2bd390u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)136 << 16));
    // 0x2bd394: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2bd394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2bd398: 0x269263f8  addiu       $s2, $s4, 0x63F8
    ctx->pc = 0x2bd398u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 25592));
    // 0x2bd39c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2bd39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2bd3a0: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x2bd3a0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x2bd3a4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2bd3a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2bd3a8: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x2bd3a8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x2bd3ac: 0xae8063f8  sw          $zero, 0x63F8($s4)
    ctx->pc = 0x2bd3acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8863F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8863F8u, _value); } while (0);
    // 0x2bd3b0: 0x931821  addu        $v1, $a0, $s3
    ctx->pc = 0x2bd3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x2bd3b4: 0xa6400004  sh          $zero, 0x4($s2)
    ctx->pc = 0x2bd3b4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8863FCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8863FCu, _value); } while (0);
    // 0x2bd3b8: 0xae510008  sw          $s1, 0x8($s2)
    ctx->pc = 0x2bd3b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x886400u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x886400u, _value); } while (0);
    // 0x2bd3bc: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x2bd3bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x886404u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x886404u, _value); } while (0);
    // 0x2bd3c0: 0xac607bd8  sw          $zero, 0x7BD8($v1)
    ctx->pc = 0x2bd3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 31704), GPR_U32(ctx, 0));
    // 0x2bd3c4: 0xac607bd4  sw          $zero, 0x7BD4($v1)
    ctx->pc = 0x2bd3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 31700), GPR_U32(ctx, 0));
    // 0x2bd3c8: 0x8c823030  lw          $v0, 0x3030($a0)
    ctx->pc = 0x2bd3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12336)));
    // 0x2bd3cc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BD3CCu;
    {
        const bool branch_taken_0x2bd3cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD3CCu;
        // 0x2bd3d0: 0x8f8203e0  lw          $v0, 0x3E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd3cc) {
            ctx->pc = 0x2BD3E0u;
            goto label_2bd3e0;
        }
    }
    ctx->pc = 0x2BD3D4u;
    // 0x2bd3d4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2BD3D4u;
    SET_GPR_U32(ctx, 31, 0x2BD3DCu);
    ctx->pc = 0x2BD3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD3D4u;
    // 0x2bd3d8: 0x24843030  addiu       $a0, $a0, 0x3030 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2BD3D4u, 0x2BD3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD3DCu;
label_2bd3dc:
    // 0x2bd3dc: 0x8f8203e0  lw          $v0, 0x3E0($gp)
    ctx->pc = 0x2bd3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
label_2bd3e0:
    // 0x2bd3e0: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x2bd3e0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    // 0x2bd3e4: 0x26104c60  addiu       $s0, $s0, 0x4C60
    ctx->pc = 0x2bd3e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 19552));
    // 0x2bd3e8: 0xac513038  sw          $s1, 0x3038($v0)
    ctx->pc = 0x2bd3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12344), GPR_U32(ctx, 17));
    // 0x2bd3ec: 0xac40303c  sw          $zero, 0x303C($v0)
    ctx->pc = 0x2bd3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12348), GPR_U32(ctx, 0));
    // 0x2bd3f0: 0xac403030  sw          $zero, 0x3030($v0)
    ctx->pc = 0x2bd3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12336), GPR_U32(ctx, 0));
    // 0x2bd3f4: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x2BD3F4u;
    SET_GPR_U32(ctx, 31, 0x2BD3FCu);
    ctx->pc = 0x2BD3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD3F4u;
    // 0x2bd3f8: 0xa4403034  sh          $zero, 0x3034($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 12340), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x2BD3F4u, 0x2BD3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD3FCu;
label_2bd3fc:
    // 0x2bd3fc: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x2BD3FCu;
    SET_GPR_U32(ctx, 31, 0x2BD404u);
    ctx->pc = 0x2BD400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD3FCu;
    // 0x2bd400: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x2BD3FCu, 0x2BD404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD404u;
label_2bd404:
    // 0x2bd404: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x2BD404u;
    SET_GPR_U32(ctx, 31, 0x2BD40Cu);
    ctx->pc = 0x2BD408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD404u;
    // 0x2bd408: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x2BD404u, 0x2BD40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD40Cu;
label_2bd40c:
    // 0x2bd40c: 0x8f8703e0  lw          $a3, 0x3E0($gp)
    ctx->pc = 0x2bd40cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bd410: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2bd410u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd414: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2bd414u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd418: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2bd418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd41c: 0xf31021  addu        $v0, $a3, $s3
    ctx->pc = 0x2bd41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 19)));
    // 0x2bd420: 0x90487d2d  lbu         $t0, 0x7D2D($v0)
    ctx->pc = 0x2bd420u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x2bd424: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BD424u;
    SET_GPR_U32(ctx, 31, 0x2BD42Cu);
    ctx->pc = 0x2BD428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD424u;
    // 0x2bd428: 0x24e73030  addiu       $a3, $a3, 0x3030 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BD424u, 0x2BD42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD42Cu;
label_2bd42c:
    // 0x2bd42c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BD42Cu;
    {
        const bool branch_taken_0x2bd42c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BD430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD42Cu;
        // 0x2bd430: 0x3c100017  lui         $s0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd42c) {
            ctx->pc = 0x2BD444u;
            goto label_2bd444;
        }
    }
    ctx->pc = 0x2BD434u;
    // 0x2bd434: 0x8f8203e0  lw          $v0, 0x3E0($gp)
    ctx->pc = 0x2bd434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bd438: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2bd438u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bd43c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x2bd43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x2bd440: 0xac437bd4  sw          $v1, 0x7BD4($v0)
    ctx->pc = 0x2bd440u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 31700), GPR_U32(ctx, 3));
label_2bd444:
    // 0x2bd444: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x2BD444u;
    SET_GPR_U32(ctx, 31, 0x2BD44Cu);
    ctx->pc = 0x2BD448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD444u;
    // 0x2bd448: 0x26104bf0  addiu       $s0, $s0, 0x4BF0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 19440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x2BD444u, 0x2BD44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD44Cu;
label_2bd44c:
    // 0x2bd44c: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x2BD44Cu;
    SET_GPR_U32(ctx, 31, 0x2BD454u);
    ctx->pc = 0x2BD450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD44Cu;
    // 0x2bd450: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x2BD44Cu, 0x2BD454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD454u;
label_2bd454:
    // 0x2bd454: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x2BD454u;
    SET_GPR_U32(ctx, 31, 0x2BD45Cu);
    ctx->pc = 0x2BD458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD454u;
    // 0x2bd458: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x2BD454u, 0x2BD45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD45Cu;
label_2bd45c:
    // 0x2bd45c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2bd45cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd460: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2bd460u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd464: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2bd464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bd468: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BD468u;
    SET_GPR_U32(ctx, 31, 0x2BD470u);
    ctx->pc = 0x2BD46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD468u;
    // 0x2bd46c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BD468u, 0x2BD470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD470u;
label_2bd470:
    // 0x2bd470: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2BD470u;
    {
        const bool branch_taken_0x2bd470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BD474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD470u;
        // 0x2bd474: 0x8e8263f8  lw          $v0, 0x63F8($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 25592)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd470) {
            ctx->pc = 0x2BD48Cu;
            goto label_2bd48c;
        }
    }
    ctx->pc = 0x2BD478u;
    // 0x2bd478: 0x8f8203e0  lw          $v0, 0x3E0($gp)
    ctx->pc = 0x2bd478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 992)));
    // 0x2bd47c: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2bd47cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2bd480: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x2bd480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x2bd484: 0xac437bd8  sw          $v1, 0x7BD8($v0)
    ctx->pc = 0x2bd484u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 31704), GPR_U32(ctx, 3));
    // 0x2bd488: 0x8e8263f8  lw          $v0, 0x63F8($s4)
    ctx->pc = 0x2bd488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 25592)));
label_2bd48c:
    // 0x2bd48c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BD48Cu;
    {
        const bool branch_taken_0x2bd48c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BD490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD48Cu;
        // 0x2bd490: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bd48c) {
            ctx->pc = 0x2BD4A0u;
            goto label_2bd4a0;
        }
    }
    ctx->pc = 0x2BD494u;
    // 0x2bd494: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2BD494u;
    SET_GPR_U32(ctx, 31, 0x2BD49Cu);
    ctx->pc = 0x2BD498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BD494u;
    // 0x2bd498: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2BD494u, 0x2BD49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BD49Cu;
label_2bd49c:
    // 0x2bd49c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2bd49cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2bd4a0:
    // 0x2bd4a0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2bd4a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2bd4a4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2bd4a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2bd4a8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2bd4a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2bd4ac: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2bd4acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2bd4b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2bd4b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2bd4b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2BD4B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BD4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BD4B4u;
        // 0x2bd4b8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BD4B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BD4BCu;
    // 0x2bd4bc: 0x0  nop
    ctx->pc = 0x2bd4bcu;
    // NOP
}
