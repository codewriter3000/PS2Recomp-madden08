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

// Function: FUN_004234c8
// Address: 0x4234c8 - 0x423728
void FUN_004234c8_0x4234c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004234c8_0x4234c8");
#endif

    switch (ctx->pc) {
        case 0x423500u: goto label_423500;
        case 0x42352cu: goto label_42352c;
        case 0x423534u: goto label_423534;
        case 0x423538u: goto label_423538;
        case 0x423548u: goto label_423548;
        case 0x423550u: goto label_423550;
        case 0x423578u: goto label_423578;
        case 0x423580u: goto label_423580;
        case 0x423590u: goto label_423590;
        case 0x42359cu: goto label_42359c;
        case 0x42360cu: goto label_42360c;
        case 0x423620u: goto label_423620;
        case 0x42362cu: goto label_42362c;
        case 0x423634u: goto label_423634;
        case 0x423654u: goto label_423654;
        case 0x423668u: goto label_423668;
        case 0x423690u: goto label_423690;
        case 0x4236d8u: goto label_4236d8;
        default: break;
    }

    ctx->pc = 0x4234c8u;

    // 0x4234c8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x4234c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x4234cc: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x4234ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x4234d0: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x4234d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x4234d4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4234d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4234d8: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x4234d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x4234dc: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x4234dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x4234e0: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x4234e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x4234e4: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x4234e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x4234e8: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x4234e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x4234ec: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x4234ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x4234f0: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x4234f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x4234f4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4234f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4234f8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4234F8u;
    SET_GPR_U32(ctx, 31, 0x423500u);
    ctx->pc = 0x4234FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4234F8u;
    // 0x4234fc: 0xe7b400e0  swc1        $f20, 0xE0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4234F8u, 0x423500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423500u;
label_423500:
    // 0x423500: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x423500u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x423504: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x423504u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x423508: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x423508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x42350c: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x42350cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x423510: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x423510u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x423514: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x423514u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x423518: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x423518u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x42351c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x42351cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x423520: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x423520u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x423524: 0xc108ce6  jal         func_423398
    ctx->pc = 0x423524u;
    SET_GPR_U32(ctx, 31, 0x42352Cu);
    ctx->pc = 0x423528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423524u;
    // 0x423528: 0x323000ff  andi        $s0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x423398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x423398u, 0x423524u, 0x42352Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42352Cu;
label_42352c:
    // 0x42352c: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x42352Cu;
    SET_GPR_U32(ctx, 31, 0x423534u);
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x42352Cu, 0x423534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423534u;
label_423534:
    // 0x423534: 0x27b70020  addiu       $s7, $sp, 0x20
    ctx->pc = 0x423534u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_423538:
    // 0x423538: 0x3c014387  lui         $at, 0x4387
    ctx->pc = 0x423538u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17287 << 16));
    // 0x42353c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x42353cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x423540: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x423540u;
    SET_GPR_U32(ctx, 31, 0x423548u);
    ctx->pc = 0x423544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423540u;
    // 0x423544: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x423540u, 0x423548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423548u;
label_423548:
    // 0x423548: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x423548u;
    SET_GPR_U32(ctx, 31, 0x423550u);
    ctx->pc = 0x42354Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423548u;
    // 0x42354c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x423548u, 0x423550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423550u;
label_423550:
    // 0x423550: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x423550u;
    {
        const bool branch_taken_0x423550 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x423554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423550u;
        // 0x423554: 0x263e0001  addiu       $fp, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x423550) {
            ctx->pc = 0x423560u;
            goto label_423560;
        }
    }
    ctx->pc = 0x423558u;
    // 0x423558: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x423558u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x42355c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x42355cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_423560:
    // 0x423560: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x423560u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423564: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x423564u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423568: 0x3c1600ff  lui         $s6, 0xFF
    ctx->pc = 0x423568u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)255 << 16));
    // 0x42356c: 0x2415002c  addiu       $s5, $zero, 0x2C
    ctx->pc = 0x42356cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x423570: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x423570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423574: 0x0  nop
    ctx->pc = 0x423574u;
    // NOP
