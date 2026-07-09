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

// Function: FUN_005011e8
// Address: 0x5011e8 - 0x501580
void FUN_005011e8_0x5011e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005011e8_0x5011e8");
#endif

    switch (ctx->pc) {
        case 0x50122cu: goto label_50122c;
        case 0x501264u: goto label_501264;
        case 0x5012d8u: goto label_5012d8;
        case 0x501394u: goto label_501394;
        case 0x5013a8u: goto label_5013a8;
        case 0x5013b8u: goto label_5013b8;
        case 0x5013ccu: goto label_5013cc;
        case 0x5013e4u: goto label_5013e4;
        case 0x501470u: goto label_501470;
        case 0x50148cu: goto label_50148c;
        case 0x5014a4u: goto label_5014a4;
        case 0x5014c0u: goto label_5014c0;
        case 0x501520u: goto label_501520;
        case 0x501534u: goto label_501534;
        default: break;
    }

    ctx->pc = 0x5011e8u;

    // 0x5011e8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x5011e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x5011ec: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x5011ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x5011f0: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x5011f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x5011f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5011f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5011f8: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x5011f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x5011fc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5011fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501200: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x501200u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x501204: 0x30d500ff  andi        $s5, $a2, 0xFF
    ctx->pc = 0x501204u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x501208: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x501208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x50120c: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x50120cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x501210: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x501210u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x501214: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x501214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x501218: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x501218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x50121c: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x50121cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x501220: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x501220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x501224: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x501224u;
    SET_GPR_U32(ctx, 31, 0x50122Cu);
    ctx->pc = 0x501228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501224u;
    // 0x501228: 0x263601b0  addiu       $s6, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x501224u, 0x50122Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50122Cu;
label_50122c:
    // 0x50122c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x50122cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x501230: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x501230u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x501234: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x501234u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x501238: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x501238u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x50123c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x50123cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x501240: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x501240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x501244: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x501244u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x501248: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x501248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x50124c: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x50124cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x501250: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x501250u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x501254: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x501254u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x501258: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x501258u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x50125c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x50125Cu;
    SET_GPR_U32(ctx, 31, 0x501264u);
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x50125Cu, 0x501264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501264u;
label_501264:
    // 0x501264: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x501264u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x501268: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x501268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50126c: 0x12a20027  beq         $s5, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x50126Cu;
    {
        const bool branch_taken_0x50126c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x501270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50126Cu;
        // 0x501270: 0x280f02d  daddu       $fp, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50126c) {
            ctx->pc = 0x50130Cu;
            goto label_50130c;
        }
    }
    ctx->pc = 0x501274u;
    // 0x501274: 0x2aa20002  slti        $v0, $s5, 0x2
    ctx->pc = 0x501274u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x501278: 0x1040009d  beqz        $v0, . + 4 + (0x9D << 2)
    ctx->pc = 0x501278u;
    {
        const bool branch_taken_0x501278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x501278) {
            ctx->pc = 0x5014F0u;
            goto label_5014f0;
        }
    }
    ctx->pc = 0x501280u;
    // 0x501280: 0x16a0009b  bnez        $s5, . + 4 + (0x9B << 2)
    ctx->pc = 0x501280u;
    {
        const bool branch_taken_0x501280 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x501284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501280u;
        // 0x501284: 0x24020056  addiu       $v0, $zero, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501280) {
            ctx->pc = 0x5014F0u;
            goto label_5014f0;
        }
    }
    ctx->pc = 0x501288u;
    // 0x501288: 0x16820099  bne         $s4, $v0, . + 4 + (0x99 << 2)
    ctx->pc = 0x501288u;
    {
        const bool branch_taken_0x501288 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x50128Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501288u;
        // 0x50128c: 0xc7a10014  lwc1        $f1, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x501288) {
            ctx->pc = 0x5014F0u;
            goto label_5014f0;
        }
    }
    ctx->pc = 0x501290u;
    // 0x501290: 0xc6c00004  lwc1        $f0, 0x4($s6)
    ctx->pc = 0x501290u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x501294: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x501294u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x501298: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x501298u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x50129c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x50129cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x5012a0: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x5012a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5012a4: 0x0  nop
    ctx->pc = 0x5012a4u;
    // NOP
    // 0x5012a8: 0x45000091  bc1f        . + 4 + (0x91 << 2)
    ctx->pc = 0x5012A8u;
    {
        const bool branch_taken_0x5012a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5012a8) {
            ctx->pc = 0x5014F0u;
            goto label_5014f0;
        }
    }
    ctx->pc = 0x5012B0u;
    // 0x5012b0: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x5012b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5012b4: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x5012b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5012b8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5012b8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5012bc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5012bcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5012c0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5012c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5012c4: 0x0  nop
    ctx->pc = 0x5012c4u;
    // NOP
    // 0x5012c8: 0x45000089  bc1f        . + 4 + (0x89 << 2)
    ctx->pc = 0x5012C8u;
    {
        const bool branch_taken_0x5012c8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5012c8) {
            ctx->pc = 0x5014F0u;
            goto label_5014f0;
        }
    }
    ctx->pc = 0x5012D0u;
    // 0x5012d0: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5012D0u;
    SET_GPR_U32(ctx, 31, 0x5012D8u);
    ctx->pc = 0x5012D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5012D0u;
    // 0x5012d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5012D0u, 0x5012D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5012D8u;
