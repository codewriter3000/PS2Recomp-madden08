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

// Function: FUN_00557250
// Address: 0x557250 - 0x5573f8
void FUN_00557250_0x557250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00557250_0x557250");
#endif

    switch (ctx->pc) {
        case 0x557280u: goto label_557280;
        case 0x5572acu: goto label_5572ac;
        case 0x5572bcu: goto label_5572bc;
        case 0x5572c4u: goto label_5572c4;
        case 0x5572d4u: goto label_5572d4;
        case 0x557380u: goto label_557380;
        case 0x5573b0u: goto label_5573b0;
        case 0x5573c4u: goto label_5573c4;
        default: break;
    }

    ctx->pc = 0x557250u;

    // 0x557250: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x557250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x557254: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x557254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x557258: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x557258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x55725c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x55725cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x557260: 0x2450c678  addiu       $s0, $v0, -0x3988
    ctx->pc = 0x557260u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952568));
    // 0x557264: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x557264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x557268: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x557268u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55726c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x55726cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x557270: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x557270u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x557274: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x557274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x557278: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x557278u;
    SET_GPR_U32(ctx, 31, 0x557280u);
    ctx->pc = 0x55727Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557278u;
    // 0x55727c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x557278u, 0x557280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557280u;
label_557280:
    // 0x557280: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x557280u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x557284: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x557284u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x557288: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x557288u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x55728c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x55728cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x557290: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x557290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x557294: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x557294u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x557298: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x557298u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x55729c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x55729cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5572a0: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5572a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5572a4: 0xc155694  jal         func_555A50
    ctx->pc = 0x5572A4u;
    SET_GPR_U32(ctx, 31, 0x5572ACu);
    ctx->pc = 0x555A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x555A50u, 0x5572A4u, 0x5572ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5572ACu;
label_5572ac:
    // 0x5572ac: 0x5040004c  beql        $v0, $zero, . + 4 + (0x4C << 2)
    ctx->pc = 0x5572ACu;
    {
        const bool branch_taken_0x5572ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5572ac) {
            ctx->pc = 0x5572B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5572ACu;
            // 0x5572b0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5573E0u;
            goto label_5573e0;
        }
    }
    ctx->pc = 0x5572B4u;
    // 0x5572b4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5572B4u;
    SET_GPR_U32(ctx, 31, 0x5572BCu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5572B4u, 0x5572BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5572BCu;
label_5572bc:
    // 0x5572bc: 0xc147690  jal         func_51DA40
    ctx->pc = 0x5572BCu;
    SET_GPR_U32(ctx, 31, 0x5572C4u);
    ctx->pc = 0x5572C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5572BCu;
    // 0x5572c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x5572BCu, 0x5572C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5572C4u;
label_5572c4:
    // 0x5572c4: 0x54400046  bnel        $v0, $zero, . + 4 + (0x46 << 2)
    ctx->pc = 0x5572C4u;
    {
        const bool branch_taken_0x5572c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5572c4) {
            ctx->pc = 0x5572C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5572C4u;
            // 0x5572c8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5573E0u;
            goto label_5573e0;
        }
    }
    ctx->pc = 0x5572CCu;
    // 0x5572cc: 0xc147480  jal         func_51D200
    ctx->pc = 0x5572CCu;
    SET_GPR_U32(ctx, 31, 0x5572D4u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5572CCu, 0x5572D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5572D4u;
label_5572d4:
    // 0x5572d4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5572d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5572d8: 0x10a0003a  beqz        $a1, . + 4 + (0x3A << 2)
    ctx->pc = 0x5572D8u;
    {
        const bool branch_taken_0x5572d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5572DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5572D8u;
        // 0x5572dc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5572d8) {
            ctx->pc = 0x5573C4u;
            goto label_5573c4;
        }
    }
    ctx->pc = 0x5572E0u;
    // 0x5572e0: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x5572e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x5572e4: 0x54620028  bnel        $v1, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x5572E4u;
    {
        const bool branch_taken_0x5572e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5572e4) {
            ctx->pc = 0x5572E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5572E4u;
            // 0x5572e8: 0xc6200000  lwc1        $f0, 0x0($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x557388u;
            goto label_557388;
        }
    }
    ctx->pc = 0x5572ECu;
    // 0x5572ec: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x5572ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5572f0: 0x3c014244  lui         $at, 0x4244
    ctx->pc = 0x5572f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16964 << 16));
    // 0x5572f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5572f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5572f8: 0x0  nop
    ctx->pc = 0x5572f8u;
    // NOP
    // 0x5572fc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5572fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x557300: 0x0  nop
    ctx->pc = 0x557300u;
    // NOP
    // 0x557304: 0x45020036  bc1fl       . + 4 + (0x36 << 2)
    ctx->pc = 0x557304u;
    {
        const bool branch_taken_0x557304 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x557304) {
            ctx->pc = 0x557308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x557304u;
            // 0x557308: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5573E0u;
            goto label_5573e0;
        }
    }
    ctx->pc = 0x55730Cu;
    // 0x55730c: 0x8e03072c  lw          $v1, 0x72C($s0)
    ctx->pc = 0x55730cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1836)));
    // 0x557310: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x557310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x557314: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x557314u;
    {
        const bool branch_taken_0x557314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x557318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557314u;
        // 0x557318: 0x34620010  ori         $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x557314) {
            ctx->pc = 0x55732Cu;
            goto label_55732c;
        }
    }
    ctx->pc = 0x55731Cu;
    // 0x55731c: 0x8e020728  lw          $v0, 0x728($s0)
    ctx->pc = 0x55731cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1832)));
    // 0x557320: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x557320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x557324: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x557324u;
    {
        const bool branch_taken_0x557324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x557328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557324u;
        // 0x557328: 0xae020728  sw          $v0, 0x728($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 1832), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557324) {
            ctx->pc = 0x557334u;
            goto label_557334;
        }
    }
    ctx->pc = 0x55732Cu;