label_423578:
    // 0x423578: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x423578u;
    SET_GPR_U32(ctx, 31, 0x423580u);
    ctx->pc = 0x42357Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423578u;
    // 0x42357c: 0x3265ffff  andi        $a1, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x423578u, 0x423580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423580u;
label_423580:
    // 0x423580: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x423580u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423584: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x423584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423588: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x423588u;
    SET_GPR_U32(ctx, 31, 0x423590u);
    ctx->pc = 0x42358Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423588u;
    // 0x42358c: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x423588u, 0x423590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423590u;
label_423590:
    // 0x423590: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x423590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423594: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x423594u;
    SET_GPR_U32(ctx, 31, 0x42359Cu);
    ctx->pc = 0x423598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423594u;
    // 0x423598: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x423594u, 0x42359Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42359Cu;
label_42359c:
    // 0x42359c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x42359cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4235a0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4235a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4235a4: 0x9246156b  lbu         $a2, 0x156B($s2)
    ctx->pc = 0x4235a4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x4235a8: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x4235a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x4235ac: 0x761824  and         $v1, $v1, $s6
    ctx->pc = 0x4235acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 22));
    // 0x4235b0: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x4235b0u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x4235b4: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x4235b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x4235b8: 0x38c60001  xori        $a2, $a2, 0x1
    ctx->pc = 0x4235b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x4235bc: 0x751818  mult        $v1, $v1, $s5
    ctx->pc = 0x4235bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4235c0: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x4235c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x4235c4: 0x2438021  addu        $s0, $s2, $v1
    ctx->pc = 0x4235c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x4235c8: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x4235c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x4235cc: 0x206100b  movn        $v0, $s0, $a2
    ctx->pc = 0x4235ccu;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x4235d0: 0x68460007  ldl         $a2, 0x7($v0)
    ctx->pc = 0x4235d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x4235d4: 0x6c460000  ldr         $a2, 0x0($v0)
    ctx->pc = 0x4235d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x4235d8: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x4235d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4235dc: 0xb7a60010  sdr         $a2, 0x10($sp)
    ctx->pc = 0x4235dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4235e0: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x4235e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4235e4: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x4235e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4235e8: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x4235e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4235ec: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x4235ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4235f0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4235f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4235f4: 0x460218c0  add.s       $f3, $f3, $f2
    ctx->pc = 0x4235f4u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x4235f8: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x4235f8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x4235fc: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x4235fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x423600: 0x46001b46  mov.s       $f13, $f3
    ctx->pc = 0x423600u;
    ctx->f[13] = FPU_MOV_S(ctx->f[3]);
    // 0x423604: 0xc105b96  jal         func_416E58
    ctx->pc = 0x423604u;
    SET_GPR_U32(ctx, 31, 0x42360Cu);
    ctx->pc = 0x423608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423604u;
    // 0x423608: 0xe7a30014  swc1        $f3, 0x14($sp) (Delay Slot)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x423604u, 0x42360Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42360Cu;
label_42360c:
    // 0x42360c: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x42360cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x423610: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x423610u;
    {
        const bool branch_taken_0x423610 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x423610) {
            ctx->pc = 0x42362Cu;
            goto label_42362c;
        }
    }
    ctx->pc = 0x423618u;
    // 0x423618: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x423618u;
    SET_GPR_U32(ctx, 31, 0x423620u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x423618u, 0x423620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423620u;
label_423620:
    // 0x423620: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x423620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423624: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x423624u;
    SET_GPR_U32(ctx, 31, 0x42362Cu);
    ctx->pc = 0x423628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423624u;
    // 0x423628: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x423624u, 0x42362Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42362Cu;
label_42362c:
    // 0x42362c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x42362Cu;
    SET_GPR_U32(ctx, 31, 0x423634u);
    ctx->pc = 0x423630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42362Cu;
    // 0x423630: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x42362Cu, 0x423634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423634u;
label_423634:
    // 0x423634: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x423634u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x423638: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x423638u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42363c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x42363cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423640: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x423640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x423644: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x423644u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x423648: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x423648u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x42364c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x42364Cu;
    SET_GPR_U32(ctx, 31, 0x423654u);
    ctx->pc = 0x423650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42364Cu;
    // 0x423650: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x42364Cu, 0x423654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423654u;
label_423654:
    // 0x423654: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x423654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x423658: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x423658u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42365c: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x42365cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x423660: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x423660u;
    SET_GPR_U32(ctx, 31, 0x423668u);
    ctx->pc = 0x423664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423660u;
    // 0x423664: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x423660u, 0x423668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423668u;
label_423668:
    // 0x423668: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x423668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x42366c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x42366cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423670: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x423670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423674: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x423674u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x423678: 0x561024  and         $v0, $v0, $s6
    ctx->pc = 0x423678u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 22));
    // 0x42367c: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x42367cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x423680: 0x551018  mult        $v0, $v0, $s5
    ctx->pc = 0x423680u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x423684: 0x24420084  addiu       $v0, $v0, 0x84
    ctx->pc = 0x423684u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
    // 0x423688: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x423688u;
    SET_GPR_U32(ctx, 31, 0x423690u);
    ctx->pc = 0x42368Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423688u;
    // 0x42368c: 0x2428021  addu        $s0, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x423688u, 0x423690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423690u;
