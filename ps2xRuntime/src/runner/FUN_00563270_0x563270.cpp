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

// Function: FUN_00563270
// Address: 0x563270 - 0x563488
void FUN_00563270_0x563270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00563270_0x563270");
#endif

    switch (ctx->pc) {
        case 0x56328cu: goto label_56328c;
        case 0x56329cu: goto label_56329c;
        case 0x5632c0u: goto label_5632c0;
        case 0x563350u: goto label_563350;
        case 0x563374u: goto label_563374;
        case 0x563388u: goto label_563388;
        case 0x563408u: goto label_563408;
        case 0x563420u: goto label_563420;
        case 0x563430u: goto label_563430;
        case 0x563438u: goto label_563438;
        case 0x563468u: goto label_563468;
        case 0x563478u: goto label_563478;
        default: break;
    }

    ctx->pc = 0x563270u;

    // 0x563270: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x563270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x563274: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x563274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x563278: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x563278u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
    // 0x56327c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x56327cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x563280: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x563280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x563284: 0xc149318  jal         func_524C60
    ctx->pc = 0x563284u;
    SET_GPR_U32(ctx, 31, 0x56328Cu);
    ctx->pc = 0x563288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563284u;
    // 0x563288: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524C60u, 0x563284u, 0x56328Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56328Cu;
label_56328c:
    // 0x56328c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x56328Cu;
    {
        const bool branch_taken_0x56328c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x563290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56328Cu;
        // 0x563290: 0x8f83501c  lw          $v1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56328c) {
            ctx->pc = 0x5632A4u;
            goto label_5632a4;
        }
    }
    ctx->pc = 0x563294u;
    // 0x563294: 0xc158c7e  jal         func_5631F8
    ctx->pc = 0x563294u;
    SET_GPR_U32(ctx, 31, 0x56329Cu);
    ctx->pc = 0x5631F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5631F8u, 0x563294u, 0x56329Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56329Cu;
label_56329c:
    // 0x56329c: 0x10400076  beqz        $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x56329Cu;
    {
        const bool branch_taken_0x56329c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5632A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56329Cu;
        // 0x5632a0: 0x8f83501c  lw          $v1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56329c) {
            ctx->pc = 0x563478u;
            goto label_563478;
        }
    }
    ctx->pc = 0x5632A4u;
label_5632a4:
    // 0x5632a4: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x5632a4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x5632a8: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x5632a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x5632ac: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x5632acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x5632b0: 0x1050003a  beq         $v0, $s0, . + 4 + (0x3A << 2)
    ctx->pc = 0x5632B0u;
    {
        const bool branch_taken_0x5632b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x5632B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5632B0u;
        // 0x5632b4: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5632b0) {
            ctx->pc = 0x56339Cu;
            goto label_56339c;
        }
    }
    ctx->pc = 0x5632B8u;
    // 0x5632b8: 0xc149396  jal         func_524E58
    ctx->pc = 0x5632B8u;
    SET_GPR_U32(ctx, 31, 0x5632C0u);
    ctx->pc = 0x5632BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5632B8u;
    // 0x5632bc: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524E58u, 0x5632B8u, 0x5632C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5632C0u;
label_5632c0:
    // 0x5632c0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5632c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5632c4: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x5632c4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
    // 0x5632c8: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x5632c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x5632cc: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x5632ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x5632d0: 0xac500010  sw          $s0, 0x10($v0)
    ctx->pc = 0x5632d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 16));
    // 0x5632d4: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5632D4u;
    {
        const bool branch_taken_0x5632d4 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x5632D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5632D4u;
        // 0x5632d8: 0xac43000c  sw          $v1, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5632d4) {
            ctx->pc = 0x5632F0u;
            goto label_5632f0;
        }
    }
    ctx->pc = 0x5632DCu;
    // 0x5632dc: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x5632dcu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5632e0: 0x0  nop
    ctx->pc = 0x5632e0u;
    // NOP
    // 0x5632e4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5632e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5632e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5632E8u;
    {
        const bool branch_taken_0x5632e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5632e8) {
            ctx->pc = 0x56330Cu;
            goto label_56330c;
        }
    }
    ctx->pc = 0x5632F0u;