label_5012d8:
    // 0x5012d8: 0xc641000c  lwc1        $f1, 0xC($s2)
    ctx->pc = 0x5012d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5012dc: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x5012dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5012e0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5012e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5012e4: 0x0  nop
    ctx->pc = 0x5012e4u;
    // NOP
    // 0x5012e8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5012E8u;
    {
        const bool branch_taken_0x5012e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5012ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5012E8u;
        // 0x5012ec: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5012e8) {
            ctx->pc = 0x5012F4u;
            goto label_5012f4;
        }
    }
    ctx->pc = 0x5012F0u;
    // 0x5012f0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5012f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5012f4:
    // 0x5012f4: 0xa22203fc  sb          $v0, 0x3FC($s1)
    ctx->pc = 0x5012f4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x5012f8: 0x3c013fa6  lui         $at, 0x3FA6
    ctx->pc = 0x5012f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16294 << 16));
    // 0x5012fc: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x5012fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x501300: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x501300u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x501304: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x501304u;
    {
        const bool branch_taken_0x501304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x501308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501304u;
        // 0x501308: 0x24140058  addiu       $s4, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501304) {
            ctx->pc = 0x5014F0u;
            goto label_5014f0;
        }
    }
    ctx->pc = 0x50130Cu;
label_50130c:
    // 0x50130c: 0x96420022  lhu         $v0, 0x22($s2)
    ctx->pc = 0x50130cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 34)));
    // 0x501310: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x501310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x501314: 0x10400076  beqz        $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x501314u;
    {
        const bool branch_taken_0x501314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x501314) {
            ctx->pc = 0x5014F0u;
            goto label_5014f0;
        }
    }
    ctx->pc = 0x50131Cu;
    // 0x50131c: 0x92420024  lbu         $v0, 0x24($s2)
    ctx->pc = 0x50131cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x501320: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x501320u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x501324: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x501324u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x501328: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x501328u;
    {
        const bool branch_taken_0x501328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50132Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501328u;
        // 0x50132c: 0xa2400024  sb          $zero, 0x24($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 36), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501328) {
            ctx->pc = 0x501338u;
            goto label_501338;
        }
    }
    ctx->pc = 0x501330u;
    // 0x501330: 0x3c0140f0  lui         $at, 0x40F0
    ctx->pc = 0x501330u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16624 << 16));
    // 0x501334: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x501334u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_501338:
    // 0x501338: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x501338u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50133c: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x50133cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x501340: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x501340u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x501344: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x501344u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x501348: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x501348u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50134c: 0x0  nop
    ctx->pc = 0x50134cu;
    // NOP
    // 0x501350: 0x45000067  bc1f        . + 4 + (0x67 << 2)
    ctx->pc = 0x501350u;
    {
        const bool branch_taken_0x501350 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x501354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501350u;
        // 0x501354: 0x26420004  addiu       $v0, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501350) {
            ctx->pc = 0x5014F0u;
            goto label_5014f0;
        }
    }
    ctx->pc = 0x501358u;
    // 0x501358: 0x92430020  lbu         $v1, 0x20($s2)
    ctx->pc = 0x501358u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x50135c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x50135cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501360: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x501360u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x501364: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x501364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x501368: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x501368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50136c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x50136cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x501370: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x501370u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x501374: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x501374u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x501378: 0x0  nop
    ctx->pc = 0x501378u;
    // NOP
    // 0x50137c: 0x4500005c  bc1f        . + 4 + (0x5C << 2)
    ctx->pc = 0x50137Cu;
    {
        const bool branch_taken_0x50137c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x501380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50137Cu;
        // 0x501380: 0x24650004  addiu       $a1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50137c) {
            ctx->pc = 0x5014F0u;
            goto label_5014f0;
        }
    }
    ctx->pc = 0x501384u;
    // 0x501384: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x501384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501388: 0x2452821  addu        $a1, $s2, $a1
    ctx->pc = 0x501388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x50138c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50138Cu;
    SET_GPR_U32(ctx, 31, 0x501394u);
    ctx->pc = 0x501390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50138Cu;
    // 0x501390: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50138Cu, 0x501394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501394u;