label_55732c:
    // 0x55732c: 0xae000728  sw          $zero, 0x728($s0)
    ctx->pc = 0x55732cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1832), GPR_U32(ctx, 0));
    // 0x557330: 0xae02072c  sw          $v0, 0x72C($s0)
    ctx->pc = 0x557330u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1836), GPR_U32(ctx, 2));
label_557334:
    // 0x557334: 0x8e020728  lw          $v0, 0x728($s0)
    ctx->pc = 0x557334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1832)));
    // 0x557338: 0x2c42003c  sltiu       $v0, $v0, 0x3C
    ctx->pc = 0x557338u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x55733c: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x55733Cu;
    {
        const bool branch_taken_0x55733c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x557340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55733Cu;
        // 0x557340: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55733c) {
            ctx->pc = 0x5573E0u;
            goto label_5573e0;
        }
    }
    ctx->pc = 0x557344u;
    // 0x557344: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x557344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x557348: 0x3c013e38  lui         $at, 0x3E38
    ctx->pc = 0x557348u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15928 << 16));
    // 0x55734c: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x55734cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x557350: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x557350u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x557354: 0x0  nop
    ctx->pc = 0x557354u;
    // NOP
    // 0x557358: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x557358u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x55735c: 0x0  nop
    ctx->pc = 0x55735cu;
    // NOP
    // 0x557360: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x557360u;
    {
        const bool branch_taken_0x557360 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x557364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557360u;
        // 0x557364: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557360) {
            ctx->pc = 0x5573E0u;
            goto label_5573e0;
        }
    }
    ctx->pc = 0x557368u;
    // 0x557368: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x557368u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55736c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x55736cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x557370: 0x24040029  addiu       $a0, $zero, 0x29
    ctx->pc = 0x557370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x557374: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x557374u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x557378: 0xc155b70  jal         func_556DC0
    ctx->pc = 0x557378u;
    SET_GPR_U32(ctx, 31, 0x557380u);
    ctx->pc = 0x55737Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557378u;
    // 0x55737c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x556DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x556DC0u, 0x557378u, 0x557380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557380u;
label_557380:
    // 0x557380: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x557380u;
    {
        const bool branch_taken_0x557380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x557384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557380u;
        // 0x557384: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557380) {
            ctx->pc = 0x5573E0u;
            goto label_5573e0;
        }
    }
    ctx->pc = 0x557388u;
label_557388:
    // 0x557388: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x557388u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x55738c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x55738cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x557390: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x557390u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x557394: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x557394u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x557398: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x557398u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x55739c: 0x0  nop
    ctx->pc = 0x55739cu;
    // NOP
    // 0x5573a0: 0x45020009  bc1fl       . + 4 + (0x9 << 2)
    ctx->pc = 0x5573A0u;
    {
        const bool branch_taken_0x5573a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5573a0) {
            ctx->pc = 0x5573A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5573A0u;
            // 0x5573a4: 0x8e03072c  lw          $v1, 0x72C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1836)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5573C8u;
            goto label_5573c8;
        }
    }
    ctx->pc = 0x5573A8u;
    // 0x5573a8: 0xc147480  jal         func_51D200
    ctx->pc = 0x5573A8u;
    SET_GPR_U32(ctx, 31, 0x5573B0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5573A8u, 0x5573B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5573B0u;
label_5573b0:
    // 0x5573b0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5573b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5573b4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5573b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5573b8: 0x2404002a  addiu       $a0, $zero, 0x2A
    ctx->pc = 0x5573b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x5573bc: 0xc155b70  jal         func_556DC0
    ctx->pc = 0x5573BCu;
    SET_GPR_U32(ctx, 31, 0x5573C4u);
    ctx->pc = 0x5573C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5573BCu;
    // 0x5573c0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x556DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x556DC0u, 0x5573BCu, 0x5573C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5573C4u;
label_5573c4:
    // 0x5573c4: 0x8e03072c  lw          $v1, 0x72C($s0)
    ctx->pc = 0x5573c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1836)));
label_5573c8:
    // 0x5573c8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x5573c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x5573cc: 0x3442ffef  ori         $v0, $v0, 0xFFEF
    ctx->pc = 0x5573ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65519);
    // 0x5573d0: 0xae000728  sw          $zero, 0x728($s0)
    ctx->pc = 0x5573d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1832), GPR_U32(ctx, 0));
    // 0x5573d4: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5573d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5573d8: 0xae03072c  sw          $v1, 0x72C($s0)
    ctx->pc = 0x5573d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1836), GPR_U32(ctx, 3));
    // 0x5573dc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5573dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_5573e0:
    // 0x5573e0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5573e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5573e4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5573e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5573e8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5573e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5573ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5573ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5573f0: 0x3e00008  jr          $ra
    ctx->pc = 0x5573F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5573F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5573F0u;
        // 0x5573f4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5573F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5573F8u;
}
