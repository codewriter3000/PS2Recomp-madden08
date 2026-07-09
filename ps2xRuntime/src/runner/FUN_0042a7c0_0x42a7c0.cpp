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

// Function: FUN_0042a7c0
// Address: 0x42a7c0 - 0x42aa20
void FUN_0042a7c0_0x42a7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042a7c0_0x42a7c0");
#endif

    switch (ctx->pc) {
        case 0x42a7f8u: goto label_42a7f8;
        case 0x42a824u: goto label_42a824;
        case 0x42a82cu: goto label_42a82c;
        case 0x42a830u: goto label_42a830;
        case 0x42a840u: goto label_42a840;
        case 0x42a848u: goto label_42a848;
        case 0x42a870u: goto label_42a870;
        case 0x42a878u: goto label_42a878;
        case 0x42a888u: goto label_42a888;
        case 0x42a894u: goto label_42a894;
        case 0x42a904u: goto label_42a904;
        case 0x42a918u: goto label_42a918;
        case 0x42a924u: goto label_42a924;
        case 0x42a92cu: goto label_42a92c;
        case 0x42a94cu: goto label_42a94c;
        case 0x42a960u: goto label_42a960;
        case 0x42a988u: goto label_42a988;
        case 0x42a9d0u: goto label_42a9d0;
        default: break;
    }

    ctx->pc = 0x42a7c0u;

    // 0x42a7c0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x42a7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x42a7c4: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x42a7c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x42a7c8: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x42a7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x42a7cc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x42a7ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a7d0: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x42a7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x42a7d4: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x42a7d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x42a7d8: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x42a7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x42a7dc: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x42a7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x42a7e0: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x42a7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x42a7e4: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x42a7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x42a7e8: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x42a7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x42a7ec: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x42a7ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x42a7f0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x42A7F0u;
    SET_GPR_U32(ctx, 31, 0x42A7F8u);
    ctx->pc = 0x42A7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A7F0u;
    // 0x42a7f4: 0xe7b400e0  swc1        $f20, 0xE0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x42A7F0u, 0x42A7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A7F8u;
label_42a7f8:
    // 0x42a7f8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x42a7f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x42a7fc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x42a7fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x42a800: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x42a800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x42a804: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x42a804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x42a808: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x42a808u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x42a80c: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x42a80cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x42a810: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x42a810u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x42a814: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x42a814u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42a818: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x42a818u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42a81c: 0xc10a992  jal         func_42A648
    ctx->pc = 0x42A81Cu;
    SET_GPR_U32(ctx, 31, 0x42A824u);
    ctx->pc = 0x42A820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A81Cu;
    // 0x42a820: 0x323000ff  andi        $s0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x42A648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x42A648u, 0x42A81Cu, 0x42A824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A824u;
label_42a824:
    // 0x42a824: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x42A824u;
    SET_GPR_U32(ctx, 31, 0x42A82Cu);
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x42A824u, 0x42A82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A82Cu;
label_42a82c:
    // 0x42a82c: 0x27b70020  addiu       $s7, $sp, 0x20
    ctx->pc = 0x42a82cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_42a830:
    // 0x42a830: 0x3c014387  lui         $at, 0x4387
    ctx->pc = 0x42a830u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17287 << 16));
    // 0x42a834: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x42a834u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x42a838: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x42A838u;
    SET_GPR_U32(ctx, 31, 0x42A840u);
    ctx->pc = 0x42A83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A838u;
    // 0x42a83c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x42A838u, 0x42A840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A840u;
label_42a840:
    // 0x42a840: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42A840u;
    SET_GPR_U32(ctx, 31, 0x42A848u);
    ctx->pc = 0x42A844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A840u;
    // 0x42a844: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42A840u, 0x42A848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A848u;
label_42a848:
    // 0x42a848: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x42A848u;
    {
        const bool branch_taken_0x42a848 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x42A84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A848u;
        // 0x42a84c: 0x263e0001  addiu       $fp, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a848) {
            ctx->pc = 0x42A858u;
            goto label_42a858;
        }
    }
    ctx->pc = 0x42A850u;
    // 0x42a850: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x42a850u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x42a854: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x42a854u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_42a858:
    // 0x42a858: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x42a858u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a85c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x42a85cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a860: 0x3c1600ff  lui         $s6, 0xFF
    ctx->pc = 0x42a860u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)255 << 16));
    // 0x42a864: 0x2415002c  addiu       $s5, $zero, 0x2C
    ctx->pc = 0x42a864u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x42a868: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x42a868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a86c: 0x0  nop
    ctx->pc = 0x42a86cu;
    // NOP
