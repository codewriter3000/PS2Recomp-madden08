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

// Function: sub_00433448
// Address: 0x433448 - 0x4337c0
void sub_00433448_0x433448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00433448_0x433448");
#endif

    switch (ctx->pc) {
        case 0x43348cu: goto label_43348c;
        case 0x4334a8u: goto label_4334a8;
        case 0x4334b0u: goto label_4334b0;
        case 0x4334d8u: goto label_4334d8;
        case 0x4334e0u: goto label_4334e0;
        case 0x433504u: goto label_433504;
        case 0x4335acu: goto label_4335ac;
        case 0x4335b4u: goto label_4335b4;
        case 0x4335d4u: goto label_4335d4;
        case 0x4335e8u: goto label_4335e8;
        case 0x433630u: goto label_433630;
        case 0x433670u: goto label_433670;
        case 0x433678u: goto label_433678;
        case 0x433778u: goto label_433778;
        default: break;
    }

    ctx->pc = 0x433448u;

    // 0x433448: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x433448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x43344c: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x43344cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x433450: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x433450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x433454: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x433454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x433458: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x433458u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43345c: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x43345cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x433460: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x433460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x433464: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x433464u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x433468: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x433468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x43346c: 0x2417002c  addiu       $s7, $zero, 0x2C
    ctx->pc = 0x43346cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x433470: 0xe7b400f0  swc1        $f20, 0xF0($sp)
    ctx->pc = 0x433470u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x433474: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x433474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x433478: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x433478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x43347c: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x43347cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x433480: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x433480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x433484: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x433484u;
    SET_GPR_U32(ctx, 31, 0x43348Cu);
    ctx->pc = 0x433488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433484u;
    // 0x433488: 0x3c1e00ff  lui         $fp, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x433484u, 0x43348Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43348Cu;
label_43348c:
    // 0x43348c: 0x3c014023  lui         $at, 0x4023
    ctx->pc = 0x43348cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16419 << 16));
    // 0x433490: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x433490u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x433494: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x433494u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x433498: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x433498u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43349c: 0x32a400ff  andi        $a0, $s5, 0xFF
    ctx->pc = 0x43349cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x4334a0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4334A0u;
    SET_GPR_U32(ctx, 31, 0x4334A8u);
    ctx->pc = 0x4334A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4334A0u;
    // 0x4334a4: 0xafa40040  sw          $a0, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4334A0u, 0x4334A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4334A8u;
label_4334a8:
    // 0x4334a8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4334A8u;
    SET_GPR_U32(ctx, 31, 0x4334B0u);
    ctx->pc = 0x4334ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4334A8u;
    // 0x4334ac: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4334A8u, 0x4334B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4334B0u;
label_4334b0:
    // 0x4334b0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4334b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4334b4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4334b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4334b8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4334b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4334bc: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x4334bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x4334c0: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4334c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x4334c4: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x4334c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4334c8: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x4334c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4334cc: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4334ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4334d0: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4334d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4334d4: 0x32a400ff  andi        $a0, $s5, 0xFF
    ctx->pc = 0x4334d4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
label_4334d8:
    // 0x4334d8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4334D8u;
    SET_GPR_U32(ctx, 31, 0x4334E0u);
    ctx->pc = 0x4334DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4334D8u;
    // 0x4334dc: 0x3285ffff  andi        $a1, $s4, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4334D8u, 0x4334E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4334E0u;
label_4334e0:
    // 0x4334e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4334e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4334e4: 0x92320b30  lbu         $s2, 0xB30($s1)
    ctx->pc = 0x4334e4u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x4334e8: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x4334E8u;
    {
        const bool branch_taken_0x4334e8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4334ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4334E8u;
        // 0x4334ec: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4334e8) {
            ctx->pc = 0x4334F8u;
            goto label_4334f8;
        }
    }
    ctx->pc = 0x4334F0u;
    // 0x4334f0: 0x1646009f  bne         $s2, $a2, . + 4 + (0x9F << 2)
    ctx->pc = 0x4334F0u;
    {
        const bool branch_taken_0x4334f0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 6));
        if (branch_taken_0x4334f0) {
            ctx->pc = 0x433770u;
            goto label_433770;
        }
    }
    ctx->pc = 0x4334F8u;
label_4334f8:
    // 0x4334f8: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x4334f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4334fc: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x4334FCu;
    SET_GPR_U32(ctx, 31, 0x433504u);
    ctx->pc = 0x433500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4334FCu;
    // 0x433500: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x4334FCu, 0x433504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433504u;