label_501394:
    // 0x501394: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x501394u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x501398: 0xc7ad0000  lwc1        $f13, 0x0($sp)
    ctx->pc = 0x501398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x50139c: 0x3610c71b  ori         $s0, $s0, 0xC71B
    ctx->pc = 0x50139cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)50971);
    // 0x5013a0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5013A0u;
    SET_GPR_U32(ctx, 31, 0x5013A8u);
    ctx->pc = 0x5013A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5013A0u;
    // 0x5013a4: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5013A0u, 0x5013A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5013A8u;
label_5013a8:
    // 0x5013a8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5013a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5013ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5013acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5013b0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5013B0u;
    SET_GPR_U32(ctx, 31, 0x5013B8u);
    ctx->pc = 0x5013B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5013B0u;
    // 0x5013b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5013B0u, 0x5013B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5013B8u;
label_5013b8:
    // 0x5013b8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x5013b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5013bc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5013BCu;
    {
        const bool branch_taken_0x5013bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5013C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5013BCu;
        // 0x5013c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5013bc) {
            ctx->pc = 0x5013D8u;
            goto label_5013d8;
        }
    }
    ctx->pc = 0x5013C4u;
    // 0x5013c4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5013C4u;
    SET_GPR_U32(ctx, 31, 0x5013CCu);
    ctx->pc = 0x5013C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5013C4u;
    // 0x5013c8: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5013C4u, 0x5013CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5013CCu;
label_5013cc:
    // 0x5013cc: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x5013ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5013d0: 0x14400047  bnez        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x5013D0u;
    {
        const bool branch_taken_0x5013d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5013d0) {
            ctx->pc = 0x5014F0u;
            goto label_5014f0;
        }
    }
    ctx->pc = 0x5013D8u;
label_5013d8:
    // 0x5013d8: 0x8e25021c  lw          $a1, 0x21C($s1)
    ctx->pc = 0x5013d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 540)));
    // 0x5013dc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5013DCu;
    SET_GPR_U32(ctx, 31, 0x5013E4u);
    ctx->pc = 0x5013E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5013DCu;
    // 0x5013e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5013DCu, 0x5013E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5013E4u;
label_5013e4:
    // 0x5013e4: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x5013e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x5013e8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5013e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5013ec: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5013ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5013f0: 0x1460003f  bnez        $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x5013F0u;
    {
        const bool branch_taken_0x5013f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5013F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5013F0u;
        // 0x5013f4: 0x3c03ffc0  lui         $v1, 0xFFC0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65472 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5013f0) {
            ctx->pc = 0x5014F0u;
            goto label_5014f0;
        }
    }
    ctx->pc = 0x5013F8u;
    // 0x5013f8: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x5013f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x5013fc: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x5013fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x501400: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x501400u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x501404: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x501404u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x501408: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x501408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x50140c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x50140cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x501410: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x501410u;
    {
        const bool branch_taken_0x501410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x501414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501410u;
        // 0x501414: 0xa2550024  sb          $s5, 0x24($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 36), (uint8_t)GPR_U32(ctx, 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501410) {
            ctx->pc = 0x50142Cu;
            goto label_50142c;
        }
    }
    ctx->pc = 0x501418u;
    // 0x501418: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x501418u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x50141c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x50141cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x501420: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x501420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x501424: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x501424u;
    {
        const bool branch_taken_0x501424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x501428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501424u;
        // 0x501428: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501424) {
            ctx->pc = 0x501430u;
            goto label_501430;
        }
    }
    ctx->pc = 0x50142Cu;
