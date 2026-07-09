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

// Function: FUN_00507268
// Address: 0x507268 - 0x5075a0
void FUN_00507268_0x507268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00507268_0x507268");
#endif

    switch (ctx->pc) {
        case 0x507290u: goto label_507290;
        case 0x5072bcu: goto label_5072bc;
        case 0x5072dcu: goto label_5072dc;
        case 0x5072f4u: goto label_5072f4;
        case 0x50733cu: goto label_50733c;
        case 0x50735cu: goto label_50735c;
        case 0x5073dcu: goto label_5073dc;
        case 0x5073e8u: goto label_5073e8;
        case 0x507400u: goto label_507400;
        case 0x507410u: goto label_507410;
        case 0x507418u: goto label_507418;
        case 0x507474u: goto label_507474;
        case 0x507488u: goto label_507488;
        case 0x5074f4u: goto label_5074f4;
        case 0x507500u: goto label_507500;
        case 0x507510u: goto label_507510;
        default: break;
    }

    ctx->pc = 0x507268u;

    // 0x507268: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x507268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x50726c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x50726cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x507270: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x507270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x507274: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x507274u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x507278: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x507278u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50727c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x50727cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x507280: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x507280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x507284: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x507284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x507288: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x507288u;
    SET_GPR_U32(ctx, 31, 0x507290u);
    ctx->pc = 0x50728Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507288u;
    // 0x50728c: 0x267101b0  addiu       $s1, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x507288u, 0x507290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507290u;
label_507290:
    // 0x507290: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x507290u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x507294: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x507294u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x507298: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x507298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x50729c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x50729cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x5072a0: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5072a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5072a4: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x5072a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5072a8: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x5072a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5072ac: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5072acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5072b0: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5072b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5072b4: 0xc147480  jal         func_51D200
    ctx->pc = 0x5072B4u;
    SET_GPR_U32(ctx, 31, 0x5072BCu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5072B4u, 0x5072BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5072BCu;
label_5072bc:
    // 0x5072bc: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x5072bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5072c0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5072c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5072c4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5072c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5072c8: 0x0  nop
    ctx->pc = 0x5072c8u;
    // NOP
    // 0x5072cc: 0x4500004a  bc1f        . + 4 + (0x4A << 2)
    ctx->pc = 0x5072CCu;
    {
        const bool branch_taken_0x5072cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5072D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5072CCu;
        // 0x5072d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5072cc) {
            ctx->pc = 0x5073F8u;
            goto label_5073f8;
        }
    }
    ctx->pc = 0x5072D4u;
    // 0x5072d4: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x5072D4u;
    SET_GPR_U32(ctx, 31, 0x5072DCu);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x5072D4u, 0x5072DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5072DCu;
label_5072dc:
    // 0x5072dc: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x5072DCu;
    {
        const bool branch_taken_0x5072dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5072dc) {
            ctx->pc = 0x5073F8u;
            goto label_5073f8;
        }
    }
    ctx->pc = 0x5072E4u;
    // 0x5072e4: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5072E4u;
    {
        const bool branch_taken_0x5072e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x5072e4) {
            ctx->pc = 0x507334u;
            goto label_507334;
        }
    }
    ctx->pc = 0x5072ECu;
    // 0x5072ec: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x5072ECu;
    SET_GPR_U32(ctx, 31, 0x5072F4u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x5072ECu, 0x5072F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5072F4u;
label_5072f4:
    // 0x5072f4: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x5072f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x5072f8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5072F8u;
    {
        const bool branch_taken_0x5072f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5072FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5072F8u;
        // 0x5072fc: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5072f8) {
            ctx->pc = 0x507334u;
            goto label_507334;
        }
    }
    ctx->pc = 0x507300u;
    // 0x507300: 0xc66101b0  lwc1        $f1, 0x1B0($s3)
    ctx->pc = 0x507300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x507304: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x507304u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x507308: 0x0  nop
    ctx->pc = 0x507308u;
    // NOP
    // 0x50730c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x50730Cu;
    {
        const bool branch_taken_0x50730c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x507310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50730Cu;
        // 0x507310: 0xc60101b0  lwc1        $f1, 0x1B0($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50730c) {
            ctx->pc = 0x507324u;
            goto label_507324;
        }
    }
    ctx->pc = 0x507314u;
    // 0x507314: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x507314u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x507318: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x507318u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50731c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x50731Cu;
    {
        const bool branch_taken_0x50731c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x507320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50731Cu;
        // 0x507320: 0x46000841  sub.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50731c) {
            ctx->pc = 0x507360u;
            goto label_507360;
        }
    }
    ctx->pc = 0x507324u;
