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

// Function: FUN_004c0de8
// Address: 0x4c0de8 - 0x4c1d90
void FUN_004c0de8_0x4c0de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004c0de8_0x4c0de8");
#endif

    switch (ctx->pc) {
        case 0x4c0e4cu: goto label_4c0e4c;
        case 0x4c0e5cu: goto label_4c0e5c;
        case 0x4c0e68u: goto label_4c0e68;
        case 0x4c0e7cu: goto label_4c0e7c;
        case 0x4c0ea0u: goto label_4c0ea0;
        case 0x4c0eb8u: goto label_4c0eb8;
        case 0x4c0f34u: goto label_4c0f34;
        case 0x4c0f60u: goto label_4c0f60;
        case 0x4c0fa8u: goto label_4c0fa8;
        case 0x4c1000u: goto label_4c1000;
        case 0x4c1040u: goto label_4c1040;
        case 0x4c1050u: goto label_4c1050;
        case 0x4c1060u: goto label_4c1060;
        case 0x4c1070u: goto label_4c1070;
        case 0x4c107cu: goto label_4c107c;
        case 0x4c10a8u: goto label_4c10a8;
        case 0x4c10b8u: goto label_4c10b8;
        case 0x4c10d8u: goto label_4c10d8;
        case 0x4c10ecu: goto label_4c10ec;
        case 0x4c1124u: goto label_4c1124;
        case 0x4c117cu: goto label_4c117c;
        case 0x4c1194u: goto label_4c1194;
        case 0x4c11c8u: goto label_4c11c8;
        case 0x4c1200u: goto label_4c1200;
        case 0x4c1288u: goto label_4c1288;
        case 0x4c12a0u: goto label_4c12a0;
        case 0x4c12c0u: goto label_4c12c0;
        case 0x4c12d4u: goto label_4c12d4;
        case 0x4c12e4u: goto label_4c12e4;
        case 0x4c1330u: goto label_4c1330;
        case 0x4c1340u: goto label_4c1340;
        case 0x4c135cu: goto label_4c135c;
        case 0x4c1374u: goto label_4c1374;
        case 0x4c1388u: goto label_4c1388;
        case 0x4c13b8u: goto label_4c13b8;
        case 0x4c13c8u: goto label_4c13c8;
        case 0x4c13e8u: goto label_4c13e8;
        case 0x4c13f8u: goto label_4c13f8;
        case 0x4c1408u: goto label_4c1408;
        case 0x4c143cu: goto label_4c143c;
        case 0x4c144cu: goto label_4c144c;
        case 0x4c1460u: goto label_4c1460;
        case 0x4c1468u: goto label_4c1468;
        case 0x4c14c0u: goto label_4c14c0;
        case 0x4c1514u: goto label_4c1514;
        case 0x4c151cu: goto label_4c151c;
        case 0x4c1530u: goto label_4c1530;
        case 0x4c1540u: goto label_4c1540;
        case 0x4c1550u: goto label_4c1550;
        case 0x4c1564u: goto label_4c1564;
        case 0x4c1578u: goto label_4c1578;
        case 0x4c1590u: goto label_4c1590;
        case 0x4c15a8u: goto label_4c15a8;
        case 0x4c15ccu: goto label_4c15cc;
        case 0x4c15d8u: goto label_4c15d8;
        case 0x4c1608u: goto label_4c1608;
        case 0x4c1620u: goto label_4c1620;
        case 0x4c1630u: goto label_4c1630;
        case 0x4c1640u: goto label_4c1640;
        case 0x4c1654u: goto label_4c1654;
        case 0x4c1668u: goto label_4c1668;
        case 0x4c16b4u: goto label_4c16b4;
        case 0x4c1790u: goto label_4c1790;
        case 0x4c17fcu: goto label_4c17fc;
        case 0x4c185cu: goto label_4c185c;
        case 0x4c187cu: goto label_4c187c;
        case 0x4c1898u: goto label_4c1898;
        case 0x4c18a8u: goto label_4c18a8;
        case 0x4c18c0u: goto label_4c18c0;
        case 0x4c1928u: goto label_4c1928;
        case 0x4c1938u: goto label_4c1938;
        case 0x4c1950u: goto label_4c1950;
        case 0x4c1978u: goto label_4c1978;
        case 0x4c1988u: goto label_4c1988;
        case 0x4c19e4u: goto label_4c19e4;
        case 0x4c19f8u: goto label_4c19f8;
        case 0x4c1a04u: goto label_4c1a04;
        case 0x4c1a1cu: goto label_4c1a1c;
        case 0x4c1a2cu: goto label_4c1a2c;
        case 0x4c1a38u: goto label_4c1a38;
        case 0x4c1a54u: goto label_4c1a54;
        case 0x4c1a7cu: goto label_4c1a7c;
        case 0x4c1a88u: goto label_4c1a88;
        case 0x4c1a94u: goto label_4c1a94;
        case 0x4c1ab0u: goto label_4c1ab0;
        case 0x4c1abcu: goto label_4c1abc;
        case 0x4c1ad8u: goto label_4c1ad8;
        case 0x4c1b38u: goto label_4c1b38;
        case 0x4c1b48u: goto label_4c1b48;
        case 0x4c1b64u: goto label_4c1b64;
        case 0x4c1b74u: goto label_4c1b74;
        case 0x4c1b88u: goto label_4c1b88;
        case 0x4c1bf4u: goto label_4c1bf4;
        case 0x4c1c04u: goto label_4c1c04;
        case 0x4c1c0cu: goto label_4c1c0c;
        case 0x4c1c60u: goto label_4c1c60;
        case 0x4c1c74u: goto label_4c1c74;
        case 0x4c1c80u: goto label_4c1c80;
        case 0x4c1c8cu: goto label_4c1c8c;
        case 0x4c1ce0u: goto label_4c1ce0;
        case 0x4c1cfcu: goto label_4c1cfc;
        case 0x4c1d18u: goto label_4c1d18;
        case 0x4c1d28u: goto label_4c1d28;
        case 0x4c1d40u: goto label_4c1d40;
        default: break;
    }

    ctx->pc = 0x4c0de8u;

    // 0x4c0de8: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x4c0de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x4c0dec: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x4c0decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x4c0df0: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x4c0df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x4c0df4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4c0df4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0df8: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x4c0df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x4c0dfc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4c0dfcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0e00: 0xe7b50108  swc1        $f21, 0x108($sp)
    ctx->pc = 0x4c0e00u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    // 0x4c0e04: 0x3a0f02d  daddu       $fp, $sp, $zero
    ctx->pc = 0x4c0e04u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0e08: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x4c0e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x4c0e0c: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x4c0e0cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
    // 0x4c0e10: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x4c0e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x4c0e14: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x4c0e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x4c0e18: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x4c0e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x4c0e1c: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x4c0e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x4c0e20: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x4c0e20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x4c0e24: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x4c0e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x4c0e28: 0xe7b40100  swc1        $f20, 0x100($sp)
    ctx->pc = 0x4c0e28u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x4c0e2c: 0xafa70040  sw          $a3, 0x40($sp)
    ctx->pc = 0x4c0e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 7));
    // 0x4c0e30: 0x68c20007  ldl         $v0, 0x7($a2)
    ctx->pc = 0x4c0e30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4c0e34: 0x6cc20000  ldr         $v0, 0x0($a2)
    ctx->pc = 0x4c0e34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4c0e38: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x4c0e38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x4c0e3c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4c0e3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c0e40: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4c0e40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c0e44: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x4C0E44u;
    SET_GPR_U32(ctx, 31, 0x4C0E4Cu);
    ctx->pc = 0x4C0E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0E44u;
    // 0x4c0e48: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x4C0E44u, 0x4C0E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0E4Cu;
label_4c0e4c:
    // 0x4c0e4c: 0x144003c3  bnez        $v0, . + 4 + (0x3C3 << 2)
    ctx->pc = 0x4C0E4Cu;
    {
        const bool branch_taken_0x4c0e4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C0E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0E4Cu;
        // 0x4c0e50: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0e4c) {
            ctx->pc = 0x4C1D5Cu;
            goto label_4c1d5c;
        }
    }
    ctx->pc = 0x4C0E54u;
    // 0x4c0e54: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4C0E54u;
    SET_GPR_U32(ctx, 31, 0x4C0E5Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4C0E54u, 0x4C0E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0E5Cu;
label_4c0e5c:
    // 0x4c0e5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c0e5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0e60: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4C0E60u;
    SET_GPR_U32(ctx, 31, 0x4C0E68u);
    ctx->pc = 0x4C0E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0E60u;
    // 0x4c0e64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4C0E60u, 0x4C0E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0E68u;
label_4c0e68:
    // 0x4c0e68: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4c0e68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4c0e6c: 0x104303bb  beq         $v0, $v1, . + 4 + (0x3BB << 2)
    ctx->pc = 0x4C0E6Cu;
    {
        const bool branch_taken_0x4c0e6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4C0E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0E6Cu;
        // 0x4c0e70: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0e6c) {
            ctx->pc = 0x4C1D5Cu;
            goto label_4c1d5c;
        }
    }
    ctx->pc = 0x4C0E74u;
    // 0x4c0e74: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4C0E74u;
    SET_GPR_U32(ctx, 31, 0x4C0E7Cu);
    ctx->pc = 0x4C0E78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0E74u;
    // 0x4c0e78: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4C0E74u, 0x4C0E7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0E7Cu;
label_4c0e7c:
    // 0x4c0e7c: 0x144003b7  bnez        $v0, . + 4 + (0x3B7 << 2)
    ctx->pc = 0x4C0E7Cu;
    {
        const bool branch_taken_0x4c0e7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C0E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0E7Cu;
        // 0x4c0e80: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0e7c) {
            ctx->pc = 0x4C1D5Cu;
            goto label_4c1d5c;
        }
    }
    ctx->pc = 0x4C0E84u;
    // 0x4c0e84: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4c0e84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4c0e88: 0x267501b0  addiu       $s5, $s3, 0x1B0
    ctx->pc = 0x4c0e88u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x4c0e8c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4c0e8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0e90: 0xafb50050  sw          $s5, 0x50($sp)
    ctx->pc = 0x4c0e90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 21));
    // 0x4c0e94: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4c0e94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0e98: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C0E98u;
    SET_GPR_U32(ctx, 31, 0x4C0EA0u);
    ctx->pc = 0x4C0E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0E98u;
    // 0x4c0e9c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C0E98u, 0x4C0EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0EA0u;
label_4c0ea0:
    // 0x4c0ea0: 0x26760150  addiu       $s6, $s3, 0x150
    ctx->pc = 0x4c0ea0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 336));
    // 0x4c0ea4: 0x26670400  addiu       $a3, $s3, 0x400
    ctx->pc = 0x4c0ea4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 1024));
    // 0x4c0ea8: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4c0ea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c0eac: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    ctx->pc = 0x4c0eacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4c0eb0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C0EB0u;
    SET_GPR_U32(ctx, 31, 0x4C0EB8u);
    ctx->pc = 0x4C0EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0EB0u;
    // 0x4c0eb4: 0xafa70044  sw          $a3, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C0EB0u, 0x4C0EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0EB8u;
label_4c0eb8:
    // 0x4c0eb8: 0xafa20048  sw          $v0, 0x48($sp)
    ctx->pc = 0x4c0eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2));
    // 0x4c0ebc: 0x92c20011  lbu         $v0, 0x11($s6)
    ctx->pc = 0x4c0ebcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 17)));
    // 0x4c0ec0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4c0ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4c0ec4: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x4c0ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x4c0ec8: 0x1c600295  bgtz        $v1, . + 4 + (0x295 << 2)
    ctx->pc = 0x4C0EC8u;
    {
        const bool branch_taken_0x4c0ec8 = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x4C0ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0EC8u;
        // 0x4c0ecc: 0xa2c20011  sb          $v0, 0x11($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 17), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0ec8) {
            ctx->pc = 0x4C1920u;
            goto label_4c1920;
        }
    }
    ctx->pc = 0x4C0ED0u;
    // 0x4c0ed0: 0x5240000d  beql        $s2, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x4C0ED0u;
    {
        const bool branch_taken_0x4c0ed0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c0ed0) {
            ctx->pc = 0x4C0ED4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C0ED0u;
            // 0x4c0ed4: 0x86620ba0  lh          $v0, 0xBA0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2976)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C0F08u;
            goto label_4c0f08;
        }
    }
    ctx->pc = 0x4C0ED8u;
    // 0x4c0ed8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x4c0ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4c0edc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x4c0edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x4c0ee0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4c0ee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4c0ee4: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C0EE4u;
    {
        const bool branch_taken_0x4c0ee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c0ee4) {
            ctx->pc = 0x4C0EE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C0EE4u;
            // 0x4c0ee8: 0x86620ba0  lh          $v0, 0xBA0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2976)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C0F08u;
            goto label_4c0f08;
        }
    }
    ctx->pc = 0x4C0EECu;
    // 0x4c0eec: 0x86640bb0  lh          $a0, 0xBB0($s3)
    ctx->pc = 0x4c0eecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2992)));
    // 0x4c0ef0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x4c0ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4c0ef4: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x4c0ef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x4c0ef8: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x4c0ef8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4c0efc: 0x2482001f  addiu       $v0, $a0, 0x1F
    ctx->pc = 0x4c0efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 31));
    // 0x4c0f00: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4C0F00u;
    {
        const bool branch_taken_0x4c0f00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0F00u;
        // 0x4c0f04: 0x83100b  movn        $v0, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0f00) {
            ctx->pc = 0x4C0F24u;
            goto label_4c0f24;
        }
    }
    ctx->pc = 0x4C0F08u;
label_4c0f08:
    // 0x4c0f08: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x4c0f08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4c0f0c: 0x86630bb0  lh          $v1, 0xBB0($s3)
    ctx->pc = 0x4c0f0cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2992)));
    // 0x4c0f10: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x4c0f10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x4c0f14: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4c0f14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4c0f18: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x4c0f18u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4c0f1c: 0x2462001f  addiu       $v0, $v1, 0x1F
    ctx->pc = 0x4c0f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 31));
    // 0x4c0f20: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x4c0f20u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
label_4c0f24:
    // 0x4c0f24: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x4c0f24u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x4c0f28: 0xa22823  subu        $a1, $a1, $v0
    ctx->pc = 0x4c0f28u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4c0f2c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4C0F2Cu;
    SET_GPR_U32(ctx, 31, 0x4C0F34u);
    ctx->pc = 0x4C0F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0F2Cu;
    // 0x4c0f30: 0xa2c50011  sb          $a1, 0x11($s6) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 22), 17), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4C0F2Cu, 0x4C0F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0F34u;
