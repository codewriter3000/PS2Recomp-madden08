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

// Function: sub_006B0F68
// Address: 0x6b0f68 - 0x6b1298
void sub_006B0F68_0x6b0f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B0F68_0x6b0f68");
#endif

    switch (ctx->pc) {
        case 0x6b0f94u: goto label_6b0f94;
        case 0x6b0fb4u: goto label_6b0fb4;
        case 0x6b1050u: goto label_6b1050;
        case 0x6b1170u: goto label_6b1170;
        case 0x6b1184u: goto label_6b1184;
        case 0x6b1190u: goto label_6b1190;
        case 0x6b119cu: goto label_6b119c;
        default: break;
    }

    ctx->pc = 0x6b0f68u;

    // 0x6b0f68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6b0f68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6b0f6c: 0x8f82b880  lw          $v0, -0x4780($gp)
    ctx->pc = 0x6b0f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b0f70: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6b0f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6b0f74: 0x24062394  addiu       $a2, $zero, 0x2394
    ctx->pc = 0x6b0f74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9108));
    // 0x6b0f78: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6b0f78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0f7c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6b0f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6b0f80: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6b0f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6b0f84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b0f84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0f88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b0f88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b0f8c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B0F8Cu;
    SET_GPR_U32(ctx, 31, 0x6B0F94u);
    ctx->pc = 0x6B0F90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B0F8Cu;
    // 0x6b0f90: 0x2444005c  addiu       $a0, $v0, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B0F8Cu, 0x6B0F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0F94u;
label_6b0f94:
    // 0x6b0f94: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6b0f94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0f98: 0x8f90b880  lw          $s0, -0x4780($gp)
    ctx->pc = 0x6b0f98u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b0f9c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6b0f9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b0fa0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x6b0fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6b0fa4: 0x260415f0  addiu       $a0, $s0, 0x15F0
    ctx->pc = 0x6b0fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 5616));
    // 0x6b0fa8: 0x26110060  addiu       $s1, $s0, 0x60
    ctx->pc = 0x6b0fa8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x6b0fac: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6B0FACu;
    SET_GPR_U32(ctx, 31, 0x6B0FB4u);
    ctx->pc = 0x6B0FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B0FACu;
    // 0x6b0fb0: 0xae02005c  sw          $v0, 0x5C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6B0FACu, 0x6B0FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B0FB4u;