label_507324:
    // 0x507324: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x507324u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x507328: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x507328u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50732c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x50732Cu;
    {
        const bool branch_taken_0x50732c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x507330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50732Cu;
        // 0x507330: 0x46000840  add.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50732c) {
            ctx->pc = 0x507360u;
            goto label_507360;
        }
    }
    ctx->pc = 0x507334u;
label_507334:
    // 0x507334: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x507334u;
    SET_GPR_U32(ctx, 31, 0x50733Cu);
    ctx->pc = 0x507338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507334u;
    // 0x507338: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x507334u, 0x50733Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50733Cu;
label_50733c:
    // 0x50733c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x50733Cu;
    {
        const bool branch_taken_0x50733c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50733c) {
            ctx->pc = 0x507354u;
            goto label_507354;
        }
    }
    ctx->pc = 0x507344u;
    // 0x507344: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x507344u;
    {
        const bool branch_taken_0x507344 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x507344) {
            ctx->pc = 0x507354u;
            goto label_507354;
        }
    }
    ctx->pc = 0x50734Cu;
    // 0x50734c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x50734Cu;
    {
        const bool branch_taken_0x50734c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x507350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50734Cu;
        // 0x507350: 0xc60101b0  lwc1        $f1, 0x1B0($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50734c) {
            ctx->pc = 0x507360u;
            goto label_507360;
        }
    }
    ctx->pc = 0x507354u;
label_507354:
    // 0x507354: 0xc16dc08  jal         func_5B7020
    ctx->pc = 0x507354u;
    SET_GPR_U32(ctx, 31, 0x50735Cu);
    ctx->pc = 0x5B7020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7020u, 0x507354u, 0x50735Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50735Cu;
label_50735c:
    // 0x50735c: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x50735cu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_507360:
    // 0x507360: 0x3c01c1c5  lui         $at, 0xC1C5
    ctx->pc = 0x507360u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49605 << 16));
    // 0x507364: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x507364u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x507368: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x507368u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50736c: 0x0  nop
    ctx->pc = 0x50736cu;
    // NOP
    // 0x507370: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x507370u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x507374: 0x0  nop
    ctx->pc = 0x507374u;
    // NOP
    // 0x507378: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x507378u;
    {
        const bool branch_taken_0x507378 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50737Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507378u;
        // 0x50737c: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x507378) {
            ctx->pc = 0x507394u;
            goto label_507394;
        }
    }
    ctx->pc = 0x507380u;
    // 0x507380: 0x3c0141c5  lui         $at, 0x41C5
    ctx->pc = 0x507380u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16837 << 16));
    // 0x507384: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x507384u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x507388: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x507388u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50738c: 0x0  nop
    ctx->pc = 0x50738cu;
    // NOP
    // 0x507390: 0x460008a9  min.s       $f2, $f1, $f0
    ctx->pc = 0x507390u;
    ctx->f[2] = std::min(ctx->f[1], ctx->f[0]);
label_507394:
    // 0x507394: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x507394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x507398: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x507398u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x50739c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50739cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5073a0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x5073a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x5073a4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5073a4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5073a8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5073a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5073ac: 0x0  nop
    ctx->pc = 0x5073acu;
    // NOP
    // 0x5073b0: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x5073B0u;
    {
        const bool branch_taken_0x5073b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5073B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5073B0u;
        // 0x5073b4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5073b0) {
            ctx->pc = 0x5073F0u;
            goto label_5073f0;
        }
    }
    ctx->pc = 0x5073B8u;
    // 0x5073b8: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x5073b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5073bc: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5073bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5073c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5073c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5073c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5073c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5073c8: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x5073c8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5073cc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5073ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5073d0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5073d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5073d4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5073D4u;
    SET_GPR_U32(ctx, 31, 0x5073DCu);
    ctx->pc = 0x5073D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5073D4u;
    // 0x5073d8: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5073D4u, 0x5073DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5073DCu;