label_4c0f34:
    // 0x4c0f34: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4c0f34u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0f38: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x4c0f38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x4c0f3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4c0f3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c0f40: 0x12400113  beqz        $s2, . + 4 + (0x113 << 2)
    ctx->pc = 0x4C0F40u;
    {
        const bool branch_taken_0x4c0f40 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0F40u;
        // 0x4c0f44: 0x24110014  addiu       $s1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0f40) {
            ctx->pc = 0x4C1390u;
            goto label_4c1390;
        }
    }
    ctx->pc = 0x4C0F48u;
    // 0x4c0f48: 0x9242000d  lbu         $v0, 0xD($s2)
    ctx->pc = 0x4c0f48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 13)));
    // 0x4c0f4c: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x4c0f4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x4c0f50: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C0F50u;
    {
        const bool branch_taken_0x4c0f50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c0f50) {
            ctx->pc = 0x4C0F54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C0F50u;
            // 0x4c0f54: 0x92c20011  lbu         $v0, 0x11($s6) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 17)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C0F6Cu;
            goto label_4c0f6c;
        }
    }
    ctx->pc = 0x4C0F58u;
    // 0x4c0f58: 0xc184246  jal         func_610918
    ctx->pc = 0x4C0F58u;
    SET_GPR_U32(ctx, 31, 0x4C0F60u);
    ctx->pc = 0x4C0F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0F58u;
    // 0x4c0f5c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610918u, 0x4C0F58u, 0x4C0F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0F60u;
label_4c0f60:
    // 0x4c0f60: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C0F60u;
    {
        const bool branch_taken_0x4c0f60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c0f60) {
            ctx->pc = 0x4C0F84u;
            goto label_4c0f84;
        }
    }
    ctx->pc = 0x4C0F68u;
    // 0x4c0f68: 0x92c20011  lbu         $v0, 0x11($s6)
    ctx->pc = 0x4c0f68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 17)));
label_4c0f6c:
    // 0x4c0f6c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x4c0f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x4c0f70: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x4c0f70u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x4c0f74: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x4c0f74u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x4c0f78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4c0f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4c0f7c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x4c0f7cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x4c0f80: 0xa2c20011  sb          $v0, 0x11($s6)
    ctx->pc = 0x4c0f80u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 17), (uint8_t)GPR_U32(ctx, 2));
label_4c0f84:
    // 0x4c0f84: 0x12400102  beqz        $s2, . + 4 + (0x102 << 2)
    ctx->pc = 0x4C0F84u;
    {
        const bool branch_taken_0x4c0f84 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C0F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0F84u;
        // 0x4c0f88: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0f84) {
            ctx->pc = 0x4C1390u;
            goto label_4c1390;
        }
    }
    ctx->pc = 0x4C0F8Cu;
    // 0x4c0f8c: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4c0f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4c0f90: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4c0f90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4c0f94: 0x106400ff  beq         $v1, $a0, . + 4 + (0xFF << 2)
    ctx->pc = 0x4C0F94u;
    {
        const bool branch_taken_0x4c0f94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4C0F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0F94u;
        // 0x4c0f98: 0x8fa8004c  lw          $t0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0f94) {
            ctx->pc = 0x4C1394u;
            goto label_4c1394;
        }
    }
    ctx->pc = 0x4C0F9Cu;
    // 0x4c0f9c: 0x8ea50018  lw          $a1, 0x18($s5)
    ctx->pc = 0x4c0f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x4c0fa0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C0FA0u;
    SET_GPR_U32(ctx, 31, 0x4C0FA8u);
    ctx->pc = 0x4C0FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0FA0u;
    // 0x4c0fa4: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C0FA0u, 0x4C0FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C0FA8u;
label_4c0fa8:
    // 0x4c0fa8: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4c0fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4c0fac: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x4c0facu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x4c0fb0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c0fb0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c0fb4: 0x146000e4  bnez        $v1, . + 4 + (0xE4 << 2)
    ctx->pc = 0x4C0FB4u;
    {
        const bool branch_taken_0x4c0fb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c0fb4) {
            ctx->pc = 0x4C1348u;
            goto label_4c1348;
        }
    }
    ctx->pc = 0x4C0FBCu;
    // 0x4c0fbc: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x4c0fbcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4c0fc0: 0x92620001  lbu         $v0, 0x1($s3)
    ctx->pc = 0x4c0fc0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4c0fc4: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4C0FC4u;
    {
        const bool branch_taken_0x4c0fc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C0FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0FC4u;
        // 0x4c0fc8: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0fc4) {
            ctx->pc = 0x4C1008u;
            goto label_4c1008;
        }
    }
    ctx->pc = 0x4C0FCCu;
    // 0x4c0fcc: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4c0fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4c0fd0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4c0fd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4c0fd4: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x4C0FD4u;
    {
        const bool branch_taken_0x4c0fd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4c0fd4) {
            ctx->pc = 0x4C1008u;
            goto label_4c1008;
        }
    }
    ctx->pc = 0x4C0FDCu;
    // 0x4c0fdc: 0x3c013f90  lui         $at, 0x3F90
    ctx->pc = 0x4c0fdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16272 << 16));
    // 0x4c0fe0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c0fe0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c0fe4: 0x0  nop
    ctx->pc = 0x4c0fe4u;
    // NOP
    // 0x4c0fe8: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x4c0fe8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c0fec: 0x0  nop
    ctx->pc = 0x4c0fecu;
    // NOP
    // 0x4c0ff0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4C0FF0u;
    {
        const bool branch_taken_0x4c0ff0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C0FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C0FF0u;
        // 0x4c0ff4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c0ff0) {
            ctx->pc = 0x4C1008u;
            goto label_4c1008;
        }
    }
    ctx->pc = 0x4C0FF8u;
    // 0x4c0ff8: 0xc130358  jal         func_4C0D60
    ctx->pc = 0x4C0FF8u;
    SET_GPR_U32(ctx, 31, 0x4C1000u);
    ctx->pc = 0x4C0FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C0FF8u;
    // 0x4c0ffc: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C0D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C0D60u, 0x4C0FF8u, 0x4C1000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1000u;
label_4c1000:
    // 0x4c1000: 0x100000d1  b           . + 4 + (0xD1 << 2)
    ctx->pc = 0x4C1000u;
    {
        const bool branch_taken_0x4c1000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C1004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1000u;
        // 0x4c1004: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1000) {
            ctx->pc = 0x4C1348u;
            goto label_4c1348;
        }
    }
    ctx->pc = 0x4C1008u;
label_4c1008:
    // 0x4c1008: 0x124000c6  beqz        $s2, . + 4 + (0xC6 << 2)
    ctx->pc = 0x4C1008u;
    {
        const bool branch_taken_0x4c1008 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C100Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1008u;
        // 0x4c100c: 0x2602fffe  addiu       $v0, $s0, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1008) {
            ctx->pc = 0x4C1324u;
            goto label_4c1324;
        }
    }
    ctx->pc = 0x4C1010u;
    // 0x4c1010: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4c1010u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4c1014: 0x1040003b  beqz        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x4C1014u;
    {
        const bool branch_taken_0x4c1014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c1014) {
            ctx->pc = 0x4C1104u;
            goto label_4c1104;
        }
    }
    ctx->pc = 0x4C101Cu;
    // 0x4c101c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4c101cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4c1020: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c1020u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c1024: 0x0  nop
    ctx->pc = 0x4c1024u;
    // NOP
    // 0x4c1028: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x4c1028u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c102c: 0x0  nop
    ctx->pc = 0x4c102cu;
    // NOP
    // 0x4c1030: 0x45000034  bc1f        . + 4 + (0x34 << 2)
    ctx->pc = 0x4C1030u;
    {
        const bool branch_taken_0x4c1030 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c1030) {
            ctx->pc = 0x4C1104u;
            goto label_4c1104;
        }
    }
    ctx->pc = 0x4C1038u;
    // 0x4c1038: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4C1038u;
    SET_GPR_U32(ctx, 31, 0x4C1040u);
    ctx->pc = 0x4C103Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1038u;
    // 0x4c103c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4C1038u, 0x4C1040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1040u;
label_4c1040:
    // 0x4c1040: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x4C1040u;
    {
        const bool branch_taken_0x4c1040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c1040) {
            ctx->pc = 0x4C1104u;
            goto label_4c1104;
        }
    }
    ctx->pc = 0x4C1048u;
    // 0x4c1048: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4C1048u;
    SET_GPR_U32(ctx, 31, 0x4C1050u);
    ctx->pc = 0x4C104Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1048u;
    // 0x4c104c: 0x24040011  addiu       $a0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4C1048u, 0x4C1050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1050u;
label_4c1050:
    // 0x4c1050: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x4C1050u;
    {
        const bool branch_taken_0x4c1050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c1050) {
            ctx->pc = 0x4C1104u;
            goto label_4c1104;
        }
    }
    ctx->pc = 0x4C1058u;
    // 0x4c1058: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4C1058u;
    SET_GPR_U32(ctx, 31, 0x4C1060u);
    ctx->pc = 0x4C105Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1058u;
    // 0x4c105c: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4C1058u, 0x4C1060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1060u;
label_4c1060:
    // 0x4c1060: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x4C1060u;
    {
        const bool branch_taken_0x4c1060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c1060) {
            ctx->pc = 0x4C1104u;
            goto label_4c1104;
        }
    }
    ctx->pc = 0x4C1068u;
    // 0x4c1068: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4C1068u;
    SET_GPR_U32(ctx, 31, 0x4C1070u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4C1068u, 0x4C1070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1070u;
label_4c1070:
    // 0x4c1070: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4c1070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1074: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4C1074u;
    SET_GPR_U32(ctx, 31, 0x4C107Cu);
    ctx->pc = 0x4C1078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1074u;
    // 0x4c1078: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4C1074u, 0x4C107Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C107Cu;
label_4c107c:
    // 0x4c107c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4c107cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c1080: 0x14430020  bne         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x4C1080u;
    {
        const bool branch_taken_0x4c1080 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4C1084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1080u;
        // 0x4c1084: 0x24030035  addiu       $v1, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1080) {
            ctx->pc = 0x4C1104u;
            goto label_4c1104;
        }
    }
    ctx->pc = 0x4C1088u;
    // 0x4c1088: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4c1088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4c108c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4c108cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4c1090: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C1090u;
    {
        const bool branch_taken_0x4c1090 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4C1094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1090u;
        // 0x4c1094: 0x24020037  addiu       $v0, $zero, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1090) {
            ctx->pc = 0x4C10A0u;
            goto label_4c10a0;
        }
    }
    ctx->pc = 0x4C1098u;
    // 0x4c1098: 0x1482001a  bne         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4C1098u;
    {
        const bool branch_taken_0x4c1098 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c1098) {
            ctx->pc = 0x4C1104u;
            goto label_4c1104;
        }
    }
    ctx->pc = 0x4C10A0u;
label_4c10a0:
    // 0x4c10a0: 0xc18777c  jal         func_61DDF0
    ctx->pc = 0x4C10A0u;
    SET_GPR_U32(ctx, 31, 0x4C10A8u);
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x4C10A0u, 0x4C10A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C10A8u;
label_4c10a8:
    // 0x4c10a8: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4C10A8u;
    {
        const bool branch_taken_0x4c10a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C10ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C10A8u;
        // 0x4c10ac: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c10a8) {
            ctx->pc = 0x4C1104u;
            goto label_4c1104;
        }
    }
    ctx->pc = 0x4C10B0u;
    // 0x4c10b0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C10B0u;
    SET_GPR_U32(ctx, 31, 0x4C10B8u);
    ctx->pc = 0x4C10B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C10B0u;
    // 0x4c10b4: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C10B0u, 0x4C10B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C10B8u;
label_4c10b8:
    // 0x4c10b8: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4c10b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4c10bc: 0x34635554  ori         $v1, $v1, 0x5554
    ctx->pc = 0x4c10bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21844);
    // 0x4c10c0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c10c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c10c4: 0x5460000d  bnel        $v1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x4C10C4u;
    {
        const bool branch_taken_0x4c10c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c10c4) {
            ctx->pc = 0x4C10C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C10C4u;
            // 0x4c10c8: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C10FCu;
            goto label_4c10fc;
        }
    }
    ctx->pc = 0x4C10CCu;
    // 0x4c10cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c10ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c10d0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4C10D0u;
    SET_GPR_U32(ctx, 31, 0x4C10D8u);
    ctx->pc = 0x4C10D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C10D0u;
    // 0x4c10d4: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4C10D0u, 0x4C10D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C10D8u;
label_4c10d8:
    // 0x4c10d8: 0x2c420041  sltiu       $v0, $v0, 0x41
    ctx->pc = 0x4c10d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
    // 0x4c10dc: 0x1040009a  beqz        $v0, . + 4 + (0x9A << 2)
    ctx->pc = 0x4C10DCu;
    {
        const bool branch_taken_0x4c10dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C10E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C10DCu;
        // 0x4c10e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c10dc) {
            ctx->pc = 0x4C1348u;
            goto label_4c1348;
        }
    }
    ctx->pc = 0x4C10E4u;
    // 0x4c10e4: 0xc12fbcc  jal         func_4BEF30
    ctx->pc = 0x4C10E4u;
    SET_GPR_U32(ctx, 31, 0x4C10ECu);
    ctx->pc = 0x4C10E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C10E4u;
    // 0x4c10e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BEF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BEF30u, 0x4C10E4u, 0x4C10ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C10ECu;
label_4c10ec:
    // 0x4c10ec: 0x1440031b  bnez        $v0, . + 4 + (0x31B << 2)
    ctx->pc = 0x4C10ECu;
    {
        const bool branch_taken_0x4c10ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C10F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C10ECu;
        // 0x4c10f0: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c10ec) {
            ctx->pc = 0x4C1D5Cu;
            goto label_4c1d5c;
        }
    }
    ctx->pc = 0x4C10F4u;
    // 0x4c10f4: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x4C10F4u;
    {
        const bool branch_taken_0x4c10f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c10f4) {
            ctx->pc = 0x4C1348u;
            goto label_4c1348;
        }
    }
    ctx->pc = 0x4C10FCu;
label_4c10fc:
    // 0x4c10fc: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x4C10FCu;
    {
        const bool branch_taken_0x4c10fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C1100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C10FCu;
        // 0x4c1100: 0x24110041  addiu       $s1, $zero, 0x41 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c10fc) {
            ctx->pc = 0x4C1348u;
            goto label_4c1348;
        }
    }
    ctx->pc = 0x4C1104u;
label_4c1104:
    // 0x4c1104: 0x52400088  beql        $s2, $zero, . + 4 + (0x88 << 2)
    ctx->pc = 0x4C1104u;
    {
        const bool branch_taken_0x4c1104 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c1104) {
            ctx->pc = 0x4C1108u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C1104u;
            // 0x4c1108: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C1328u;
            goto label_4c1328;
        }
    }
    ctx->pc = 0x4C110Cu;
    // 0x4c110c: 0x92430001  lbu         $v1, 0x1($s2)
    ctx->pc = 0x4c110cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4c1110: 0x92620001  lbu         $v0, 0x1($s3)
    ctx->pc = 0x4c1110u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4c1114: 0x50620084  beql        $v1, $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x4C1114u;
    {
        const bool branch_taken_0x4c1114 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4c1114) {
            ctx->pc = 0x4C1118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C1114u;
            // 0x4c1118: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C1328u;
            goto label_4c1328;
        }
    }
    ctx->pc = 0x4C111Cu;
    // 0x4c111c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4C111Cu;
    SET_GPR_U32(ctx, 31, 0x4C1124u);
    ctx->pc = 0x4C1120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C111Cu;
    // 0x4c1120: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4C111Cu, 0x4C1124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1124u;
