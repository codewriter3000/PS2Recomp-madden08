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

// Function: FUN_00421a00
// Address: 0x421a00 - 0x421c60
void FUN_00421a00_0x421a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00421a00_0x421a00");
#endif

    switch (ctx->pc) {
        case 0x421a38u: goto label_421a38;
        case 0x421a64u: goto label_421a64;
        case 0x421a6cu: goto label_421a6c;
        case 0x421a70u: goto label_421a70;
        case 0x421a80u: goto label_421a80;
        case 0x421a88u: goto label_421a88;
        case 0x421ab0u: goto label_421ab0;
        case 0x421ab8u: goto label_421ab8;
        case 0x421ac8u: goto label_421ac8;
        case 0x421ad4u: goto label_421ad4;
        case 0x421b44u: goto label_421b44;
        case 0x421b58u: goto label_421b58;
        case 0x421b64u: goto label_421b64;
        case 0x421b6cu: goto label_421b6c;
        case 0x421b8cu: goto label_421b8c;
        case 0x421ba0u: goto label_421ba0;
        case 0x421bc8u: goto label_421bc8;
        case 0x421c10u: goto label_421c10;
        default: break;
    }

    ctx->pc = 0x421a00u;

    // 0x421a00: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x421a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x421a04: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x421a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x421a08: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x421a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x421a0c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x421a0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421a10: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x421a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x421a14: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x421a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x421a18: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x421a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x421a1c: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x421a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x421a20: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x421a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x421a24: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x421a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x421a28: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x421a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x421a2c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x421a2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x421a30: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x421A30u;
    SET_GPR_U32(ctx, 31, 0x421A38u);
    ctx->pc = 0x421A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421A30u;
    // 0x421a34: 0xe7b400e0  swc1        $f20, 0xE0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x421A30u, 0x421A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421A38u;
label_421a38:
    // 0x421a38: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x421a38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x421a3c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x421a3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x421a40: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x421a40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x421a44: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x421a44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x421a48: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x421a48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x421a4c: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x421a4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x421a50: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x421a50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x421a54: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x421a54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x421a58: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x421a58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x421a5c: 0xc108620  jal         func_421880
    ctx->pc = 0x421A5Cu;
    SET_GPR_U32(ctx, 31, 0x421A64u);
    ctx->pc = 0x421A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421A5Cu;
    // 0x421a60: 0x323000ff  andi        $s0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x421880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x421880u, 0x421A5Cu, 0x421A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421A64u;
label_421a64:
    // 0x421a64: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x421A64u;
    SET_GPR_U32(ctx, 31, 0x421A6Cu);
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x421A64u, 0x421A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421A6Cu;
label_421a6c:
    // 0x421a6c: 0x27b70020  addiu       $s7, $sp, 0x20
    ctx->pc = 0x421a6cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_421a70:
    // 0x421a70: 0x3c014387  lui         $at, 0x4387
    ctx->pc = 0x421a70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17287 << 16));
    // 0x421a74: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x421a74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x421a78: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x421A78u;
    SET_GPR_U32(ctx, 31, 0x421A80u);
    ctx->pc = 0x421A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421A78u;
    // 0x421a7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x421A78u, 0x421A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421A80u;
label_421a80:
    // 0x421a80: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x421A80u;
    SET_GPR_U32(ctx, 31, 0x421A88u);
    ctx->pc = 0x421A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421A80u;
    // 0x421a84: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x421A80u, 0x421A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421A88u;
label_421a88:
    // 0x421a88: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x421A88u;
    {
        const bool branch_taken_0x421a88 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x421A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421A88u;
        // 0x421a8c: 0x263e0001  addiu       $fp, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x421a88) {
            ctx->pc = 0x421A98u;
            goto label_421a98;
        }
    }
    ctx->pc = 0x421A90u;
    // 0x421a90: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x421a90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x421a94: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x421a94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_421a98:
    // 0x421a98: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x421a98u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421a9c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x421a9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421aa0: 0x3c1600ff  lui         $s6, 0xFF
    ctx->pc = 0x421aa0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)255 << 16));
    // 0x421aa4: 0x2415002c  addiu       $s5, $zero, 0x2C
    ctx->pc = 0x421aa4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x421aa8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x421aa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421aac: 0x0  nop
    ctx->pc = 0x421aacu;
    // NOP