label_6b0fb4:
    // 0x6b0fb4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6b0fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b0fb8: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6b0fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6b0fbc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6b0fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6b0fc0: 0xae231564  sw          $v1, 0x1564($s1)
    ctx->pc = 0x6b0fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5476), GPR_U32(ctx, 3));
    // 0x6b0fc4: 0xa2230002  sb          $v1, 0x2($s1)
    ctx->pc = 0x6b0fc4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b0fc8: 0x244d41f0  addiu       $t5, $v0, 0x41F0
    ctx->pc = 0x6b0fc8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 2), 16880));
    // 0x6b0fcc: 0x24888ff8  addiu       $t0, $a0, -0x7008
    ctx->pc = 0x6b0fccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 4294938616));
    // 0x6b0fd0: 0x89020003  lwl         $v0, 0x3($t0)
    ctx->pc = 0x6b0fd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x6b0fd4: 0x99020000  lwr         $v0, 0x0($t0)
    ctx->pc = 0x6b0fd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x6b0fd8: 0x81060004  lb          $a2, 0x4($t0)
    ctx->pc = 0x6b0fd8u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x908FFCu));
    // 0x6b0fdc: 0xaa020066  swl         $v0, 0x66($s0)
    ctx->pc = 0x6b0fdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 102); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6b0fe0: 0xba020063  swr         $v0, 0x63($s0)
    ctx->pc = 0x6b0fe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 99); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6b0fe4: 0xa2060067  sb          $a2, 0x67($s0)
    ctx->pc = 0x6b0fe4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 103), (uint8_t)GPR_U32(ctx, 6));
    // 0x6b0fe8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6b0fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6b0fec: 0x24a89000  addiu       $t0, $a1, -0x7000
    ctx->pc = 0x6b0fecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938624));
    // 0x6b0ff0: 0x69040007  ldl         $a0, 0x7($t0)
    ctx->pc = 0x6b0ff0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6b0ff4: 0x6d040000  ldr         $a0, 0x0($t0)
    ctx->pc = 0x6b0ff4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6b0ff8: 0xb20415d3  sdl         $a0, 0x15D3($s0)
    ctx->pc = 0x6b0ff8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 5587); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b0ffc: 0xb60415cc  sdr         $a0, 0x15CC($s0)
    ctx->pc = 0x6b0ffcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 5580); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b1000: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6b1000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6b1004: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x6b1004u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x6b1008: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x6b1008u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x6b100c: 0x2418002c  addiu       $t8, $zero, 0x2C
    ctx->pc = 0x6b100cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x6b1010: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x6b1010u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6b1014: 0x240f000d  addiu       $t7, $zero, 0xD
    ctx->pc = 0x6b1014u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x6b1018: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x6b1018u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x6b101c: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x6b101cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x6b1020: 0x240e7fff  addiu       $t6, $zero, 0x7FFF
    ctx->pc = 0x6b1020u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6b1024: 0x3c01bf40  lui         $at, 0xBF40
    ctx->pc = 0x6b1024u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48960 << 16));
    // 0x6b1028: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x6b1028u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x6b102c: 0x3c0b00c0  lui         $t3, 0xC0
    ctx->pc = 0x6b102cu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)192 << 16));
    // 0x6b1030: 0x3c013fd0  lui         $at, 0x3FD0
    ctx->pc = 0x6b1030u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16336 << 16));
    // 0x6b1034: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x6b1034u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x6b1038: 0x244cc368  addiu       $t4, $v0, -0x3C98
    ctx->pc = 0x6b1038u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951784));
    // 0x6b103c: 0xae231560  sw          $v1, 0x1560($s1)
    ctx->pc = 0x6b103cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 5472), GPR_U32(ctx, 3));
    // 0x6b1040: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6b1040u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1044: 0xa223156b  sb          $v1, 0x156B($s1)
    ctx->pc = 0x6b1044u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5483), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b1048: 0xa220156a  sb          $zero, 0x156A($s1)
    ctx->pc = 0x6b1048u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5482), (uint8_t)GPR_U32(ctx, 0));
    // 0x6b104c: 0x0  nop
    ctx->pc = 0x6b104cu;
    // NOP