label_50142c:
    // 0x50142c: 0xae430018  sw          $v1, 0x18($s2)
    ctx->pc = 0x50142cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 3));
label_501430:
    // 0x501430: 0x24020057  addiu       $v0, $zero, 0x57
    ctx->pc = 0x501430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x501434: 0x1282002e  beq         $s4, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x501434u;
    {
        const bool branch_taken_0x501434 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x501438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501434u;
        // 0x501438: 0x24020049  addiu       $v0, $zero, 0x49 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501434) {
            ctx->pc = 0x5014F0u;
            goto label_5014f0;
        }
    }
    ctx->pc = 0x50143Cu;
    // 0x50143c: 0x1282002c  beq         $s4, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x50143Cu;
    {
        const bool branch_taken_0x50143c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x501440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50143Cu;
        // 0x501440: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x50143c) {
            ctx->pc = 0x5014F0u;
            goto label_5014f0;
        }
    }
    ctx->pc = 0x501444u;
    // 0x501444: 0xc6c10004  lwc1        $f1, 0x4($s6)
    ctx->pc = 0x501444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x501448: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x501448u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x50144c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x50144cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x501450: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x501450u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x501454: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x501454u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x501458: 0x0  nop
    ctx->pc = 0x501458u;
    // NOP
    // 0x50145c: 0x45000024  bc1f        . + 4 + (0x24 << 2)
    ctx->pc = 0x50145Cu;
    {
        const bool branch_taken_0x50145c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x501460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50145Cu;
        // 0x501460: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50145c) {
            ctx->pc = 0x5014F0u;
            goto label_5014f0;
        }
    }
    ctx->pc = 0x501464u;
    // 0x501464: 0x8ec40018  lw          $a0, 0x18($s6)
    ctx->pc = 0x501464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 24)));
    // 0x501468: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x501468u;
    SET_GPR_U32(ctx, 31, 0x501470u);
    ctx->pc = 0x50146Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501468u;
    // 0x50146c: 0x3c100007  lui         $s0, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)7 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x501468u, 0x501470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501470u;
label_501470:
    // 0x501470: 0x36101c70  ori         $s0, $s0, 0x1C70
    ctx->pc = 0x501470u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)7280);
    // 0x501474: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x501474u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x501478: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x501478u;
    {
        const bool branch_taken_0x501478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x501478) {
            ctx->pc = 0x50147Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x501478u;
            // 0x50147c: 0x8e2501c8  lw          $a1, 0x1C8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50149Cu;
            goto label_50149c;
        }
    }
    ctx->pc = 0x501480u;
    // 0x501480: 0x8ec40018  lw          $a0, 0x18($s6)
    ctx->pc = 0x501480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 24)));
    // 0x501484: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x501484u;
    SET_GPR_U32(ctx, 31, 0x50148Cu);
    ctx->pc = 0x501488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501484u;
    // 0x501488: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x501484u, 0x50148Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50148Cu;
label_50148c:
    // 0x50148c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x50148cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x501490: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x501490u;
    {
        const bool branch_taken_0x501490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x501490) {
            ctx->pc = 0x5014F0u;
            goto label_5014f0;
        }
    }
    ctx->pc = 0x501498u;
    // 0x501498: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x501498u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
label_50149c:
    // 0x50149c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50149Cu;
    SET_GPR_U32(ctx, 31, 0x5014A4u);
    ctx->pc = 0x5014A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50149Cu;
    // 0x5014a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50149Cu, 0x5014A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5014A4u;