label_433504:
    // 0x433504: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x433504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x433508: 0x9264156b  lbu         $a0, 0x156B($s3)
    ctx->pc = 0x433508u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5483)));
    // 0x43350c: 0x7e1824  and         $v1, $v1, $fp
    ctx->pc = 0x43350cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 30));
    // 0x433510: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x433510u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x433514: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x433514u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x433518: 0x771818  mult        $v1, $v1, $s7
    ctx->pc = 0x433518u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x43351c: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x43351cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x433520: 0x2638021  addu        $s0, $s3, $v1
    ctx->pc = 0x433520u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x433524: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x433524u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x433528: 0x204100b  movn        $v0, $s0, $a0
    ctx->pc = 0x433528u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x43352c: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x43352cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x433530: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x433530u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x433534: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x433534u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x433538: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x433538u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x43353c: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x43353cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x433540: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x433540u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x433544: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x433544u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x433548: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x433548u;
    {
        const bool branch_taken_0x433548 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x43354Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433548u;
        // 0x43354c: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x433548) {
            ctx->pc = 0x433564u;
            goto label_433564;
        }
    }
    ctx->pc = 0x433550u;
    // 0x433550: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x433550u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x433554: 0x3c014150  lui         $at, 0x4150
    ctx->pc = 0x433554u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16720 << 16));
    // 0x433558: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x433558u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x43355c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x43355Cu;
    {
        const bool branch_taken_0x43355c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x433560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43355Cu;
        // 0x433560: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x43355c) {
            ctx->pc = 0x43358Cu;
            goto label_43358c;
        }
    }
    ctx->pc = 0x433564u;
label_433564:
    // 0x433564: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x433564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x433568: 0x56420006  bnel        $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x433568u;
    {
        const bool branch_taken_0x433568 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x433568) {
            ctx->pc = 0x43356Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x433568u;
            // 0x43356c: 0xc7a00024  lwc1        $f0, 0x24($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x433584u;
            goto label_433584;
        }
    }
    ctx->pc = 0x433570u;
    // 0x433570: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x433570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x433574: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x433574u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x433578: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x433578u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x43357c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x43357Cu;
    {
        const bool branch_taken_0x43357c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x433580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43357Cu;
        // 0x433580: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x43357c) {
            ctx->pc = 0x43358Cu;
            goto label_43358c;
        }
    }
    ctx->pc = 0x433584u;
label_433584:
    // 0x433584: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x433584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x433588: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x433588u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_43358c:
    // 0x43358c: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x43358cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x433590: 0xc7ac0020  lwc1        $f12, 0x20($sp)
    ctx->pc = 0x433590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x433594: 0x328500ff  andi        $a1, $s4, 0xFF
    ctx->pc = 0x433594u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x433598: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x433598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x43359c: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x43359cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x4335a0: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x4335a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x4335a4: 0xc105b96  jal         func_416E58
    ctx->pc = 0x4335A4u;
    SET_GPR_U32(ctx, 31, 0x4335ACu);
    ctx->pc = 0x4335A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4335A4u;
    // 0x4335a8: 0xc7ad0024  lwc1        $f13, 0x24($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x4335A4u, 0x4335ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4335ACu;
label_4335ac:
    // 0x4335ac: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4335ACu;
    SET_GPR_U32(ctx, 31, 0x4335B4u);
    ctx->pc = 0x4335B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4335ACu;
    // 0x4335b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4335ACu, 0x4335B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4335B4u;
label_4335b4:
    // 0x4335b4: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4335b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4335b8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4335b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4335bc: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4335bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4335c0: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x4335c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4335c4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4335c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4335c8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4335c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4335cc: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4335CCu;
    SET_GPR_U32(ctx, 31, 0x4335D4u);
    ctx->pc = 0x4335D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4335CCu;
    // 0x4335d0: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4335CCu, 0x4335D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4335D4u;
label_4335d4:
    // 0x4335d4: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4335d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4335d8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4335d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4335dc: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4335dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4335e0: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x4335E0u;
    SET_GPR_U32(ctx, 31, 0x4335E8u);
    ctx->pc = 0x4335E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4335E0u;
    // 0x4335e4: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x4335E0u, 0x4335E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4335E8u;