label_5632f0:
    // 0x5632f0: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x5632f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x5632f4: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x5632f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x5632f8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5632f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5632fc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5632fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x563300: 0x0  nop
    ctx->pc = 0x563300u;
    // NOP
    // 0x563304: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x563304u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x563308: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x563308u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_56330c:
    // 0x56330c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x56330cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x563310: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x563310u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x563314: 0x0  nop
    ctx->pc = 0x563314u;
    // NOP
    // 0x563318: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x563318u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56331c: 0x0  nop
    ctx->pc = 0x56331cu;
    // NOP
    // 0x563320: 0x45000055  bc1f        . + 4 + (0x55 << 2)
    ctx->pc = 0x563320u;
    {
        const bool branch_taken_0x563320 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x563324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563320u;
        // 0x563324: 0x8f84501c  lw          $a0, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563320) {
            ctx->pc = 0x563478u;
            goto label_563478;
        }
    }
    ctx->pc = 0x563328u;
    // 0x563328: 0x9082001d  lbu         $v0, 0x1D($a0)
    ctx->pc = 0x563328u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 29)));
    // 0x56332c: 0x14400053  bnez        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x56332Cu;
    {
        const bool branch_taken_0x56332c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x563330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56332Cu;
        // 0x563330: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56332c) {
            ctx->pc = 0x56347Cu;
            goto label_56347c;
        }
    }
    ctx->pc = 0x563334u;
    // 0x563334: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x563334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x563338: 0x8c84000c  lw          $a0, 0xC($a0)
    ctx->pc = 0x563338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x56333c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x56333cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x563340: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x563340u;
    {
        const bool branch_taken_0x563340 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x563344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563340u;
        // 0x563344: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563340) {
            ctx->pc = 0x563358u;
            goto label_563358;
        }
    }
    ctx->pc = 0x563348u;
    // 0x563348: 0xc149318  jal         func_524C60
    ctx->pc = 0x563348u;
    SET_GPR_U32(ctx, 31, 0x563350u);
    ctx->pc = 0x524C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524C60u, 0x563348u, 0x563350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563350u;
label_563350:
    // 0x563350: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x563350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x563354: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x563354u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
label_563358:
    // 0x563358: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x563358u;
    {
        const bool branch_taken_0x563358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56335Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563358u;
        // 0x56335c: 0x8f82501c  lw          $v0, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563358) {
            ctx->pc = 0x56337Cu;
            goto label_56337c;
        }
    }
    ctx->pc = 0x563360u;
    // 0x563360: 0x9043001f  lbu         $v1, 0x1F($v0)
    ctx->pc = 0x563360u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 31)));
    // 0x563364: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x563364u;
    {
        const bool branch_taken_0x563364 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x563368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563364u;
        // 0x563368: 0x93859019  lbu         $a1, -0x6FE7($gp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938649)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563364) {
            ctx->pc = 0x563380u;
            goto label_563380;
        }
    }
    ctx->pc = 0x56336Cu;
    // 0x56336c: 0xc158acc  jal         func_562B30
    ctx->pc = 0x56336Cu;
    SET_GPR_U32(ctx, 31, 0x563374u);
    ctx->pc = 0x562B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562B30u, 0x56336Cu, 0x563374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563374u;
label_563374:
    // 0x563374: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x563374u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x563378: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x563378u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
label_56337c:
    // 0x56337c: 0x93859019  lbu         $a1, -0x6FE7($gp)
    ctx->pc = 0x56337cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938649)));
label_563380:
    // 0x563380: 0xc158778  jal         func_561DE0
    ctx->pc = 0x563380u;
    SET_GPR_U32(ctx, 31, 0x563388u);
    ctx->pc = 0x563384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563380u;
    // 0x563384: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x561DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561DE0u, 0x563380u, 0x563388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563388u;
label_563388:
    // 0x563388: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x563388u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x56338c: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x56338cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
    // 0x563390: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x563390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x563394: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x563394u;
    {
        const bool branch_taken_0x563394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x563398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563394u;
        // 0x563398: 0xa062001d  sb          $v0, 0x1D($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 29), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563394) {
            ctx->pc = 0x563478u;
            goto label_563478;
        }
    }
    ctx->pc = 0x56339Cu;
label_56339c:
    // 0x56339c: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x56339cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x5633a0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5633A0u;
    {
        const bool branch_taken_0x5633a0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5633A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5633A0u;
        // 0x5633a4: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5633a0) {
            ctx->pc = 0x5633BCu;
            goto label_5633bc;
        }
    }
    ctx->pc = 0x5633A8u;
    // 0x5633a8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5633a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5633ac: 0x0  nop
    ctx->pc = 0x5633acu;
    // NOP
    // 0x5633b0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5633b0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5633b4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5633B4u;
    {
        const bool branch_taken_0x5633b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5633b4) {
            ctx->pc = 0x5633D4u;
            goto label_5633d4;
        }
    }
    ctx->pc = 0x5633BCu;