label_6b1050:
    // 0x6b1050: 0x91080  sll         $v0, $t1, 2
    ctx->pc = 0x6b1050u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 2));
    // 0x6b1054: 0x1381818  mult        $v1, $t1, $t8
    ctx->pc = 0x6b1054u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 24); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6b1058: 0x4d4021  addu        $t0, $v0, $t5
    ctx->pc = 0x6b1058u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x6b105c: 0x25260001  addiu       $a2, $t1, 0x1
    ctx->pc = 0x6b105cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x6b1060: 0x81040002  lb          $a0, 0x2($t0)
    ctx->pc = 0x6b1060u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 2)));
    // 0x6b1064: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x6b1064u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1068: 0x8f1018  mult        $v0, $a0, $t7
    ctx->pc = 0x6b1068u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 15); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6b106c: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x6b106cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x6b1070: 0x2233821  addu        $a3, $s1, $v1
    ctx->pc = 0x6b1070u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x6b1074: 0x4c2021  addu        $a0, $v0, $t4
    ctx->pc = 0x6b1074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
    // 0x6b1078: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x6b1078u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6b107c: 0xa0e20020  sb          $v0, 0x20($a3)
    ctx->pc = 0x6b107cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 32), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b1080: 0x90830009  lbu         $v1, 0x9($a0)
    ctx->pc = 0x6b1080u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x6b1084: 0xa0e30021  sb          $v1, 0x21($a3)
    ctx->pc = 0x6b1084u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 33), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b1088: 0x9085000a  lbu         $a1, 0xA($a0)
    ctx->pc = 0x6b1088u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x6b108c: 0xa4ee001a  sh          $t6, 0x1A($a3)
    ctx->pc = 0x6b108cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 26), (uint16_t)GPR_U32(ctx, 14));
    // 0x6b1090: 0xa4e50018  sh          $a1, 0x18($a3)
    ctx->pc = 0x6b1090u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 24), (uint16_t)GPR_U32(ctx, 5));
    // 0x6b1094: 0x9082000b  lbu         $v0, 0xB($a0)
    ctx->pc = 0x6b1094u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x6b1098: 0xa0e20025  sb          $v0, 0x25($a3)
    ctx->pc = 0x6b1098u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 37), (uint8_t)GPR_U32(ctx, 2));
    // 0x6b109c: 0x9083000b  lbu         $v1, 0xB($a0)
    ctx->pc = 0x6b109cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 11)));
    // 0x6b10a0: 0xa4e0001e  sh          $zero, 0x1E($a3)
    ctx->pc = 0x6b10a0u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x6b10a4: 0xa0e30026  sb          $v1, 0x26($a3)
    ctx->pc = 0x6b10a4u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 38), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b10a8: 0xa0e60024  sb          $a2, 0x24($a3)
    ctx->pc = 0x6b10a8u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 36), (uint8_t)GPR_U32(ctx, 6));
    // 0x6b10ac: 0x81020000  lb          $v0, 0x0($t0)
    ctx->pc = 0x6b10acu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6b10b0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6b10b0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b10b4: 0x0  nop
    ctx->pc = 0x6b10b4u;
    // NOP
    // 0x6b10b8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6b10b8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6b10bc: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x6b10bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x6b10c0: 0x46020032  c.eq.s      $f0, $f2
    ctx->pc = 0x6b10c0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6b10c4: 0x0  nop
    ctx->pc = 0x6b10c4u;
    // NOP
    // 0x6b10c8: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x6B10C8u;
    {
        const bool branch_taken_0x6b10c8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6B10CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B10C8u;
        // 0x6b10cc: 0xe4e00000  swc1        $f0, 0x0($a3) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b10c8) {
            ctx->pc = 0x6B10E8u;
            goto label_6b10e8;
        }
    }
    ctx->pc = 0x6B10D0u;
    // 0x6b10d0: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x6b10d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6b10d4: 0x0  nop
    ctx->pc = 0x6b10d4u;
    // NOP
    // 0x6b10d8: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x6B10D8u;
    {
        const bool branch_taken_0x6b10d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6b10d8) {
            ctx->pc = 0x6B10DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B10D8u;
            // 0x6b10dc: 0x46050001  sub.s       $f0, $f0, $f5 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[5]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B10E4u;
            goto label_6b10e4;
        }
    }
    ctx->pc = 0x6B10E0u;
    // 0x6b10e0: 0x46060001  sub.s       $f0, $f0, $f6
    ctx->pc = 0x6b10e0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[6]);
label_6b10e4:
    // 0x6b10e4: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x6b10e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
