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

// Function: sub_003E3678
// Address: 0x3e3678 - 0x3e39f8
void sub_003E3678_0x3e3678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E3678_0x3e3678");
#endif

    switch (ctx->pc) {
        case 0x3e36ecu: goto label_3e36ec;
        case 0x3e3750u: goto label_3e3750;
        case 0x3e37a4u: goto label_3e37a4;
        case 0x3e37f4u: goto label_3e37f4;
        case 0x3e3844u: goto label_3e3844;
        case 0x3e3868u: goto label_3e3868;
        case 0x3e3894u: goto label_3e3894;
        case 0x3e395cu: goto label_3e395c;
        case 0x3e3988u: goto label_3e3988;
        case 0x3e39e8u: goto label_3e39e8;
        default: break;
    }

    ctx->pc = 0x3e3678u;

label_3e3678:
    // 0x3e3678: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3e3678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3e367c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3e367cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3e3680: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e3680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e3684: 0x10a0001c  beqz        $a1, . + 4 + (0x1C << 2)
    ctx->pc = 0x3E3684u;
    {
        const bool branch_taken_0x3e3684 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E3688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3684u;
        // 0x3e3688: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3684) {
            ctx->pc = 0x3E36F8u;
            goto label_3e36f8;
        }
    }
    ctx->pc = 0x3E368Cu;
    // 0x3e368c: 0x8e040184  lw          $a0, 0x184($s0)
    ctx->pc = 0x3e368cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x3e3690: 0x8e020188  lw          $v0, 0x188($s0)
    ctx->pc = 0x3e3690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 392)));
    // 0x3e3694: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x3e3694u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3e3698: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3E3698u;
    {
        const bool branch_taken_0x3e3698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E369Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3698u;
        // 0x3e369c: 0x3c030fff  lui         $v1, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3698) {
            ctx->pc = 0x3E36F4u;
            goto label_3e36f4;
        }
    }
    ctx->pc = 0x3E36A0u;
    // 0x3e36a0: 0x8e020190  lw          $v0, 0x190($s0)
    ctx->pc = 0x3e36a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 400)));
    // 0x3e36a4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x3e36a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x3e36a8: 0x3c072000  lui         $a3, 0x2000
    ctx->pc = 0x3e36a8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)8192 << 16));
    // 0x3e36ac: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3e36acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x3e36b0: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x3e36b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3e36b4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x3e36b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x3e36b8: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x3e36b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x3e36bc: 0x68460007  ldl         $a2, 0x7($v0)
    ctx->pc = 0x3e36bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3e36c0: 0x6c460000  ldr         $a2, 0x0($v0)
    ctx->pc = 0x3e36c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3e36c4: 0xb0860007  sdl         $a2, 0x7($a0)
    ctx->pc = 0x3e36c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e36c8: 0xb4860000  sdr         $a2, 0x0($a0)
    ctx->pc = 0x3e36c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e36cc: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x3e36ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3e36d0: 0x8e050190  lw          $a1, 0x190($s0)
    ctx->pc = 0x3e36d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 400)));
    // 0x3e36d4: 0x8e020184  lw          $v0, 0x184($s0)
    ctx->pc = 0x3e36d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
    // 0x3e36d8: 0x8c860000  lw          $a2, 0x0($a0)
    ctx->pc = 0x3e36d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3e36dc: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x3e36dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x3e36e0: 0xa32824  and         $a1, $a1, $v1
    ctx->pc = 0x3e36e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x3e36e4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x3E36E4u;
    SET_GPR_U32(ctx, 31, 0x3E36ECu);
    ctx->pc = 0x3E36E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E36E4u;
    // 0x3e36e8: 0xa72825  or          $a1, $a1, $a3 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3E36E4u, 0x3E36ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E36ECu;
label_3e36ec:
    // 0x3e36ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3E36ECu;
    {
        const bool branch_taken_0x3e36ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E36F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E36ECu;
        // 0x3e36f0: 0x8e030184  lw          $v1, 0x184($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e36ec) {
            ctx->pc = 0x3E36FCu;
            goto label_3e36fc;
        }
    }
    ctx->pc = 0x3E36F4u;
label_3e36f4:
    // 0x3e36f4: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x3e36f4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_3e36f8:
    // 0x3e36f8: 0x8e030184  lw          $v1, 0x184($s0)
    ctx->pc = 0x3e36f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