label_4c1124:
    // 0x4c1124: 0x54400024  bnel        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x4C1124u;
    {
        const bool branch_taken_0x4c1124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c1124) {
            ctx->pc = 0x4C1128u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C1124u;
            // 0x4c1128: 0x8e4401c8  lw          $a0, 0x1C8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C11B8u;
            goto label_4c11b8;
        }
    }
    ctx->pc = 0x4C112Cu;
    // 0x4c112c: 0xc6a00024  lwc1        $f0, 0x24($s5)
    ctx->pc = 0x4c112cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c1130: 0xc64201d4  lwc1        $f2, 0x1D4($s2)
    ctx->pc = 0x4c1130u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 468)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4c1134: 0x3c013fa6  lui         $at, 0x3FA6
    ctx->pc = 0x4c1134u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16294 << 16));
    // 0x4c1138: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4c1138u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4c113c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4c113cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4c1140: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x4c1140u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
    // 0x4c1144: 0x3c013fb7  lui         $at, 0x3FB7
    ctx->pc = 0x4c1144u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16311 << 16));
    // 0x4c1148: 0x34210a3d  ori         $at, $at, 0xA3D
    ctx->pc = 0x4c1148u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2621);
    // 0x4c114c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c114cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c1150: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x4c1150u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x4c1154: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x4c1154u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x4c1158: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x4c1158u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c115c: 0x0  nop
    ctx->pc = 0x4c115cu;
    // NOP
    // 0x4c1160: 0x4500004b  bc1f        . + 4 + (0x4B << 2)
    ctx->pc = 0x4C1160u;
    {
        const bool branch_taken_0x4c1160 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C1164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1160u;
        // 0x4c1164: 0x3c100008  lui         $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1160) {
            ctx->pc = 0x4C1290u;
            goto label_4c1290;
        }
    }
    ctx->pc = 0x4C1168u;
    // 0x4c1168: 0x8ea50018  lw          $a1, 0x18($s5)
    ctx->pc = 0x4c1168u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x4c116c: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x4c116cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x4c1170: 0x3610e38d  ori         $s0, $s0, 0xE38D
    ctx->pc = 0x4c1170u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)58253);
    // 0x4c1174: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C1174u;
    SET_GPR_U32(ctx, 31, 0x4C117Cu);
    ctx->pc = 0x4C1178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1174u;
    // 0x4c1178: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C1174u, 0x4C117Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C117Cu;
label_4c117c:
    // 0x4c117c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4c117cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c1180: 0x14400043  bnez        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x4C1180u;
    {
        const bool branch_taken_0x4c1180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c1180) {
            ctx->pc = 0x4C1290u;
            goto label_4c1290;
        }
    }
    ctx->pc = 0x4C1188u;
    // 0x4c1188: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x4c1188u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4c118c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C118Cu;
    SET_GPR_U32(ctx, 31, 0x4C1194u);
    ctx->pc = 0x4C1190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C118Cu;
    // 0x4c1190: 0x8ea50018  lw          $a1, 0x18($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C118Cu, 0x4C1194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1194u;
label_4c1194:
    // 0x4c1194: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4c1194u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c1198: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x4C1198u;
    {
        const bool branch_taken_0x4c1198 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C119Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1198u;
        // 0x4c119c: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1198) {
            ctx->pc = 0x4C1290u;
            goto label_4c1290;
        }
    }
    ctx->pc = 0x4C11A0u;
    // 0x4c11a0: 0x86620b9c  lh          $v0, 0xB9C($s3)
    ctx->pc = 0x4c11a0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2972)));
    // 0x4c11a4: 0x2411001e  addiu       $s1, $zero, 0x1E
    ctx->pc = 0x4c11a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x4c11a8: 0x86430b9c  lh          $v1, 0xB9C($s2)
    ctx->pc = 0x4c11a8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2972)));
    // 0x4c11ac: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4c11acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4c11b0: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x4C11B0u;
    {
        const bool branch_taken_0x4c11b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C11B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C11B0u;
        // 0x4c11b4: 0x82880b  movn        $s1, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c11b0) {
            ctx->pc = 0x4C1290u;
            goto label_4c1290;
        }
    }
    ctx->pc = 0x4C11B8u;
label_4c11b8:
    // 0x4c11b8: 0x3c014010  lui         $at, 0x4010
    ctx->pc = 0x4c11b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16400 << 16));
    // 0x4c11bc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4c11bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4c11c0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C11C0u;
    SET_GPR_U32(ctx, 31, 0x4C11C8u);
    ctx->pc = 0x4C11C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C11C0u;
    // 0x4c11c4: 0x8ea50018  lw          $a1, 0x18($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C11C0u, 0x4C11C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C11C8u;
label_4c11c8:
    // 0x4c11c8: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x4c11c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x4c11cc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c11ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c11d0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c11d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c11d4: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C11D4u;
    {
        const bool branch_taken_0x4c11d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c11d4) {
            ctx->pc = 0x4C11E4u;
            goto label_4c11e4;
        }
    }
    ctx->pc = 0x4C11DCu;
    // 0x4c11dc: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4c11dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4c11e0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4c11e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4c11e4:
    // 0x4c11e4: 0x0  nop
    ctx->pc = 0x4c11e4u;
    // NOP
    // 0x4c11e8: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x4c11e8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c11ec: 0x0  nop
    ctx->pc = 0x4c11ecu;
    // NOP
    // 0x4c11f0: 0x45000027  bc1f        . + 4 + (0x27 << 2)
    ctx->pc = 0x4C11F0u;
    {
        const bool branch_taken_0x4c11f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C11F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C11F0u;
        // 0x4c11f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c11f0) {
            ctx->pc = 0x4C1290u;
            goto label_4c1290;
        }
    }
    ctx->pc = 0x4C11F8u;
    // 0x4c11f8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4C11F8u;
    SET_GPR_U32(ctx, 31, 0x4C1200u);
    ctx->pc = 0x4C11FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C11F8u;
    // 0x4c11fc: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4C11F8u, 0x4C1200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1200u;
label_4c1200:
    // 0x4c1200: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x4c1200u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c1204: 0xc6a40004  lwc1        $f4, 0x4($s5)
    ctx->pc = 0x4c1204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x4c1208: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x4c1208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x4c120c: 0xc7c00004  lwc1        $f0, 0x4($fp)
    ctx->pc = 0x4c120cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c1210: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x4c1210u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4c1214: 0x2e0a02d  daddu       $s4, $s7, $zero
    ctx->pc = 0x4c1214u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1218: 0x46002034  c.lt.s      $f4, $f0
    ctx->pc = 0x4c1218u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c121c: 0x0  nop
    ctx->pc = 0x4c121cu;
    // NOP
    // 0x4c1220: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x4C1220u;
    {
        const bool branch_taken_0x4c1220 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C1224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1220u;
        // 0x4c1224: 0x3a00b  movn        $s4, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1220) {
            ctx->pc = 0x4C1290u;
            goto label_4c1290;
        }
    }
    ctx->pc = 0x4C1228u;
    // 0x4c1228: 0x46002041  sub.s       $f1, $f4, $f0
    ctx->pc = 0x4c1228u;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[0]);
    // 0x4c122c: 0xc7c20000  lwc1        $f2, 0x0($fp)
    ctx->pc = 0x4c122cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4c1230: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x4c1230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c1234: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4c1234u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4c1238: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4c1238u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4c123c: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4c123cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4c1240: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x4c1240u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x4c1244: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4c1244u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4c1248: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x4c1248u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x4c124c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c124cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c1250: 0x0  nop
    ctx->pc = 0x4c1250u;
    // NOP
    // 0x4c1254: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x4C1254u;
    {
        const bool branch_taken_0x4c1254 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C1258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1254u;
        // 0x4c1258: 0x2411001e  addiu       $s1, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1254) {
            ctx->pc = 0x4C1290u;
            goto label_4c1290;
        }
    }
    ctx->pc = 0x4C125Cu;
    // 0x4c125c: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x4c125cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x4c1260: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c1260u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c1264: 0x24110028  addiu       $s1, $zero, 0x28
    ctx->pc = 0x4c1264u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x4c1268: 0x46040034  c.lt.s      $f0, $f4
    ctx->pc = 0x4c1268u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c126c: 0x0  nop
    ctx->pc = 0x4c126cu;
    // NOP
    // 0x4c1270: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4C1270u;
    {
        const bool branch_taken_0x4c1270 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C1274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1270u;
        // 0x4c1274: 0x24100032  addiu       $s0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1270) {
            ctx->pc = 0x4C127Cu;
            goto label_4c127c;
        }
    }
    ctx->pc = 0x4C1278u;
    // 0x4c1278: 0x2410003c  addiu       $s0, $zero, 0x3C
    ctx->pc = 0x4c1278u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_4c127c:
    // 0x4c127c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c127cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1280: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4C1280u;
    SET_GPR_U32(ctx, 31, 0x4C1288u);
    ctx->pc = 0x4C1284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1280u;
    // 0x4c1284: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4C1280u, 0x4C1288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1288u;
label_4c1288:
    // 0x4c1288: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x4c1288u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x4c128c: 0x2e2a00b  movn        $s4, $s7, $v0
    ctx->pc = 0x4c128cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 23));
label_4c1290:
    // 0x4c1290: 0x12800025  beqz        $s4, . + 4 + (0x25 << 2)
    ctx->pc = 0x4C1290u;
    {
        const bool branch_taken_0x4c1290 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c1290) {
            ctx->pc = 0x4C1328u;
            goto label_4c1328;
        }
    }
    ctx->pc = 0x4C1298u;
    // 0x4c1298: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4C1298u;
    SET_GPR_U32(ctx, 31, 0x4C12A0u);
    ctx->pc = 0x4C129Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1298u;
    // 0x4c129c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4C1298u, 0x4C12A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C12A0u;
label_4c12a0:
    // 0x4c12a0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C12A0u;
    {
        const bool branch_taken_0x4c12a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C12A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C12A0u;
        // 0x4c12a4: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c12a0) {
            ctx->pc = 0x4C12C8u;
            goto label_4c12c8;
        }
    }
    ctx->pc = 0x4C12A8u;
    // 0x4c12a8: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4c12a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4c12ac: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4c12acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4c12b0: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C12B0u;
    {
        const bool branch_taken_0x4c12b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4C12B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C12B0u;
        // 0x4c12b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c12b0) {
            ctx->pc = 0x4C12CCu;
            goto label_4c12cc;
        }
    }
    ctx->pc = 0x4C12B8u;
    // 0x4c12b8: 0xc12cd30  jal         func_4B34C0
    ctx->pc = 0x4C12B8u;
    SET_GPR_U32(ctx, 31, 0x4C12C0u);
    ctx->pc = 0x4C12BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C12B8u;
    // 0x4c12bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B34C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B34C0u, 0x4C12B8u, 0x4C12C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C12C0u;
label_4c12c0:
    // 0x4c12c0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4C12C0u;
    {
        const bool branch_taken_0x4c12c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c12c0) {
            ctx->pc = 0x4C1328u;
            goto label_4c1328;
        }
    }
    ctx->pc = 0x4C12C8u;
label_4c12c8:
    // 0x4c12c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4c12c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4c12cc:
    // 0x4c12cc: 0xc1269f2  jal         func_49A7C8
    ctx->pc = 0x4C12CCu;
    SET_GPR_U32(ctx, 31, 0x4C12D4u);
    ctx->pc = 0x4C12D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C12CCu;
    // 0x4c12d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A7C8u, 0x4C12CCu, 0x4C12D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C12D4u;
label_4c12d4:
    // 0x4c12d4: 0x8ea50018  lw          $a1, 0x18($s5)
    ctx->pc = 0x4c12d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x4c12d8: 0x8e4401d0  lw          $a0, 0x1D0($s2)
    ctx->pc = 0x4c12d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4c12dc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C12DCu;
    SET_GPR_U32(ctx, 31, 0x4C12E4u);
    ctx->pc = 0x4C12E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C12DCu;
    // 0x4c12e0: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C12DCu, 0x4C12E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C12E4u;
label_4c12e4:
    // 0x4c12e4: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4c12e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4c12e8: 0x3463c71c  ori         $v1, $v1, 0xC71C
    ctx->pc = 0x4c12e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50972);
    // 0x4c12ec: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c12ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c12f0: 0x5460000d  bnel        $v1, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x4C12F0u;
    {
        const bool branch_taken_0x4c12f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c12f0) {
            ctx->pc = 0x4C12F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C12F0u;
            // 0x4c12f4: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C1328u;
            goto label_4c1328;
        }
    }
    ctx->pc = 0x4C12F8u;
    // 0x4c12f8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4c12f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4c12fc: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4c12fcu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c1300: 0x3c013da6  lui         $at, 0x3DA6
    ctx->pc = 0x4c1300u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15782 << 16));
    // 0x4c1304: 0x3421f864  ori         $at, $at, 0xF864
    ctx->pc = 0x4c1304u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63588);
    // 0x4c1308: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c1308u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c130c: 0xc64201cc  lwc1        $f2, 0x1CC($s2)
    ctx->pc = 0x4c130cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4c1310: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4c1310u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4c1314: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4c1314u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c1318: 0x0  nop
    ctx->pc = 0x4c1318u;
    // NOP
    // 0x4c131c: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4C131Cu;
    {
        const bool branch_taken_0x4c131c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c131c) {
            ctx->pc = 0x4C1328u;
            goto label_4c1328;
        }
    }
    ctx->pc = 0x4C1324u;
label_4c1324:
    // 0x4c1324: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4c1324u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4c1328:
    // 0x4c1328: 0xc187750  jal         func_61DD40
    ctx->pc = 0x4C1328u;
    SET_GPR_U32(ctx, 31, 0x4C1330u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x4C1328u, 0x4C1330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1330u;
label_4c1330:
    // 0x4c1330: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C1330u;
    {
        const bool branch_taken_0x4c1330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c1330) {
            ctx->pc = 0x4C1348u;
            goto label_4c1348;
        }
    }
    ctx->pc = 0x4C1338u;
    // 0x4c1338: 0xc18777c  jal         func_61DDF0
    ctx->pc = 0x4C1338u;
    SET_GPR_U32(ctx, 31, 0x4C1340u);
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x4C1338u, 0x4C1340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1340u;
label_4c1340:
    // 0x4c1340: 0x111882  srl         $v1, $s1, 2
    ctx->pc = 0x4c1340u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 2));
    // 0x4c1344: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x4c1344u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_4c1348:
    // 0x4c1348: 0x12800012  beqz        $s4, . + 4 + (0x12 << 2)
    ctx->pc = 0x4C1348u;
    {
        const bool branch_taken_0x4c1348 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C134Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1348u;
        // 0x4c134c: 0x8fa8004c  lw          $t0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1348) {
            ctx->pc = 0x4C1394u;
            goto label_4c1394;
        }
    }
    ctx->pc = 0x4C1350u;
    // 0x4c1350: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x4c1350u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4c1354: 0xc186728  jal         func_619CA0
    ctx->pc = 0x4C1354u;
    SET_GPR_U32(ctx, 31, 0x4C135Cu);
    ctx->pc = 0x4C1358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1354u;
    // 0x4c1358: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x4C1354u, 0x4C135Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C135Cu;