label_6b10e8:
    // 0x6b10e8: 0x81020001  lb          $v0, 0x1($t0)
    ctx->pc = 0x6b10e8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 1)));
    // 0x6b10ec: 0x90e40020  lbu         $a0, 0x20($a3)
    ctx->pc = 0x6b10ecu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x6b10f0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6b10f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b10f4: 0x0  nop
    ctx->pc = 0x6b10f4u;
    // NOP
    // 0x6b10f8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6b10f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6b10fc: 0x2883000a  slti        $v1, $a0, 0xA
    ctx->pc = 0x6b10fcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)10) ? 1 : 0);
    // 0x6b1100: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x6b1100u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x6b1104: 0x46040040  add.s       $f1, $f0, $f4
    ctx->pc = 0x6b1104u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x6b1108: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x6B1108u;
    {
        const bool branch_taken_0x6b1108 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B110Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1108u;
        // 0x6b110c: 0xe4e10004  swc1        $f1, 0x4($a3) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1108) {
            ctx->pc = 0x6B1154u;
            goto label_6b1154;
        }
    }
    ctx->pc = 0x6B1110u;
    // 0x6b1110: 0x2882000d  slti        $v0, $a0, 0xD
    ctx->pc = 0x6b1110u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)13) ? 1 : 0);
    // 0x6b1114: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6B1114u;
    {
        const bool branch_taken_0x6b1114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1114u;
        // 0x6b1118: 0x28820013  slti        $v0, $a0, 0x13 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)19) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1114) {
            ctx->pc = 0x6B1138u;
            goto label_6b1138;
        }
    }
    ctx->pc = 0x6B111Cu;
    // 0x6b111c: 0xa0e90028  sb          $t1, 0x28($a3)
    ctx->pc = 0x6b111cu;
    WRITE8(ADD32(GPR_U32(ctx, 7), 40), (uint8_t)GPR_U32(ctx, 9));
    // 0x6b1120: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x6b1120u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6b1124: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x6b1124u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6b1128: 0xb0e3000f  sdl         $v1, 0xF($a3)
    ctx->pc = 0x6b1128u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b112c: 0xb4e30008  sdr         $v1, 0x8($a3)
    ctx->pc = 0x6b112cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b1130: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6B1130u;
    {
        const bool branch_taken_0x6b1130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B1134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1130u;
        // 0x6b1134: 0x140482d  daddu       $t1, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1130) {
            ctx->pc = 0x6B1158u;
            goto label_6b1158;
        }
    }
    ctx->pc = 0x6B1138u;
label_6b1138:
    // 0x6b1138: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x6B1138u;
    {
        const bool branch_taken_0x6b1138 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b1138) {
            ctx->pc = 0x6B113Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B1138u;
            // 0x6b113c: 0x140482d  daddu       $t1, $t2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B1158u;
            goto label_6b1158;
        }
    }
    ctx->pc = 0x6B1140u;
    // 0x6b1140: 0xc4e00000  lwc1        $f0, 0x0($a3)
    ctx->pc = 0x6b1140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6b1144: 0xa0e90028  sb          $t1, 0x28($a3)
    ctx->pc = 0x6b1144u;
    WRITE8(ADD32(GPR_U32(ctx, 7), 40), (uint8_t)GPR_U32(ctx, 9));
    // 0x6b1148: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x6b1148u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x6b114c: 0xe4e1000c  swc1        $f1, 0xC($a3)
    ctx->pc = 0x6b114cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 12), bits); }
    // 0x6b1150: 0xe4e00008  swc1        $f0, 0x8($a3)
    ctx->pc = 0x6b1150u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 8), bits); }
label_6b1154:
    // 0x6b1154: 0x140482d  daddu       $t1, $t2, $zero
    ctx->pc = 0x6b1154u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_6b1158:
    // 0x6b1158: 0xaceb0014  sw          $t3, 0x14($a3)
    ctx->pc = 0x6b1158u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 20), GPR_U32(ctx, 11));
    // 0x6b115c: 0x2d22000b  sltiu       $v0, $t1, 0xB
    ctx->pc = 0x6b115cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6b1160: 0x1440ffbb  bnez        $v0, . + 4 + (-0x45 << 2)
    ctx->pc = 0x6B1160u;
    {
        const bool branch_taken_0x6b1160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B1164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1160u;
        // 0x6b1164: 0xaceb0010  sw          $t3, 0x10($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1160) {
            ctx->pc = 0x6B1050u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b1050;
        }
    }
    ctx->pc = 0x6B1168u;
    // 0x6b1168: 0xc1bbf08  jal         func_6EFC20
    ctx->pc = 0x6B1168u;
    SET_GPR_U32(ctx, 31, 0x6B1170u);
    ctx->pc = 0x6B116Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1168u;
    // 0x6b116c: 0x26241590  addiu       $a0, $s1, 0x1590 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 5520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EFC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EFC20u, 0x6B1168u, 0x6B1170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1170u;