label_3e36fc:
    // 0x3e36fc: 0x8e020188  lw          $v0, 0x188($s0)
    ctx->pc = 0x3e36fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 392)));
    // 0x3e3700: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3e3700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e3704: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e3704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e3708: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x3e3708u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3e370c: 0x3e00008  jr          $ra
    ctx->pc = 0x3E370Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E3710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E370Cu;
        // 0x3e3710: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E370Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E3714u;
    // 0x3e3714: 0x0  nop
    ctx->pc = 0x3e3714u;
    // NOP
    // 0x3e3718: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3e3718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3e371c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3e371cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3e3720: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3e3720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3e3724: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3e3724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3728: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3e3728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3e372c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3e372cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3730: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3e3730u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3e3734: 0xafa50014  sw          $a1, 0x14($sp)
    ctx->pc = 0x3e3734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 5));
    // 0x3e3738: 0x8e220188  lw          $v0, 0x188($s1)
    ctx->pc = 0x3e3738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x3e373c: 0x441000f  bgez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3E373Cu;
    {
        const bool branch_taken_0x3e373c = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x3E3740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E373Cu;
        // 0x3e3740: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e373c) {
            ctx->pc = 0x3E377Cu;
            goto label_3e377c;
        }
    }
    ctx->pc = 0x3E3744u;
    // 0x3e3744: 0x8e240190  lw          $a0, 0x190($s1)
    ctx->pc = 0x3e3744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 400)));
    // 0x3e3748: 0xc0f4cfa  jal         func_3D33E8
    ctx->pc = 0x3E3748u;
    SET_GPR_U32(ctx, 31, 0x3E3750u);
    ctx->pc = 0x3E374Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3748u;
    // 0x3e374c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D33E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D33E8u, 0x3E3748u, 0x3E3750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3750u;
label_3e3750:
    // 0x3e3750: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e3750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3754: 0x482000a  bltzl       $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x3E3754u;
    {
        const bool branch_taken_0x3e3754 = (GPR_S32(ctx, 4) < 0);
        if (branch_taken_0x3e3754) {
            ctx->pc = 0x3E3758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E3754u;
            // 0x3e3758: 0x8e230184  lw          $v1, 0x184($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E3780u;
            goto label_3e3780;
        }
    }
    ctx->pc = 0x3E375Cu;
    // 0x3e375c: 0x8e220180  lw          $v0, 0x180($s1)
    ctx->pc = 0x3e375cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 384)));
    // 0x3e3760: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E3760u;
    {
        const bool branch_taken_0x3e3760 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E3764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3760u;
        // 0x3e3764: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3760) {
            ctx->pc = 0x3E377Cu;
            goto label_3e377c;
        }
    }
    ctx->pc = 0x3E3768u;
    // 0x3e3768: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x3e3768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3e376c: 0xae220184  sw          $v0, 0x184($s1)
    ctx->pc = 0x3e376cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 388), GPR_U32(ctx, 2));
    // 0x3e3770: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x3e3770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x3e3774: 0xae240180  sw          $a0, 0x180($s1)
    ctx->pc = 0x3e3774u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 384), GPR_U32(ctx, 4));
    // 0x3e3778: 0xae230188  sw          $v1, 0x188($s1)
    ctx->pc = 0x3e3778u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 392), GPR_U32(ctx, 3));
label_3e377c:
    // 0x3e377c: 0x8e230184  lw          $v1, 0x184($s1)
    ctx->pc = 0x3e377cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
label_3e3780:
    // 0x3e3780: 0x8e240188  lw          $a0, 0x188($s1)
    ctx->pc = 0x3e3780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x3e3784: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x3e3784u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x3e3788: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x3E3788u;
    {
        const bool branch_taken_0x3e3788 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E378Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3788u;
        // 0x3e378c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3788) {
            ctx->pc = 0x3E37FCu;
            goto label_3e37fc;
        }
    }
    ctx->pc = 0x3E3790u;
    // 0x3e3790: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3E3790u;
    {
        const bool branch_taken_0x3e3790 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E3794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E3790u;
        // 0x3e3794: 0x832023  subu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e3790) {
            ctx->pc = 0x3E37BCu;
            goto label_3e37bc;
        }
    }
    ctx->pc = 0x3E3798u;
    // 0x3e3798: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e3798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e379c: 0xc0f8d9e  jal         func_3E3678
    ctx->pc = 0x3E379Cu;
    SET_GPR_U32(ctx, 31, 0x3E37A4u);
    ctx->pc = 0x3E37A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E379Cu;
    // 0x3e37a0: 0x27a50014  addiu       $a1, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E3678u;
    goto label_3e3678;
    ctx->pc = 0x3E37A4u;