label_4c135c:
    // 0x4c135c: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x4c135cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4c1360: 0x111882  srl         $v1, $s1, 2
    ctx->pc = 0x4c1360u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 17), 2));
    // 0x4c1364: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x4c1364u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x4c1368: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c1368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c136c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4C136Cu;
    SET_GPR_U32(ctx, 31, 0x4C1374u);
    ctx->pc = 0x4C1370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C136Cu;
    // 0x4c1370: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4C136Cu, 0x4C1374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1374u;
label_4c1374:
    // 0x4c1374: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x4c1374u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x4c1378: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4C1378u;
    {
        const bool branch_taken_0x4c1378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C137Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1378u;
        // 0x4c137c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1378) {
            ctx->pc = 0x4C1390u;
            goto label_4c1390;
        }
    }
    ctx->pc = 0x4C1380u;
    // 0x4c1380: 0xc138ede  jal         func_4E3B78
    ctx->pc = 0x4C1380u;
    SET_GPR_U32(ctx, 31, 0x4C1388u);
    ctx->pc = 0x4C1384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1380u;
    // 0x4c1384: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E3B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E3B78u, 0x4C1380u, 0x4C1388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1388u;
label_4c1388:
    // 0x4c1388: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x4c1388u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x4c138c: 0xafb0004c  sw          $s0, 0x4C($sp)
    ctx->pc = 0x4c138cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 16));
label_4c1390:
    // 0x4c1390: 0x8fa8004c  lw          $t0, 0x4C($sp)
    ctx->pc = 0x4c1390u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_4c1394:
    // 0x4c1394: 0x15000271  bnez        $t0, . + 4 + (0x271 << 2)
    ctx->pc = 0x4C1394u;
    {
        const bool branch_taken_0x4c1394 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C1398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1394u;
        // 0x4c1398: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1394) {
            ctx->pc = 0x4C1D5Cu;
            goto label_4c1d5c;
        }
    }
    ctx->pc = 0x4C139Cu;
    // 0x4c139c: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x4c139cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x4c13a0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4c13a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4c13a4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4c13a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4c13a8: 0x146200b7  bne         $v1, $v0, . + 4 + (0xB7 << 2)
    ctx->pc = 0x4C13A8u;
    {
        const bool branch_taken_0x4c13a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c13a8) {
            ctx->pc = 0x4C1688u;
            goto label_4c1688;
        }
    }
    ctx->pc = 0x4C13B0u;
    // 0x4c13b0: 0xc181832  jal         func_6060C8
    ctx->pc = 0x4C13B0u;
    SET_GPR_U32(ctx, 31, 0x4C13B8u);
    ctx->pc = 0x4C13B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C13B0u;
    // 0x4c13b4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6060C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6060C8u, 0x4C13B0u, 0x4C13B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C13B8u;
label_4c13b8:
    // 0x4c13b8: 0x1440014a  bnez        $v0, . + 4 + (0x14A << 2)
    ctx->pc = 0x4C13B8u;
    {
        const bool branch_taken_0x4c13b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C13BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C13B8u;
        // 0x4c13bc: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c13b8) {
            ctx->pc = 0x4C18E4u;
            goto label_4c18e4;
        }
    }
    ctx->pc = 0x4C13C0u;
    // 0x4c13c0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4C13C0u;
    SET_GPR_U32(ctx, 31, 0x4C13C8u);
    ctx->pc = 0x4C13C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C13C0u;
    // 0x4c13c4: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4C13C0u, 0x4C13C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C13C8u;
label_4c13c8:
    // 0x4c13c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4c13c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c13cc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4c13ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4c13d0: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4C13D0u;
    {
        const bool branch_taken_0x4c13d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C13D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C13D0u;
        // 0x4c13d4: 0x24110012  addiu       $s1, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c13d0) {
            ctx->pc = 0x4C13F0u;
            goto label_4c13f0;
        }
    }
    ctx->pc = 0x4C13D8u;
    // 0x4c13d8: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x4c13d8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4c13dc: 0x24110024  addiu       $s1, $zero, 0x24
    ctx->pc = 0x4c13dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x4c13e0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4C13E0u;
    SET_GPR_U32(ctx, 31, 0x4C13E8u);
    ctx->pc = 0x4C13E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C13E0u;
    // 0x4c13e4: 0x38840001  xori        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4C13E0u, 0x4C13E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C13E8u;
label_4c13e8:
    // 0x4c13e8: 0x50500001  beql        $v0, $s0, . + 4 + (0x1 << 2)
    ctx->pc = 0x4C13E8u;
    {
        const bool branch_taken_0x4c13e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x4c13e8) {
            ctx->pc = 0x4C13ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C13E8u;
            // 0x4c13ec: 0x24110012  addiu       $s1, $zero, 0x12 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C13F0u;
            goto label_4c13f0;
        }
    }
    ctx->pc = 0x4C13F0u;
label_4c13f0:
    // 0x4c13f0: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4C13F0u;
    SET_GPR_U32(ctx, 31, 0x4C13F8u);
    ctx->pc = 0x4C13F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C13F0u;
    // 0x4c13f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4C13F0u, 0x4C13F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C13F8u;
label_4c13f8:
    // 0x4c13f8: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x4C13F8u;
    {
        const bool branch_taken_0x4c13f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c13f8) {
            ctx->pc = 0x4C14F0u;
            goto label_4c14f0;
        }
    }
    ctx->pc = 0x4C1400u;
    // 0x4c1400: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x4C1400u;
    SET_GPR_U32(ctx, 31, 0x4C1408u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x4C1400u, 0x4C1408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1408u;
label_4c1408:
    // 0x4c1408: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4C1408u;
    {
        const bool branch_taken_0x4c1408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C140Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1408u;
        // 0x4c140c: 0x8fa30040  lw          $v1, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1408) {
            ctx->pc = 0x4C1478u;
            goto label_4c1478;
        }
    }
    ctx->pc = 0x4C1410u;
    // 0x4c1410: 0x14600045  bnez        $v1, . + 4 + (0x45 << 2)
    ctx->pc = 0x4C1410u;
    {
        const bool branch_taken_0x4c1410 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c1410) {
            ctx->pc = 0x4C1528u;
            goto label_4c1528;
        }
    }
    ctx->pc = 0x4C1418u;
    // 0x4c1418: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4c1418u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4c141c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c141cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c1420: 0x0  nop
    ctx->pc = 0x4c1420u;
    // NOP
    // 0x4c1424: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x4c1424u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c1428: 0x0  nop
    ctx->pc = 0x4c1428u;
    // NOP
    // 0x4c142c: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x4C142Cu;
    {
        const bool branch_taken_0x4c142c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c142c) {
            ctx->pc = 0x4C1458u;
            goto label_4c1458;
        }
    }
    ctx->pc = 0x4C1434u;
    // 0x4c1434: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x4C1434u;
    SET_GPR_U32(ctx, 31, 0x4C143Cu);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x4C1434u, 0x4C143Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C143Cu;
label_4c143c:
    // 0x4c143c: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x4C143Cu;
    {
        const bool branch_taken_0x4c143c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C1440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C143Cu;
        // 0x4c1440: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c143c) {
            ctx->pc = 0x4C1528u;
            goto label_4c1528;
        }
    }
    ctx->pc = 0x4C1444u;
    // 0x4c1444: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x4C1444u;
    SET_GPR_U32(ctx, 31, 0x4C144Cu);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x4C1444u, 0x4C144Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C144Cu;
label_4c144c:
    // 0x4c144c: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x4c144cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x4c1450: 0x14400035  bnez        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x4C1450u;
    {
        const bool branch_taken_0x4c1450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c1450) {
            ctx->pc = 0x4C1528u;
            goto label_4c1528;
        }
    }
    ctx->pc = 0x4C1458u;
label_4c1458:
    // 0x4c1458: 0xc13110e  jal         func_4C4438
    ctx->pc = 0x4C1458u;
    SET_GPR_U32(ctx, 31, 0x4C1460u);
    ctx->pc = 0x4C145Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1458u;
    // 0x4c145c: 0x2411002b  addiu       $s1, $zero, 0x2B (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C4438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C4438u, 0x4C1458u, 0x4C1460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1460u;
label_4c1460:
    // 0x4c1460: 0xc147480  jal         func_51D200
    ctx->pc = 0x4C1460u;
    SET_GPR_U32(ctx, 31, 0x4C1468u);
    ctx->pc = 0x4C1464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1460u;
    // 0x4c1464: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4C1460u, 0x4C1468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1468u;
label_4c1468:
    // 0x4c1468: 0x1202002f  beq         $s0, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x4C1468u;
    {
        const bool branch_taken_0x4c1468 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4c1468) {
            ctx->pc = 0x4C1528u;
            goto label_4c1528;
        }
    }
    ctx->pc = 0x4C1470u;
    // 0x4c1470: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x4C1470u;
    {
        const bool branch_taken_0x4c1470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C1474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1470u;
        // 0x4c1474: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1470) {
            ctx->pc = 0x4C1528u;
            goto label_4c1528;
        }
    }
    ctx->pc = 0x4C1478u;
label_4c1478:
    // 0x4c1478: 0x1240002b  beqz        $s2, . + 4 + (0x2B << 2)
    ctx->pc = 0x4C1478u;
    {
        const bool branch_taken_0x4c1478 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C147Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1478u;
        // 0x4c147c: 0x24110032  addiu       $s1, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1478) {
            ctx->pc = 0x4C1528u;
            goto label_4c1528;
        }
    }
    ctx->pc = 0x4C1480u;
    // 0x4c1480: 0x9242000d  lbu         $v0, 0xD($s2)
    ctx->pc = 0x4c1480u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 13)));
    // 0x4c1484: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x4c1484u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x4c1488: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4C1488u;
    {
        const bool branch_taken_0x4c1488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c1488) {
            ctx->pc = 0x4C14B0u;
            goto label_4c14b0;
        }
    }
    ctx->pc = 0x4C1490u;
    // 0x4c1490: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x4c1490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c1494: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x4c1494u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c1498: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x4c1498u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x4c149c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4c149cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4c14a0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c14a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c14a4: 0x0  nop
    ctx->pc = 0x4c14a4u;
    // NOP
    // 0x4c14a8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4C14A8u;
    {
        const bool branch_taken_0x4c14a8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c14a8) {
            ctx->pc = 0x4C14ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C14A8u;
            // 0x4c14ac: 0x2411002b  addiu       $s1, $zero, 0x2B (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C14B0u;
            goto label_4c14b0;
        }
    }
    ctx->pc = 0x4C14B0u;
label_4c14b0:
    // 0x4c14b0: 0x1240001d  beqz        $s2, . + 4 + (0x1D << 2)
    ctx->pc = 0x4C14B0u;
    {
        const bool branch_taken_0x4c14b0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c14b0) {
            ctx->pc = 0x4C1528u;
            goto label_4c1528;
        }
    }
    ctx->pc = 0x4C14B8u;
    // 0x4c14b8: 0xc184246  jal         func_610918
    ctx->pc = 0x4C14B8u;
    SET_GPR_U32(ctx, 31, 0x4C14C0u);
    ctx->pc = 0x4C14BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C14B8u;
    // 0x4c14bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610918u, 0x4C14B8u, 0x4C14C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C14C0u;
label_4c14c0:
    // 0x4c14c0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4C14C0u;
    {
        const bool branch_taken_0x4c14c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c14c0) {
            ctx->pc = 0x4C1528u;
            goto label_4c1528;
        }
    }
    ctx->pc = 0x4C14C8u;
    // 0x4c14c8: 0xc64101b0  lwc1        $f1, 0x1B0($s2)
    ctx->pc = 0x4c14c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c14cc: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x4c14ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c14d0: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x4c14d0u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x4c14d4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4c14d4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4c14d8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c14d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c14dc: 0x0  nop
    ctx->pc = 0x4c14dcu;
    // NOP
    // 0x4c14e0: 0x45030011  bc1tl       . + 4 + (0x11 << 2)
    ctx->pc = 0x4C14E0u;
    {
        const bool branch_taken_0x4c14e0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c14e0) {
            ctx->pc = 0x4C14E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C14E0u;
            // 0x4c14e4: 0x2411005f  addiu       $s1, $zero, 0x5F (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C1528u;
            goto label_4c1528;
        }
    }
    ctx->pc = 0x4C14E8u;
    // 0x4c14e8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4C14E8u;
    {
        const bool branch_taken_0x4c14e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c14e8) {
            ctx->pc = 0x4C1528u;
            goto label_4c1528;
        }
    }
    ctx->pc = 0x4C14F0u;
label_4c14f0:
    // 0x4c14f0: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4c14f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4c14f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c14f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c14f8: 0x0  nop
    ctx->pc = 0x4c14f8u;
    // NOP
    // 0x4c14fc: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x4c14fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c1500: 0x0  nop
    ctx->pc = 0x4c1500u;
    // NOP
    // 0x4c1504: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4C1504u;
    {
        const bool branch_taken_0x4c1504 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c1504) {
            ctx->pc = 0x4C1528u;
            goto label_4c1528;
        }
    }
    ctx->pc = 0x4C150Cu;
    // 0x4c150c: 0xc13110e  jal         func_4C4438
    ctx->pc = 0x4C150Cu;
    SET_GPR_U32(ctx, 31, 0x4C1514u);
    ctx->pc = 0x4C4438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C4438u, 0x4C150Cu, 0x4C1514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1514u;
label_4c1514:
    // 0x4c1514: 0xc147480  jal         func_51D200
    ctx->pc = 0x4C1514u;
    SET_GPR_U32(ctx, 31, 0x4C151Cu);
    ctx->pc = 0x4C1518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1514u;
    // 0x4c1518: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4C1514u, 0x4C151Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C151Cu;
label_4c151c:
    // 0x4c151c: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x4c151cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x4c1520: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x4c1520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x4c1524: 0x50880a  movz        $s1, $v0, $s0
    ctx->pc = 0x4c1524u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_4c1528:
    // 0x4c1528: 0xc16d9b0  jal         func_5B66C0
    ctx->pc = 0x4C1528u;
    SET_GPR_U32(ctx, 31, 0x4C1530u);
    ctx->pc = 0x5B66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66C0u, 0x4C1528u, 0x4C1530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1530u;
