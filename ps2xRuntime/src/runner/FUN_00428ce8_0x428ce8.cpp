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

// Function: FUN_00428ce8
// Address: 0x428ce8 - 0x428f48
void FUN_00428ce8_0x428ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00428ce8_0x428ce8");
#endif

    switch (ctx->pc) {
        case 0x428d20u: goto label_428d20;
        case 0x428d4cu: goto label_428d4c;
        case 0x428d54u: goto label_428d54;
        case 0x428d58u: goto label_428d58;
        case 0x428d68u: goto label_428d68;
        case 0x428d70u: goto label_428d70;
        case 0x428d98u: goto label_428d98;
        case 0x428da0u: goto label_428da0;
        case 0x428db0u: goto label_428db0;
        case 0x428dbcu: goto label_428dbc;
        case 0x428e2cu: goto label_428e2c;
        case 0x428e40u: goto label_428e40;
        case 0x428e4cu: goto label_428e4c;
        case 0x428e54u: goto label_428e54;
        case 0x428e74u: goto label_428e74;
        case 0x428e88u: goto label_428e88;
        case 0x428eb0u: goto label_428eb0;
        case 0x428ef8u: goto label_428ef8;
        default: break;
    }

    ctx->pc = 0x428ce8u;

    // 0x428ce8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x428ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x428cec: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x428cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x428cf0: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x428cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x428cf4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x428cf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428cf8: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x428cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x428cfc: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x428cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x428d00: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x428d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x428d04: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x428d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x428d08: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x428d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x428d0c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x428d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x428d10: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x428d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x428d14: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x428d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x428d18: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x428D18u;
    SET_GPR_U32(ctx, 31, 0x428D20u);
    ctx->pc = 0x428D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428D18u;
    // 0x428d1c: 0xe7b400e0  swc1        $f20, 0xE0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x428D18u, 0x428D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428D20u;
label_428d20:
    // 0x428d20: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x428d20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x428d24: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x428d24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x428d28: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x428d28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x428d2c: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x428d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x428d30: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x428d30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x428d34: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x428d34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x428d38: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x428d38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x428d3c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x428d3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x428d40: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x428d40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x428d44: 0xc10a2aa  jal         func_428AA8
    ctx->pc = 0x428D44u;
    SET_GPR_U32(ctx, 31, 0x428D4Cu);
    ctx->pc = 0x428D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428D44u;
    // 0x428d48: 0x323000ff  andi        $s0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x428AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x428AA8u, 0x428D44u, 0x428D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428D4Cu;
label_428d4c:
    // 0x428d4c: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x428D4Cu;
    SET_GPR_U32(ctx, 31, 0x428D54u);
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x428D4Cu, 0x428D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428D54u;
label_428d54:
    // 0x428d54: 0x27b70020  addiu       $s7, $sp, 0x20
    ctx->pc = 0x428d54u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_428d58:
    // 0x428d58: 0x3c014387  lui         $at, 0x4387
    ctx->pc = 0x428d58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17287 << 16));
    // 0x428d5c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x428d5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x428d60: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x428D60u;
    SET_GPR_U32(ctx, 31, 0x428D68u);
    ctx->pc = 0x428D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428D60u;
    // 0x428d64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x428D60u, 0x428D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428D68u;
label_428d68:
    // 0x428d68: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x428D68u;
    SET_GPR_U32(ctx, 31, 0x428D70u);
    ctx->pc = 0x428D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428D68u;
    // 0x428d6c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x428D68u, 0x428D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428D70u;
label_428d70:
    // 0x428d70: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x428D70u;
    {
        const bool branch_taken_0x428d70 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x428D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428D70u;
        // 0x428d74: 0x263e0001  addiu       $fp, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x428d70) {
            ctx->pc = 0x428D80u;
            goto label_428d80;
        }
    }
    ctx->pc = 0x428D78u;
    // 0x428d78: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x428d78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x428d7c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x428d7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_428d80:
    // 0x428d80: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x428d80u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428d84: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x428d84u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428d88: 0x3c1600ff  lui         $s6, 0xFF
    ctx->pc = 0x428d88u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)255 << 16));
    // 0x428d8c: 0x2415002c  addiu       $s5, $zero, 0x2C
    ctx->pc = 0x428d8cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x428d90: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x428d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428d94: 0x0  nop
    ctx->pc = 0x428d94u;
    // NOP