label_5014a4:
    // 0x5014a4: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x5014a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x5014a8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5014a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5014ac: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5014acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5014b0: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x5014B0u;
    {
        const bool branch_taken_0x5014b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5014b0) {
            ctx->pc = 0x5014F0u;
            goto label_5014f0;
        }
    }
    ctx->pc = 0x5014B8u;
    // 0x5014b8: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5014B8u;
    SET_GPR_U32(ctx, 31, 0x5014C0u);
    ctx->pc = 0x5014BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5014B8u;
    // 0x5014bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5014B8u, 0x5014C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5014C0u;
label_5014c0:
    // 0x5014c0: 0x92420020  lbu         $v0, 0x20($s2)
    ctx->pc = 0x5014c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x5014c4: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x5014c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5014c8: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x5014c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x5014cc: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x5014ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x5014d0: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5014d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5014d4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5014d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5014d8: 0x0  nop
    ctx->pc = 0x5014d8u;
    // NOP
    // 0x5014dc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5014DCu;
    {
        const bool branch_taken_0x5014dc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5014E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5014DCu;
        // 0x5014e0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5014dc) {
            ctx->pc = 0x5014E8u;
            goto label_5014e8;
        }
    }
    ctx->pc = 0x5014E4u;
    // 0x5014e4: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x5014e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_5014e8:
    // 0x5014e8: 0xa22203fc  sb          $v0, 0x3FC($s1)
    ctx->pc = 0x5014e8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 2));
    // 0x5014ec: 0x24140057  addiu       $s4, $zero, 0x57
    ctx->pc = 0x5014ecu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
label_5014f0:
    // 0x5014f0: 0x169e0003  bne         $s4, $fp, . + 4 + (0x3 << 2)
    ctx->pc = 0x5014F0u;
    {
        const bool branch_taken_0x5014f0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 30));
        ctx->pc = 0x5014F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5014F0u;
        // 0x5014f4: 0x3290ffff  andi        $s0, $s4, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5014f0) {
            ctx->pc = 0x501500u;
            goto label_501500;
        }
    }
    ctx->pc = 0x5014F8u;
    // 0x5014f8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5014F8u;
    {
        const bool branch_taken_0x5014f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5014FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5014F8u;
        // 0x5014fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5014f8) {
            ctx->pc = 0x50154Cu;
            goto label_50154c;
        }
    }
    ctx->pc = 0x501500u;
label_501500:
    // 0x501500: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x501500u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x501504: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x501504u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x501508: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x501508u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50150c: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x50150cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x501510: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x501510u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x501514: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x501514u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x501518: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x501518u;
    SET_GPR_U32(ctx, 31, 0x501520u);
    ctx->pc = 0x50151Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501518u;
    // 0x50151c: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x501518u, 0x501520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501520u;
label_501520:
    // 0x501520: 0x8e240328  lw          $a0, 0x328($s1)
    ctx->pc = 0x501520u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x501524: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x501524u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501528: 0x8e25032c  lw          $a1, 0x32C($s1)
    ctx->pc = 0x501528u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x50152c: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x50152Cu;
    SET_GPR_U32(ctx, 31, 0x501534u);
    ctx->pc = 0x501530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50152Cu;
    // 0x501530: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x50152Cu, 0x501534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501534u;
label_501534:
    // 0x501534: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x501534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x501538: 0x8e25032c  lw          $a1, 0x32C($s1)
    ctx->pc = 0x501538u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x50153c: 0x441818  mult        $v1, $v0, $a0
    ctx->pc = 0x50153cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x501540: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x501540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x501544: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x501544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x501548: 0xe474002c  swc1        $f20, 0x2C($v1)
    ctx->pc = 0x501548u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 44), bits); }
label_50154c:
    // 0x50154c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x50154cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x501550: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x501550u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x501554: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x501554u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x501558: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x501558u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x50155c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x50155cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x501560: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x501560u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x501564: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x501564u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x501568: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x501568u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x50156c: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x50156cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x501570: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x501570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x501574: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x501574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x501578: 0x3e00008  jr          $ra
    ctx->pc = 0x501578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50157Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501578u;
        // 0x50157c: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x501578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x501580u;
}