label_4335e8:
    // 0x4335e8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x4335e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4335ec: 0x9263156b  lbu         $v1, 0x156B($s3)
    ctx->pc = 0x4335ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5483)));
    // 0x4335f0: 0x5e1024  and         $v0, $v0, $fp
    ctx->pc = 0x4335f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 30));
    // 0x4335f4: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x4335f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x4335f8: 0x571018  mult        $v0, $v0, $s7
    ctx->pc = 0x4335f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4335fc: 0x24420084  addiu       $v0, $v0, 0x84
    ctx->pc = 0x4335fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
    // 0x433600: 0x14760003  bne         $v1, $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x433600u;
    {
        const bool branch_taken_0x433600 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        ctx->pc = 0x433604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433600u;
        // 0x433604: 0x2628021  addu        $s0, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x433600) {
            ctx->pc = 0x433610u;
            goto label_433610;
        }
    }
    ctx->pc = 0x433608u;
    // 0x433608: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x433608u;
    {
        const bool branch_taken_0x433608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43360Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433608u;
        // 0x43360c: 0x8e030014  lw          $v1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x433608) {
            ctx->pc = 0x433614u;
            goto label_433614;
        }
    }
    ctx->pc = 0x433610u;
label_433610:
    // 0x433610: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x433610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_433614:
    // 0x433614: 0x8e220328  lw          $v0, 0x328($s1)
    ctx->pc = 0x433614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x433618: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x433618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43361c: 0xae2301c8  sw          $v1, 0x1C8($s1)
    ctx->pc = 0x43361cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 3));
    // 0x433620: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x433620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433624: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x433624u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x433628: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x433628u;
    SET_GPR_U32(ctx, 31, 0x433630u);
    ctx->pc = 0x43362Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433628u;
    // 0x43362c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x433628u, 0x433630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433630u;
label_433630:
    // 0x433630: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x433630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x433634: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x433634u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x433638: 0x9262156b  lbu         $v0, 0x156B($s3)
    ctx->pc = 0x433638u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5483)));
    // 0x43363c: 0x54560002  bnel        $v0, $s6, . + 4 + (0x2 << 2)
    ctx->pc = 0x43363Cu;
    {
        const bool branch_taken_0x43363c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x43363c) {
            ctx->pc = 0x433640u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x43363Cu;
            // 0x433640: 0x92040025  lbu         $a0, 0x25($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x433648u;
            goto label_433648;
        }
    }
    ctx->pc = 0x433644u;
    // 0x433644: 0x92040026  lbu         $a0, 0x26($s0)
    ctx->pc = 0x433644u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
label_433648:
    // 0x433648: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x433648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x43364c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43364cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x433650: 0xa3a40001  sb          $a0, 0x1($sp)
    ctx->pc = 0x433650u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x433654: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x433654u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433658: 0xa3a30003  sb          $v1, 0x3($sp)
    ctx->pc = 0x433658u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x43365c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43365cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433660: 0xa3a20002  sb          $v0, 0x2($sp)
    ctx->pc = 0x433660u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x433664: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x433664u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x433668: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x433668u;
    SET_GPR_U32(ctx, 31, 0x433670u);
    ctx->pc = 0x43366Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433668u;
    // 0x43366c: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x433668u, 0x433670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433670u;
label_433670:
    // 0x433670: 0xc1059ca  jal         func_416728
    ctx->pc = 0x433670u;
    SET_GPR_U32(ctx, 31, 0x433678u);
    ctx->pc = 0x433674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433670u;
    // 0x433674: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x433670u, 0x433678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433678u;