label_428d98:
    // 0x428d98: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x428D98u;
    SET_GPR_U32(ctx, 31, 0x428DA0u);
    ctx->pc = 0x428D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428D98u;
    // 0x428d9c: 0x3265ffff  andi        $a1, $s3, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x428D98u, 0x428DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428DA0u;
label_428da0:
    // 0x428da0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x428da0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428da4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x428da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428da8: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x428DA8u;
    SET_GPR_U32(ctx, 31, 0x428DB0u);
    ctx->pc = 0x428DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428DA8u;
    // 0x428dac: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x428DA8u, 0x428DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428DB0u;
label_428db0:
    // 0x428db0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x428db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428db4: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x428DB4u;
    SET_GPR_U32(ctx, 31, 0x428DBCu);
    ctx->pc = 0x428DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428DB4u;
    // 0x428db8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x428DB4u, 0x428DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428DBCu;
label_428dbc:
    // 0x428dbc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x428dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x428dc0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x428dc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428dc4: 0x9246156b  lbu         $a2, 0x156B($s2)
    ctx->pc = 0x428dc4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x428dc8: 0x326500ff  andi        $a1, $s3, 0xFF
    ctx->pc = 0x428dc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x428dcc: 0x761824  and         $v1, $v1, $s6
    ctx->pc = 0x428dccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 22));
    // 0x428dd0: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x428dd0u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x428dd4: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x428dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x428dd8: 0x38c60001  xori        $a2, $a2, 0x1
    ctx->pc = 0x428dd8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)1);
    // 0x428ddc: 0x751818  mult        $v1, $v1, $s5
    ctx->pc = 0x428ddcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x428de0: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x428de0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x428de4: 0x2438021  addu        $s0, $s2, $v1
    ctx->pc = 0x428de4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x428de8: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x428de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x428dec: 0x206100b  movn        $v0, $s0, $a2
    ctx->pc = 0x428decu;
    if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x428df0: 0x68460007  ldl         $a2, 0x7($v0)
    ctx->pc = 0x428df0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x428df4: 0x6c460000  ldr         $a2, 0x0($v0)
    ctx->pc = 0x428df4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x428df8: 0xb3a60017  sdl         $a2, 0x17($sp)
    ctx->pc = 0x428df8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x428dfc: 0xb7a60010  sdr         $a2, 0x10($sp)
    ctx->pc = 0x428dfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x428e00: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x428e00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x428e04: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x428e04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x428e08: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x428e08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x428e0c: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x428e0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x428e10: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x428e10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x428e14: 0x460218c0  add.s       $f3, $f3, $f2
    ctx->pc = 0x428e14u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x428e18: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x428e18u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x428e1c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x428e1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x428e20: 0x46001b46  mov.s       $f13, $f3
    ctx->pc = 0x428e20u;
    ctx->f[13] = FPU_MOV_S(ctx->f[3]);
    // 0x428e24: 0xc105b96  jal         func_416E58
    ctx->pc = 0x428E24u;
    SET_GPR_U32(ctx, 31, 0x428E2Cu);
    ctx->pc = 0x428E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428E24u;
    // 0x428e28: 0xe7a30014  swc1        $f3, 0x14($sp) (Delay Slot)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x428E24u, 0x428E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428E2Cu;
label_428e2c:
    // 0x428e2c: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x428e2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x428e30: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x428E30u;
    {
        const bool branch_taken_0x428e30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x428e30) {
            ctx->pc = 0x428E4Cu;
            goto label_428e4c;
        }
    }
    ctx->pc = 0x428E38u;
    // 0x428e38: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x428E38u;
    SET_GPR_U32(ctx, 31, 0x428E40u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x428E38u, 0x428E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428E40u;
label_428e40:
    // 0x428e40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x428e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428e44: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x428E44u;
    SET_GPR_U32(ctx, 31, 0x428E4Cu);
    ctx->pc = 0x428E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428E44u;
    // 0x428e48: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x428E44u, 0x428E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428E4Cu;
label_428e4c:
    // 0x428e4c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x428E4Cu;
    SET_GPR_U32(ctx, 31, 0x428E54u);
    ctx->pc = 0x428E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428E4Cu;
    // 0x428e50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x428E4Cu, 0x428E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428E54u;
label_428e54:
    // 0x428e54: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x428e54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x428e58: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x428e58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x428e5c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x428e5cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428e60: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x428e60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x428e64: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x428e64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x428e68: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x428e68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x428e6c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x428E6Cu;
    SET_GPR_U32(ctx, 31, 0x428E74u);
    ctx->pc = 0x428E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428E6Cu;
    // 0x428e70: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x428E6Cu, 0x428E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428E74u;
label_428e74:
    // 0x428e74: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x428e74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x428e78: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x428e78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428e7c: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x428e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x428e80: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x428E80u;
    SET_GPR_U32(ctx, 31, 0x428E88u);
    ctx->pc = 0x428E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428E80u;
    // 0x428e84: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x428E80u, 0x428E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428E88u;
label_428e88:
    // 0x428e88: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x428e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x428e8c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x428e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428e90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x428e90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428e94: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x428e94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x428e98: 0x561024  and         $v0, $v0, $s6
    ctx->pc = 0x428e98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 22));
    // 0x428e9c: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x428e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x428ea0: 0x551018  mult        $v0, $v0, $s5
    ctx->pc = 0x428ea0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x428ea4: 0x24420084  addiu       $v0, $v0, 0x84
    ctx->pc = 0x428ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 132));
    // 0x428ea8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x428EA8u;
    SET_GPR_U32(ctx, 31, 0x428EB0u);
    ctx->pc = 0x428EACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428EA8u;
    // 0x428eac: 0x2428021  addu        $s0, $s2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x428EA8u, 0x428EB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428EB0u;
