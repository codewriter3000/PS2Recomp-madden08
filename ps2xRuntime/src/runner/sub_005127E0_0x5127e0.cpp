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

// Function: sub_005127E0
// Address: 0x5127e0 - 0x512970
void sub_005127E0_0x5127e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005127E0_0x5127e0");
#endif

    switch (ctx->pc) {
        case 0x512830u: goto label_512830;
        case 0x512850u: goto label_512850;
        case 0x512880u: goto label_512880;
        case 0x51288cu: goto label_51288c;
        case 0x51290cu: goto label_51290c;
        case 0x512938u: goto label_512938;
        case 0x512954u: goto label_512954;
        default: break;
    }

    ctx->pc = 0x5127e0u;

    // 0x5127e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5127e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5127e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5127e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5127e8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5127e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5127ec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5127ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5127f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5127f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5127f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5127f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5127f8: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x5127f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5127fc: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x5127fcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x512800: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x512800u;
    {
        const bool branch_taken_0x512800 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x512804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512800u;
        // 0x512804: 0x28820002  slti        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x512800) {
            ctx->pc = 0x512820u;
            goto label_512820;
        }
    }
    ctx->pc = 0x512808u;
    // 0x512808: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x512808u;
    {
        const bool branch_taken_0x512808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51280Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512808u;
        // 0x51280c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512808) {
            ctx->pc = 0x512828u;
            goto label_512828;
        }
    }
    ctx->pc = 0x512810u;
    // 0x512810: 0x10820043  beq         $a0, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x512810u;
    {
        const bool branch_taken_0x512810 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x512814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512810u;
        // 0x512814: 0x24110007  addiu       $s1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512810) {
            ctx->pc = 0x512920u;
            goto label_512920;
        }
    }
    ctx->pc = 0x512818u;
    // 0x512818: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x512818u;
    {
        const bool branch_taken_0x512818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x512818) {
            ctx->pc = 0x512828u;
            goto label_512828;
        }
    }
    ctx->pc = 0x512820u;
label_512820:
    // 0x512820: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x512820u;
    {
        const bool branch_taken_0x512820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x512824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512820u;
        // 0x512824: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512820) {
            ctx->pc = 0x512920u;
            goto label_512920;
        }
    }
    ctx->pc = 0x512828u;
label_512828:
    // 0x512828: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x512828u;
    SET_GPR_U32(ctx, 31, 0x512830u);
    ctx->pc = 0x51282Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512828u;
    // 0x51282c: 0x24110006  addiu       $s1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x512828u, 0x512830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512830u;
label_512830:
    // 0x512830: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x512830u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512834: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x512834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512838: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x512838u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51283c: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x51283cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x512840: 0x3c080060  lui         $t0, 0x60
    ctx->pc = 0x512840u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)96 << 16));
    // 0x512844: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x512844u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x512848: 0xc18bb68  jal         func_62EDA0
    ctx->pc = 0x512848u;
    SET_GPR_U32(ctx, 31, 0x512850u);
    ctx->pc = 0x51284Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512848u;
    // 0x51284c: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EDA0u, 0x512848u, 0x512850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512850u;
label_512850:
    // 0x512850: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x512850u;
    {
        const bool branch_taken_0x512850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x512854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512850u;
        // 0x512854: 0xc7a10010  lwc1        $f1, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x512850) {
            ctx->pc = 0x5128E8u;
            goto label_5128e8;
        }
    }
    ctx->pc = 0x512858u;
    // 0x512858: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x512858u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x51285c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51285cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x512860: 0x0  nop
    ctx->pc = 0x512860u;
    // NOP
    // 0x512864: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x512864u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x512868: 0x0  nop
    ctx->pc = 0x512868u;
    // NOP
    // 0x51286c: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x51286Cu;
    {
        const bool branch_taken_0x51286c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x512870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51286Cu;
        // 0x512870: 0x244501b0  addiu       $a1, $v0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51286c) {
            ctx->pc = 0x5128E8u;
            goto label_5128e8;
        }
    }
    ctx->pc = 0x512874u;
    // 0x512874: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x512874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512878: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x512878u;
    SET_GPR_U32(ctx, 31, 0x512880u);
    ctx->pc = 0x51287Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512878u;
    // 0x51287c: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x512878u, 0x512880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512880u;
label_512880:
    // 0x512880: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x512880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x512884: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x512884u;
    SET_GPR_U32(ctx, 31, 0x51288Cu);
    ctx->pc = 0x512888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512884u;
    // 0x512888: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x512884u, 0x51288Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51288Cu;
