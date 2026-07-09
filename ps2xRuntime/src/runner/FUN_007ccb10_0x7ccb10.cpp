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

// Function: FUN_007ccb10
// Address: 0x7ccb10 - 0x7ccc20
void FUN_007ccb10_0x7ccb10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ccb10_0x7ccb10");
#endif

    switch (ctx->pc) {
        case 0x7ccb10u: goto label_7ccb10;
        case 0x7ccb14u: goto label_7ccb14;
        case 0x7ccb18u: goto label_7ccb18;
        case 0x7ccb1cu: goto label_7ccb1c;
        case 0x7ccb20u: goto label_7ccb20;
        case 0x7ccb24u: goto label_7ccb24;
        case 0x7ccb28u: goto label_7ccb28;
        case 0x7ccb2cu: goto label_7ccb2c;
        case 0x7ccb30u: goto label_7ccb30;
        case 0x7ccb34u: goto label_7ccb34;
        case 0x7ccb38u: goto label_7ccb38;
        case 0x7ccb3cu: goto label_7ccb3c;
        case 0x7ccb40u: goto label_7ccb40;
        case 0x7ccb44u: goto label_7ccb44;
        case 0x7ccb48u: goto label_7ccb48;
        case 0x7ccb4cu: goto label_7ccb4c;
        case 0x7ccb50u: goto label_7ccb50;
        case 0x7ccb54u: goto label_7ccb54;
        case 0x7ccb58u: goto label_7ccb58;
        case 0x7ccb5cu: goto label_7ccb5c;
        case 0x7ccb60u: goto label_7ccb60;
        case 0x7ccb64u: goto label_7ccb64;
        case 0x7ccb68u: goto label_7ccb68;
        case 0x7ccb6cu: goto label_7ccb6c;
        case 0x7ccb70u: goto label_7ccb70;
        case 0x7ccb74u: goto label_7ccb74;
        case 0x7ccb78u: goto label_7ccb78;
        case 0x7ccb7cu: goto label_7ccb7c;
        case 0x7ccb80u: goto label_7ccb80;
        case 0x7ccb84u: goto label_7ccb84;
        case 0x7ccb88u: goto label_7ccb88;
        case 0x7ccb8cu: goto label_7ccb8c;
        case 0x7ccb90u: goto label_7ccb90;
        case 0x7ccb94u: goto label_7ccb94;
        case 0x7ccb98u: goto label_7ccb98;
        case 0x7ccb9cu: goto label_7ccb9c;
        case 0x7ccba0u: goto label_7ccba0;
        case 0x7ccba4u: goto label_7ccba4;
        case 0x7ccba8u: goto label_7ccba8;
        case 0x7ccbacu: goto label_7ccbac;
        case 0x7ccbb0u: goto label_7ccbb0;
        case 0x7ccbb4u: goto label_7ccbb4;
        case 0x7ccbb8u: goto label_7ccbb8;
        case 0x7ccbbcu: goto label_7ccbbc;
        case 0x7ccbc0u: goto label_7ccbc0;
        case 0x7ccbc4u: goto label_7ccbc4;
        case 0x7ccbc8u: goto label_7ccbc8;
        case 0x7ccbccu: goto label_7ccbcc;
        case 0x7ccbd0u: goto label_7ccbd0;
        case 0x7ccbd4u: goto label_7ccbd4;
        case 0x7ccbd8u: goto label_7ccbd8;
        case 0x7ccbdcu: goto label_7ccbdc;
        case 0x7ccbe0u: goto label_7ccbe0;
        case 0x7ccbe4u: goto label_7ccbe4;
        case 0x7ccbe8u: goto label_7ccbe8;
        case 0x7ccbecu: goto label_7ccbec;
        case 0x7ccbf0u: goto label_7ccbf0;
        case 0x7ccbf4u: goto label_7ccbf4;
        case 0x7ccbf8u: goto label_7ccbf8;
        case 0x7ccbfcu: goto label_7ccbfc;
        case 0x7ccc00u: goto label_7ccc00;
        case 0x7ccc04u: goto label_7ccc04;
        case 0x7ccc08u: goto label_7ccc08;
        case 0x7ccc0cu: goto label_7ccc0c;
        case 0x7ccc10u: goto label_7ccc10;
        case 0x7ccc14u: goto label_7ccc14;
        case 0x7ccc18u: goto label_7ccc18;
        case 0x7ccc1cu: goto label_7ccc1c;
        default: break;
    }

    ctx->pc = 0x7ccb10u;

label_7ccb10:
    // 0x7ccb10: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7ccb10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_7ccb14:
    // 0x7ccb14: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7ccb14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_7ccb18:
    // 0x7ccb18: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7ccb18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_7ccb1c:
    // 0x7ccb1c: 0x3c110096  lui         $s1, 0x96
    ctx->pc = 0x7ccb1cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)150 << 16));
