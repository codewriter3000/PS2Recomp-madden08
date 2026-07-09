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

// Function: FUN_005bee48
// Address: 0x5bee48 - 0x5bef78
void FUN_005bee48_0x5bee48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005bee48_0x5bee48");
#endif

    switch (ctx->pc) {
        case 0x5bee68u: goto label_5bee68;
        case 0x5bee84u: goto label_5bee84;
        case 0x5bee8cu: goto label_5bee8c;
        case 0x5bee9cu: goto label_5bee9c;
        case 0x5beeacu: goto label_5beeac;
        case 0x5beebcu: goto label_5beebc;
        case 0x5beed4u: goto label_5beed4;
        case 0x5beedcu: goto label_5beedc;
        case 0x5bef14u: goto label_5bef14;
        case 0x5bef1cu: goto label_5bef1c;
        case 0x5bef30u: goto label_5bef30;
        case 0x5bef60u: goto label_5bef60;
        default: break;
    }

    ctx->pc = 0x5bee48u;

    // 0x5bee48: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5bee48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5bee4c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5bee4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5bee50: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5bee50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5bee54: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5bee54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bee58: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5bee58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5bee5c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5bee5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5bee60: 0xc16faca  jal         func_5BEB28
    ctx->pc = 0x5BEE60u;
    SET_GPR_U32(ctx, 31, 0x5BEE68u);
    ctx->pc = 0x5BEE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BEE60u;
    // 0x5bee64: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BEB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BEB28u, 0x5BEE60u, 0x5BEE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEE68u;
label_5bee68:
    // 0x5bee68: 0x6a22000b  ldl         $v0, 0xB($s1)
    ctx->pc = 0x5bee68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5bee6c: 0x6e220004  ldr         $v0, 0x4($s1)
    ctx->pc = 0x5bee6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 4); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5bee70: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5bee70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5bee74: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5bee74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5bee78: 0xdfa40000  ld          $a0, 0x0($sp)
    ctx->pc = 0x5bee78u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bee7c: 0xc178232  jal         func_5E08C8
    ctx->pc = 0x5BEE7Cu;
    SET_GPR_U32(ctx, 31, 0x5BEE84u);
    ctx->pc = 0x5E08C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E08C8u, 0x5BEE7Cu, 0x5BEE84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEE84u;
label_5bee84:
    // 0x5bee84: 0xc176c1c  jal         func_5DB070
    ctx->pc = 0x5BEE84u;
    SET_GPR_U32(ctx, 31, 0x5BEE8Cu);
    ctx->pc = 0x5DB070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB070u, 0x5BEE84u, 0x5BEE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEE8Cu;
label_5bee8c:
    // 0x5bee8c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BEE8Cu;
    {
        const bool branch_taken_0x5bee8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BEE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BEE8Cu;
        // 0x5bee90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bee8c) {
            ctx->pc = 0x5BEEA4u;
            goto label_5beea4;
        }
    }
    ctx->pc = 0x5BEE94u;
    // 0x5bee94: 0xc176cd6  jal         func_5DB358
    ctx->pc = 0x5BEE94u;
    SET_GPR_U32(ctx, 31, 0x5BEE9Cu);
    ctx->pc = 0x5BEE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BEE94u;
    // 0x5bee98: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB358u, 0x5BEE94u, 0x5BEE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEE9Cu;
label_5bee9c:
    // 0x5bee9c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5BEE9Cu;
    {
        const bool branch_taken_0x5bee9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bee9c) {
            ctx->pc = 0x5BEED4u;
            goto label_5beed4;
        }
    }
    ctx->pc = 0x5BEEA4u;
label_5beea4:
    // 0x5beea4: 0xc157d32  jal         func_55F4C8
    ctx->pc = 0x5BEEA4u;
    SET_GPR_U32(ctx, 31, 0x5BEEACu);
    ctx->pc = 0x55F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F4C8u, 0x5BEEA4u, 0x5BEEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEEACu;
label_5beeac:
    // 0x5beeac: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5BEEACu;
    {
        const bool branch_taken_0x5beeac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5beeac) {
            ctx->pc = 0x5BEED4u;
            goto label_5beed4;
        }
    }
    ctx->pc = 0x5BEEB4u;
    // 0x5beeb4: 0xc158650  jal         func_561940
    ctx->pc = 0x5BEEB4u;
    SET_GPR_U32(ctx, 31, 0x5BEEBCu);
    ctx->pc = 0x561940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561940u, 0x5BEEB4u, 0x5BEEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEEBCu;