label_51288c:
    // 0x51288c: 0x8e0501c8  lw          $a1, 0x1C8($s0)
    ctx->pc = 0x51288cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x512890: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x512890u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x512894: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x512894u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x512898: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x512898u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x51289c: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x51289cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5128a0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5128a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5128a4: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x5128a4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5128a8: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5128A8u;
    {
        const bool branch_taken_0x5128a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5128ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5128A8u;
        // 0x5128ac: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5128a8) {
            ctx->pc = 0x5128C8u;
            goto label_5128c8;
        }
    }
    ctx->pc = 0x5128B0u;
    // 0x5128b0: 0x8e04031c  lw          $a0, 0x31C($s0)
    ctx->pc = 0x5128b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5128b4: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x5128b4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x5128b8: 0x92020318  lbu         $v0, 0x318($s0)
    ctx->pc = 0x5128b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 792)));
    // 0x5128bc: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x5128bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x5128c0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5128C0u;
    {
        const bool branch_taken_0x5128c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5128C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5128C0u;
        // 0x5128c4: 0x2c440001  sltiu       $a0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5128c0) {
            ctx->pc = 0x5128FCu;
            goto label_5128fc;
        }
    }
    ctx->pc = 0x5128C8u;
label_5128c8:
    // 0x5128c8: 0x8e04031c  lw          $a0, 0x31C($s0)
    ctx->pc = 0x5128c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5128cc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5128ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5128d0: 0x24110007  addiu       $s1, $zero, 0x7
    ctx->pc = 0x5128d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5128d4: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x5128d4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x5128d8: 0x92020318  lbu         $v0, 0x318($s0)
    ctx->pc = 0x5128d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 792)));
    // 0x5128dc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5128dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5128e0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5128E0u;
    {
        const bool branch_taken_0x5128e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5128E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5128E0u;
        // 0x5128e4: 0x2c440001  sltiu       $a0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5128e0) {
            ctx->pc = 0x5128FCu;
            goto label_5128fc;
        }
    }
    ctx->pc = 0x5128E8u;
label_5128e8:
    // 0x5128e8: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x5128e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5128ec: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5128ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5128f0: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x5128f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5128f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5128f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5128f8: 0xa0620001  sb          $v0, 0x1($v1)
    ctx->pc = 0x5128f8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 2));
label_5128fc:
    // 0x5128fc: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5128FCu;
    {
        const bool branch_taken_0x5128fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x512900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5128FCu;
        // 0x512900: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5128fc) {
            ctx->pc = 0x512924u;
            goto label_512924;
        }
    }
    ctx->pc = 0x512904u;
    // 0x512904: 0xc144c5c  jal         func_513170
    ctx->pc = 0x512904u;
    SET_GPR_U32(ctx, 31, 0x51290Cu);
    ctx->pc = 0x512908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512904u;
    // 0x512908: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x513170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x513170u, 0x512904u, 0x51290Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51290Cu;
label_51290c:
    // 0x51290c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x51290Cu;
    {
        const bool branch_taken_0x51290c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x512910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51290Cu;
        // 0x512910: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51290c) {
            ctx->pc = 0x512920u;
            goto label_512920;
        }
    }
    ctx->pc = 0x512914u;
    // 0x512914: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x512914u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x512918: 0x24110017  addiu       $s1, $zero, 0x17
    ctx->pc = 0x512918u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x51291c: 0xa0620005  sb          $v0, 0x5($v1)
    ctx->pc = 0x51291cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 2));
label_512920:
    // 0x512920: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x512920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_512924:
    // 0x512924: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x512924u;
    {
        const bool branch_taken_0x512924 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x512928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512924u;
        // 0x512928: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512924) {
            ctx->pc = 0x512940u;
            goto label_512940;
        }
    }
    ctx->pc = 0x51292Cu;
    // 0x51292c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51292cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x512930: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x512930u;
    SET_GPR_U32(ctx, 31, 0x512938u);
    ctx->pc = 0x512934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x512930u;
    // 0x512934: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x512930u, 0x512938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512938u;
label_512938:
    // 0x512938: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x512938u;
    {
        const bool branch_taken_0x512938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51293Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512938u;
        // 0x51293c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512938) {
            ctx->pc = 0x512958u;
            goto label_512958;
        }
    }
    ctx->pc = 0x512940u;
label_512940:
    // 0x512940: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x512940u;
    {
        const bool branch_taken_0x512940 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x512944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512940u;
        // 0x512944: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x512940) {
            ctx->pc = 0x512958u;
            goto label_512958;
        }
    }
    ctx->pc = 0x512948u;
    // 0x512948: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x512948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51294c: 0xc12b2be  jal         func_4ACAF8
    ctx->pc = 0x51294Cu;
    SET_GPR_U32(ctx, 31, 0x512954u);
    ctx->pc = 0x512950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51294Cu;
    // 0x512950: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4ACAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4ACAF8u, 0x51294Cu, 0x512954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x512954u;
label_512954:
    // 0x512954: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x512954u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_512958:
    // 0x512958: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x512958u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51295c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x51295cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x512960: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x512960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x512964: 0x3e00008  jr          $ra
    ctx->pc = 0x512964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x512968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x512964u;
        // 0x512968: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x512964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51296Cu;
    // 0x51296c: 0x0  nop
    ctx->pc = 0x51296cu;
    // NOP
}