label_3e37a4:
    // 0x3e37a4: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x3e37a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x3e37a8: 0x8e220184  lw          $v0, 0x184($s1)
    ctx->pc = 0x3e37a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
    // 0x3e37ac: 0x8c720000  lw          $s2, 0x0($v1)
    ctx->pc = 0x3e37acu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3e37b0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x3e37b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x3e37b4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x3E37B4u;
    {
        const bool branch_taken_0x3e37b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E37B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E37B4u;
        // 0x3e37b8: 0xae220184  sw          $v0, 0x184($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 388), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e37b4) {
            ctx->pc = 0x3E37FCu;
            goto label_3e37fc;
        }
    }
    ctx->pc = 0x3E37BCu;
label_3e37bc:
    // 0x3e37bc: 0x204102a  slt         $v0, $s0, $a0
    ctx->pc = 0x3e37bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x3e37c0: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x3E37C0u;
    {
        const bool branch_taken_0x3e37c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e37c0) {
            ctx->pc = 0x3E37C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E37C0u;
            // 0x3e37c4: 0x8e230188  lw          $v1, 0x188($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E3800u;
            goto label_3e3800;
        }
    }
    ctx->pc = 0x3E37C8u;
    // 0x3e37c8: 0x8e250190  lw          $a1, 0x190($s1)
    ctx->pc = 0x3e37c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 400)));
    // 0x3e37cc: 0x3c020fff  lui         $v0, 0xFFF
    ctx->pc = 0x3e37ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
    // 0x3e37d0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3e37d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e37d4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3e37d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x3e37d8: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x3e37d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x3e37dc: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x3e37dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x3e37e0: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x3e37e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x3e37e4: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x3e37e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x3e37e8: 0xa32825  or          $a1, $a1, $v1
    ctx->pc = 0x3e37e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x3e37ec: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x3E37ECu;
    SET_GPR_U32(ctx, 31, 0x3E37F4u);
    ctx->pc = 0x3E37F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E37ECu;
    // 0x3e37f0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x3E37ECu, 0x3E37F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E37F4u;
label_3e37f4:
    // 0x3e37f4: 0x8e230188  lw          $v1, 0x188($s1)
    ctx->pc = 0x3e37f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x3e37f8: 0xae230184  sw          $v1, 0x184($s1)
    ctx->pc = 0x3e37f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 388), GPR_U32(ctx, 3));
label_3e37fc:
    // 0x3e37fc: 0x8e230188  lw          $v1, 0x188($s1)
    ctx->pc = 0x3e37fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
label_3e3800:
    // 0x3e3800: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3e3800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3e3804: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3E3804u;
    {
        const bool branch_taken_0x3e3804 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3e3804) {
            ctx->pc = 0x3E3808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E3804u;
            // 0x3e3808: 0x8e230184  lw          $v1, 0x184($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E3828u;
            goto label_3e3828;
        }
    }
    ctx->pc = 0x3E380Cu;
    // 0x3e380c: 0x8e220184  lw          $v0, 0x184($s1)
    ctx->pc = 0x3e380cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
    // 0x3e3810: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x3e3810u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3e3814: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E3814u;
    {
        const bool branch_taken_0x3e3814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e3814) {
            ctx->pc = 0x3E3818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E3814u;
            // 0x3e3818: 0x8e230184  lw          $v1, 0x184($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E3828u;
            goto label_3e3828;
        }
    }
    ctx->pc = 0x3E381Cu;
    // 0x3e381c: 0xae200188  sw          $zero, 0x188($s1)
    ctx->pc = 0x3e381cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 392), GPR_U32(ctx, 0));
    // 0x3e3820: 0xae200184  sw          $zero, 0x184($s1)
    ctx->pc = 0x3e3820u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 388), GPR_U32(ctx, 0));
    // 0x3e3824: 0x8e230184  lw          $v1, 0x184($s1)
    ctx->pc = 0x3e3824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
label_3e3828:
    // 0x3e3828: 0x8e220188  lw          $v0, 0x188($s1)
    ctx->pc = 0x3e3828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 392)));
    // 0x3e382c: 0x1462001a  bne         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x3E382Cu;
    {
        const bool branch_taken_0x3e382c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E3830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E382Cu;
        // 0x3e3830: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e382c) {
            ctx->pc = 0x3E3898u;
            goto label_3e3898;
        }
    }
    ctx->pc = 0x3E3834u;
    // 0x3e3834: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3e3834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3e3838: 0xae200184  sw          $zero, 0x184($s1)
    ctx->pc = 0x3e3838u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 388), GPR_U32(ctx, 0));
    // 0x3e383c: 0xc0f4ccc  jal         func_3D3330
    ctx->pc = 0x3E383Cu;
    SET_GPR_U32(ctx, 31, 0x3E3844u);
    ctx->pc = 0x3E3840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E383Cu;
    // 0x3e3840: 0xae220188  sw          $v0, 0x188($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 392), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D3330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D3330u, 0x3E383Cu, 0x3E3844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3844u;
