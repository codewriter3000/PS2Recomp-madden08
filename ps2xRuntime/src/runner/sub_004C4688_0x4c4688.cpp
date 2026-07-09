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

// Function: sub_004C4688
// Address: 0x4c4688 - 0x4c49b0
void sub_004C4688_0x4c4688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004C4688_0x4c4688");
#endif

    switch (ctx->pc) {
        case 0x4c46dcu: goto label_4c46dc;
        case 0x4c4700u: goto label_4c4700;
        case 0x4c4718u: goto label_4c4718;
        case 0x4c4730u: goto label_4c4730;
        case 0x4c474cu: goto label_4c474c;
        case 0x4c47a8u: goto label_4c47a8;
        case 0x4c47e0u: goto label_4c47e0;
        case 0x4c47f0u: goto label_4c47f0;
        case 0x4c4808u: goto label_4c4808;
        case 0x4c4814u: goto label_4c4814;
        case 0x4c482cu: goto label_4c482c;
        case 0x4c483cu: goto label_4c483c;
        case 0x4c484cu: goto label_4c484c;
        case 0x4c48a0u: goto label_4c48a0;
        default: break;
    }

    ctx->pc = 0x4c4688u;

    // 0x4c4688: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4c4688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4c468c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4c468cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4c4690: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4c4690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4c4694: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4c4694u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4698: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4c4698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4c469c: 0x249301b0  addiu       $s3, $a0, 0x1B0
    ctx->pc = 0x4c469cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    // 0x4c46a0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4c46a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4c46a4: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x4c46a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c46a8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4c46a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4c46ac: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4c46acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4c46b0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4c46b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c46b4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4c46b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4c46b8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x4c46b8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c46bc: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x4c46bcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x4c46c0: 0x68c20007  ldl         $v0, 0x7($a2)
    ctx->pc = 0x4c46c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4c46c4: 0x6cc20000  ldr         $v0, 0x0($a2)
    ctx->pc = 0x4c46c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4c46c8: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x4c46c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x4c46cc: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4c46ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c46d0: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4c46d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c46d4: 0xc147480  jal         func_51D200
    ctx->pc = 0x4C46D4u;
    SET_GPR_U32(ctx, 31, 0x4C46DCu);
    ctx->pc = 0x4C46D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C46D4u;
    // 0x4c46d8: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4C46D4u, 0x4C46DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C46DCu;
label_4c46dc:
    // 0x4c46dc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4c46dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c46e0: 0x1240002c  beqz        $s2, . + 4 + (0x2C << 2)
    ctx->pc = 0x4C46E0u;
    {
        const bool branch_taken_0x4c46e0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C46E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C46E0u;
        // 0x4c46e4: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c46e0) {
            ctx->pc = 0x4C4794u;
            goto label_4c4794;
        }
    }
    ctx->pc = 0x4C46E8u;
    // 0x4c46e8: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4c46e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4c46ec: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4c46ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4c46f0: 0x54430029  bnel        $v0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x4C46F0u;
    {
        const bool branch_taken_0x4c46f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4c46f0) {
            ctx->pc = 0x4C46F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C46F0u;
            // 0x4c46f4: 0x92220015  lbu         $v0, 0x15($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 21)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C4798u;
            goto label_4c4798;
        }
    }
    ctx->pc = 0x4C46F8u;
    // 0x4c46f8: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4C46F8u;
    SET_GPR_U32(ctx, 31, 0x4C4700u);
    ctx->pc = 0x4C46FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C46F8u;
    // 0x4c46fc: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4C46F8u, 0x4C4700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4700u;
label_4c4700:
    // 0x4c4700: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4c4700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4c4704: 0x24030114  addiu       $v1, $zero, 0x114
    ctx->pc = 0x4c4704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
    // 0x4c4708: 0x50430023  beql        $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x4C4708u;
    {
        const bool branch_taken_0x4c4708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4c4708) {
            ctx->pc = 0x4C470Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C4708u;
            // 0x4c470c: 0x92220015  lbu         $v0, 0x15($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 21)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C4798u;
            goto label_4c4798;
        }
    }
    ctx->pc = 0x4C4710u;
    // 0x4c4710: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4C4710u;
    SET_GPR_U32(ctx, 31, 0x4C4718u);
    ctx->pc = 0x4C4714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C4710u;
    // 0x4c4714: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4C4710u, 0x4C4718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4718u;
