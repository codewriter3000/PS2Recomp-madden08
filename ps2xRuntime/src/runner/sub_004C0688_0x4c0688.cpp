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

// Function: sub_004C0688
// Address: 0x4c0688 - 0x4c0850
void sub_004C0688_0x4c0688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004C0688_0x4c0688");
#endif

    switch (ctx->pc) {
        case 0x4c06ccu: goto label_4c06cc;
        case 0x4c0700u: goto label_4c0700;
        case 0x4c074cu: goto label_4c074c;
        case 0x4c078cu: goto label_4c078c;
        case 0x4c079cu: goto label_4c079c;
        case 0x4c07b0u: goto label_4c07b0;
        case 0x4c07d0u: goto label_4c07d0;
        case 0x4c0840u: goto label_4c0840;
        default: break;
    }

    ctx->pc = 0x4c0688u;

    // 0x4c0688: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4c0688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4c068c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4c068cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0690: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c0690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c0694: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x4c0694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x4c0698: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4c0698u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4c069c: 0x2463fffb  addiu       $v1, $v1, -0x5
    ctx->pc = 0x4c069cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x4c06a0: 0x2c62005f  sltiu       $v0, $v1, 0x5F
    ctx->pc = 0x4c06a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)95) ? 1 : 0);
    // 0x4c06a4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4C06A4u;
    {
        const bool branch_taken_0x4c06a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C06A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C06A4u;
        // 0x4c06a8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c06a4) {
            ctx->pc = 0x4C06C4u;
            goto label_4c06c4;
        }
    }
    ctx->pc = 0x4C06ACu;
    // 0x4c06ac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4c06acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4c06b0: 0x24420840  addiu       $v0, $v0, 0x840
    ctx->pc = 0x4c06b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2112));
    // 0x4c06b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4c06b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4c06b8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4c06b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4c06bc: 0x800008  jr          $a0
    ctx->pc = 0x4C06BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4C06C4u: goto label_4c06c4;
            case 0x4C06CCu: goto label_4c06cc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C06BCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4C06C4u;
label_4c06c4:
    // 0x4c06c4: 0xc1392c2  jal         func_4E4B08
    ctx->pc = 0x4C06C4u;
    SET_GPR_U32(ctx, 31, 0x4C06CCu);
    ctx->pc = 0x4C06C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C06C4u;
    // 0x4c06c8: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E4B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E4B08u, 0x4C06C4u, 0x4C06CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C06CCu;
label_4c06cc:
    // 0x4c06cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c06ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c06d0: 0x3e00008  jr          $ra
    ctx->pc = 0x4C06D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C06D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C06D0u;
        // 0x4c06d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C06D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C06D8u;
    // 0x4c06d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4c06d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4c06dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c06dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c06e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4c06e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4c06e4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4c06e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4c06e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4c06e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c06ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c06ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c06f0: 0xae000154  sw          $zero, 0x154($s0)
    ctx->pc = 0x4c06f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 340), GPR_U32(ctx, 0));
    // 0x4c06f4: 0xa2020009  sb          $v0, 0x9($s0)
    ctx->pc = 0x4c06f4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c06f8: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4C06F8u;
    SET_GPR_U32(ctx, 31, 0x4C0700u);
    ctx->pc = 0x4C06FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C06F8u;
    // 0x4c06fc: 0xae030150  sw          $v1, 0x150($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4C06F8u, 0x4C0700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0700u;
label_4c0700:
    // 0x4c0700: 0x8e09031c  lw          $t1, 0x31C($s0)
    ctx->pc = 0x4c0700u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4c0704: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4c0704u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0708: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4c0708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4c070c: 0x2407002c  addiu       $a3, $zero, 0x2C
    ctx->pc = 0x4c070cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x4c0710: 0x91220001  lbu         $v0, 0x1($t1)
    ctx->pc = 0x4c0710u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x4c0714: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4c0714u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4c0718: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x4c0718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x4c071c: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4c071cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4c0720: 0xa20203fc  sb          $v0, 0x3FC($s0)
    ctx->pc = 0x4c0720u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c0724: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c0724u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c0728: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4c0728u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4c072c: 0x91220001  lbu         $v0, 0x1($t1)
    ctx->pc = 0x4c072cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x4c0730: 0x21102  srl         $v0, $v0, 4
    ctx->pc = 0x4c0730u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
    // 0x4c0734: 0xa20203fd  sb          $v0, 0x3FD($s0)
    ctx->pc = 0x4c0734u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c0738: 0x91230003  lbu         $v1, 0x3($t1)
    ctx->pc = 0x4c0738u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 3)));
    // 0x4c073c: 0xa20303ff  sb          $v1, 0x3FF($s0)
    ctx->pc = 0x4c073cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1023), (uint8_t)GPR_U32(ctx, 3));
    // 0x4c0740: 0x91220002  lbu         $v0, 0x2($t1)
    ctx->pc = 0x4c0740u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 2)));
    // 0x4c0744: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4C0744u;
    SET_GPR_U32(ctx, 31, 0x4C074Cu);
    ctx->pc = 0x4C0748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0744u;
    // 0x4c0748: 0xa20203fe  sb          $v0, 0x3FE($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1022), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4C0744u, 0x4C074Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C074Cu;