label_428eb0:
    // 0x428eb0: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x428eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x428eb4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x428eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x428eb8: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x428eb8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x428ebc: 0x9242156b  lbu         $v0, 0x156B($s2)
    ctx->pc = 0x428ebcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x428ec0: 0x54440002  bnel        $v0, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x428EC0u;
    {
        const bool branch_taken_0x428ec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x428ec0) {
            ctx->pc = 0x428EC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x428EC0u;
            // 0x428ec4: 0x92040025  lbu         $a0, 0x25($s0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x428ECCu;
            goto label_428ecc;
        }
    }
    ctx->pc = 0x428EC8u;
    // 0x428ec8: 0x92040026  lbu         $a0, 0x26($s0)
    ctx->pc = 0x428ec8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 38)));
label_428ecc:
    // 0x428ecc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x428eccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x428ed0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x428ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x428ed4: 0xa3a40021  sb          $a0, 0x21($sp)
    ctx->pc = 0x428ed4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 4));
    // 0x428ed8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x428ed8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428edc: 0xa3a20022  sb          $v0, 0x22($sp)
    ctx->pc = 0x428edcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 2));
    // 0x428ee0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x428ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428ee4: 0xa3a30023  sb          $v1, 0x23($sp)
    ctx->pc = 0x428ee4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 35), (uint8_t)GPR_U32(ctx, 3));
    // 0x428ee8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x428ee8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428eec: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x428eecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x428ef0: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x428EF0u;
    SET_GPR_U32(ctx, 31, 0x428EF8u);
    ctx->pc = 0x428EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428EF0u;
    // 0x428ef4: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x428EF0u, 0x428EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428EF8u;
label_428ef8:
    // 0x428ef8: 0x2a62000b  slti        $v0, $s3, 0xB
    ctx->pc = 0x428ef8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x428efc: 0x1440ffa6  bnez        $v0, . + 4 + (-0x5A << 2)
    ctx->pc = 0x428EFCu;
    {
        const bool branch_taken_0x428efc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x428F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428EFCu;
        // 0x428f00: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x428efc) {
            ctx->pc = 0x428D98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_428d98;
        }
    }
    ctx->pc = 0x428F04u;
    // 0x428f04: 0x3c0882d  daddu       $s1, $fp, $zero
    ctx->pc = 0x428f04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428f08: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x428f08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x428f0c: 0x1440ff92  bnez        $v0, . + 4 + (-0x6E << 2)
    ctx->pc = 0x428F0Cu;
    {
        const bool branch_taken_0x428f0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x428F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428F0Cu;
        // 0x428f10: 0x323000ff  andi        $s0, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x428f0c) {
            ctx->pc = 0x428D58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_428d58;
        }
    }
    ctx->pc = 0x428F14u;
    // 0x428f14: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x428f14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x428f18: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x428f18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x428f1c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x428f1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x428f20: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x428f20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x428f24: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x428f24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x428f28: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x428f28u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x428f2c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x428f2cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x428f30: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x428f30u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x428f34: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x428f34u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x428f38: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x428f38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x428f3c: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x428f3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x428f40: 0x3e00008  jr          $ra
    ctx->pc = 0x428F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x428F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428F40u;
        // 0x428f44: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x428F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x428F48u;
}