label_4c4718:
    // 0x4c4718: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4c4718u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4c471c: 0x24030113  addiu       $v1, $zero, 0x113
    ctx->pc = 0x4c471cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 275));
    // 0x4c4720: 0x1043001c  beq         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x4C4720u;
    {
        const bool branch_taken_0x4c4720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4C4724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4720u;
        // 0x4c4724: 0x264401b0  addiu       $a0, $s2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4720) {
            ctx->pc = 0x4C4794u;
            goto label_4c4794;
        }
    }
    ctx->pc = 0x4C4728u;
    // 0x4c4728: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x4C4728u;
    SET_GPR_U32(ctx, 31, 0x4C4730u);
    ctx->pc = 0x4C472Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C4728u;
    // 0x4c472c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x4C4728u, 0x4C4730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4730u;
label_4c4730:
    // 0x4c4730: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4c4730u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4c4734: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c4734u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c4738: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4c4738u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4c473c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c473cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4740: 0x240500fa  addiu       $a1, $zero, 0xFA
    ctx->pc = 0x4c4740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    // 0x4c4744: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4C4744u;
    SET_GPR_U32(ctx, 31, 0x4C474Cu);
    ctx->pc = 0x4C4748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C4744u;
    // 0x4c4748: 0x4601a529  min.s       $f20, $f20, $f1 (Delay Slot)
    ctx->f[20] = std::min(ctx->f[20], ctx->f[1]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4C4744u, 0x4C474Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C474Cu;
label_4c474c:
    // 0x4c474c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C474Cu;
    {
        const bool branch_taken_0x4c474c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4C4750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C474Cu;
        // 0x4c4750: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c474c) {
            ctx->pc = 0x4C4768u;
            goto label_4c4768;
        }
    }
    ctx->pc = 0x4C4754u;
    // 0x4c4754: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4c4754u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c4758: 0x0  nop
    ctx->pc = 0x4c4758u;
    // NOP
    // 0x4c475c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4c475cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4c4760: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4C4760u;
    {
        const bool branch_taken_0x4c4760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c4760) {
            ctx->pc = 0x4C4780u;
            goto label_4c4780;
        }
    }
    ctx->pc = 0x4C4768u;
label_4c4768:
    // 0x4c4768: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4c4768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4c476c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4c476cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4c4770: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4c4770u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c4774: 0x0  nop
    ctx->pc = 0x4c4774u;
    // NOP
    // 0x4c4778: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4c4778u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4c477c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x4c477cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_4c4780:
    // 0x4c4780: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4c4780u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c4784: 0x0  nop
    ctx->pc = 0x4c4784u;
    // NOP
    // 0x4c4788: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4C4788u;
    {
        const bool branch_taken_0x4c4788 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C478Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4788u;
        // 0x4c478c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4788) {
            ctx->pc = 0x4C4794u;
            goto label_4c4794;
        }
    }
    ctx->pc = 0x4C4790u;
    // 0x4c4790: 0xa2220015  sb          $v0, 0x15($s1)
    ctx->pc = 0x4c4790u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 2));
label_4c4794:
    // 0x4c4794: 0x92220015  lbu         $v0, 0x15($s1)
    ctx->pc = 0x4c4794u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 21)));
label_4c4798:
    // 0x4c4798: 0x54400017  bnel        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x4C4798u;
    {
        const bool branch_taken_0x4c4798 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c4798) {
            ctx->pc = 0x4C479Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C4798u;
            // 0x4c479c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C47F8u;
            goto label_4c47f8;
        }
    }
    ctx->pc = 0x4C47A0u;
    // 0x4c47a0: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x4C47A0u;
    SET_GPR_U32(ctx, 31, 0x4C47A8u);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x4C47A0u, 0x4C47A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C47A8u;