label_5073dc:
    // 0x5073dc: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x5073dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5073e0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5073E0u;
    SET_GPR_U32(ctx, 31, 0x5073E8u);
    ctx->pc = 0x5073E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5073E0u;
    // 0x5073e4: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5073E0u, 0x5073E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5073E8u;
label_5073e8:
    // 0x5073e8: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x5073E8u;
    {
        const bool branch_taken_0x5073e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5073ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5073E8u;
        // 0x5073ec: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5073e8) {
            ctx->pc = 0x507564u;
            goto label_507564;
        }
    }
    ctx->pc = 0x5073F0u;
label_5073f0:
    // 0x5073f0: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x5073F0u;
    {
        const bool branch_taken_0x5073f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5073F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5073F0u;
        // 0x5073f4: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5073f0) {
            ctx->pc = 0x507560u;
            goto label_507560;
        }
    }
    ctx->pc = 0x5073F8u;
label_5073f8:
    // 0x5073f8: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x5073F8u;
    SET_GPR_U32(ctx, 31, 0x507400u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x5073F8u, 0x507400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507400u;
label_507400:
    // 0x507400: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x507400u;
    {
        const bool branch_taken_0x507400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x507404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507400u;
        // 0x507404: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507400) {
            ctx->pc = 0x507574u;
            goto label_507574;
        }
    }
    ctx->pc = 0x507408u;
    // 0x507408: 0xc16dc08  jal         func_5B7020
    ctx->pc = 0x507408u;
    SET_GPR_U32(ctx, 31, 0x507410u);
    ctx->pc = 0x5B7020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7020u, 0x507408u, 0x507410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507410u;
label_507410:
    // 0x507410: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x507410u;
    SET_GPR_U32(ctx, 31, 0x507418u);
    ctx->pc = 0x507414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507410u;
    // 0x507414: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x507410u, 0x507418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507418u;
label_507418:
    // 0x507418: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x507418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x50741c: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x50741cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x507420: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x507420u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x507424: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x507424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x507428: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x507428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x50742c: 0x46001085  abs.s       $f2, $f2
    ctx->pc = 0x50742cu;
    ctx->f[2] = FPU_ABS_S(ctx->f[2]);
    // 0x507430: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x507430u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x507434: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x507434u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x507438: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x507438u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x50743c: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x50743cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x507440: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x507440u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x507444: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x507444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x507448: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x507448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50744c: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x50744cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x507450: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x507450u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x507454: 0x46011081  sub.s       $f2, $f2, $f1
    ctx->pc = 0x507454u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x507458: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x507458u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x50745c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x50745cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x507460: 0x0  nop
    ctx->pc = 0x507460u;
    // NOP
    // 0x507464: 0x45020028  bc1fl       . + 4 + (0x28 << 2)
    ctx->pc = 0x507464u;
    {
        const bool branch_taken_0x507464 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x507464) {
            ctx->pc = 0x507468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x507464u;
            // 0x507468: 0x8e240018  lw          $a0, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x507508u;
            goto label_507508;
        }
    }
    ctx->pc = 0x50746Cu;
    // 0x50746c: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x50746Cu;
    SET_GPR_U32(ctx, 31, 0x507474u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x50746Cu, 0x507474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507474u;
label_507474:
    // 0x507474: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x507474u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x507478: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x507478u;
    {
        const bool branch_taken_0x507478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50747Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507478u;
        // 0x50747c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507478) {
            ctx->pc = 0x5074E8u;
            goto label_5074e8;
        }
    }
    ctx->pc = 0x507480u;
    // 0x507480: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x507480u;
    SET_GPR_U32(ctx, 31, 0x507488u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x507480u, 0x507488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507488u;
label_507488:
    // 0x507488: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x507488u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x50748c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x50748cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x507490: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x507490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x507494: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x507494u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x507498: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x507498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x50749c: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x50749cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5074a0: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5074a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5074a4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5074a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5074a8: 0x0  nop
    ctx->pc = 0x5074a8u;
    // NOP
    // 0x5074ac: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x5074ACu;
    {
        const bool branch_taken_0x5074ac = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5074B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5074ACu;
        // 0x5074b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5074ac) {
            ctx->pc = 0x5074B8u;
            goto label_5074b8;
        }
    }
    ctx->pc = 0x5074B4u;
    // 0x5074b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5074b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5074b8:
    // 0x5074b8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5074B8u;
    {
        const bool branch_taken_0x5074b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x5074b8) {
            ctx->pc = 0x5074D0u;
            goto label_5074d0;
        }
    }
    ctx->pc = 0x5074C0u;
    // 0x5074c0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5074c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5074c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5074c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5074c8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5074C8u;
    {
        const bool branch_taken_0x5074c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5074CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5074C8u;
        // 0x5074cc: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5074c8) {
            ctx->pc = 0x5074E0u;
            goto label_5074e0;
        }
    }
    ctx->pc = 0x5074D0u;