label_5633bc:
    // 0x5633bc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5633bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5633c0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5633c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5633c4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5633c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5633c8: 0x0  nop
    ctx->pc = 0x5633c8u;
    // NOP
    // 0x5633cc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5633ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5633d0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x5633d0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_5633d4:
    // 0x5633d4: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5633d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5633d8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5633d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5633dc: 0x0  nop
    ctx->pc = 0x5633dcu;
    // NOP
    // 0x5633e0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5633e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5633e4: 0x0  nop
    ctx->pc = 0x5633e4u;
    // NOP
    // 0x5633e8: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x5633E8u;
    {
        const bool branch_taken_0x5633e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5633e8) {
            ctx->pc = 0x563418u;
            goto label_563418;
        }
    }
    ctx->pc = 0x5633F0u;
    // 0x5633f0: 0x9082001d  lbu         $v0, 0x1D($a0)
    ctx->pc = 0x5633f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 29)));
    // 0x5633f4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5633F4u;
    {
        const bool branch_taken_0x5633f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5633f4) {
            ctx->pc = 0x563418u;
            goto label_563418;
        }
    }
    ctx->pc = 0x5633FCu;
    // 0x5633fc: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x5633fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x563400: 0xc158778  jal         func_561DE0
    ctx->pc = 0x563400u;
    SET_GPR_U32(ctx, 31, 0x563408u);
    ctx->pc = 0x563404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563400u;
    // 0x563404: 0x93859019  lbu         $a1, -0x6FE7($gp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938649)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x561DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561DE0u, 0x563400u, 0x563408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563408u;
label_563408:
    // 0x563408: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x563408u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x56340c: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x56340cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
    // 0x563410: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x563410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x563414: 0xa062001d  sb          $v0, 0x1D($v1)
    ctx->pc = 0x563414u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 29), (uint8_t)GPR_U32(ctx, 2));
label_563418:
    // 0x563418: 0xc158c7e  jal         func_5631F8
    ctx->pc = 0x563418u;
    SET_GPR_U32(ctx, 31, 0x563420u);
    ctx->pc = 0x5631F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5631F8u, 0x563418u, 0x563420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563420u;
label_563420:
    // 0x563420: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x563420u;
    {
        const bool branch_taken_0x563420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x563424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563420u;
        // 0x563424: 0x8f82501c  lw          $v0, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563420) {
            ctx->pc = 0x563478u;
            goto label_563478;
        }
    }
    ctx->pc = 0x563428u;
    // 0x563428: 0xc149396  jal         func_524E58
    ctx->pc = 0x563428u;
    SET_GPR_U32(ctx, 31, 0x563430u);
    ctx->pc = 0x56342Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563428u;
    // 0x56342c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524E58u, 0x563428u, 0x563430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563430u;
label_563430:
    // 0x563430: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x563430u;
    SET_GPR_U32(ctx, 31, 0x563438u);
    ctx->pc = 0x563434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x563430u;
    // 0x563434: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x563430u, 0x563438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563438u;
label_563438:
    // 0x563438: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x563438u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x56343c: 0x8c84278c  lw          $a0, 0x278C($a0)
    ctx->pc = 0x56343cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x91278Cu));
    // 0x563440: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x563440u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x563444: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x563444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x563448: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x563448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56344c: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x56344cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x563450: 0xa3839018  sb          $v1, -0x6FE8($gp)
    ctx->pc = 0x563450u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294938648), (uint8_t)GPR_U32(ctx, 3));
    // 0x563454: 0x9082001e  lbu         $v0, 0x1E($a0)
    ctx->pc = 0x563454u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x563458: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x563458u;
    {
        const bool branch_taken_0x563458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x563458) {
            ctx->pc = 0x563470u;
            goto label_563470;
        }
    }
    ctx->pc = 0x563460u;
    // 0x563460: 0xc158c5c  jal         func_563170
    ctx->pc = 0x563460u;
    SET_GPR_U32(ctx, 31, 0x563468u);
    ctx->pc = 0x563170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x563170u, 0x563460u, 0x563468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563468u;
label_563468:
    // 0x563468: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x563468u;
    {
        const bool branch_taken_0x563468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56346Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563468u;
        // 0x56346c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x563468) {
            ctx->pc = 0x56347Cu;
            goto label_56347c;
        }
    }
    ctx->pc = 0x563470u;
label_563470:
    // 0x563470: 0xc158816  jal         func_562058
    ctx->pc = 0x563470u;
    SET_GPR_U32(ctx, 31, 0x563478u);
    ctx->pc = 0x562058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562058u, 0x563470u, 0x563478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x563478u;
label_563478:
    // 0x563478: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x563478u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_56347c:
    // 0x56347c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56347cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x563480: 0x3e00008  jr          $ra
    ctx->pc = 0x563480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x563484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x563480u;
        // 0x563484: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x563480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x563488u;
}