label_423690:
    // 0x423690: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x423690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x423694: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x423694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x423698: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x423698u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x42369c: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x42369cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x4236a0: 0x54440002  bnel        $v0, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4236A0u;
    {
        const bool branch_taken_0x4236a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x4236a0) {
            ctx->pc = 0x4236A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4236A0u;
            // 0x4236a4: 0x92040025  lbu         $a0, 0x25($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4236ACu;
            goto label_4236ac;
        }
    }
    ctx->pc = 0x4236A8u;
    // 0x4236a8: 0x92040026  lbu         $a0, 0x26($s0)
    ctx->pc = 0x4236a8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
label_4236ac:
    // 0x4236ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4236acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4236b0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4236b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4236b4: 0xa3a40021  sb          $a0, 0x21($sp)
    ctx->pc = 0x4236b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 4));
    // 0x4236b8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4236b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4236bc: 0xa3a20022  sb          $v0, 0x22($sp)
    ctx->pc = 0x4236bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 2));
    // 0x4236c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4236c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4236c4: 0xa3a30023  sb          $v1, 0x23($sp)
    ctx->pc = 0x4236c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 35), (uint8_t)GPR_U32(ctx, 3));
    // 0x4236c8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x4236c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4236cc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x4236ccu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x4236d0: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4236D0u;
    SET_GPR_U32(ctx, 31, 0x4236D8u);
    ctx->pc = 0x4236D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4236D0u;
    // 0x4236d4: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4236D0u, 0x4236D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4236D8u;
label_4236d8:
    // 0x4236d8: 0x2a62000b  slti        $v0, $s3, 0xB
    ctx->pc = 0x4236d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x4236dc: 0x1440ffa6  bnez        $v0, . + 4 + (-0x5A << 2)
    ctx->pc = 0x4236DCu;
    {
        const bool branch_taken_0x4236dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4236E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4236DCu;
        // 0x4236e0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4236dc) {
            ctx->pc = 0x423578u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_423578;
        }
    }
    ctx->pc = 0x4236E4u;
    // 0x4236e4: 0x3c0882d  daddu       $s1, $fp, $zero
    ctx->pc = 0x4236e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4236e8: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x4236e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x4236ec: 0x1440ff92  bnez        $v0, . + 4 + (-0x6E << 2)
    ctx->pc = 0x4236ECu;
    {
        const bool branch_taken_0x4236ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4236F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4236ECu;
        // 0x4236f0: 0x323000ff  andi        $s0, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4236ec) {
            ctx->pc = 0x423538u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_423538;
        }
    }
    ctx->pc = 0x4236F4u;
    // 0x4236f4: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x4236f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4236f8: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x4236f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4236fc: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x4236fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x423700: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x423700u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x423704: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x423704u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x423708: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x423708u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x42370c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x42370cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x423710: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x423710u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x423714: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x423714u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x423718: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x423718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42371c: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x42371cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x423720: 0x3e00008  jr          $ra
    ctx->pc = 0x423720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x423724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x423720u;
        // 0x423724: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x423720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x423728u;
}