label_5074d0:
    // 0x5074d0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5074d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5074d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5074d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5074d8: 0x0  nop
    ctx->pc = 0x5074d8u;
    // NOP
    // 0x5074dc: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x5074dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_5074e0:
    // 0x5074e0: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x5074e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5074e4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5074e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5074e8:
    // 0x5074e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5074e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5074ec: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5074ECu;
    SET_GPR_U32(ctx, 31, 0x5074F4u);
    ctx->pc = 0x5074F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5074ECu;
    // 0x5074f0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5074ECu, 0x5074F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5074F4u;
label_5074f4:
    // 0x5074f4: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x5074f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5074f8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5074F8u;
    SET_GPR_U32(ctx, 31, 0x507500u);
    ctx->pc = 0x5074FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5074F8u;
    // 0x5074fc: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5074F8u, 0x507500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507500u;
label_507500:
    // 0x507500: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x507500u;
    {
        const bool branch_taken_0x507500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x507504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507500u;
        // 0x507504: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507500) {
            ctx->pc = 0x507564u;
            goto label_507564;
        }
    }
    ctx->pc = 0x507508u;
label_507508:
    // 0x507508: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x507508u;
    SET_GPR_U32(ctx, 31, 0x507510u);
    ctx->pc = 0x50750Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x507508u;
    // 0x50750c: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x507508u, 0x507510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x507510u;
label_507510:
    // 0x507510: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x507510u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x507514: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x507514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x507518: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x507518u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x50751c: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x50751cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
    // 0x507520: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x507520u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x507524: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x507524u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x507528: 0x3c02007f  lui         $v0, 0x7F
    ctx->pc = 0x507528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
    // 0x50752c: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x50752cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x507530: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x507530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x507534: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x507534u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x507538: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x507538u;
    {
        const bool branch_taken_0x507538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x50753Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507538u;
        // 0x50753c: 0x417c2  srl         $v0, $a0, 31 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507538) {
            ctx->pc = 0x507550u;
            goto label_507550;
        }
    }
    ctx->pc = 0x507540u;
    // 0x507540: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x507540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x507544: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x507544u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x507548: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x507548u;
    {
        const bool branch_taken_0x507548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50754Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507548u;
        // 0x50754c: 0xa21021  addu        $v0, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x507548) {
            ctx->pc = 0x50755Cu;
            goto label_50755c;
        }
    }
    ctx->pc = 0x507550u;
label_507550:
    // 0x507550: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x507550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x507554: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x507554u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x507558: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x507558u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_50755c:
    // 0x50755c: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x50755cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
label_507560:
    // 0x507560: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x507560u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
label_507564:
    // 0x507564: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x507564u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x507568: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x507568u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50756c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x50756Cu;
    {
        const bool branch_taken_0x50756c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x507570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50756Cu;
        // 0x507570: 0xe640000c  swc1        $f0, 0xC($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50756c) {
            ctx->pc = 0x507584u;
            goto label_507584;
        }
    }
    ctx->pc = 0x507574u;
label_507574:
    // 0x507574: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x507574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x507578: 0xa2420019  sb          $v0, 0x19($s2)
    ctx->pc = 0x507578u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 25), (uint8_t)GPR_U32(ctx, 2));
    // 0x50757c: 0xae430014  sw          $v1, 0x14($s2)
    ctx->pc = 0x50757cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 3));
    // 0x507580: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x507580u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
label_507584:
    // 0x507584: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x507584u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x507588: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x507588u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x50758c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x50758cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x507590: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x507590u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x507594: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x507594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x507598: 0x3e00008  jr          $ra
    ctx->pc = 0x507598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50759Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x507598u;
        // 0x50759c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x507598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5075A0u;
}