label_42a870:
    // 0x42a870: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x42A870u;
    SET_GPR_U32(ctx, 31, 0x42A878u);
    ctx->pc = 0x42A874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A870u;
    // 0x42a874: 0x3265ffff  andi        $a1, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x42A870u, 0x42A878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A878u;
label_42a878:
    // 0x42a878: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x42a878u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a87c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42a87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a880: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x42A880u;
    SET_GPR_U32(ctx, 31, 0x42A888u);
    ctx->pc = 0x42A884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A880u;
    // 0x42a884: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x42A880u, 0x42A888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A888u;
label_42a888:
    // 0x42a888: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x42a888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a88c: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x42A88Cu;
    SET_GPR_U32(ctx, 31, 0x42A894u);
    ctx->pc = 0x42A890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A88Cu;
    // 0x42a890: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x42A88Cu, 0x42A894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A894u;
label_42a894:
    // 0x42a894: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x42a894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x42a898: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x42a898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a89c: 0x9246156b  lbu         $a2, 0x156B($s2)
    ctx->pc = 0x42a89cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x42a8a0: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x42a8a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x42a8a4: 0x761824  and         $v1, $v1, $s6
    ctx->pc = 0x42a8a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 22));
    // 0x42a8a8: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x42a8a8u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x42a8ac: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x42a8acu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x42a8b0: 0x38c60001  xori        $a2, $a2, 0x1
    ctx->pc = 0x42a8b0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x42a8b4: 0x751818  mult        $v1, $v1, $s5
    ctx->pc = 0x42a8b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x42a8b8: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x42a8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x42a8bc: 0x2438021  addu        $s0, $s2, $v1
    ctx->pc = 0x42a8bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x42a8c0: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x42a8c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x42a8c4: 0x206100b  movn        $v0, $s0, $a2
    ctx->pc = 0x42a8c4u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x42a8c8: 0x68460007  ldl         $a2, 0x7($v0)
    ctx->pc = 0x42a8c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x42a8cc: 0x6c460000  ldr         $a2, 0x0($v0)
    ctx->pc = 0x42a8ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x42a8d0: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x42a8d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42a8d4: 0xb7a60010  sdr         $a2, 0x10($sp)
    ctx->pc = 0x42a8d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x42a8d8: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x42a8d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42a8dc: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x42a8dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x42a8e0: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x42a8e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x42a8e4: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x42a8e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x42a8e8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x42a8e8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x42a8ec: 0x460218c0  add.s       $f3, $f3, $f2
    ctx->pc = 0x42a8ecu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x42a8f0: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x42a8f0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x42a8f4: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x42a8f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x42a8f8: 0x46001b46  mov.s       $f13, $f3
    ctx->pc = 0x42a8f8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[3]);
    // 0x42a8fc: 0xc105b96  jal         func_416E58
    ctx->pc = 0x42A8FCu;
    SET_GPR_U32(ctx, 31, 0x42A904u);
    ctx->pc = 0x42A900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A8FCu;
    // 0x42a900: 0xe7a30014  swc1        $f3, 0x14($sp) (Delay Slot)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x42A8FCu, 0x42A904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A904u;
label_42a904:
    // 0x42a904: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x42a904u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x42a908: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x42A908u;
    {
        const bool branch_taken_0x42a908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x42a908) {
            ctx->pc = 0x42A924u;
            goto label_42a924;
        }
    }
    ctx->pc = 0x42A910u;
    // 0x42a910: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x42A910u;
    SET_GPR_U32(ctx, 31, 0x42A918u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x42A910u, 0x42A918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A918u;
label_42a918:
    // 0x42a918: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42a918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a91c: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x42A91Cu;
    SET_GPR_U32(ctx, 31, 0x42A924u);
    ctx->pc = 0x42A920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A91Cu;
    // 0x42a920: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x42A91Cu, 0x42A924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A924u;
label_42a924:
    // 0x42a924: 0xc14df66  jal         func_537D98
    ctx->pc = 0x42A924u;
    SET_GPR_U32(ctx, 31, 0x42A92Cu);
    ctx->pc = 0x42A928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A924u;
    // 0x42a928: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x42A924u, 0x42A92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A92Cu;
label_42a92c:
    // 0x42a92c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x42a92cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x42a930: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x42a930u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42a934: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x42a934u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a938: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x42a938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x42a93c: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x42a93cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x42a940: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x42a940u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x42a944: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x42A944u;
    SET_GPR_U32(ctx, 31, 0x42A94Cu);
    ctx->pc = 0x42A948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A944u;
    // 0x42a948: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x42A944u, 0x42A94Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A94Cu;
label_42a94c:
    // 0x42a94c: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x42a94cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x42a950: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x42a950u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a954: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x42a954u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x42a958: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x42A958u;
    SET_GPR_U32(ctx, 31, 0x42A960u);
    ctx->pc = 0x42A95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A958u;
    // 0x42a95c: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x42A958u, 0x42A960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A960u;
label_42a960:
    // 0x42a960: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x42a960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x42a964: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x42a964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a968: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42a968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a96c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x42a96cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x42a970: 0x561024  and         $v0, $v0, $s6
    ctx->pc = 0x42a970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 22));
    // 0x42a974: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x42a974u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x42a978: 0x551018  mult        $v0, $v0, $s5
    ctx->pc = 0x42a978u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x42a97c: 0x24420084  addiu       $v0, $v0, 0x84
    ctx->pc = 0x42a97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
    // 0x42a980: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x42A980u;
    SET_GPR_U32(ctx, 31, 0x42A988u);
    ctx->pc = 0x42A984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A980u;
    // 0x42a984: 0x2428021  addu        $s0, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x42A980u, 0x42A988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A988u;