label_4c47a8:
    // 0x4c47a8: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x4C47A8u;
    {
        const bool branch_taken_0x4c47a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c47a8) {
            ctx->pc = 0x4C47ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C47A8u;
            // 0x4c47ac: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C47F8u;
            goto label_4c47f8;
        }
    }
    ctx->pc = 0x4C47B0u;
    // 0x4c47b0: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x4c47b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c47b4: 0xc6610000  lwc1        $f1, 0x0($s3)
    ctx->pc = 0x4c47b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c47b8: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x4c47b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x4c47bc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c47bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c47c0: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4c47c0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4c47c4: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x4c47c4u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x4c47c8: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x4c47c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c47cc: 0x0  nop
    ctx->pc = 0x4c47ccu;
    // NOP
    // 0x4c47d0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4C47D0u;
    {
        const bool branch_taken_0x4c47d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c47d0) {
            ctx->pc = 0x4C47F8u;
            goto label_4c47f8;
        }
    }
    ctx->pc = 0x4C47D8u;
    // 0x4c47d8: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4C47D8u;
    SET_GPR_U32(ctx, 31, 0x4C47E0u);
    ctx->pc = 0x4C47DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C47D8u;
    // 0x4c47dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4C47D8u, 0x4C47E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C47E0u;
label_4c47e0:
    // 0x4c47e0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C47E0u;
    {
        const bool branch_taken_0x4c47e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c47e0) {
            ctx->pc = 0x4C47F8u;
            goto label_4c47f8;
        }
    }
    ctx->pc = 0x4C47E8u;
    // 0x4c47e8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x4C47E8u;
    SET_GPR_U32(ctx, 31, 0x4C47F0u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x4C47E8u, 0x4C47F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C47F0u;
label_4c47f0:
    // 0x4c47f0: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4C47F0u;
    {
        const bool branch_taken_0x4c47f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c47f0) {
            ctx->pc = 0x4C47F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C47F0u;
            // 0x4c47f4: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C47F8u;
            goto label_4c47f8;
        }
    }
    ctx->pc = 0x4C47F8u;
label_4c47f8:
    // 0x4c47f8: 0x1680001d  bnez        $s4, . + 4 + (0x1D << 2)
    ctx->pc = 0x4C47F8u;
    {
        const bool branch_taken_0x4c47f8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C47FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C47F8u;
        // 0x4c47fc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c47f8) {
            ctx->pc = 0x4C4870u;
            goto label_4c4870;
        }
    }
    ctx->pc = 0x4C4800u;
    // 0x4c4800: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4C4800u;
    SET_GPR_U32(ctx, 31, 0x4C4808u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4C4800u, 0x4C4808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4808u;
label_4c4808:
    // 0x4c4808: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c4808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c480c: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4C480Cu;
    SET_GPR_U32(ctx, 31, 0x4C4814u);
    ctx->pc = 0x4C4810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C480Cu;
    // 0x4c4810: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4C480Cu, 0x4C4814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C4814u;
label_4c4814:
    // 0x4c4814: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x4c4814u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4818: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4c4818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4c481c: 0x16a20012  bne         $s5, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4C481Cu;
    {
        const bool branch_taken_0x4c481c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c481c) {
            ctx->pc = 0x4C4868u;
            goto label_4c4868;
        }
    }
    ctx->pc = 0x4C4824u;
    // 0x4c4824: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4C4824u;
    SET_GPR_U32(ctx, 31, 0x4C482Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4C4824u, 0x4C482Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C482Cu;
label_4c482c:
    // 0x4c482c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4c482cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4c4830: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c4830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c4834: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x4C4834u;
    SET_GPR_U32(ctx, 31, 0x4C483Cu);
    ctx->pc = 0x4C4838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C4834u;
    // 0x4c4838: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x4C4834u, 0x4C483Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C483Cu;
label_4c483c:
    // 0x4c483c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4C483Cu;
    {
        const bool branch_taken_0x4c483c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C4840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C483Cu;
        // 0x4c4840: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c483c) {
            ctx->pc = 0x4C4868u;
            goto label_4c4868;
        }
    }
    ctx->pc = 0x4C4844u;
    // 0x4c4844: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4C4844u;
    SET_GPR_U32(ctx, 31, 0x4C484Cu);
    ctx->pc = 0x4C4848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C4844u;
    // 0x4c4848: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4C4844u, 0x4C484Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C484Cu;