label_4c1530:
    // 0x4c1530: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x4C1530u;
    {
        const bool branch_taken_0x4c1530 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C1534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1530u;
        // 0x4c1534: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1530) {
            ctx->pc = 0x4C1588u;
            goto label_4c1588;
        }
    }
    ctx->pc = 0x4C1538u;
    // 0x4c1538: 0xc147480  jal         func_51D200
    ctx->pc = 0x4C1538u;
    SET_GPR_U32(ctx, 31, 0x4C1540u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4C1538u, 0x4C1540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1540u;
label_4c1540:
    // 0x4c1540: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4C1540u;
    {
        const bool branch_taken_0x4c1540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C1544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1540u;
        // 0x4c1544: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1540) {
            ctx->pc = 0x4C1588u;
            goto label_4c1588;
        }
    }
    ctx->pc = 0x4C1548u;
    // 0x4c1548: 0xc147480  jal         func_51D200
    ctx->pc = 0x4C1548u;
    SET_GPR_U32(ctx, 31, 0x4C1550u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4C1548u, 0x4C1550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1550u;
label_4c1550:
    // 0x4c1550: 0x8c45031c  lw          $a1, 0x31C($v0)
    ctx->pc = 0x4c1550u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x4c1554: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c1554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1558: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4c1558u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c155c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4C155Cu;
    SET_GPR_U32(ctx, 31, 0x4C1564u);
    ctx->pc = 0x4C1560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C155Cu;
    // 0x4c1560: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4C155Cu, 0x4C1564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1564u;
label_4c1564:
    // 0x4c1564: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x4c1564u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4c1568: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4C1568u;
    {
        const bool branch_taken_0x4c1568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4C156Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1568u;
        // 0x4c156c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1568) {
            ctx->pc = 0x4C1588u;
            goto label_4c1588;
        }
    }
    ctx->pc = 0x4C1570u;
    // 0x4c1570: 0xc147480  jal         func_51D200
    ctx->pc = 0x4C1570u;
    SET_GPR_U32(ctx, 31, 0x4C1578u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4C1570u, 0x4C1578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1578u;
label_4c1578:
    // 0x4c1578: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x4c1578u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x4c157c: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x4c157cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x4c1580: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x4c1580u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x4c1584: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c1584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4c1588:
    // 0x4c1588: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4C1588u;
    SET_GPR_U32(ctx, 31, 0x4C1590u);
    ctx->pc = 0x4C158Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1588u;
    // 0x4c158c: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4C1588u, 0x4C1590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1590u;
label_4c1590:
    // 0x4c1590: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x4c1590u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x4c1594: 0x104000d2  beqz        $v0, . + 4 + (0xD2 << 2)
    ctx->pc = 0x4C1594u;
    {
        const bool branch_taken_0x4c1594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C1598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1594u;
        // 0x4c1598: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1594) {
            ctx->pc = 0x4C18E0u;
            goto label_4c18e0;
        }
    }
    ctx->pc = 0x4C159Cu;
    // 0x4c159c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4c159cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c15a0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4C15A0u;
    SET_GPR_U32(ctx, 31, 0x4C15A8u);
    ctx->pc = 0x4C15A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C15A0u;
    // 0x4c15a4: 0x24a40004  addiu       $a0, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4C15A0u, 0x4C15A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C15A8u;
label_4c15a8:
    // 0x4c15a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4c15a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c15ac: 0x8e020414  lw          $v0, 0x414($s0)
    ctx->pc = 0x4c15acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1044)));
    // 0x4c15b0: 0x14510003  bne         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C15B0u;
    {
        const bool branch_taken_0x4c15b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x4C15B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C15B0u;
        // 0x4c15b4: 0x260501b0  addiu       $a1, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c15b0) {
            ctx->pc = 0x4C15C0u;
            goto label_4c15c0;
        }
    }
    ctx->pc = 0x4C15B8u;
    // 0x4c15b8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4C15B8u;
    {
        const bool branch_taken_0x4c15b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C15BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C15B8u;
        // 0x4c15bc: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c15b8) {
            ctx->pc = 0x4C15FCu;
            goto label_4c15fc;
        }
    }
    ctx->pc = 0x4C15C0u;
label_4c15c0:
    // 0x4c15c0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x4c15c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c15c4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C15C4u;
    SET_GPR_U32(ctx, 31, 0x4C15CCu);
    ctx->pc = 0x4C15C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C15C4u;
    // 0x4c15c8: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C15C4u, 0x4C15CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C15CCu;
label_4c15cc:
    // 0x4c15cc: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4c15ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c15d0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C15D0u;
    SET_GPR_U32(ctx, 31, 0x4C15D8u);
    ctx->pc = 0x4C15D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C15D0u;
    // 0x4c15d4: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C15D0u, 0x4C15D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C15D8u;
label_4c15d8:
    // 0x4c15d8: 0x8ec30008  lw          $v1, 0x8($s6)
    ctx->pc = 0x4c15d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x4c15dc: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4c15dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4c15e0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4c15e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4c15e4: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x4c15e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x4c15e8: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x4c15e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4c15ec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4c15ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c15f0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4c15f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4c15f4: 0xa3282a  slt         $a1, $a1, $v1
    ctx->pc = 0x4c15f4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4c15f8: 0x5300a  movz        $a2, $zero, $a1
    ctx->pc = 0x4c15f8u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_4c15fc:
    // 0x4c15fc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x4c15fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1600: 0xc133c36  jal         func_4CF0D8
    ctx->pc = 0x4C1600u;
    SET_GPR_U32(ctx, 31, 0x4C1608u);
    ctx->pc = 0x4C1604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1600u;
    // 0x4c1604: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CF0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CF0D8u, 0x4C1600u, 0x4C1608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1608u;
label_4c1608:
    // 0x4c1608: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C1608u;
    {
        const bool branch_taken_0x4c1608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C160Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1608u;
        // 0x4c160c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1608) {
            ctx->pc = 0x4C1618u;
            goto label_4c1618;
        }
    }
    ctx->pc = 0x4C1610u;
    // 0x4c1610: 0x100000b3  b           . + 4 + (0xB3 << 2)
    ctx->pc = 0x4C1610u;
    {
        const bool branch_taken_0x4c1610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C1614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1610u;
        // 0x4c1614: 0xafa7004c  sw          $a3, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1610) {
            ctx->pc = 0x4C18E0u;
            goto label_4c18e0;
        }
    }
    ctx->pc = 0x4C1618u;
label_4c1618:
    // 0x4c1618: 0xc16d9b0  jal         func_5B66C0
    ctx->pc = 0x4C1618u;
    SET_GPR_U32(ctx, 31, 0x4C1620u);
    ctx->pc = 0x5B66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66C0u, 0x4C1618u, 0x4C1620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1620u;
label_4c1620:
    // 0x4c1620: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x4C1620u;
    {
        const bool branch_taken_0x4c1620 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c1620) {
            ctx->pc = 0x4C1624u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C1620u;
            // 0x4c1624: 0x92c20011  lbu         $v0, 0x11($s6) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 17)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C167Cu;
            goto label_4c167c;
        }
    }
    ctx->pc = 0x4C1628u;
    // 0x4c1628: 0xc147480  jal         func_51D200
    ctx->pc = 0x4C1628u;
    SET_GPR_U32(ctx, 31, 0x4C1630u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4C1628u, 0x4C1630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1630u;
label_4c1630:
    // 0x4c1630: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x4C1630u;
    {
        const bool branch_taken_0x4c1630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c1630) {
            ctx->pc = 0x4C1634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C1630u;
            // 0x4c1634: 0x92c20011  lbu         $v0, 0x11($s6) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 17)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C167Cu;
            goto label_4c167c;
        }
    }
    ctx->pc = 0x4C1638u;
    // 0x4c1638: 0xc147480  jal         func_51D200
    ctx->pc = 0x4C1638u;
    SET_GPR_U32(ctx, 31, 0x4C1640u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4C1638u, 0x4C1640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1640u;
label_4c1640:
    // 0x4c1640: 0x8c45031c  lw          $a1, 0x31C($v0)
    ctx->pc = 0x4c1640u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x4c1644: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c1644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1648: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4c1648u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c164c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4C164Cu;
    SET_GPR_U32(ctx, 31, 0x4C1654u);
    ctx->pc = 0x4C1650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C164Cu;
    // 0x4c1650: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4C164Cu, 0x4C1654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1654u;
label_4c1654:
    // 0x4c1654: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x4c1654u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4c1658: 0x50430008  beql        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C1658u;
    {
        const bool branch_taken_0x4c1658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4c1658) {
            ctx->pc = 0x4C165Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C1658u;
            // 0x4c165c: 0x92c20011  lbu         $v0, 0x11($s6) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 17)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C167Cu;
            goto label_4c167c;
        }
    }
    ctx->pc = 0x4C1660u;
    // 0x4c1660: 0xc147480  jal         func_51D200
    ctx->pc = 0x4C1660u;
    SET_GPR_U32(ctx, 31, 0x4C1668u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4C1660u, 0x4C1668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1668u;
label_4c1668:
    // 0x4c1668: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x4c1668u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x4c166c: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C166Cu;
    {
        const bool branch_taken_0x4c166c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c166c) {
            ctx->pc = 0x4C1670u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C166Cu;
            // 0x4c1670: 0x92c20011  lbu         $v0, 0x11($s6) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 22), 17)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C167Cu;
            goto label_4c167c;
        }
    }
    ctx->pc = 0x4C1674u;
    // 0x4c1674: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x4C1674u;
    {
        const bool branch_taken_0x4c1674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C1678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1674u;
        // 0x4c1678: 0xa2c00011  sb          $zero, 0x11($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 17), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1674) {
            ctx->pc = 0x4C18E0u;
            goto label_4c18e0;
        }
    }
    ctx->pc = 0x4C167Cu;
label_4c167c:
    // 0x4c167c: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x4c167cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x4c1680: 0x10000097  b           . + 4 + (0x97 << 2)
    ctx->pc = 0x4C1680u;
    {
        const bool branch_taken_0x4c1680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C1684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1680u;
        // 0x4c1684: 0xa2c20011  sb          $v0, 0x11($s6) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 22), 17), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1680) {
            ctx->pc = 0x4C18E0u;
            goto label_4c18e0;
        }
    }
    ctx->pc = 0x4C1688u;
label_4c1688:
    // 0x4c1688: 0x12400095  beqz        $s2, . + 4 + (0x95 << 2)
    ctx->pc = 0x4C1688u;
    {
        const bool branch_taken_0x4c1688 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1688u;
        // 0x4c168c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1688) {
            ctx->pc = 0x4C18E0u;
            goto label_4c18e0;
        }
    }
    ctx->pc = 0x4C1690u;
    // 0x4c1690: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4c1690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4c1694: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4c1694u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4c1698: 0x10640092  beq         $v1, $a0, . + 4 + (0x92 << 2)
    ctx->pc = 0x4C1698u;
    {
        const bool branch_taken_0x4c1698 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4C169Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1698u;
        // 0x4c169c: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1698) {
            ctx->pc = 0x4C18E4u;
            goto label_4c18e4;
        }
    }
    ctx->pc = 0x4C16A0u;
    // 0x4c16a0: 0x8e44021c  lw          $a0, 0x21C($s2)
    ctx->pc = 0x4c16a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 540)));
    // 0x4c16a4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c16a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c16a8: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4c16a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4c16ac: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C16ACu;
    SET_GPR_U32(ctx, 31, 0x4C16B4u);
    ctx->pc = 0x4C16B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C16ACu;
    // 0x4c16b0: 0x8e4501d0  lw          $a1, 0x1D0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C16ACu, 0x4C16B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C16B4u;
label_4c16b4:
    // 0x4c16b4: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x4c16b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x4c16b8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c16b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c16bc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C16BCu;
    {
        const bool branch_taken_0x4c16bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C16C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C16BCu;
        // 0x4c16c0: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c16bc) {
            ctx->pc = 0x4C16D0u;
            goto label_4c16d0;
        }
    }
    ctx->pc = 0x4C16C4u;
    // 0x4c16c4: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x4c16c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x4c16c8: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x4c16c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4c16cc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4c16ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_4c16d0:
    // 0x4c16d0: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4c16d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4c16d4: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4c16d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4c16d8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4c16d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c16dc: 0x46000946  mov.s       $f5, $f1
    ctx->pc = 0x4c16dcu;
    ctx->f[5] = FPU_MOV_S(ctx->f[1]);
    // 0x4c16e0: 0xc64001cc  lwc1        $f0, 0x1CC($s2)
    ctx->pc = 0x4c16e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c16e4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4c16e4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4c16e8: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4c16e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4c16ec: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4c16ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4c16f0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4c16f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4c16f4: 0x46000106  mov.s       $f4, $f0
    ctx->pc = 0x4c16f4u;
    ctx->f[4] = FPU_MOV_S(ctx->f[0]);
    // 0x4c16f8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4c16f8u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4c16fc: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x4c16fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c1700: 0x0  nop
    ctx->pc = 0x4c1700u;
    // NOP
    // 0x4c1704: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4C1704u;
    {
        const bool branch_taken_0x4c1704 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c1704) {
            ctx->pc = 0x4C172Cu;
            goto label_4c172c;
        }
    }
    ctx->pc = 0x4C170Cu;
    // 0x4c170c: 0xc66001d4  lwc1        $f0, 0x1D4($s3)
    ctx->pc = 0x4c170cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 468)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c1710: 0xc64201d4  lwc1        $f2, 0x1D4($s2)
    ctx->pc = 0x4c1710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 468)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4c1714: 0x3c013fb3  lui         $at, 0x3FB3
    ctx->pc = 0x4c1714u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16307 << 16));
    // 0x4c1718: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x4c1718u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x4c171c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c171cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c1720: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x4c1720u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
    // 0x4c1724: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4C1724u;
    {
        const bool branch_taken_0x4c1724 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C1728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1724u;
        // 0x4c1728: 0x46010029  min.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1724) {
            ctx->pc = 0x4C1738u;
            goto label_4c1738;
        }
    }
    ctx->pc = 0x4C172Cu;
label_4c172c:
    // 0x4c172c: 0x3c013fb3  lui         $at, 0x3FB3
    ctx->pc = 0x4c172cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16307 << 16));
    // 0x4c1730: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x4c1730u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x4c1734: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c1734u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4c1738:
    // 0x4c1738: 0x0  nop
    ctx->pc = 0x4c1738u;
    // NOP
    // 0x4c173c: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x4c173cu;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x4c1740: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x4c1740u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c1744: 0x0  nop
    ctx->pc = 0x4c1744u;
    // NOP
    // 0x4c1748: 0x45000066  bc1f        . + 4 + (0x66 << 2)
    ctx->pc = 0x4C1748u;
    {
        const bool branch_taken_0x4c1748 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C174Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1748u;
        // 0x4c174c: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1748) {
            ctx->pc = 0x4C18E4u;
            goto label_4c18e4;
        }
    }
    ctx->pc = 0x4C1750u;
    // 0x4c1750: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4c1750u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4c1754: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4c1754u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4c1758: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c1758u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c175c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c175cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c1760: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c1760u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c1764: 0x46002802  mul.s       $f0, $f5, $f0
    ctx->pc = 0x4c1764u;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x4c1768: 0x92420b30  lbu         $v0, 0xB30($s2)
    ctx->pc = 0x4c1768u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x4c176c: 0x0  nop
    ctx->pc = 0x4c176cu;
    // NOP
    // 0x4c1770: 0x0  nop
    ctx->pc = 0x4c1770u;
    // NOP
    // 0x4c1774: 0x46002003  div.s       $f0, $f4, $f0
    ctx->pc = 0x4c1774u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[4] * 0.0f); } else ctx->f[0] = ctx->f[4] / ctx->f[0];
    // 0x4c1778: 0x46000004  c1          0x4
    ctx->pc = 0x4c1778u;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x4c177c: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x4C177Cu;
    {
        const bool branch_taken_0x4c177c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C1780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C177Cu;
        // 0x4c1780: 0x46000d01  sub.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c177c) {
            ctx->pc = 0x4C17F0u;
            goto label_4c17f0;
        }
    }
    ctx->pc = 0x4C1784u;
    // 0x4c1784: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c1784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1788: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4C1788u;
    SET_GPR_U32(ctx, 31, 0x4C1790u);
    ctx->pc = 0x4C178Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1788u;
    // 0x4c178c: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4C1788u, 0x4C1790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1790u;