label_421ab0:
    // 0x421ab0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x421AB0u;
    SET_GPR_U32(ctx, 31, 0x421AB8u);
    ctx->pc = 0x421AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421AB0u;
    // 0x421ab4: 0x3265ffff  andi        $a1, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x421AB0u, 0x421AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421AB8u;
label_421ab8:
    // 0x421ab8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x421ab8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421abc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x421abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421ac0: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x421AC0u;
    SET_GPR_U32(ctx, 31, 0x421AC8u);
    ctx->pc = 0x421AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421AC0u;
    // 0x421ac4: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x421AC0u, 0x421AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421AC8u;
label_421ac8:
    // 0x421ac8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x421ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421acc: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x421ACCu;
    SET_GPR_U32(ctx, 31, 0x421AD4u);
    ctx->pc = 0x421AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421ACCu;
    // 0x421ad0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x421ACCu, 0x421AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421AD4u;
label_421ad4:
    // 0x421ad4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x421ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x421ad8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x421ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421adc: 0x9246156b  lbu         $a2, 0x156B($s2)
    ctx->pc = 0x421adcu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x421ae0: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x421ae0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x421ae4: 0x761824  and         $v1, $v1, $s6
    ctx->pc = 0x421ae4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 22));
    // 0x421ae8: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x421ae8u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x421aec: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x421aecu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x421af0: 0x38c60001  xori        $a2, $a2, 0x1
    ctx->pc = 0x421af0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x421af4: 0x751818  mult        $v1, $v1, $s5
    ctx->pc = 0x421af4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x421af8: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x421af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x421afc: 0x2438021  addu        $s0, $s2, $v1
    ctx->pc = 0x421afcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x421b00: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x421b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x421b04: 0x206100b  movn        $v0, $s0, $a2
    ctx->pc = 0x421b04u;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x421b08: 0x68460007  ldl         $a2, 0x7($v0)
    ctx->pc = 0x421b08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x421b0c: 0x6c460000  ldr         $a2, 0x0($v0)
    ctx->pc = 0x421b0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x421b10: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x421b10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x421b14: 0xb7a60010  sdr         $a2, 0x10($sp)
    ctx->pc = 0x421b14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x421b18: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x421b18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x421b1c: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x421b1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x421b20: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x421b20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x421b24: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x421b24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x421b28: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x421b28u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x421b2c: 0x460218c0  add.s       $f3, $f3, $f2
    ctx->pc = 0x421b2cu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x421b30: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x421b30u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x421b34: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x421b34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x421b38: 0x46001b46  mov.s       $f13, $f3
    ctx->pc = 0x421b38u;
    ctx->f[13] = FPU_MOV_S(ctx->f[3]);
    // 0x421b3c: 0xc105b96  jal         func_416E58
    ctx->pc = 0x421B3Cu;
    SET_GPR_U32(ctx, 31, 0x421B44u);
    ctx->pc = 0x421B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421B3Cu;
    // 0x421b40: 0xe7a30014  swc1        $f3, 0x14($sp) (Delay Slot)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x421B3Cu, 0x421B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421B44u;
label_421b44:
    // 0x421b44: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x421b44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x421b48: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x421B48u;
    {
        const bool branch_taken_0x421b48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x421b48) {
            ctx->pc = 0x421B64u;
            goto label_421b64;
        }
    }
    ctx->pc = 0x421B50u;
    // 0x421b50: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x421B50u;
    SET_GPR_U32(ctx, 31, 0x421B58u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x421B50u, 0x421B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421B58u;
label_421b58:
    // 0x421b58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x421b58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421b5c: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x421B5Cu;
    SET_GPR_U32(ctx, 31, 0x421B64u);
    ctx->pc = 0x421B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421B5Cu;
    // 0x421b60: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x421B5Cu, 0x421B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421B64u;
label_421b64:
    // 0x421b64: 0xc14df66  jal         func_537D98
    ctx->pc = 0x421B64u;
    SET_GPR_U32(ctx, 31, 0x421B6Cu);
    ctx->pc = 0x421B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421B64u;
    // 0x421b68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x421B64u, 0x421B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421B6Cu;
label_421b6c:
    // 0x421b6c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x421b6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x421b70: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x421b70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x421b74: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x421b74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421b78: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x421b78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x421b7c: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x421b7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x421b80: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x421b80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x421b84: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x421B84u;
    SET_GPR_U32(ctx, 31, 0x421B8Cu);
    ctx->pc = 0x421B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421B84u;
    // 0x421b88: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x421B84u, 0x421B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421B8Cu;
label_421b8c:
    // 0x421b8c: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x421b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x421b90: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x421b90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421b94: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x421b94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x421b98: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x421B98u;
    SET_GPR_U32(ctx, 31, 0x421BA0u);
    ctx->pc = 0x421B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421B98u;
    // 0x421b9c: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x421B98u, 0x421BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421BA0u;
label_421ba0:
    // 0x421ba0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x421ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x421ba4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x421ba4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421ba8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x421ba8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421bac: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x421bacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x421bb0: 0x561024  and         $v0, $v0, $s6
    ctx->pc = 0x421bb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 22));
    // 0x421bb4: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x421bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x421bb8: 0x551018  mult        $v0, $v0, $s5
    ctx->pc = 0x421bb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x421bbc: 0x24420084  addiu       $v0, $v0, 0x84
    ctx->pc = 0x421bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
    // 0x421bc0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x421BC0u;
    SET_GPR_U32(ctx, 31, 0x421BC8u);
    ctx->pc = 0x421BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421BC0u;
    // 0x421bc4: 0x2428021  addu        $s0, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x421BC0u, 0x421BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421BC8u;