label_3e3844:
    // 0x3e3844: 0x3c100098  lui         $s0, 0x98
    ctx->pc = 0x3e3844u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
    // 0x3e3848: 0x3c05676d  lui         $a1, 0x676D
    ctx->pc = 0x3e3848u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26477 << 16));
    // 0x3e384c: 0x2610f2e8  addiu       $s0, $s0, -0xD18
    ctx->pc = 0x3e384cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963944));
    // 0x3e3850: 0x3c067265  lui         $a2, 0x7265
    ctx->pc = 0x3e3850u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29285 << 16));
    // 0x3e3854: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e3854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3858: 0x34a56c6b  ori         $a1, $a1, 0x6C6B
    ctx->pc = 0x3e3858u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27755);
    // 0x3e385c: 0x34c66376  ori         $a2, $a2, 0x6376
    ctx->pc = 0x3e385cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25462);
    // 0x3e3860: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3E3860u;
    SET_GPR_U32(ctx, 31, 0x3E3868u);
    ctx->pc = 0x3E3864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3860u;
    // 0x3e3864: 0xae220194  sw          $v0, 0x194($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 404), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3E3860u, 0x3E3868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3868u;
label_3e3868:
    // 0x3e3868: 0x8e270190  lw          $a3, 0x190($s1)
    ctx->pc = 0x3e3868u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 400)));
    // 0x3e386c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e386cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3870: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x3e3870u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3e3874: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3e3874u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e3878: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3e3878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x3e387c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3e387cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3880: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3e3880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x3e3884: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3e3884u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3888: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3e3888u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e388c: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3E388Cu;
    SET_GPR_U32(ctx, 31, 0x3E3894u);
    ctx->pc = 0x3E3890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E388Cu;
    // 0x3e3890: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3E388Cu, 0x3E3894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3894u;
label_3e3894:
    // 0x3e3894: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3e3894u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3e3898:
    // 0x3e3898: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3e3898u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3e389c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3e389cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e38a0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3e38a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e38a4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3e38a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e38a8: 0x3e00008  jr          $ra
    ctx->pc = 0x3E38A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E38ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E38A8u;
        // 0x3e38ac: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E38A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E38B0u;
    // 0x3e38b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3e38b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3e38b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3e38b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e38b8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3e38b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3e38bc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3e38bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3e38c0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3e38c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e38c4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3e38c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3e38c8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3e38c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e38cc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3e38ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3e38d0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3e38d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e38d4: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E38D4u;
    {
        const bool branch_taken_0x3e38d4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E38D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E38D4u;
        // 0x3e38d8: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e38d4) {
            ctx->pc = 0x3E38ECu;
            goto label_3e38ec;
        }
    }
    ctx->pc = 0x3E38DCu;
    // 0x3e38dc: 0x96620004  lhu         $v0, 0x4($s3)
    ctx->pc = 0x3e38dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x3e38e0: 0x2442001b  addiu       $v0, $v0, 0x1B
    ctx->pc = 0x3e38e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27));
    // 0x3e38e4: 0x30517ffc  andi        $s1, $v0, 0x7FFC
    ctx->pc = 0x3e38e4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32764);
    // 0x3e38e8: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x3e38e8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