label_4c1790:
    // 0x4c1790: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C1790u;
    {
        const bool branch_taken_0x4c1790 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4C1794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1790u;
        // 0x4c1794: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1790) {
            ctx->pc = 0x4C17ACu;
            goto label_4c17ac;
        }
    }
    ctx->pc = 0x4C1798u;
    // 0x4c1798: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4c1798u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c179c: 0x0  nop
    ctx->pc = 0x4c179cu;
    // NOP
    // 0x4c17a0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4c17a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4c17a4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4C17A4u;
    {
        const bool branch_taken_0x4c17a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c17a4) {
            ctx->pc = 0x4C17C4u;
            goto label_4c17c4;
        }
    }
    ctx->pc = 0x4C17ACu;
label_4c17ac:
    // 0x4c17ac: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4c17acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4c17b0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4c17b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4c17b4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4c17b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c17b8: 0x0  nop
    ctx->pc = 0x4c17b8u;
    // NOP
    // 0x4c17bc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4c17bcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4c17c0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x4c17c0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_4c17c4:
    // 0x4c17c4: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x4c17c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x4c17c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c17c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c17cc: 0x0  nop
    ctx->pc = 0x4c17ccu;
    // NOP
    // 0x4c17d0: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x4c17d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x4c17d4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c17d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c17d8: 0x0  nop
    ctx->pc = 0x4c17d8u;
    // NOP
    // 0x4c17dc: 0x4503001d  bc1tl       . + 4 + (0x1D << 2)
    ctx->pc = 0x4C17DCu;
    {
        const bool branch_taken_0x4c17dc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c17dc) {
            ctx->pc = 0x4C17E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C17DCu;
            // 0x4c17e0: 0x8ea50018  lw          $a1, 0x18($s5) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C1854u;
            goto label_4c1854;
        }
    }
    ctx->pc = 0x4C17E4u;
    // 0x4c17e4: 0x92420b30  lbu         $v0, 0xB30($s2)
    ctx->pc = 0x4c17e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2864)));
    // 0x4c17e8: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x4C17E8u;
    {
        const bool branch_taken_0x4c17e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C17ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C17E8u;
        // 0x4c17ec: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c17e8) {
            ctx->pc = 0x4C18E4u;
            goto label_4c18e4;
        }
    }
    ctx->pc = 0x4C17F0u;
label_4c17f0:
    // 0x4c17f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c17f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c17f4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4C17F4u;
    SET_GPR_U32(ctx, 31, 0x4C17FCu);
    ctx->pc = 0x4C17F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C17F4u;
    // 0x4c17f8: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4C17F4u, 0x4C17FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C17FCu;
label_4c17fc:
    // 0x4c17fc: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C17FCu;
    {
        const bool branch_taken_0x4c17fc = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4C1800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C17FCu;
        // 0x4c1800: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c17fc) {
            ctx->pc = 0x4C1818u;
            goto label_4c1818;
        }
    }
    ctx->pc = 0x4C1804u;
    // 0x4c1804: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x4c1804u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c1808: 0x0  nop
    ctx->pc = 0x4c1808u;
    // NOP
    // 0x4c180c: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x4c180cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x4c1810: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4C1810u;
    {
        const bool branch_taken_0x4c1810 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c1810) {
            ctx->pc = 0x4C1830u;
            goto label_4c1830;
        }
    }
    ctx->pc = 0x4C1818u;
label_4c1818:
    // 0x4c1818: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4c1818u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4c181c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4c181cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4c1820: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x4c1820u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4c1824: 0x0  nop
    ctx->pc = 0x4c1824u;
    // NOP
    // 0x4c1828: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x4c1828u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x4c182c: 0x46021080  add.s       $f2, $f2, $f2
    ctx->pc = 0x4c182cu;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[2]);
label_4c1830:
    // 0x4c1830: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x4c1830u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x4c1834: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c1834u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c1838: 0x0  nop
    ctx->pc = 0x4c1838u;
    // NOP
    // 0x4c183c: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x4c183cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x4c1840: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4c1840u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c1844: 0x0  nop
    ctx->pc = 0x4c1844u;
    // NOP
    // 0x4c1848: 0x45000026  bc1f        . + 4 + (0x26 << 2)
    ctx->pc = 0x4C1848u;
    {
        const bool branch_taken_0x4c1848 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C184Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1848u;
        // 0x4c184c: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1848) {
            ctx->pc = 0x4C18E4u;
            goto label_4c18e4;
        }
    }
    ctx->pc = 0x4C1850u;
    // 0x4c1850: 0x8ea50018  lw          $a1, 0x18($s5)
    ctx->pc = 0x4c1850u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
label_4c1854:
    // 0x4c1854: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C1854u;
    SET_GPR_U32(ctx, 31, 0x4C185Cu);
    ctx->pc = 0x4C1858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1854u;
    // 0x4c1858: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C1854u, 0x4C185Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C185Cu;
label_4c185c:
    // 0x4c185c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x4c185cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x4c1860: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x4c1860u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x4c1864: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c1864u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c1868: 0x1460001e  bnez        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x4C1868u;
    {
        const bool branch_taken_0x4c1868 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C186Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1868u;
        // 0x4c186c: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1868) {
            ctx->pc = 0x4C18E4u;
            goto label_4c18e4;
        }
    }
    ctx->pc = 0x4C1870u;
    // 0x4c1870: 0x8ea40018  lw          $a0, 0x18($s5)
    ctx->pc = 0x4c1870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x4c1874: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C1874u;
    SET_GPR_U32(ctx, 31, 0x4C187Cu);
    ctx->pc = 0x4C1878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1874u;
    // 0x4c1878: 0x8e4501c8  lw          $a1, 0x1C8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C1874u, 0x4C187Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C187Cu;
label_4c187c:
    // 0x4c187c: 0x3c03001f  lui         $v1, 0x1F
    ctx->pc = 0x4c187cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31 << 16));
    // 0x4c1880: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c1880u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c1884: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c1884u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c1888: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x4C1888u;
    {
        const bool branch_taken_0x4c1888 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C188Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1888u;
        // 0x4c188c: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1888) {
            ctx->pc = 0x4C18E4u;
            goto label_4c18e4;
        }
    }
    ctx->pc = 0x4C1890u;
    // 0x4c1890: 0xc147480  jal         func_51D200
    ctx->pc = 0x4C1890u;
    SET_GPR_U32(ctx, 31, 0x4C1898u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4C1890u, 0x4C1898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1898u;
label_4c1898:
    // 0x4c1898: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4C1898u;
    {
        const bool branch_taken_0x4c1898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C189Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1898u;
        // 0x4c189c: 0x8fa2004c  lw          $v0, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1898) {
            ctx->pc = 0x4C18E4u;
            goto label_4c18e4;
        }
    }
    ctx->pc = 0x4C18A0u;
    // 0x4c18a0: 0xc147480  jal         func_51D200
    ctx->pc = 0x4C18A0u;
    SET_GPR_U32(ctx, 31, 0x4C18A8u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4C18A0u, 0x4C18A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C18A8u;
label_4c18a8:
    // 0x4c18a8: 0x90430318  lbu         $v1, 0x318($v0)
    ctx->pc = 0x4c18a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 792)));
    // 0x4c18ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c18acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c18b0: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C18B0u;
    {
        const bool branch_taken_0x4c18b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C18B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C18B0u;
        // 0x4c18b4: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c18b0) {
            ctx->pc = 0x4C18D4u;
            goto label_4c18d4;
        }
    }
    ctx->pc = 0x4C18B8u;
    // 0x4c18b8: 0xc147480  jal         func_51D200
    ctx->pc = 0x4C18B8u;
    SET_GPR_U32(ctx, 31, 0x4C18C0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4C18B8u, 0x4C18C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C18C0u;
label_4c18c0:
    // 0x4c18c0: 0x90430318  lbu         $v1, 0x318($v0)
    ctx->pc = 0x4c18c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 792)));
    // 0x4c18c4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4c18c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4c18c8: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C18C8u;
    {
        const bool branch_taken_0x4c18c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C18CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C18C8u;
        // 0x4c18cc: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c18c8) {
            ctx->pc = 0x4C18DCu;
            goto label_4c18dc;
        }
    }
    ctx->pc = 0x4C18D0u;
    // 0x4c18d0: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x4c18d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_4c18d4:
    // 0x4c18d4: 0xa2620215  sb          $v0, 0x215($s3)
    ctx->pc = 0x4c18d4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 533), (uint8_t)GPR_U32(ctx, 2));
    // 0x4c18d8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x4c18d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4c18dc:
    // 0x4c18dc: 0xafa8004c  sw          $t0, 0x4C($sp)
    ctx->pc = 0x4c18dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 8));
label_4c18e0:
    // 0x4c18e0: 0x8fa2004c  lw          $v0, 0x4C($sp)
    ctx->pc = 0x4c18e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_4c18e4:
    // 0x4c18e4: 0x1440011d  bnez        $v0, . + 4 + (0x11D << 2)
    ctx->pc = 0x4C18E4u;
    {
        const bool branch_taken_0x4c18e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C18E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C18E4u;
        // 0x4c18e8: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c18e4) {
            ctx->pc = 0x4C1D5Cu;
            goto label_4c1d5c;
        }
    }
    ctx->pc = 0x4C18ECu;
    // 0x4c18ec: 0x92630225  lbu         $v1, 0x225($s3)
    ctx->pc = 0x4c18ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 549)));
    // 0x4c18f0: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x4c18f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x4c18f4: 0x1462011a  bne         $v1, $v0, . + 4 + (0x11A << 2)
    ctx->pc = 0x4C18F4u;
    {
        const bool branch_taken_0x4c18f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C18F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C18F4u;
        // 0x4c18f8: 0x7bb100e0  lq          $s1, 0xE0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c18f4) {
            ctx->pc = 0x4C1D60u;
            goto label_4c1d60;
        }
    }
    ctx->pc = 0x4C18FCu;
    // 0x4c18fc: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x4c18fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c1900: 0xc7c00004  lwc1        $f0, 0x4($fp)
    ctx->pc = 0x4c1900u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c1904: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x4c1904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c1908: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4c1908u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c190c: 0x0  nop
    ctx->pc = 0x4c190cu;
    // NOP
    // 0x4c1910: 0x45030113  bc1tl       . + 4 + (0x113 << 2)
    ctx->pc = 0x4C1910u;
    {
        const bool branch_taken_0x4c1910 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c1910) {
            ctx->pc = 0x4C1914u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C1910u;
            // 0x4c1914: 0xa2630215  sb          $v1, 0x215($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 533), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C1D60u;
            goto label_4c1d60;
        }
    }
    ctx->pc = 0x4C1918u;
    // 0x4c1918: 0x10000112  b           . + 4 + (0x112 << 2)
    ctx->pc = 0x4C1918u;
    {
        const bool branch_taken_0x4c1918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C191Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1918u;
        // 0x4c191c: 0x7bb200d0  lq          $s2, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1918) {
            ctx->pc = 0x4C1D64u;
            goto label_4c1d64;
        }
    }
    ctx->pc = 0x4C1920u;
label_4c1920:
    // 0x4c1920: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4C1920u;
    SET_GPR_U32(ctx, 31, 0x4C1928u);
    ctx->pc = 0x4C1924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1920u;
    // 0x4c1924: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4C1920u, 0x4C1928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1928u;
label_4c1928:
    // 0x4c1928: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4c1928u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c192c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4c192cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1930: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4C1930u;
    SET_GPR_U32(ctx, 31, 0x4C1938u);
    ctx->pc = 0x4C1934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1930u;
    // 0x4c1934: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4C1930u, 0x4C1938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1938u;
label_4c1938:
    // 0x4c1938: 0x1050000d  beq         $v0, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x4C1938u;
    {
        const bool branch_taken_0x4c1938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x4c1938) {
            ctx->pc = 0x4C1970u;
            goto label_4c1970;
        }
    }
    ctx->pc = 0x4C1940u;
    // 0x4c1940: 0x124000bf  beqz        $s2, . + 4 + (0xBF << 2)
    ctx->pc = 0x4C1940u;
    {
        const bool branch_taken_0x4c1940 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C1944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1940u;
        // 0x4c1944: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1940) {
            ctx->pc = 0x4C1C40u;
            goto label_4c1c40;
        }
    }
    ctx->pc = 0x4C1948u;
    // 0x4c1948: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4C1948u;
    SET_GPR_U32(ctx, 31, 0x4C1950u);
    ctx->pc = 0x4C194Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1948u;
    // 0x4c194c: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4C1948u, 0x4C1950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1950u;
label_4c1950:
    // 0x4c1950: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4c1950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4c1954: 0x24030045  addiu       $v1, $zero, 0x45
    ctx->pc = 0x4c1954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x4c1958: 0x144300b9  bne         $v0, $v1, . + 4 + (0xB9 << 2)
    ctx->pc = 0x4C1958u;
    {
        const bool branch_taken_0x4c1958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4C195Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1958u;
        // 0x4c195c: 0x8fa50044  lw          $a1, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1958) {
            ctx->pc = 0x4C1C40u;
            goto label_4c1c40;
        }
    }
    ctx->pc = 0x4C1960u;
    // 0x4c1960: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4c1960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4c1964: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x4c1964u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4c1968: 0x107000b6  beq         $v1, $s0, . + 4 + (0xB6 << 2)
    ctx->pc = 0x4C1968u;
    {
        const bool branch_taken_0x4c1968 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x4C196Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1968u;
        // 0x4c196c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1968) {
            ctx->pc = 0x4C1C44u;
            goto label_4c1c44;
        }
    }
    ctx->pc = 0x4C1970u;
label_4c1970:
    // 0x4c1970: 0xc16dc1a  jal         func_5B7068
    ctx->pc = 0x4C1970u;
    SET_GPR_U32(ctx, 31, 0x4C1978u);
    ctx->pc = 0x5B7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7068u, 0x4C1970u, 0x4C1978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1978u;
label_4c1978:
    // 0x4c1978: 0x12400025  beqz        $s2, . + 4 + (0x25 << 2)
    ctx->pc = 0x4C1978u;
    {
        const bool branch_taken_0x4c1978 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C197Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1978u;
        // 0x4c197c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1978) {
            ctx->pc = 0x4C1A10u;
            goto label_4c1a10;
        }
    }
    ctx->pc = 0x4C1980u;
    // 0x4c1980: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4C1980u;
    SET_GPR_U32(ctx, 31, 0x4C1988u);
    ctx->pc = 0x4C1984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1980u;
    // 0x4c1984: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4C1980u, 0x4C1988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1988u;