label_6b1170:
    // 0x6b1170: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6B1170u;
    {
        const bool branch_taken_0x6b1170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B1174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B1170u;
        // 0x6b1174: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b1170) {
            ctx->pc = 0x6B1188u;
            goto label_6b1188;
        }
    }
    ctx->pc = 0x6B1178u;
    // 0x6b1178: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6b1178u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b117c: 0xc1bbbe2  jal         func_6EEF88
    ctx->pc = 0x6B117Cu;
    SET_GPR_U32(ctx, 31, 0x6B1184u);
    ctx->pc = 0x6B1180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B117Cu;
    // 0x6b1180: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EEF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EEF88u, 0x6B117Cu, 0x6B1184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1184u;
label_6b1184:
    // 0x6b1184: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x6b1184u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_6b1188:
    // 0x6b1188: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6B1188u;
    SET_GPR_U32(ctx, 31, 0x6B1190u);
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6B1188u, 0x6B1190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B1190u;
label_6b1190:
    // 0x6b1190: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6b1190u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b1194: 0xc1bbc9e  jal         func_6EF278
    ctx->pc = 0x6B1194u;
    SET_GPR_U32(ctx, 31, 0x6B119Cu);
    ctx->pc = 0x6B1198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B1194u;
    // 0x6b1198: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF278u, 0x6B1194u, 0x6B119Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B119Cu;