label_3e38ec:
    // 0x3e38ec: 0x8e4401a0  lw          $a0, 0x1A0($s2)
    ctx->pc = 0x3e38ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 416)));
    // 0x3e38f0: 0x3c020fff  lui         $v0, 0xFFF
    ctx->pc = 0x3e38f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4095 << 16));
    // 0x3e38f4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x3e38f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x3e38f8: 0x3c052000  lui         $a1, 0x2000
    ctx->pc = 0x3e38f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8192 << 16));
    // 0x3e38fc: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x3e38fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x3e3900: 0x8e46019c  lw          $a2, 0x19C($s2)
    ctx->pc = 0x3e3900u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 412)));
    // 0x3e3904: 0x8e430198  lw          $v1, 0x198($s2)
    ctx->pc = 0x3e3904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 408)));
    // 0x3e3908: 0x852025  or          $a0, $a0, $a1
    ctx->pc = 0x3e3908u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    // 0x3e390c: 0x88820003  lwl         $v0, 0x3($a0)
    ctx->pc = 0x3e390cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x3e3910: 0x98820000  lwr         $v0, 0x0($a0)
    ctx->pc = 0x3e3910u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x3e3914: 0xaba20013  swl         $v0, 0x13($sp)
    ctx->pc = 0x3e3914u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x3e3918: 0xbba20010  swr         $v0, 0x10($sp)
    ctx->pc = 0x3e3918u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x3e391c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x3e391cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e3920: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x3e3920u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x3e3924: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x3e3924u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3e3928: 0x71182a  slt         $v1, $v1, $s1
    ctx->pc = 0x3e3928u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x3e392c: 0x54600017  bnel        $v1, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x3E392Cu;
    {
        const bool branch_taken_0x3e392c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e392c) {
            ctx->pc = 0x3E3930u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E392Cu;
            // 0x3e3930: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E398Cu;
            goto label_3e398c;
        }
    }
    ctx->pc = 0x3E3934u;
    // 0x3e3934: 0xd11021  addu        $v0, $a2, $s1
    ctx->pc = 0x3e3934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x3e3938: 0x3c100098  lui         $s0, 0x98
    ctx->pc = 0x3e3938u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)152 << 16));
    // 0x3e393c: 0x2610f2f8  addiu       $s0, $s0, -0xD08
    ctx->pc = 0x3e393cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963960));
    // 0x3e3940: 0x3c05676d  lui         $a1, 0x676D
    ctx->pc = 0x3e3940u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26477 << 16));
    // 0x3e3944: 0x3c067365  lui         $a2, 0x7365
    ctx->pc = 0x3e3944u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29541 << 16));
    // 0x3e3948: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e3948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e394c: 0x34a56c6b  ori         $a1, $a1, 0x6C6B
    ctx->pc = 0x3e394cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27755);
    // 0x3e3950: 0x34c66e64  ori         $a2, $a2, 0x6E64
    ctx->pc = 0x3e3950u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28260);
    // 0x3e3954: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3E3954u;
    SET_GPR_U32(ctx, 31, 0x3E395Cu);
    ctx->pc = 0x3E3958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3954u;
    // 0x3e3958: 0xae42019c  sw          $v0, 0x19C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 412), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3E3954u, 0x3E395Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E395Cu;
label_3e395c:
    // 0x3e395c: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x3e395cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x3e3960: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e3960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3964: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x3e3964u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3968: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x3e3968u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e396c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x3e396cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x3e3970: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3e3970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e3974: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x3e3974u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x3e3978: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3e3978u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e397c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3e397cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e3980: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3E3980u;
    SET_GPR_U32(ctx, 31, 0x3E3988u);
    ctx->pc = 0x3E3984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E3980u;
    // 0x3e3984: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3E3980u, 0x3E3988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E3988u;
label_3e3988:
    // 0x3e3988: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3e3988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3e398c:
    // 0x3e398c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3e398cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3e3990: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3e3990u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3e3994: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3e3994u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e3998: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3e3998u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e399c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3e399cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e39a0: 0x3e00008  jr          $ra
    ctx->pc = 0x3E39A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E39A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E39A0u;
        // 0x3e39a4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E39A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E39A8u;
    // 0x3e39a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3e39a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3e39ac: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3e39acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e39b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e39b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e39b4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3e39b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e39b8: 0x8ca30020  lw          $v1, 0x20($a1)
    ctx->pc = 0x3e39b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x3e39bc: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x3e39bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x3e39c0: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x3e39c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3e39c4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3E39C4u;
    {
        const bool branch_taken_0x3e39c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E39C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E39C4u;
        // 0x3e39c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e39c4) {
            ctx->pc = 0x3E39ECu;
            goto label_3e39ec;
        }
    }
    ctx->pc = 0x3E39CCu;
    // 0x3e39cc: 0x8ca30014  lw          $v1, 0x14($a1)
    ctx->pc = 0x3e39ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3e39d0: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x3e39d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x3e39d4: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x3e39d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3e39d8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E39D8u;
    {
        const bool branch_taken_0x3e39d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e39d8) {
            ctx->pc = 0x3E39ECu;
            goto label_3e39ec;
        }
    }
    ctx->pc = 0x3E39E0u;
    // 0x3e39e0: 0xc0f805c  jal         func_3E0170
    ctx->pc = 0x3E39E0u;
    SET_GPR_U32(ctx, 31, 0x3E39E8u);
    ctx->pc = 0x3E0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0170u, 0x3E39E0u, 0x3E39E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E39E8u;
label_3e39e8:
    // 0x3e39e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e39e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3e39ec:
    // 0x3e39ec: 0x3e00008  jr          $ra
    ctx->pc = 0x3E39ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E39F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E39ECu;
        // 0x3e39f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E39ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E39F4u;
    // 0x3e39f4: 0x0  nop
    ctx->pc = 0x3e39f4u;
    // NOP
}