label_7ccb20:
    // 0x7ccb20: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7ccb20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_7ccb24:
    // 0x7ccb24: 0x26308840  addiu       $s0, $s1, -0x77C0
    ctx->pc = 0x7ccb24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294936640));
label_7ccb28:
    // 0x7ccb28: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7ccb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_7ccb2c:
    // 0x7ccb2c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7ccb2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7ccb30:
    // 0x7ccb30: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7ccb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_7ccb34:
    // 0x7ccb34: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7ccb34u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7ccb38:
    // 0x7ccb38: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7ccb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_7ccb3c:
    // 0x7ccb3c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x7ccb3cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7ccb40:
    // 0x7ccb40: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7ccb40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_7ccb44:
    // 0x7ccb44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ccb44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7ccb48:
    // 0x7ccb48: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x7ccb48u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7ccb4c:
    // 0x7ccb4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ccb4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7ccb50:
    // 0x7ccb50: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x7ccb50u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7ccb54:
    // 0x7ccb54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7ccb54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7ccb58:
    // 0x7ccb58: 0xc1eb53a  jal         func_7AD4E8
label_7ccb5c:
    if (ctx->pc == 0x7CCB5Cu) {
        ctx->pc = 0x7CCB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCB58u;
        // 0x7ccb5c: 0x240603c4  addiu       $a2, $zero, 0x3C4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 964));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCB60u;
        goto label_7ccb60;
    }
    ctx->pc = 0x7CCB58u;
    SET_GPR_U32(ctx, 31, 0x7CCB60u);
    ctx->pc = 0x7CCB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CCB58u;
    // 0x7ccb5c: 0x240603c4  addiu       $a2, $zero, 0x3C4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 964));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7CCB58u, 0x7CCB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CCB60u;
label_7ccb60:
    // 0x7ccb60: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x7ccb60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_7ccb64:
    // 0x7ccb64: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7ccb64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_7ccb68:
    // 0x7ccb68: 0x2468f540  addiu       $t0, $v1, -0xAC0
    ctx->pc = 0x7ccb68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964544));
label_7ccb6c:
    // 0x7ccb6c: 0x26268840  addiu       $a2, $s1, -0x77C0
    ctx->pc = 0x7ccb6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4294936640));
label_7ccb70:
    // 0x7ccb70: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x7ccb70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_7ccb74:
    // 0x7ccb74: 0x81050004  lb          $a1, 0x4($t0)
    ctx->pc = 0x7ccb74u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 4)));
label_7ccb78:
    // 0x7ccb78: 0xacc40000  sw          $a0, 0x0($a2)
    ctx->pc = 0x7ccb78u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 4));
label_7ccb7c:
    // 0x7ccb7c: 0xa0c50004  sb          $a1, 0x4($a2)
    ctx->pc = 0x7ccb7cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 4), (uint8_t)GPR_U32(ctx, 5));
label_7ccb80:
    // 0x7ccb80: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7ccb80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7ccb84:
    // 0x7ccb84: 0x24440f60  addiu       $a0, $v0, 0xF60
    ctx->pc = 0x7ccb84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 3936));
label_7ccb88:
    // 0x7ccb88: 0x68890007  ldl         $t1, 0x7($a0)
    ctx->pc = 0x7ccb88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
label_7ccb8c:
    // 0x7ccb8c: 0x6c890000  ldr         $t1, 0x0($a0)
    ctx->pc = 0x7ccb8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
label_7ccb90:
    // 0x7ccb90: 0x808a0008  lb          $t2, 0x8($a0)
    ctx->pc = 0x7ccb90u;
    SET_GPR_S32(ctx, 10, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
label_7ccb94:
    // 0x7ccb94: 0xb209010b  sdl         $t1, 0x10B($s0)
    ctx->pc = 0x7ccb94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 267); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_7ccb98:
    // 0x7ccb98: 0xb6090104  sdr         $t1, 0x104($s0)
    ctx->pc = 0x7ccb98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 260); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_7ccb9c:
    // 0x7ccb9c: 0xa20a010c  sb          $t2, 0x10C($s0)
    ctx->pc = 0x7ccb9cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 268), (uint8_t)GPR_U32(ctx, 10));
label_7ccba0:
    // 0x7ccba0: 0x24490f60  addiu       $t1, $v0, 0xF60
    ctx->pc = 0x7ccba0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 3936));
label_7ccba4:
    // 0x7ccba4: 0x69250007  ldl         $a1, 0x7($t1)
    ctx->pc = 0x7ccba4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
label_7ccba8:
    // 0x7ccba8: 0x6d250000  ldr         $a1, 0x0($t1)
    ctx->pc = 0x7ccba8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