label_4c1988:
    // 0x4c1988: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4c1988u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4c198c: 0x24030045  addiu       $v1, $zero, 0x45
    ctx->pc = 0x4c198cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x4c1990: 0x54430020  bnel        $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x4C1990u;
    {
        const bool branch_taken_0x4c1990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4c1990) {
            ctx->pc = 0x4C1994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C1990u;
            // 0x4c1994: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C1A14u;
            goto label_4c1a14;
        }
    }
    ctx->pc = 0x4C1998u;
    // 0x4c1998: 0x92030015  lbu         $v1, 0x15($s0)
    ctx->pc = 0x4c1998u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    // 0x4c199c: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x4c199cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4c19a0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4C19A0u;
    {
        const bool branch_taken_0x4c19a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C19A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C19A0u;
        // 0x4c19a4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c19a0) {
            ctx->pc = 0x4C19B0u;
            goto label_4c19b0;
        }
    }
    ctx->pc = 0x4C19A8u;
    // 0x4c19a8: 0x5462001a  bnel        $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4C19A8u;
    {
        const bool branch_taken_0x4c19a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c19a8) {
            ctx->pc = 0x4C19ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C19A8u;
            // 0x4c19ac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C1A14u;
            goto label_4c1a14;
        }
    }
    ctx->pc = 0x4C19B0u;
label_4c19b0:
    // 0x4c19b0: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4c19b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4c19b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c19b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c19b8: 0x265101b0  addiu       $s1, $s2, 0x1B0
    ctx->pc = 0x4c19b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4c19bc: 0x6a4501b7  ldl         $a1, 0x1B7($s2)
    ctx->pc = 0x4c19bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 439); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x4c19c0: 0x6e4501b0  ldr         $a1, 0x1B0($s2)
    ctx->pc = 0x4c19c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 432); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x4c19c4: 0x8e4701b8  lw          $a3, 0x1B8($s2)
    ctx->pc = 0x4c19c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 440)));
    // 0x4c19c8: 0xb3a50007  sdl         $a1, 0x7($sp)
    ctx->pc = 0x4c19c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c19cc: 0xb7a50000  sdr         $a1, 0x0($sp)
    ctx->pc = 0x4c19ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c19d0: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x4c19d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x4c19d4: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x4c19d4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x4c19d8: 0x92050014  lbu         $a1, 0x14($s0)
    ctx->pc = 0x4c19d8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x4c19dc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4C19DCu;
    SET_GPR_U32(ctx, 31, 0x4C19E4u);
    ctx->pc = 0x4C19E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C19DCu;
    // 0x4c19e0: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4C19DCu, 0x4C19E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C19E4u;
label_4c19e4:
    // 0x4c19e4: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x4c19e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4c19e8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4c19e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c19ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4c19ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c19f0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C19F0u;
    SET_GPR_U32(ctx, 31, 0x4C19F8u);
    ctx->pc = 0x4C19F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C19F0u;
    // 0x4c19f4: 0x244501b0  addiu       $a1, $v0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C19F0u, 0x4C19F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C19F8u;
label_4c19f8:
    // 0x4c19f8: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4c19f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c19fc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C19FCu;
    SET_GPR_U32(ctx, 31, 0x4C1A04u);
    ctx->pc = 0x4C1A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C19FCu;
    // 0x4c1a00: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C19FCu, 0x4C1A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1A04u;
label_4c1a04:
    // 0x4c1a04: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4c1a04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1a08: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4C1A08u;
    {
        const bool branch_taken_0x4c1a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C1A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1A08u;
        // 0x4c1a0c: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1a08) {
            ctx->pc = 0x4C1A44u;
            goto label_4c1a44;
        }
    }
    ctx->pc = 0x4C1A10u;
label_4c1a10:
    // 0x4c1a10: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4c1a10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4c1a14:
    // 0x4c1a14: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4C1A14u;
    SET_GPR_U32(ctx, 31, 0x4C1A1Cu);
    ctx->pc = 0x4C1A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1A14u;
    // 0x4c1a18: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4C1A14u, 0x4C1A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1A1Cu;
label_4c1a1c:
    // 0x4c1a1c: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x4c1a1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4c1a20: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4c1a20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1a24: 0xc147552  jal         func_51D548
    ctx->pc = 0x4C1A24u;
    SET_GPR_U32(ctx, 31, 0x4C1A2Cu);
    ctx->pc = 0x4C1A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1A24u;
    // 0x4c1a28: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x4C1A24u, 0x4C1A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1A2Cu;
label_4c1a2c:
    // 0x4c1a2c: 0xc7ac0034  lwc1        $f12, 0x34($sp)
    ctx->pc = 0x4c1a2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c1a30: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C1A30u;
    SET_GPR_U32(ctx, 31, 0x4C1A38u);
    ctx->pc = 0x4C1A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1A30u;
    // 0x4c1a34: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C1A30u, 0x4C1A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1A38u;
label_4c1a38:
    // 0x4c1a38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4c1a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1a3c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4c1a3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1a40: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x4c1a40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_4c1a44:
    // 0x4c1a44: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4c1a44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4c1a48: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4c1a48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4c1a4c: 0xc1481c0  jal         func_520700
    ctx->pc = 0x4C1A4Cu;
    SET_GPR_U32(ctx, 31, 0x4C1A54u);
    ctx->pc = 0x4C1A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1A4Cu;
    // 0x4c1a50: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x520700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520700u, 0x4C1A4Cu, 0x4C1A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1A54u;
label_4c1a54:
    // 0x4c1a54: 0x6ba30037  ldl         $v1, 0x37($sp)
    ctx->pc = 0x4c1a54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x4c1a58: 0x6fa30030  ldr         $v1, 0x30($sp)
    ctx->pc = 0x4c1a58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x4c1a5c: 0x8fa70038  lw          $a3, 0x38($sp)
    ctx->pc = 0x4c1a5cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x4c1a60: 0xb3c30007  sdl         $v1, 0x7($fp)
    ctx->pc = 0x4c1a60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c1a64: 0xb7c30000  sdr         $v1, 0x0($fp)
    ctx->pc = 0x4c1a64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 30), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4c1a68: 0xafc70008  sw          $a3, 0x8($fp)
    ctx->pc = 0x4c1a68u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 7));
    // 0x4c1a6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4c1a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1a70: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x4c1a70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1a74: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C1A74u;
    SET_GPR_U32(ctx, 31, 0x4C1A7Cu);
    ctx->pc = 0x4C1A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1A74u;
    // 0x4c1a78: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C1A74u, 0x4C1A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1A7Cu;
label_4c1a7c:
    // 0x4c1a7c: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4c1a7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c1a80: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C1A80u;
    SET_GPR_U32(ctx, 31, 0x4C1A88u);
    ctx->pc = 0x4C1A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1A80u;
    // 0x4c1a84: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C1A80u, 0x4C1A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1A88u;
label_4c1a88:
    // 0x4c1a88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4c1a88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1a8c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C1A8Cu;
    SET_GPR_U32(ctx, 31, 0x4C1A94u);
    ctx->pc = 0x4C1A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1A8Cu;
    // 0x4c1a90: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C1A8Cu, 0x4C1A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1A94u;
label_4c1a94:
    // 0x4c1a94: 0x3c030078  lui         $v1, 0x78
    ctx->pc = 0x4c1a94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)120 << 16));
    // 0x4c1a98: 0x3463e38e  ori         $v1, $v1, 0xE38E
    ctx->pc = 0x4c1a98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)58254);
    // 0x4c1a9c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c1a9cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c1aa0: 0x106000ad  beqz        $v1, . + 4 + (0xAD << 2)
    ctx->pc = 0x4C1AA0u;
    {
        const bool branch_taken_0x4c1aa0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C1AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1AA0u;
        // 0x4c1aa4: 0xc7ac0024  lwc1        $f12, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1aa0) {
            ctx->pc = 0x4C1D58u;
            goto label_4c1d58;
        }
    }
    ctx->pc = 0x4C1AA8u;
    // 0x4c1aa8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C1AA8u;
    SET_GPR_U32(ctx, 31, 0x4C1AB0u);
    ctx->pc = 0x4C1AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1AA8u;
    // 0x4c1aac: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C1AA8u, 0x4C1AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1AB0u;
label_4c1ab0:
    // 0x4c1ab0: 0x8ea40018  lw          $a0, 0x18($s5)
    ctx->pc = 0x4c1ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x4c1ab4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C1AB4u;
    SET_GPR_U32(ctx, 31, 0x4C1ABCu);
    ctx->pc = 0x4C1AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1AB4u;
    // 0x4c1ab8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C1AB4u, 0x4C1ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1ABCu;
label_4c1abc:
    // 0x4c1abc: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x4c1abcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x4c1ac0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4c1ac0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4c1ac4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4c1ac4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4c1ac8: 0x546000a4  bnel        $v1, $zero, . + 4 + (0xA4 << 2)
    ctx->pc = 0x4C1AC8u;
    {
        const bool branch_taken_0x4c1ac8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c1ac8) {
            ctx->pc = 0x4C1ACCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C1AC8u;
            // 0x4c1acc: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C1D5Cu;
            goto label_4c1d5c;
        }
    }
    ctx->pc = 0x4C1AD0u;
    // 0x4c1ad0: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4C1AD0u;
    SET_GPR_U32(ctx, 31, 0x4C1AD8u);
    ctx->pc = 0x4C1AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1AD0u;
    // 0x4c1ad4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4C1AD0u, 0x4C1AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1AD8u;
label_4c1ad8:
    // 0x4c1ad8: 0x3c014210  lui         $at, 0x4210
    ctx->pc = 0x4c1ad8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16912 << 16));
    // 0x4c1adc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4c1adcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4c1ae0: 0x0  nop
    ctx->pc = 0x4c1ae0u;
    // NOP
    // 0x4c1ae4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c1ae4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c1ae8: 0x0  nop
    ctx->pc = 0x4c1ae8u;
    // NOP
    // 0x4c1aec: 0x4502009b  bc1fl       . + 4 + (0x9B << 2)
    ctx->pc = 0x4C1AECu;
    {
        const bool branch_taken_0x4c1aec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c1aec) {
            ctx->pc = 0x4C1AF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C1AECu;
            // 0x4c1af0: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C1D5Cu;
            goto label_4c1d5c;
        }
    }
    ctx->pc = 0x4C1AF4u;
    // 0x4c1af4: 0xc7c10008  lwc1        $f1, 0x8($fp)
    ctx->pc = 0x4c1af4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c1af8: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4c1af8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4c1afc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c1afcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c1b00: 0x0  nop
    ctx->pc = 0x4c1b00u;
    // NOP
    // 0x4c1b04: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c1b04u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c1b08: 0x0  nop
    ctx->pc = 0x4c1b08u;
    // NOP
    // 0x4c1b0c: 0x4500002d  bc1f        . + 4 + (0x2D << 2)
    ctx->pc = 0x4C1B0Cu;
    {
        const bool branch_taken_0x4c1b0c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c1b0c) {
            ctx->pc = 0x4C1BC4u;
            goto label_4c1bc4;
        }
    }
    ctx->pc = 0x4C1B14u;
    // 0x4c1b14: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4c1b14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4c1b18: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c1b18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c1b1c: 0x0  nop
    ctx->pc = 0x4c1b1cu;
    // NOP
    // 0x4c1b20: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c1b20u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c1b24: 0x0  nop
    ctx->pc = 0x4c1b24u;
    // NOP
    // 0x4c1b28: 0x45000022  bc1f        . + 4 + (0x22 << 2)
    ctx->pc = 0x4C1B28u;
    {
        const bool branch_taken_0x4c1b28 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c1b28) {
            ctx->pc = 0x4C1BB4u;
            goto label_4c1bb4;
        }
    }
    ctx->pc = 0x4C1B30u;
    // 0x4c1b30: 0xc147480  jal         func_51D200
    ctx->pc = 0x4C1B30u;
    SET_GPR_U32(ctx, 31, 0x4C1B38u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4C1B30u, 0x4C1B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1B38u;
label_4c1b38:
    // 0x4c1b38: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C1B38u;
    {
        const bool branch_taken_0x4c1b38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c1b38) {
            ctx->pc = 0x4C1B3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C1B38u;
            // 0x4c1b3c: 0x92640001  lbu         $a0, 0x1($s3) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C1B5Cu;
            goto label_4c1b5c;
        }
    }
    ctx->pc = 0x4C1B40u;
    // 0x4c1b40: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4C1B40u;
    SET_GPR_U32(ctx, 31, 0x4C1B48u);
    ctx->pc = 0x4C1B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1B40u;
    // 0x4c1b44: 0x8c440324  lw          $a0, 0x324($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4C1B40u, 0x4C1B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1B48u;
label_4c1b48:
    // 0x4c1b48: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4c1b48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4c1b4c: 0x24030045  addiu       $v1, $zero, 0x45
    ctx->pc = 0x4c1b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x4c1b50: 0x50430018  beql        $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x4C1B50u;
    {
        const bool branch_taken_0x4c1b50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4c1b50) {
            ctx->pc = 0x4C1B54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C1B50u;
            // 0x4c1b54: 0xc7c10008  lwc1        $f1, 0x8($fp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C1BB4u;
            goto label_4c1bb4;
        }
    }
    ctx->pc = 0x4C1B58u;
    // 0x4c1b58: 0x92640001  lbu         $a0, 0x1($s3)
    ctx->pc = 0x4c1b58u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
label_4c1b5c:
    // 0x4c1b5c: 0xc12391a  jal         func_48E468
    ctx->pc = 0x4C1B5Cu;
    SET_GPR_U32(ctx, 31, 0x4C1B64u);
    ctx->pc = 0x4C1B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1B5Cu;
    // 0x4c1b60: 0x24050032  addiu       $a1, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48E468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48E468u, 0x4C1B5Cu, 0x4C1B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1B64u;
label_4c1b64:
    // 0x4c1b64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4c1b64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1b68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4c1b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1b6c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4C1B6Cu;
    SET_GPR_U32(ctx, 31, 0x4C1B74u);
    ctx->pc = 0x4C1B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1B6Cu;
    // 0x4c1b70: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4C1B6Cu, 0x4C1B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1B74u;
label_4c1b74:
    // 0x4c1b74: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x4c1b74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x4c1b78: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4C1B78u;
    {
        const bool branch_taken_0x4c1b78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C1B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1B78u;
        // 0x4c1b7c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1b78) {
            ctx->pc = 0x4C1BB0u;
            goto label_4c1bb0;
        }
    }
    ctx->pc = 0x4C1B80u;
    // 0x4c1b80: 0xc12fbcc  jal         func_4BEF30
    ctx->pc = 0x4C1B80u;
    SET_GPR_U32(ctx, 31, 0x4C1B88u);
    ctx->pc = 0x4C1B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1B80u;
    // 0x4c1b84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BEF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BEF30u, 0x4C1B80u, 0x4C1B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1B88u;