label_4c484c:
    // 0x4c484c: 0x3c014361  lui         $at, 0x4361
    ctx->pc = 0x4c484cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17249 << 16));
    // 0x4c4850: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c4850u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c4854: 0x0  nop
    ctx->pc = 0x4c4854u;
    // NOP
    // 0x4c4858: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c4858u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c485c: 0x0  nop
    ctx->pc = 0x4c485cu;
    // NOP
    // 0x4c4860: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4C4860u;
    {
        const bool branch_taken_0x4c4860 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c4860) {
            ctx->pc = 0x4C4864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C4860u;
            // 0x4c4864: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C4868u;
            goto label_4c4868;
        }
    }
    ctx->pc = 0x4C4868u;
label_4c4868:
    // 0x4c4868: 0x12800045  beqz        $s4, . + 4 + (0x45 << 2)
    ctx->pc = 0x4C4868u;
    {
        const bool branch_taken_0x4c4868 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C486Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4868u;
        // 0x4c486c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4868) {
            ctx->pc = 0x4C4980u;
            goto label_4c4980;
        }
    }
    ctx->pc = 0x4C4870u;
label_4c4870:
    // 0x4c4870: 0x52a2002d  beql        $s5, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x4C4870u;
    {
        const bool branch_taken_0x4c4870 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        if (branch_taken_0x4c4870) {
            ctx->pc = 0x4C4874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C4870u;
            // 0x4c4874: 0xc6220000  lwc1        $f2, 0x0($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C4928u;
            goto label_4c4928;
        }
    }
    ctx->pc = 0x4C4878u;
    // 0x4c4878: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x4c4878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c487c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x4c487cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x4c4880: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c4880u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c4884: 0x0  nop
    ctx->pc = 0x4c4884u;
    // NOP
    // 0x4c4888: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4c4888u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c488c: 0x0  nop
    ctx->pc = 0x4c488cu;
    // NOP
    // 0x4c4890: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x4C4890u;
    {
        const bool branch_taken_0x4c4890 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C4894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4890u;
        // 0x4c4894: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4890) {
            ctx->pc = 0x4C48D8u;
            goto label_4c48d8;
        }
    }
    ctx->pc = 0x4C4898u;
    // 0x4c4898: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4C4898u;
    SET_GPR_U32(ctx, 31, 0x4C48A0u);
    ctx->pc = 0x4C489Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C4898u;
    // 0x4c489c: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4C4898u, 0x4C48A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C48A0u;
label_4c48a0:
    // 0x4c48a0: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x4c48a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4c48a4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4C48A4u;
    {
        const bool branch_taken_0x4c48a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c48a4) {
            ctx->pc = 0x4C48A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C48A4u;
            // 0x4c48a8: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C48ACu;
            goto label_4c48ac;
        }
    }
    ctx->pc = 0x4C48ACu;
label_4c48ac:
    // 0x4c48ac: 0xc6220000  lwc1        $f2, 0x0($s1)
    ctx->pc = 0x4c48acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4c48b0: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4c48b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4c48b4: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4c48b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4c48b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c48b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c48bc: 0x0  nop
    ctx->pc = 0x4c48bcu;
    // NOP
    // 0x4c48c0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4c48c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c48c4: 0x0  nop
    ctx->pc = 0x4c48c4u;
    // NOP
    // 0x4c48c8: 0x45000026  bc1f        . + 4 + (0x26 << 2)
    ctx->pc = 0x4C48C8u;
    {
        const bool branch_taken_0x4c48c8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c48c8) {
            ctx->pc = 0x4C4964u;
            goto label_4c4964;
        }
    }
    ctx->pc = 0x4C48D0u;
    // 0x4c48d0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x4C48D0u;
    {
        const bool branch_taken_0x4c48d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C48D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C48D0u;
        // 0x4c48d4: 0x46001001  sub.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c48d0) {
            ctx->pc = 0x4C494Cu;
            goto label_4c494c;
        }
    }
    ctx->pc = 0x4C48D8u;