label_7ccbac:
    // 0x7ccbac: 0x81260008  lb          $a2, 0x8($t1)
    ctx->pc = 0x7ccbacu;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 8)));
label_7ccbb0:
    // 0x7ccbb0: 0xb205014b  sdl         $a1, 0x14B($s0)
    ctx->pc = 0x7ccbb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 331); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_7ccbb4:
    // 0x7ccbb4: 0xb6050144  sdr         $a1, 0x144($s0)
    ctx->pc = 0x7ccbb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 324); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_7ccbb8:
    // 0x7ccbb8: 0xa206014c  sb          $a2, 0x14C($s0)
    ctx->pc = 0x7ccbb8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 332), (uint8_t)GPR_U32(ctx, 6));
label_7ccbbc:
    // 0x7ccbbc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ccbbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7ccbc0:
    // 0x7ccbc0: 0x24490f60  addiu       $t1, $v0, 0xF60
    ctx->pc = 0x7ccbc0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 3936));
label_7ccbc4:
    // 0x7ccbc4: 0x692a0007  ldl         $t2, 0x7($t1)
    ctx->pc = 0x7ccbc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
label_7ccbc8:
    // 0x7ccbc8: 0x6d2a0000  ldr         $t2, 0x0($t1)
    ctx->pc = 0x7ccbc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
label_7ccbcc:
    // 0x7ccbcc: 0x81230008  lb          $v1, 0x8($t1)
    ctx->pc = 0x7ccbccu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 8)));
label_7ccbd0:
    // 0x7ccbd0: 0xb20a018b  sdl         $t2, 0x18B($s0)
    ctx->pc = 0x7ccbd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 395); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_7ccbd4:
    // 0x7ccbd4: 0xb60a0184  sdr         $t2, 0x184($s0)
    ctx->pc = 0x7ccbd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 388); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_7ccbd8:
    // 0x7ccbd8: 0xa203018c  sb          $v1, 0x18C($s0)
    ctx->pc = 0x7ccbd8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 396), (uint8_t)GPR_U32(ctx, 3));
label_7ccbdc:
    // 0x7ccbdc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7ccbdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7ccbe0:
    // 0x7ccbe0: 0x2a0f809  jalr        $s5
label_7ccbe4:
    if (ctx->pc == 0x7CCBE4u) {
        ctx->pc = 0x7CCBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCBE0u;
        // 0x7ccbe4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCBE8u;
        goto label_7ccbe8;
    }
    ctx->pc = 0x7CCBE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 21);
        SET_GPR_U32(ctx, 31, 0x7CCBE8u);
        ctx->pc = 0x7CCBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCBE0u;
        // 0x7ccbe4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CCBE0u, 0x7CCBE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7CCBE8u;
label_7ccbe8:
    // 0x7ccbe8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7ccbe8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7ccbec:
    // 0x7ccbec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7ccbecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7ccbf0:
    // 0x7ccbf0: 0xc1f2570  jal         func_7C95C0
label_7ccbf4:
    if (ctx->pc == 0x7CCBF4u) {
        ctx->pc = 0x7CCBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCBF0u;
        // 0x7ccbf4: 0x240603c4  addiu       $a2, $zero, 0x3C4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 964));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCBF8u;
        goto label_7ccbf8;
    }
    ctx->pc = 0x7CCBF0u;
    SET_GPR_U32(ctx, 31, 0x7CCBF8u);
    ctx->pc = 0x7CCBF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CCBF0u;
    // 0x7ccbf4: 0x240603c4  addiu       $a2, $zero, 0x3C4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 964));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C95C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C95C0u, 0x7CCBF0u, 0x7CCBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CCBF8u;
label_7ccbf8:
    // 0x7ccbf8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7ccbf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7ccbfc:
    // 0x7ccbfc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7ccbfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7ccc00:
    // 0x7ccc00: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7ccc00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7ccc04:
    // 0x7ccc04: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7ccc04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7ccc08:
    // 0x7ccc08: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7ccc08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7ccc0c:
    // 0x7ccc0c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7ccc0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7ccc10:
    // 0x7ccc10: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7ccc10u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7ccc14:
    // 0x7ccc14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ccc14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7ccc18:
    // 0x7ccc18: 0x3e00008  jr          $ra
label_7ccc1c:
    if (ctx->pc == 0x7CCC1Cu) {
        ctx->pc = 0x7CCC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCC18u;
        // 0x7ccc1c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCC20u;
        goto label_fallthrough_0x7ccc18;
    }
    ctx->pc = 0x7CCC18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CCC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCC18u;
        // 0x7ccc1c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CCC18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7ccc18:
    ctx->pc = 0x7CCC20u;
}