label_421bc8:
    // 0x421bc8: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x421bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x421bcc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x421bccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x421bd0: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x421bd0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x421bd4: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x421bd4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x421bd8: 0x54440002  bnel        $v0, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x421BD8u;
    {
        const bool branch_taken_0x421bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x421bd8) {
            ctx->pc = 0x421BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x421BD8u;
            // 0x421bdc: 0x92040025  lbu         $a0, 0x25($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x421BE4u;
            goto label_421be4;
        }
    }
    ctx->pc = 0x421BE0u;
    // 0x421be0: 0x92040026  lbu         $a0, 0x26($s0)
    ctx->pc = 0x421be0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
label_421be4:
    // 0x421be4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x421be4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x421be8: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x421be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x421bec: 0xa3a40021  sb          $a0, 0x21($sp)
    ctx->pc = 0x421becu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 4));
    // 0x421bf0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x421bf0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421bf4: 0xa3a20022  sb          $v0, 0x22($sp)
    ctx->pc = 0x421bf4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 2));
    // 0x421bf8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x421bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421bfc: 0xa3a30023  sb          $v1, 0x23($sp)
    ctx->pc = 0x421bfcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 35), (uint8_t)GPR_U32(ctx, 3));
    // 0x421c00: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x421c00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421c04: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x421c04u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x421c08: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x421C08u;
    SET_GPR_U32(ctx, 31, 0x421C10u);
    ctx->pc = 0x421C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421C08u;
    // 0x421c0c: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x421C08u, 0x421C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421C10u;
label_421c10:
    // 0x421c10: 0x2a62000b  slti        $v0, $s3, 0xB
    ctx->pc = 0x421c10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x421c14: 0x1440ffa6  bnez        $v0, . + 4 + (-0x5A << 2)
    ctx->pc = 0x421C14u;
    {
        const bool branch_taken_0x421c14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x421C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421C14u;
        // 0x421c18: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x421c14) {
            ctx->pc = 0x421AB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_421ab0;
        }
    }
    ctx->pc = 0x421C1Cu;
    // 0x421c1c: 0x3c0882d  daddu       $s1, $fp, $zero
    ctx->pc = 0x421c1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421c20: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x421c20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x421c24: 0x1440ff92  bnez        $v0, . + 4 + (-0x6E << 2)
    ctx->pc = 0x421C24u;
    {
        const bool branch_taken_0x421c24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x421C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421C24u;
        // 0x421c28: 0x323000ff  andi        $s0, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x421c24) {
            ctx->pc = 0x421A70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_421a70;
        }
    }
    ctx->pc = 0x421C2Cu;
    // 0x421c2c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x421c2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x421c30: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x421c30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x421c34: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x421c34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x421c38: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x421c38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x421c3c: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x421c3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x421c40: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x421c40u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x421c44: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x421c44u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x421c48: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x421c48u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x421c4c: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x421c4cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x421c50: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x421c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x421c54: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x421c54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x421c58: 0x3e00008  jr          $ra
    ctx->pc = 0x421C58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x421C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421C58u;
        // 0x421c5c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x421C58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x421C60u;
}