label_4c48d8:
    // 0x4c48d8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4c48d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4c48dc: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4c48dcu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c48e0: 0x3c013d11  lui         $at, 0x3D11
    ctx->pc = 0x4c48e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15633 << 16));
    // 0x4c48e4: 0x34213109  ori         $at, $at, 0x3109
    ctx->pc = 0x4c48e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12553);
    // 0x4c48e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c48e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c48ec: 0xc662001c  lwc1        $f2, 0x1C($s3)
    ctx->pc = 0x4c48ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4c48f0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4c48f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4c48f4: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4c48f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c48f8: 0x0  nop
    ctx->pc = 0x4c48f8u;
    // NOP
    // 0x4c48fc: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4C48FCu;
    {
        const bool branch_taken_0x4c48fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c48fc) {
            ctx->pc = 0x4C4900u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C48FCu;
            // 0x4c4900: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C4914u;
            goto label_4c4914;
        }
    }
    ctx->pc = 0x4C4904u;
    // 0x4c4904: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4c4904u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4c4908: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c4908u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c490c: 0x0  nop
    ctx->pc = 0x4c490cu;
    // NOP
    // 0x4c4910: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x4c4910u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
label_4c4914:
    // 0x4c4914: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x4c4914u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x4c4918: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4c4918u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4c491c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c491cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c4920: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4C4920u;
    {
        const bool branch_taken_0x4c4920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C4924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4920u;
        // 0x4c4924: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4920) {
            ctx->pc = 0x4C4964u;
            goto label_4c4964;
        }
    }
    ctx->pc = 0x4C4928u;
label_4c4928:
    // 0x4c4928: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4c4928u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4c492c: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4c492cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4c4930: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c4930u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c4934: 0x0  nop
    ctx->pc = 0x4c4934u;
    // NOP
    // 0x4c4938: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4c4938u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c493c: 0x0  nop
    ctx->pc = 0x4c493cu;
    // NOP
    // 0x4c4940: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x4C4940u;
    {
        const bool branch_taken_0x4c4940 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c4940) {
            ctx->pc = 0x4C4944u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C4940u;
            // 0x4c4944: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C4964u;
            goto label_4c4964;
        }
    }
    ctx->pc = 0x4C4948u;
    // 0x4c4948: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x4c4948u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
label_4c494c:
    // 0x4c494c: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4c494cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4c4950: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c4950u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c4954: 0x0  nop
    ctx->pc = 0x4c4954u;
    // NOP
    // 0x4c4958: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4c4958u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4c495c: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x4c495cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x4c4960: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x4c4960u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
label_4c4964:
    // 0x4c4964: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C4964u;
    {
        const bool branch_taken_0x4c4964 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C4968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4964u;
        // 0x4c4968: 0xa2200013  sb          $zero, 0x13($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 19), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4964) {
            ctx->pc = 0x4C4980u;
            goto label_4c4980;
        }
    }
    ctx->pc = 0x4C496Cu;
    // 0x4c496c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4c496cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4c4970: 0x12a20004  beq         $s5, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C4970u;
    {
        const bool branch_taken_0x4c4970 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C4974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C4970u;
        // 0x4c4974: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c4970) {
            ctx->pc = 0x4C4984u;
            goto label_4c4984;
        }
    }
    ctx->pc = 0x4C4978u;
    // 0x4c4978: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x4c4978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x4c497c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x4c497cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_4c4980:
    // 0x4c4980: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x4c4980u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4c4984:
    // 0x4c4984: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4c4984u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4c4988: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4c4988u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4c498c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4c498cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4c4990: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4c4990u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c4994: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4c4994u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4c4998: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4c4998u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4c499c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4c499cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4c49a0: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x4c49a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4c49a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4C49A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C49A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C49A4u;
        // 0x4c49a8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C49A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C49ACu;
    // 0x4c49ac: 0x0  nop
    ctx->pc = 0x4c49acu;
    // NOP
}