label_4c074c:
    // 0x4c074c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4c074cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4c0750: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x4c0750u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4c0754: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4c0754u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c0758: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4c0758u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c075c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4c075cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4c0760: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c0760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c0764: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x4c0764u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x4c0768: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4c0768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c076c: 0x3e00008  jr          $ra
    ctx->pc = 0x4C076Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C0770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C076Cu;
        // 0x4c0770: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C076Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C0774u;
    // 0x4c0774: 0x0  nop
    ctx->pc = 0x4c0774u;
    // NOP
    // 0x4c0778: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4c0778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4c077c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4c077cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4c0780: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c0780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c0784: 0xc175d0a  jal         func_5D7428
    ctx->pc = 0x4C0784u;
    SET_GPR_U32(ctx, 31, 0x4C078Cu);
    ctx->pc = 0x4C0788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0784u;
    // 0x4c0788: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7428u, 0x4C0784u, 0x4C078Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C078Cu;
label_4c078c:
    // 0x4c078c: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4C078Cu;
    {
        const bool branch_taken_0x4c078c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C0790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C078Cu;
        // 0x4c0790: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c078c) {
            ctx->pc = 0x4C07F0u;
            goto label_4c07f0;
        }
    }
    ctx->pc = 0x4C0794u;
    // 0x4c0794: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4C0794u;
    SET_GPR_U32(ctx, 31, 0x4C079Cu);
    ctx->pc = 0x4C0798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0794u;
    // 0x4c0798: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4C0794u, 0x4C079Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C079Cu;
label_4c079c:
    // 0x4c079c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C079Cu;
    {
        const bool branch_taken_0x4c079c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C07A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C079Cu;
        // 0x4c07a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c079c) {
            ctx->pc = 0x4C07B0u;
            goto label_4c07b0;
        }
    }
    ctx->pc = 0x4C07A4u;
    // 0x4c07a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4c07a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c07a8: 0xc147406  jal         func_51D018
    ctx->pc = 0x4C07A8u;
    SET_GPR_U32(ctx, 31, 0x4C07B0u);
    ctx->pc = 0x4C07ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C07A8u;
    // 0x4c07ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x4C07A8u, 0x4C07B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C07B0u;
label_4c07b0:
    // 0x4c07b0: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4c07b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4c07b4: 0x24070050  addiu       $a3, $zero, 0x50
    ctx->pc = 0x4c07b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x4c07b8: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4c07b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4c07bc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4c07bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c07c0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c07c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c07c4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4c07c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4c07c8: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4C07C8u;
    SET_GPR_U32(ctx, 31, 0x4C07D0u);
    ctx->pc = 0x4C07CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C07C8u;
    // 0x4c07cc: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4C07C8u, 0x4C07D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C07D0u;
label_4c07d0:
    // 0x4c07d0: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4c07d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4c07d4: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x4c07d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x4c07d8: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x4c07d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4c07dc: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4c07dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4c07e0: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4c07e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4c07e4: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4c07e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4c07e8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4c07e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c07ec: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x4c07ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_4c07f0:
    // 0x4c07f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4c07f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4c07f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c07f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c07f8: 0x3e00008  jr          $ra
    ctx->pc = 0x4C07F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C07FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C07F8u;
        // 0x4c07fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C07F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C0800u;
    // 0x4c0800: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4c0800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4c0804: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x4c0804u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0808: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4c0808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4c080c: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x4c080cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x4c0810: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x4c0810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x4c0814: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C0814u;
    {
        const bool branch_taken_0x4c0814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c0814) {
            ctx->pc = 0x4C0818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C0814u;
            // 0x4c0818: 0x8c640324  lw          $a0, 0x324($v1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 804)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C0824u;
            goto label_4c0824;
        }
    }
    ctx->pc = 0x4C081Cu;
    // 0x4c081c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4C081Cu;
    {
        const bool branch_taken_0x4c081c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C081Cu;
        // 0x4c0820: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c081c) {
            ctx->pc = 0x4C0844u;
            goto label_4c0844;
        }
    }
    ctx->pc = 0x4C0824u;
label_4c0824:
    // 0x4c0824: 0x60402d  daddu       $t0, $v1, $zero
    ctx->pc = 0x4c0824u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0828: 0x8c650328  lw          $a1, 0x328($v1)
    ctx->pc = 0x4c0828u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 808)));
    // 0x4c082c: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x4c082cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4c0830: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c0830u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c0834: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4c0834u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4c0838: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4C0838u;
    SET_GPR_U32(ctx, 31, 0x4C0840u);
    ctx->pc = 0x4C083Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0838u;
    // 0x4c083c: 0x8c66032c  lw          $a2, 0x32C($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4C0838u, 0x4C0840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0840u;
label_4c0840:
    // 0x4c0840: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c0840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4c0844:
    // 0x4c0844: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4c0844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4c0848: 0x3e00008  jr          $ra
    ctx->pc = 0x4C0848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C084Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0848u;
        // 0x4c084c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C0848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C0850u;
}