label_433678:
    // 0x433678: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x433678u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
    // 0x43367c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x43367cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x433680: 0x2484a3f0  addiu       $a0, $a0, -0x5C10
    ctx->pc = 0x433680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943728));
    // 0x433684: 0x800013  mtlo        $a0
    ctx->pc = 0x433684u;
    ctx->lo = GPR_U64(ctx, 4);
    // 0x433688: 0x70431000  madd        $v0, $v0, $v1
    ctx->pc = 0x433688u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x43368c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x43368cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x433690: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x433690u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x433694: 0x0  nop
    ctx->pc = 0x433694u;
    // NOP
    // 0x433698: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x433698u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x43369c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x43369cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x4336a0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4336a0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4336a4: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x4336a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x4336a8: 0xa6230b9c  sh          $v1, 0xB9C($s1)
    ctx->pc = 0x4336a8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2972), (uint16_t)GPR_U32(ctx, 3));
    // 0x4336ac: 0x90440001  lbu         $a0, 0x1($v0)
    ctx->pc = 0x4336acu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4336b0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x4336b0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4336b4: 0x0  nop
    ctx->pc = 0x4336b4u;
    // NOP
    // 0x4336b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4336b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4336bc: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x4336bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x4336c0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4336c0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4336c4: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x4336c4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x4336c8: 0xa6230b98  sh          $v1, 0xB98($s1)
    ctx->pc = 0x4336c8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2968), (uint16_t)GPR_U32(ctx, 3));
    // 0x4336cc: 0x90440002  lbu         $a0, 0x2($v0)
    ctx->pc = 0x4336ccu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x4336d0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x4336d0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4336d4: 0x0  nop
    ctx->pc = 0x4336d4u;
    // NOP
    // 0x4336d8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4336d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4336dc: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x4336dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x4336e0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4336e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4336e4: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x4336e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x4336e8: 0xa6230ba0  sh          $v1, 0xBA0($s1)
    ctx->pc = 0x4336e8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2976), (uint16_t)GPR_U32(ctx, 3));
    // 0x4336ec: 0x90440003  lbu         $a0, 0x3($v0)
    ctx->pc = 0x4336ecu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x4336f0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x4336f0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4336f4: 0x0  nop
    ctx->pc = 0x4336f4u;
    // NOP
    // 0x4336f8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4336f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4336fc: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x4336fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x433700: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x433700u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x433704: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x433704u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x433708: 0xa6230b9a  sh          $v1, 0xB9A($s1)
    ctx->pc = 0x433708u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2970), (uint16_t)GPR_U32(ctx, 3));
    // 0x43370c: 0x90440004  lbu         $a0, 0x4($v0)
    ctx->pc = 0x43370cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x433710: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x433710u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x433714: 0x0  nop
    ctx->pc = 0x433714u;
    // NOP
    // 0x433718: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x433718u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x43371c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x43371cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x433720: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x433720u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x433724: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x433724u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x433728: 0xa6230b9e  sh          $v1, 0xB9E($s1)
    ctx->pc = 0x433728u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2974), (uint16_t)GPR_U32(ctx, 3));
    // 0x43372c: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x43372cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x433730: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x433730u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x433734: 0x0  nop
    ctx->pc = 0x433734u;
    // NOP
    // 0x433738: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x433738u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x43373c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x43373cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x433740: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x433740u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x433744: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x433744u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x433748: 0xa6230bb2  sh          $v1, 0xBB2($s1)
    ctx->pc = 0x433748u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2994), (uint16_t)GPR_U32(ctx, 3));
    // 0x43374c: 0x90440005  lbu         $a0, 0x5($v0)
    ctx->pc = 0x43374cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x433750: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x433750u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x433754: 0x0  nop
    ctx->pc = 0x433754u;
    // NOP
    // 0x433758: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x433758u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x43375c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x43375cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x433760: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x433760u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x433764: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x433764u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x433768: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x433768u;
    {
        const bool branch_taken_0x433768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43376Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x433768u;
        // 0x43376c: 0xa6220bb4  sh          $v0, 0xBB4($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 2996), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x433768) {
            ctx->pc = 0x43377Cu;
            goto label_43377c;
        }
    }
    ctx->pc = 0x433770u;
label_433770:
    // 0x433770: 0xc105aec  jal         func_416BB0
    ctx->pc = 0x433770u;
    SET_GPR_U32(ctx, 31, 0x433778u);
    ctx->pc = 0x433774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x433770u;
    // 0x433774: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416BB0u, 0x433770u, 0x433778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x433778u;
label_433778:
    // 0x433778: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x433778u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_43377c:
    // 0x43377c: 0x2e82000b  sltiu       $v0, $s4, 0xB
    ctx->pc = 0x43377cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x433780: 0x5440ff55  bnel        $v0, $zero, . + 4 + (-0xAB << 2)
    ctx->pc = 0x433780u;
    {
        const bool branch_taken_0x433780 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x433780) {
            ctx->pc = 0x433784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x433780u;
            // 0x433784: 0x32a400ff  andi        $a0, $s5, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4334D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4334d8;
        }
    }
    ctx->pc = 0x433788u;
    // 0x433788: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x433788u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x43378c: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x43378cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x433790: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x433790u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x433794: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x433794u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x433798: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x433798u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x43379c: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x43379cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4337a0: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x4337a0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4337a4: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x4337a4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4337a8: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x4337a8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4337ac: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x4337acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4337b0: 0xc7b400f0  lwc1        $f20, 0xF0($sp)
    ctx->pc = 0x4337b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4337b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4337B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4337B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4337B4u;
        // 0x4337b8: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4337B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4337BCu;
    // 0x4337bc: 0x0  nop
    ctx->pc = 0x4337bcu;
    // NOP
}