label_4c1b88:
    // 0x4c1b88: 0x54400074  bnel        $v0, $zero, . + 4 + (0x74 << 2)
    ctx->pc = 0x4C1B88u;
    {
        const bool branch_taken_0x4c1b88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4c1b88) {
            ctx->pc = 0x4C1B8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C1B88u;
            // 0x4c1b8c: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C1D5Cu;
            goto label_4c1d5c;
        }
    }
    ctx->pc = 0x4C1B90u;
    // 0x4c1b90: 0x8fa30050  lw          $v1, 0x50($sp)
    ctx->pc = 0x4c1b90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4c1b94: 0xc7c00004  lwc1        $f0, 0x4($fp)
    ctx->pc = 0x4c1b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c1b98: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x4c1b98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c1b9c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4c1b9cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c1ba0: 0x0  nop
    ctx->pc = 0x4c1ba0u;
    // NOP
    // 0x4c1ba4: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4C1BA4u;
    {
        const bool branch_taken_0x4c1ba4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C1BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1BA4u;
        // 0x4c1ba8: 0x2402002a  addiu       $v0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1ba4) {
            ctx->pc = 0x4C1BB0u;
            goto label_4c1bb0;
        }
    }
    ctx->pc = 0x4C1BACu;
    // 0x4c1bac: 0xa2620215  sb          $v0, 0x215($s3)
    ctx->pc = 0x4c1bacu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 533), (uint8_t)GPR_U32(ctx, 2));
label_4c1bb0:
    // 0x4c1bb0: 0xc7c10008  lwc1        $f1, 0x8($fp)
    ctx->pc = 0x4c1bb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4c1bb4:
    // 0x4c1bb4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4c1bb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4c1bb8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c1bb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c1bbc: 0x0  nop
    ctx->pc = 0x4c1bbcu;
    // NOP
    // 0x4c1bc0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4c1bc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4c1bc4:
    // 0x4c1bc4: 0x0  nop
    ctx->pc = 0x4c1bc4u;
    // NOP
    // 0x4c1bc8: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x4C1BC8u;
    {
        const bool branch_taken_0x4c1bc8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4c1bc8) {
            ctx->pc = 0x4C1BECu;
            goto label_4c1bec;
        }
    }
    ctx->pc = 0x4C1BD0u;
    // 0x4c1bd0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4c1bd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4c1bd4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4c1bd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4c1bd8: 0x0  nop
    ctx->pc = 0x4c1bd8u;
    // NOP
    // 0x4c1bdc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4c1bdcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c1be0: 0x0  nop
    ctx->pc = 0x4c1be0u;
    // NOP
    // 0x4c1be4: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x4C1BE4u;
    {
        const bool branch_taken_0x4c1be4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C1BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1BE4u;
        // 0x4c1be8: 0x8fa40050  lw          $a0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1be4) {
            ctx->pc = 0x4C1C20u;
            goto label_4c1c20;
        }
    }
    ctx->pc = 0x4C1BECu;
label_4c1bec:
    // 0x4c1bec: 0xc147480  jal         func_51D200
    ctx->pc = 0x4C1BECu;
    SET_GPR_U32(ctx, 31, 0x4C1BF4u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4C1BECu, 0x4C1BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1BF4u;
label_4c1bf4:
    // 0x4c1bf4: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x4C1BF4u;
    {
        const bool branch_taken_0x4c1bf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C1BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1BF4u;
        // 0x4c1bf8: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1bf4) {
            ctx->pc = 0x4C1D5Cu;
            goto label_4c1d5c;
        }
    }
    ctx->pc = 0x4C1BFCu;
    // 0x4c1bfc: 0xc147480  jal         func_51D200
    ctx->pc = 0x4C1BFCu;
    SET_GPR_U32(ctx, 31, 0x4C1C04u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4C1BFCu, 0x4C1C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1C04u;
label_4c1c04:
    // 0x4c1c04: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4C1C04u;
    SET_GPR_U32(ctx, 31, 0x4C1C0Cu);
    ctx->pc = 0x4C1C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1C04u;
    // 0x4c1c08: 0x8c440324  lw          $a0, 0x324($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4C1C04u, 0x4C1C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1C0Cu;
label_4c1c0c:
    // 0x4c1c0c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4c1c0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4c1c10: 0x24030045  addiu       $v1, $zero, 0x45
    ctx->pc = 0x4c1c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x4c1c14: 0x14430051  bne         $v0, $v1, . + 4 + (0x51 << 2)
    ctx->pc = 0x4C1C14u;
    {
        const bool branch_taken_0x4c1c14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4C1C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1C14u;
        // 0x4c1c18: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1c14) {
            ctx->pc = 0x4C1D5Cu;
            goto label_4c1d5c;
        }
    }
    ctx->pc = 0x4C1C1Cu;
    // 0x4c1c1c: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x4c1c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_4c1c20:
    // 0x4c1c20: 0xc7c00004  lwc1        $f0, 0x4($fp)
    ctx->pc = 0x4c1c20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4c1c24: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x4c1c24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4c1c28: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4c1c28u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4c1c2c: 0x0  nop
    ctx->pc = 0x4c1c2cu;
    // NOP
    // 0x4c1c30: 0x45000049  bc1f        . + 4 + (0x49 << 2)
    ctx->pc = 0x4C1C30u;
    {
        const bool branch_taken_0x4c1c30 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4C1C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1C30u;
        // 0x4c1c34: 0x2402002a  addiu       $v0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1c30) {
            ctx->pc = 0x4C1D58u;
            goto label_4c1d58;
        }
    }
    ctx->pc = 0x4C1C38u;
    // 0x4c1c38: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x4C1C38u;
    {
        const bool branch_taken_0x4c1c38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C1C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1C38u;
        // 0x4c1c3c: 0xa2620215  sb          $v0, 0x215($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 533), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1c38) {
            ctx->pc = 0x4C1D58u;
            goto label_4c1d58;
        }
    }
    ctx->pc = 0x4C1C40u;
label_4c1c40:
    // 0x4c1c40: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4c1c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_4c1c44:
    // 0x4c1c44: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x4c1c44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4c1c48: 0x5462002d  bnel        $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x4C1C48u;
    {
        const bool branch_taken_0x4c1c48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4c1c48) {
            ctx->pc = 0x4C1C4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C1C48u;
            // 0x4c1c4c: 0x92620225  lbu         $v0, 0x225($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 549)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C1D00u;
            goto label_4c1d00;
        }
    }
    ctx->pc = 0x4C1C50u;
    // 0x4c1c50: 0x5240002b  beql        $s2, $zero, . + 4 + (0x2B << 2)
    ctx->pc = 0x4C1C50u;
    {
        const bool branch_taken_0x4c1c50 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c1c50) {
            ctx->pc = 0x4C1C54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C1C50u;
            // 0x4c1c54: 0x92620225  lbu         $v0, 0x225($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 549)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C1D00u;
            goto label_4c1d00;
        }
    }
    ctx->pc = 0x4C1C58u;
    // 0x4c1c58: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4C1C58u;
    SET_GPR_U32(ctx, 31, 0x4C1C60u);
    ctx->pc = 0x4C1C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1C58u;
    // 0x4c1c5c: 0x24a40004  addiu       $a0, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4C1C58u, 0x4C1C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1C60u;
label_4c1c60:
    // 0x4c1c60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4c1c60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1c64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4c1c64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1c68: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x4c1c68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4c1c6c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4C1C6Cu;
    SET_GPR_U32(ctx, 31, 0x4C1C74u);
    ctx->pc = 0x4C1C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1C6Cu;
    // 0x4c1c70: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4C1C6Cu, 0x4C1C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1C74u;
label_4c1c74:
    // 0x4c1c74: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4c1c74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4c1c78: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4C1C78u;
    SET_GPR_U32(ctx, 31, 0x4C1C80u);
    ctx->pc = 0x4C1C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1C78u;
    // 0x4c1c7c: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4C1C78u, 0x4C1C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1C80u;
label_4c1c80:
    // 0x4c1c80: 0x8fa40048  lw          $a0, 0x48($sp)
    ctx->pc = 0x4c1c80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x4c1c84: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4C1C84u;
    SET_GPR_U32(ctx, 31, 0x4C1C8Cu);
    ctx->pc = 0x4C1C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1C84u;
    // 0x4c1c88: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4C1C84u, 0x4C1C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1C8Cu;
label_4c1c8c:
    // 0x4c1c8c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4c1c8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1c90: 0x3c020047  lui         $v0, 0x47
    ctx->pc = 0x4c1c90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)71 << 16));
    // 0x4c1c94: 0x34421c72  ori         $v0, $v0, 0x1C72
    ctx->pc = 0x4c1c94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)7282);
    // 0x4c1c98: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x4c1c98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x4c1c9c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4C1C9Cu;
    {
        const bool branch_taken_0x4c1c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C1CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1C9Cu;
        // 0x4c1ca0: 0x3c02005f  lui         $v0, 0x5F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1c9c) {
            ctx->pc = 0x4C1CFCu;
            goto label_4c1cfc;
        }
    }
    ctx->pc = 0x4C1CA4u;
    // 0x4c1ca4: 0x8ec30008  lw          $v1, 0x8($s6)
    ctx->pc = 0x4c1ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 8)));
    // 0x4c1ca8: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4c1ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4c1cac: 0x8ea50018  lw          $a1, 0x18($s5)
    ctx->pc = 0x4c1cacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x4c1cb0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4c1cb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4c1cb4: 0x3c060080  lui         $a2, 0x80
    ctx->pc = 0x4c1cb4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
    // 0x4c1cb8: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x4c1cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x4c1cbc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4c1cbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4c1cc0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4c1cc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4c1cc4: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x4c1cc4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x4c1cc8: 0xc3302a  slt         $a2, $a2, $v1
    ctx->pc = 0x4c1cc8u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4c1ccc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4C1CCCu;
    {
        const bool branch_taken_0x4c1ccc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4C1CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1CCCu;
        // 0x4c1cd0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1ccc) {
            ctx->pc = 0x4C1CE8u;
            goto label_4c1ce8;
        }
    }
    ctx->pc = 0x4C1CD4u;
    // 0x4c1cd4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x4c1cd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4c1cd8: 0xc133c36  jal         func_4CF0D8
    ctx->pc = 0x4C1CD8u;
    SET_GPR_U32(ctx, 31, 0x4C1CE0u);
    ctx->pc = 0x4C1CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1CD8u;
    // 0x4c1cdc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CF0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CF0D8u, 0x4C1CD8u, 0x4C1CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1CE0u;
label_4c1ce0:
    // 0x4c1ce0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4C1CE0u;
    {
        const bool branch_taken_0x4c1ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4C1CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1CE0u;
        // 0x4c1ce4: 0x92620225  lbu         $v0, 0x225($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 549)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1ce0) {
            ctx->pc = 0x4C1D00u;
            goto label_4c1d00;
        }
    }
    ctx->pc = 0x4C1CE8u;
label_4c1ce8:
    // 0x4c1ce8: 0x8e020414  lw          $v0, 0x414($s0)
    ctx->pc = 0x4c1ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1044)));
    // 0x4c1cec: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C1CECu;
    {
        const bool branch_taken_0x4c1cec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4c1cec) {
            ctx->pc = 0x4C1CF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C1CECu;
            // 0x4c1cf0: 0x92620225  lbu         $v0, 0x225($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 549)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C1D00u;
            goto label_4c1d00;
        }
    }
    ctx->pc = 0x4C1CF4u;
    // 0x4c1cf4: 0xc18165c  jal         func_605970
    ctx->pc = 0x4C1CF4u;
    SET_GPR_U32(ctx, 31, 0x4C1CFCu);
    ctx->pc = 0x4C1CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4C1CF4u;
    // 0x4c1cf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x4C1CF4u, 0x4C1CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1CFCu;
label_4c1cfc:
    // 0x4c1cfc: 0x92620225  lbu         $v0, 0x225($s3)
    ctx->pc = 0x4c1cfcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 549)));
label_4c1d00:
    // 0x4c1d00: 0x2442ffd5  addiu       $v0, $v0, -0x2B
    ctx->pc = 0x4c1d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967253));
    // 0x4c1d04: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4c1d04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4c1d08: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x4C1D08u;
    {
        const bool branch_taken_0x4c1d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c1d08) {
            ctx->pc = 0x4C1D0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C1D08u;
            // 0x4c1d0c: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C1D5Cu;
            goto label_4c1d5c;
        }
    }
    ctx->pc = 0x4C1D10u;
    // 0x4c1d10: 0xc147480  jal         func_51D200
    ctx->pc = 0x4C1D10u;
    SET_GPR_U32(ctx, 31, 0x4C1D18u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4C1D10u, 0x4C1D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1D18u;
label_4c1d18:
    // 0x4c1d18: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x4C1D18u;
    {
        const bool branch_taken_0x4c1d18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4c1d18) {
            ctx->pc = 0x4C1D1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4C1D18u;
            // 0x4c1d1c: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4C1D5Cu;
            goto label_4c1d5c;
        }
    }
    ctx->pc = 0x4C1D20u;
    // 0x4c1d20: 0xc147480  jal         func_51D200
    ctx->pc = 0x4C1D20u;
    SET_GPR_U32(ctx, 31, 0x4C1D28u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4C1D20u, 0x4C1D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1D28u;
label_4c1d28:
    // 0x4c1d28: 0x90430318  lbu         $v1, 0x318($v0)
    ctx->pc = 0x4c1d28u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 792)));
    // 0x4c1d2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4c1d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4c1d30: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4C1D30u;
    {
        const bool branch_taken_0x4c1d30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4C1D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1D30u;
        // 0x4c1d34: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1d30) {
            ctx->pc = 0x4C1D54u;
            goto label_4c1d54;
        }
    }
    ctx->pc = 0x4C1D38u;
    // 0x4c1d38: 0xc147480  jal         func_51D200
    ctx->pc = 0x4C1D38u;
    SET_GPR_U32(ctx, 31, 0x4C1D40u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4C1D38u, 0x4C1D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4C1D40u;
label_4c1d40:
    // 0x4c1d40: 0x90430318  lbu         $v1, 0x318($v0)
    ctx->pc = 0x4c1d40u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 792)));
    // 0x4c1d44: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4c1d44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4c1d48: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4C1D48u;
    {
        const bool branch_taken_0x4c1d48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4C1D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1D48u;
        // 0x4c1d4c: 0x7bb000f0  lq          $s0, 0xF0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4c1d48) {
            ctx->pc = 0x4C1D5Cu;
            goto label_4c1d5c;
        }
    }
    ctx->pc = 0x4C1D50u;
    // 0x4c1d50: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x4c1d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
label_4c1d54:
    // 0x4c1d54: 0xa2620215  sb          $v0, 0x215($s3)
    ctx->pc = 0x4c1d54u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 533), (uint8_t)GPR_U32(ctx, 2));
label_4c1d58:
    // 0x4c1d58: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x4c1d58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_4c1d5c:
    // 0x4c1d5c: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x4c1d5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_4c1d60:
    // 0x4c1d60: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x4c1d60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_4c1d64:
    // 0x4c1d64: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x4c1d64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4c1d68: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x4c1d68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4c1d6c: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x4c1d6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4c1d70: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x4c1d70u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4c1d74: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x4c1d74u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4c1d78: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x4c1d78u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4c1d7c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x4c1d7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4c1d80: 0xc7b50108  lwc1        $f21, 0x108($sp)
    ctx->pc = 0x4c1d80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4c1d84: 0xc7b40100  lwc1        $f20, 0x100($sp)
    ctx->pc = 0x4c1d84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4c1d88: 0x3e00008  jr          $ra
    ctx->pc = 0x4C1D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4C1D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4C1D88u;
        // 0x4c1d8c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4C1D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4C1D90u;
}