label_5beebc:
    // 0x5beebc: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x5beebcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x5beec0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5beec0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5beec4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5beec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5beec8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5beec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5beecc: 0xc158658  jal         func_561960
    ctx->pc = 0x5BEECCu;
    SET_GPR_U32(ctx, 31, 0x5BEED4u);
    ctx->pc = 0x5BEED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BEECCu;
    // 0x5beed0: 0xe600000c  swc1        $f0, 0xC($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x561960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561960u, 0x5BEECCu, 0x5BEED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEED4u;
label_5beed4:
    // 0x5beed4: 0xc158650  jal         func_561940
    ctx->pc = 0x5BEED4u;
    SET_GPR_U32(ctx, 31, 0x5BEEDCu);
    ctx->pc = 0x561940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561940u, 0x5BEED4u, 0x5BEEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEEDCu;
label_5beedc:
    // 0x5beedc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5beedcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5beee0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x5beee0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x5beee4: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x5beee4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x5beee8: 0x3c05005c  lui         $a1, 0x5C
    ctx->pc = 0x5beee8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)92 << 16));
    // 0x5beeec: 0x2463ec58  addiu       $v1, $v1, -0x13A8
    ctx->pc = 0x5beeecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962264));
    // 0x5beef0: 0x2442dde8  addiu       $v0, $v0, -0x2218
    ctx->pc = 0x5beef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958568));
    // 0x5beef4: 0x24a5ec80  addiu       $a1, $a1, -0x1380
    ctx->pc = 0x5beef4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962304));
    // 0x5beef8: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x5beef8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
    // 0x5beefc: 0xae120014  sw          $s2, 0x14($s0)
    ctx->pc = 0x5beefcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 18));
    // 0x5bef00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5bef00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bef04: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x5bef04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x5bef08: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x5bef08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x5bef0c: 0xc158658  jal         func_561960
    ctx->pc = 0x5BEF0Cu;
    SET_GPR_U32(ctx, 31, 0x5BEF14u);
    ctx->pc = 0x5BEF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BEF0Cu;
    // 0x5bef10: 0xae050008  sw          $a1, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x561960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561960u, 0x5BEF0Cu, 0x5BEF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEF14u;
label_5bef14:
    // 0x5bef14: 0xc158650  jal         func_561940
    ctx->pc = 0x5BEF14u;
    SET_GPR_U32(ctx, 31, 0x5BEF1Cu);
    ctx->pc = 0x561940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561940u, 0x5BEF14u, 0x5BEF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEF1Cu;
label_5bef1c:
    // 0x5bef1c: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x5bef1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x5bef20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5bef20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bef24: 0x2463eca0  addiu       $v1, $v1, -0x1360
    ctx->pc = 0x5bef24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294962336));
    // 0x5bef28: 0xc157d32  jal         func_55F4C8
    ctx->pc = 0x5BEF28u;
    SET_GPR_U32(ctx, 31, 0x5BEF30u);
    ctx->pc = 0x5BEF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BEF28u;
    // 0x5bef2c: 0xae030008  sw          $v1, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F4C8u, 0x5BEF28u, 0x5BEF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEF30u;
label_5bef30:
    // 0x5bef30: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5bef30u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5bef34: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5bef34u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bef38: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BEF38u;
    {
        const bool branch_taken_0x5bef38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5bef38) {
            ctx->pc = 0x5BEF3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BEF38u;
            // 0x5bef3c: 0xe600000c  swc1        $f0, 0xC($s0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BEF50u;
            goto label_5bef50;
        }
    }
    ctx->pc = 0x5BEF40u;
    // 0x5bef40: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x5bef40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x5bef44: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5bef44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5bef48: 0x0  nop
    ctx->pc = 0x5bef48u;
    // NOP
    // 0x5bef4c: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x5bef4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
label_5bef50:
    // 0x5bef50: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x5bef50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
    // 0x5bef54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5bef54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bef58: 0xc158658  jal         func_561960
    ctx->pc = 0x5BEF58u;
    SET_GPR_U32(ctx, 31, 0x5BEF60u);
    ctx->pc = 0x5BEF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BEF58u;
    // 0x5bef5c: 0xae120014  sw          $s2, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x561960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561960u, 0x5BEF58u, 0x5BEF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BEF60u;
label_5bef60:
    // 0x5bef60: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5bef60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5bef64: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5bef64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5bef68: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5bef68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5bef6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5bef6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5bef70: 0x3e00008  jr          $ra
    ctx->pc = 0x5BEF70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BEF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BEF70u;
        // 0x5bef74: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BEF70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BEF78u;
}