label_6b119c:
    // 0x6b119c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x6b119cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x6b11a0: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6B11A0u;
    {
        const bool branch_taken_0x6b11a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B11A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B11A0u;
        // 0x6b11a4: 0x2c440001  sltiu       $a0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b11a0) {
            ctx->pc = 0x6B11F8u;
            goto label_6b11f8;
        }
    }
    ctx->pc = 0x6B11A8u;
    // 0x6b11a8: 0x8f83b880  lw          $v1, -0x4780($gp)
    ctx->pc = 0x6b11a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b11ac: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6b11acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6b11b0: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x6b11b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6b11b4: 0x244642c8  addiu       $a2, $v0, 0x42C8
    ctx->pc = 0x6b11b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 17096));
    // 0x6b11b8: 0x68c70007  ldl         $a3, 0x7($a2)
    ctx->pc = 0x6b11b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6b11bc: 0x6cc70000  ldr         $a3, 0x0($a2)
    ctx->pc = 0x6b11bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6b11c0: 0x68c8000f  ldl         $t0, 0xF($a2)
    ctx->pc = 0x6b11c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6b11c4: 0x6cc80008  ldr         $t0, 0x8($a2)
    ctx->pc = 0x6b11c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6b11c8: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x6b11c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6b11cc: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x6b11ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6b11d0: 0xb0672413  sdl         $a3, 0x2413($v1)
    ctx->pc = 0x6b11d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9235); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b11d4: 0xb467240c  sdr         $a3, 0x240C($v1)
    ctx->pc = 0x6b11d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9228); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b11d8: 0xb068241b  sdl         $t0, 0x241B($v1)
    ctx->pc = 0x6b11d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9243); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b11dc: 0xb4682414  sdr         $t0, 0x2414($v1)
    ctx->pc = 0x6b11dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9236); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b11e0: 0xb0652423  sdl         $a1, 0x2423($v1)
    ctx->pc = 0x6b11e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9251); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b11e4: 0xb465241c  sdr         $a1, 0x241C($v1)
    ctx->pc = 0x6b11e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9244); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b11e8: 0x68c7001f  ldl         $a3, 0x1F($a2)
    ctx->pc = 0x6b11e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6b11ec: 0x6cc70018  ldr         $a3, 0x18($a2)
    ctx->pc = 0x6b11ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6b11f0: 0xb067242b  sdl         $a3, 0x242B($v1)
    ctx->pc = 0x6b11f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9259); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b11f4: 0xb4672424  sdr         $a3, 0x2424($v1)
    ctx->pc = 0x6b11f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9252); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_6b11f8:
    // 0x6b11f8: 0x14800020  bnez        $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x6B11F8u;
    {
        const bool branch_taken_0x6b11f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B11FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B11F8u;
        // 0x6b11fc: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b11f8) {
            ctx->pc = 0x6B127Cu;
            goto label_6b127c;
        }
    }
    ctx->pc = 0x6B1200u;
    // 0x6b1200: 0x8f83b880  lw          $v1, -0x4780($gp)
    ctx->pc = 0x6b1200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b1204: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6b1204u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6b1208: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6b1208u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b120c: 0x244542e8  addiu       $a1, $v0, 0x42E8
    ctx->pc = 0x6b120cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 17128));
    // 0x6b1210: 0x68a70007  ldl         $a3, 0x7($a1)
    ctx->pc = 0x6b1210u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6b1214: 0x6ca70000  ldr         $a3, 0x0($a1)
    ctx->pc = 0x6b1214u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6b1218: 0x68a8000f  ldl         $t0, 0xF($a1)
    ctx->pc = 0x6b1218u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6b121c: 0x6ca80008  ldr         $t0, 0x8($a1)
    ctx->pc = 0x6b121cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6b1220: 0x68a40017  ldl         $a0, 0x17($a1)
    ctx->pc = 0x6b1220u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6b1224: 0x6ca40010  ldr         $a0, 0x10($a1)
    ctx->pc = 0x6b1224u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6b1228: 0xb0672413  sdl         $a3, 0x2413($v1)
    ctx->pc = 0x6b1228u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9235); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b122c: 0xb467240c  sdr         $a3, 0x240C($v1)
    ctx->pc = 0x6b122cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9228); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b1230: 0xb068241b  sdl         $t0, 0x241B($v1)
    ctx->pc = 0x6b1230u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9243); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b1234: 0xb4682414  sdr         $t0, 0x2414($v1)
    ctx->pc = 0x6b1234u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9236); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b1238: 0xb0642423  sdl         $a0, 0x2423($v1)
    ctx->pc = 0x6b1238u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9251); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b123c: 0xb464241c  sdr         $a0, 0x241C($v1)
    ctx->pc = 0x6b123cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9244); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b1240: 0x68a7001f  ldl         $a3, 0x1F($a1)
    ctx->pc = 0x6b1240u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6b1244: 0x6ca70018  ldr         $a3, 0x18($a1)
    ctx->pc = 0x6b1244u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6b1248: 0x68a80027  ldl         $t0, 0x27($a1)
    ctx->pc = 0x6b1248u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6b124c: 0x6ca80020  ldr         $t0, 0x20($a1)
    ctx->pc = 0x6b124cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6b1250: 0x68a4002f  ldl         $a0, 0x2F($a1)
    ctx->pc = 0x6b1250u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6b1254: 0x6ca40028  ldr         $a0, 0x28($a1)
    ctx->pc = 0x6b1254u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6b1258: 0xb067242b  sdl         $a3, 0x242B($v1)
    ctx->pc = 0x6b1258u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9259); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b125c: 0xb4672424  sdr         $a3, 0x2424($v1)
    ctx->pc = 0x6b125cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9252); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b1260: 0xb0682433  sdl         $t0, 0x2433($v1)
    ctx->pc = 0x6b1260u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9267); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b1264: 0xb468242c  sdr         $t0, 0x242C($v1)
    ctx->pc = 0x6b1264u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9260); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b1268: 0xb064243b  sdl         $a0, 0x243B($v1)
    ctx->pc = 0x6b1268u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9275); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b126c: 0xb4642434  sdr         $a0, 0x2434($v1)
    ctx->pc = 0x6b126cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9268); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b1270: 0x8ca70030  lw          $a3, 0x30($a1)
    ctx->pc = 0x6b1270u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x8E4318u));
    // 0x6b1274: 0xac67243c  sw          $a3, 0x243C($v1)
    ctx->pc = 0x6b1274u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 9276), GPR_U32(ctx, 7));
    // 0x6b1278: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6b1278u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6b127c:
    // 0x6b127c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6b127cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b1280: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6b1280u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b1284: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6b1284u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b1288: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b1288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b128c: 0x3e00008  jr          $ra
    ctx->pc = 0x6B128Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B1290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B128Cu;
        // 0x6b1290: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B128Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B1294u;
    // 0x6b1294: 0x0  nop
    ctx->pc = 0x6b1294u;
    // NOP
}