label_42a988:
    // 0x42a988: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x42a988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x42a98c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x42a98cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42a990: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x42a990u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x42a994: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x42a994u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x42a998: 0x54440002  bnel        $v0, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x42A998u;
    {
        const bool branch_taken_0x42a998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x42a998) {
            ctx->pc = 0x42A99Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42A998u;
            // 0x42a99c: 0x92040025  lbu         $a0, 0x25($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42A9A4u;
            goto label_42a9a4;
        }
    }
    ctx->pc = 0x42A9A0u;
    // 0x42a9a0: 0x92040026  lbu         $a0, 0x26($s0)
    ctx->pc = 0x42a9a0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
label_42a9a4:
    // 0x42a9a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42a9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42a9a8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x42a9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x42a9ac: 0xa3a40021  sb          $a0, 0x21($sp)
    ctx->pc = 0x42a9acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 4));
    // 0x42a9b0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x42a9b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a9b4: 0xa3a20022  sb          $v0, 0x22($sp)
    ctx->pc = 0x42a9b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 2));
    // 0x42a9b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42a9b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a9bc: 0xa3a30023  sb          $v1, 0x23($sp)
    ctx->pc = 0x42a9bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 35), (uint8_t)GPR_U32(ctx, 3));
    // 0x42a9c0: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x42a9c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a9c4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x42a9c4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x42a9c8: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x42A9C8u;
    SET_GPR_U32(ctx, 31, 0x42A9D0u);
    ctx->pc = 0x42A9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A9C8u;
    // 0x42a9cc: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x42A9C8u, 0x42A9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A9D0u;
label_42a9d0:
    // 0x42a9d0: 0x2a62000b  slti        $v0, $s3, 0xB
    ctx->pc = 0x42a9d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x42a9d4: 0x1440ffa6  bnez        $v0, . + 4 + (-0x5A << 2)
    ctx->pc = 0x42A9D4u;
    {
        const bool branch_taken_0x42a9d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42A9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A9D4u;
        // 0x42a9d8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a9d4) {
            ctx->pc = 0x42A870u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42a870;
        }
    }
    ctx->pc = 0x42A9DCu;
    // 0x42a9dc: 0x3c0882d  daddu       $s1, $fp, $zero
    ctx->pc = 0x42a9dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a9e0: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x42a9e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x42a9e4: 0x1440ff92  bnez        $v0, . + 4 + (-0x6E << 2)
    ctx->pc = 0x42A9E4u;
    {
        const bool branch_taken_0x42a9e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42A9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A9E4u;
        // 0x42a9e8: 0x323000ff  andi        $s0, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a9e4) {
            ctx->pc = 0x42A830u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42a830;
        }
    }
    ctx->pc = 0x42A9ECu;
    // 0x42a9ec: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x42a9ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x42a9f0: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x42a9f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x42a9f4: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x42a9f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x42a9f8: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x42a9f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x42a9fc: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x42a9fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x42aa00: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x42aa00u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x42aa04: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x42aa04u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x42aa08: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x42aa08u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x42aa0c: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x42aa0cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x42aa10: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x42aa10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42aa14: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x42aa14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42aa18: 0x3e00008  jr          $ra
    ctx->pc = 0x42AA18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42AA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42AA18u;
        // 0x42aa1c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42AA18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42AA20u;
}
