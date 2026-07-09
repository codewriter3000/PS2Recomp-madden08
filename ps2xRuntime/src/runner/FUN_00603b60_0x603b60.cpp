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

// Function: FUN_00603b60
// Address: 0x603b60 - 0x6040e0
void FUN_00603b60_0x603b60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00603b60_0x603b60");
#endif

    switch (ctx->pc) {
        case 0x603ba4u: goto label_603ba4;
        case 0x603bd4u: goto label_603bd4;
        case 0x603bdcu: goto label_603bdc;
        case 0x603becu: goto label_603bec;
        case 0x603c00u: goto label_603c00;
        case 0x603c10u: goto label_603c10;
        case 0x603c5cu: goto label_603c5c;
        case 0x603c6cu: goto label_603c6c;
        case 0x603c94u: goto label_603c94;
        case 0x603ca4u: goto label_603ca4;
        case 0x603cb8u: goto label_603cb8;
        case 0x603cc8u: goto label_603cc8;
        case 0x603da0u: goto label_603da0;
        case 0x603da8u: goto label_603da8;
        case 0x603e08u: goto label_603e08;
        case 0x603e38u: goto label_603e38;
        case 0x603e50u: goto label_603e50;
        case 0x603ea0u: goto label_603ea0;
        case 0x603f30u: goto label_603f30;
        case 0x603f40u: goto label_603f40;
        case 0x603f70u: goto label_603f70;
        case 0x603f88u: goto label_603f88;
        case 0x603fa0u: goto label_603fa0;
        case 0x603fb0u: goto label_603fb0;
        case 0x603fc4u: goto label_603fc4;
        case 0x603fd4u: goto label_603fd4;
        case 0x603ff8u: goto label_603ff8;
        case 0x604008u: goto label_604008;
        case 0x60401cu: goto label_60401c;
        case 0x60402cu: goto label_60402c;
        case 0x604070u: goto label_604070;
        case 0x604080u: goto label_604080;
        case 0x60408cu: goto label_60408c;
        default: break;
    }

    ctx->pc = 0x603b60u;

    // 0x603b60: 0x27bdf480  addiu       $sp, $sp, -0xB80
    ctx->pc = 0x603b60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294964352));
    // 0x603b64: 0x8f839b88  lw          $v1, -0x6478($gp)
    ctx->pc = 0x603b64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
    // 0x603b68: 0x7fb00b60  sq          $s0, 0xB60($sp)
    ctx->pc = 0x603b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2912), GPR_VEC(ctx, 16));
    // 0x603b6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x603b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x603b70: 0x7fb10b50  sq          $s1, 0xB50($sp)
    ctx->pc = 0x603b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2896), GPR_VEC(ctx, 17));
    // 0x603b74: 0x7fb20b40  sq          $s2, 0xB40($sp)
    ctx->pc = 0x603b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2880), GPR_VEC(ctx, 18));
    // 0x603b78: 0x7fb30b30  sq          $s3, 0xB30($sp)
    ctx->pc = 0x603b78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2864), GPR_VEC(ctx, 19));
    // 0x603b7c: 0x7fb40b20  sq          $s4, 0xB20($sp)
    ctx->pc = 0x603b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2848), GPR_VEC(ctx, 20));
    // 0x603b80: 0x7fb50b10  sq          $s5, 0xB10($sp)
    ctx->pc = 0x603b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2832), GPR_VEC(ctx, 21));
    // 0x603b84: 0x7fb60b00  sq          $s6, 0xB00($sp)
    ctx->pc = 0x603b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2816), GPR_VEC(ctx, 22));
    // 0x603b88: 0x7fb70af0  sq          $s7, 0xAF0($sp)
    ctx->pc = 0x603b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2800), GPR_VEC(ctx, 23));
    // 0x603b8c: 0x7fbe0ae0  sq          $fp, 0xAE0($sp)
    ctx->pc = 0x603b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 2784), GPR_VEC(ctx, 30));
    // 0x603b90: 0xffbf0ad0  sd          $ra, 0xAD0($sp)
    ctx->pc = 0x603b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2768), GPR_U64(ctx, 31));
    // 0x603b94: 0xe7b50b78  swc1        $f21, 0xB78($sp)
    ctx->pc = 0x603b94u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 2936), bits); }
    // 0x603b98: 0xe7b40b70  swc1        $f20, 0xB70($sp)
    ctx->pc = 0x603b98u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 2928), bits); }
    // 0x603b9c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x603B9Cu;
    SET_GPR_U32(ctx, 31, 0x603BA4u);
    ctx->pc = 0x603BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x603B9Cu;
    // 0x603ba0: 0xa0620058  sb          $v0, 0x58($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 88), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x603B9Cu, 0x603BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603BA4u;
label_603ba4:
    // 0x603ba4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x603ba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x603ba8: 0x27a40a90  addiu       $a0, $sp, 0xA90
    ctx->pc = 0x603ba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 2704));
    // 0x603bac: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x603bacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x603bb0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x603bb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x603bb4: 0xafa30ab0  sw          $v1, 0xAB0($sp)
    ctx->pc = 0x603bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2736), GPR_U32(ctx, 3));
    // 0x603bb8: 0xafa20ab4  sw          $v0, 0xAB4($sp)
    ctx->pc = 0x603bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2740), GPR_U32(ctx, 2));
    // 0x603bbc: 0x6ba20ab7  ldl         $v0, 0xAB7($sp)
    ctx->pc = 0x603bbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 2743); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x603bc0: 0x6fa20ab0  ldr         $v0, 0xAB0($sp)
    ctx->pc = 0x603bc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 2736); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x603bc4: 0xb3a20aa7  sdl         $v0, 0xAA7($sp)
    ctx->pc = 0x603bc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 2727); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x603bc8: 0xb7a20aa0  sdr         $v0, 0xAA0($sp)
    ctx->pc = 0x603bc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 2720); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x603bcc: 0xc1802a0  jal         func_600A80
    ctx->pc = 0x603BCCu;
    SET_GPR_U32(ctx, 31, 0x603BD4u);
    ctx->pc = 0x603BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x603BCCu;
    // 0x603bd0: 0x27a50ac0  addiu       $a1, $sp, 0xAC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 2752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x600A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x600A80u, 0x603BCCu, 0x603BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603BD4u;
label_603bd4:
    // 0x603bd4: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x603BD4u;
    SET_GPR_U32(ctx, 31, 0x603BDCu);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x603BD4u, 0x603BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603BDCu;
label_603bdc:
    // 0x603bdc: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x603BDCu;
    {
        const bool branch_taken_0x603bdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x603bdc) {
            ctx->pc = 0x603C54u;
            goto label_603c54;
        }
    }
    ctx->pc = 0x603BE4u;
    // 0x603be4: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x603BE4u;
    SET_GPR_U32(ctx, 31, 0x603BECu);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x603BE4u, 0x603BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603BECu;
label_603bec:
    // 0x603bec: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x603becu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x603bf0: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x603BF0u;
    {
        const bool branch_taken_0x603bf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x603bf0) {
            ctx->pc = 0x603C54u;
            goto label_603c54;
        }
    }
    ctx->pc = 0x603BF8u;
    // 0x603bf8: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x603BF8u;
    SET_GPR_U32(ctx, 31, 0x603C00u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x603BF8u, 0x603C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603C00u;
label_603c00:
    // 0x603c00: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x603C00u;
    {
        const bool branch_taken_0x603c00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x603C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603C00u;
        // 0x603c04: 0xc7a00aa0  lwc1        $f0, 0xAA0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 2720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x603c00) {
            ctx->pc = 0x603C2Cu;
            goto label_603c2c;
        }
    }
    ctx->pc = 0x603C08u;
    // 0x603c08: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x603C08u;
    SET_GPR_U32(ctx, 31, 0x603C10u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x603C08u, 0x603C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603C10u;
label_603c10:
    // 0x603c10: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x603c10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x603c14: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x603C14u;
    {
        const bool branch_taken_0x603c14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x603C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603C14u;
        // 0x603c18: 0xc7a00aa0  lwc1        $f0, 0xAA0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 2720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x603c14) {
            ctx->pc = 0x603C2Cu;
            goto label_603c2c;
        }
    }
    ctx->pc = 0x603C1Cu;
    // 0x603c1c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x603c1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x603c20: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x603c20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x603c24: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x603C24u;
    {
        const bool branch_taken_0x603c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x603C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603C24u;
        // 0x603c28: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x603c24) {
            ctx->pc = 0x603C3Cu;
            goto label_603c3c;
        }
    }
    ctx->pc = 0x603C2Cu;
label_603c2c:
    // 0x603c2c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x603c2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x603c30: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x603c30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x603c34: 0x0  nop
    ctx->pc = 0x603c34u;
    // NOP
    // 0x603c38: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x603c38u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_603c3c:
    // 0x603c3c: 0xe7a00ac0  swc1        $f0, 0xAC0($sp)
    ctx->pc = 0x603c3cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 2752), bits); }
    // 0x603c40: 0xc7a00ac0  lwc1        $f0, 0xAC0($sp)
    ctx->pc = 0x603c40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 2752)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x603c44: 0xc7a10aa4  lwc1        $f1, 0xAA4($sp)
    ctx->pc = 0x603c44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 2724)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x603c48: 0xe7a00a90  swc1        $f0, 0xA90($sp)
    ctx->pc = 0x603c48u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 2704), bits); }
    // 0x603c4c: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x603C4Cu;
    {
        const bool branch_taken_0x603c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x603C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603C4Cu;
        // 0x603c50: 0xe7a10a94  swc1        $f1, 0xA94($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 2708), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x603c4c) {
            ctx->pc = 0x603D7Cu;
            goto label_603d7c;
        }
    }
    ctx->pc = 0x603C54u;
label_603c54:
    // 0x603c54: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x603C54u;
    SET_GPR_U32(ctx, 31, 0x603C5Cu);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x603C54u, 0x603C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603C5Cu;
label_603c5c:
    // 0x603c5c: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x603C5Cu;
    {
        const bool branch_taken_0x603c5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x603C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603C5Cu;
        // 0x603c60: 0x8f829b88  lw          $v0, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x603c5c) {
            ctx->pc = 0x603CFCu;
            goto label_603cfc;
        }
    }
    ctx->pc = 0x603C64u;
    // 0x603c64: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x603C64u;
    SET_GPR_U32(ctx, 31, 0x603C6Cu);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x603C64u, 0x603C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603C6Cu;
label_603c6c:
    // 0x603c6c: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x603c6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x603c70: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x603C70u;
    {
        const bool branch_taken_0x603c70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x603C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603C70u;
        // 0x603c74: 0xc7a10a90  lwc1        $f1, 0xA90($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 2704)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x603c70) {
            ctx->pc = 0x603CF8u;
            goto label_603cf8;
        }
    }
    ctx->pc = 0x603C78u;
    // 0x603c78: 0x27b00ac4  addiu       $s0, $sp, 0xAC4
    ctx->pc = 0x603c78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 2756));
    // 0x603c7c: 0xc7a00a94  lwc1        $f0, 0xA94($sp)
    ctx->pc = 0x603c7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 2708)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x603c80: 0x27b10a80  addiu       $s1, $sp, 0xA80
    ctx->pc = 0x603c80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 2688));
    // 0x603c84: 0xe7a10a80  swc1        $f1, 0xA80($sp)
    ctx->pc = 0x603c84u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 2688), bits); }
    // 0x603c88: 0xe7a00a84  swc1        $f0, 0xA84($sp)
    ctx->pc = 0x603c88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 2692), bits); }
    // 0x603c8c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x603C8Cu;
    SET_GPR_U32(ctx, 31, 0x603C94u);
    ctx->pc = 0x603C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x603C8Cu;
    // 0x603c90: 0xafa00a88  sw          $zero, 0xA88($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 2696), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x603C8Cu, 0x603C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603C94u;
label_603c94:
    // 0x603c94: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x603c94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x603c98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x603c98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x603c9c: 0xc14fcda  jal         func_53F368
    ctx->pc = 0x603C9Cu;
    SET_GPR_U32(ctx, 31, 0x603CA4u);
    ctx->pc = 0x603CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x603C9Cu;
    // 0x603ca0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F368u, 0x603C9Cu, 0x603CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603CA4u;
label_603ca4:
    // 0x603ca4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x603ca4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x603ca8: 0x12000034  beqz        $s0, . + 4 + (0x34 << 2)
    ctx->pc = 0x603CA8u;
    {
        const bool branch_taken_0x603ca8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x603ca8) {
            ctx->pc = 0x603D7Cu;
            goto label_603d7c;
        }
    }
    ctx->pc = 0x603CB0u;
    // 0x603cb0: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x603CB0u;
    SET_GPR_U32(ctx, 31, 0x603CB8u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x603CB0u, 0x603CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603CB8u;
label_603cb8:
    // 0x603cb8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x603CB8u;
    {
        const bool branch_taken_0x603cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x603cb8) {
            ctx->pc = 0x603CE8u;
            goto label_603ce8;
        }
    }
    ctx->pc = 0x603CC0u;
    // 0x603cc0: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x603CC0u;
    SET_GPR_U32(ctx, 31, 0x603CC8u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x603CC0u, 0x603CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603CC8u;
label_603cc8:
    // 0x603cc8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x603cc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x603ccc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x603CCCu;
    {
        const bool branch_taken_0x603ccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x603ccc) {
            ctx->pc = 0x603CE8u;
            goto label_603ce8;
        }
    }
    ctx->pc = 0x603CD4u;
    // 0x603cd4: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x603cd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x603cd8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x603cd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x603cdc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x603cdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x603ce0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x603CE0u;
    {
        const bool branch_taken_0x603ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x603CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603CE0u;
        // 0x603ce4: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x603ce0) {
            ctx->pc = 0x603D70u;
            goto label_603d70;
        }
    }
    ctx->pc = 0x603CE8u;
label_603ce8:
    // 0x603ce8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x603ce8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x603cec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x603cecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x603cf0: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x603CF0u;
    {
        const bool branch_taken_0x603cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x603CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603CF0u;
        // 0x603cf4: 0xc60001b0  lwc1        $f0, 0x1B0($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x603cf0) {
            ctx->pc = 0x603D68u;
            goto label_603d68;
        }
    }
    ctx->pc = 0x603CF8u;
label_603cf8:
    // 0x603cf8: 0x8f829b88  lw          $v0, -0x6478($gp)
    ctx->pc = 0x603cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
label_603cfc:
    // 0x603cfc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x603cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x603d00: 0x9044005a  lbu         $a0, 0x5A($v0)
    ctx->pc = 0x603d00u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 90)));
    // 0x603d04: 0x10830014  beq         $a0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x603D04u;
    {
        const bool branch_taken_0x603d04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x603D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603D04u;
        // 0x603d08: 0x28820003  slti        $v0, $a0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x603d04) {
            ctx->pc = 0x603D58u;
            goto label_603d58;
        }
    }
    ctx->pc = 0x603D0Cu;
    // 0x603d0c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x603D0Cu;
    {
        const bool branch_taken_0x603d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x603D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603D0Cu;
        // 0x603d10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x603d0c) {
            ctx->pc = 0x603D24u;
            goto label_603d24;
        }
    }
    ctx->pc = 0x603D14u;
    // 0x603d14: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x603D14u;
    {
        const bool branch_taken_0x603d14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x603D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603D14u;
        // 0x603d18: 0xc7a00ac0  lwc1        $f0, 0xAC0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 2752)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x603d14) {
            ctx->pc = 0x603D44u;
            goto label_603d44;
        }
    }
    ctx->pc = 0x603D1Cu;
    // 0x603d1c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x603D1Cu;
    {
        const bool branch_taken_0x603d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x603D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603D1Cu;
        // 0x603d20: 0xe7a00a90  swc1        $f0, 0xA90($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 2704), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x603d1c) {
            ctx->pc = 0x603D7Cu;
            goto label_603d7c;
        }
    }
    ctx->pc = 0x603D24u;
label_603d24:
    // 0x603d24: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x603d24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x603d28: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x603D28u;
    {
        const bool branch_taken_0x603d28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x603D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603D28u;
        // 0x603d2c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x603d28) {
            ctx->pc = 0x603D40u;
            goto label_603d40;
        }
    }
    ctx->pc = 0x603D30u;
    // 0x603d30: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x603D30u;
    {
        const bool branch_taken_0x603d30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x603D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603D30u;
        // 0x603d34: 0xc7a00ac0  lwc1        $f0, 0xAC0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 2752)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x603d30) {
            ctx->pc = 0x603D58u;
            goto label_603d58;
        }
    }
    ctx->pc = 0x603D38u;
    // 0x603d38: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x603D38u;
    {
        const bool branch_taken_0x603d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x603D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603D38u;
        // 0x603d3c: 0xe7a00a90  swc1        $f0, 0xA90($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 2704), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x603d38) {
            ctx->pc = 0x603D7Cu;
            goto label_603d7c;
        }
    }
    ctx->pc = 0x603D40u;
label_603d40:
    // 0x603d40: 0xc7a00ac0  lwc1        $f0, 0xAC0($sp)
    ctx->pc = 0x603d40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 2752)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_603d44:
    // 0x603d44: 0x3c013ea8  lui         $at, 0x3EA8
    ctx->pc = 0x603d44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16040 << 16));
    // 0x603d48: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x603d48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x603d4c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x603d4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x603d50: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x603D50u;
    {
        const bool branch_taken_0x603d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x603D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603D50u;
        // 0x603d54: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x603d50) {
            ctx->pc = 0x603D70u;
            goto label_603d70;
        }
    }
    ctx->pc = 0x603D58u;
label_603d58:
    // 0x603d58: 0xc7a00ac0  lwc1        $f0, 0xAC0($sp)
    ctx->pc = 0x603d58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 2752)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x603d5c: 0x3c013ea8  lui         $at, 0x3EA8
    ctx->pc = 0x603d5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16040 << 16));
    // 0x603d60: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x603d60u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x603d64: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x603d64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_603d68:
    // 0x603d68: 0x0  nop
    ctx->pc = 0x603d68u;
    // NOP
    // 0x603d6c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x603d6cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
label_603d70:
    // 0x603d70: 0xe7a00ac0  swc1        $f0, 0xAC0($sp)
    ctx->pc = 0x603d70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 2752), bits); }
    // 0x603d74: 0xc7a00ac0  lwc1        $f0, 0xAC0($sp)
    ctx->pc = 0x603d74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 2752)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x603d78: 0xe7a00a90  swc1        $f0, 0xA90($sp)
    ctx->pc = 0x603d78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 2704), bits); }
label_603d7c:
    // 0x603d7c: 0x6ba20a97  ldl         $v0, 0xA97($sp)
    ctx->pc = 0x603d7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 2711); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x603d80: 0x6fa20a90  ldr         $v0, 0xA90($sp)
    ctx->pc = 0x603d80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 2704); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x603d84: 0xb3a20ab7  sdl         $v0, 0xAB7($sp)
    ctx->pc = 0x603d84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 2743); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x603d88: 0xb7a20ab0  sdr         $v0, 0xAB0($sp)
    ctx->pc = 0x603d88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 2736); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x603d8c: 0x27a40540  addiu       $a0, $sp, 0x540
    ctx->pc = 0x603d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 1344));
    // 0x603d90: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x603d90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x603d94: 0xdfa60ab0  ld          $a2, 0xAB0($sp)
    ctx->pc = 0x603d94u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 2736)));
    // 0x603d98: 0xc180e92  jal         func_603A48
    ctx->pc = 0x603D98u;
    SET_GPR_U32(ctx, 31, 0x603DA0u);
    ctx->pc = 0x603D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x603D98u;
    // 0x603d9c: 0xc7ac0ac0  lwc1        $f12, 0xAC0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 2752)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x603A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x603A48u, 0x603D98u, 0x603DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603DA0u;
label_603da0:
    // 0x603da0: 0xc187750  jal         func_61DD40
    ctx->pc = 0x603DA0u;
    SET_GPR_U32(ctx, 31, 0x603DA8u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x603DA0u, 0x603DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603DA8u;
label_603da8:
    // 0x603da8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x603da8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x603dac: 0x26c2fffe  addiu       $v0, $s6, -0x2
    ctx->pc = 0x603dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967294));
    // 0x603db0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x603db0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x603db4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x603DB4u;
    {
        const bool branch_taken_0x603db4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x603db4) {
            ctx->pc = 0x603DD4u;
            goto label_603dd4;
        }
    }
    ctx->pc = 0x603DBCu;
    // 0x603dbc: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x603dbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x603dc0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x603dc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x603dc4: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x603dc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
    // 0x603dc8: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x603dc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x603dcc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x603DCCu;
    {
        const bool branch_taken_0x603dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x603DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603DCCu;
        // 0x603dd0: 0xe7a00ac4  swc1        $f0, 0xAC4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 2756), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x603dcc) {
            ctx->pc = 0x603DE8u;
            goto label_603de8;
        }
    }
    ctx->pc = 0x603DD4u;
label_603dd4:
    // 0x603dd4: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x603dd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x603dd8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x603dd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x603ddc: 0x3c014010  lui         $at, 0x4010
    ctx->pc = 0x603ddcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16400 << 16));
    // 0x603de0: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x603de0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x603de4: 0xe7a00ac4  swc1        $f0, 0xAC4($sp)
    ctx->pc = 0x603de4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 2756), bits); }
label_603de8:
    // 0x603de8: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x603de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x603dec: 0x104000ac  beqz        $v0, . + 4 + (0xAC << 2)
    ctx->pc = 0x603DECu;
    {
        const bool branch_taken_0x603dec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x603DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603DECu;
        // 0x603df0: 0x8fa2059c  lw          $v0, 0x59C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1436)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x603dec) {
            ctx->pc = 0x6040A0u;
            goto label_6040a0;
        }
    }
    ctx->pc = 0x603DF4u;
    // 0x603df4: 0x104000aa  beqz        $v0, . + 4 + (0xAA << 2)
    ctx->pc = 0x603DF4u;
    {
        const bool branch_taken_0x603df4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x603DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603DF4u;
        // 0x603df8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x603df4) {
            ctx->pc = 0x6040A0u;
            goto label_6040a0;
        }
    }
    ctx->pc = 0x603DFCu;
    // 0x603dfc: 0x27be059c  addiu       $fp, $sp, 0x59C
    ctx->pc = 0x603dfcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 1436));
    // 0x603e00: 0x24020070  addiu       $v0, $zero, 0x70
    ctx->pc = 0x603e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x603e04: 0x0  nop
    ctx->pc = 0x603e04u;
    // NOP
label_603e08:
    // 0x603e08: 0x2221818  mult        $v1, $s1, $v0
    ctx->pc = 0x603e08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x603e0c: 0x7e1021  addu        $v0, $v1, $fp
    ctx->pc = 0x603e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x603e10: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x603e10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x603e14: 0x10c00050  beqz        $a2, . + 4 + (0x50 << 2)
    ctx->pc = 0x603E14u;
    {
        const bool branch_taken_0x603e14 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x603E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603E14u;
        // 0x603e18: 0x26370001  addiu       $s7, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x603e14) {
            ctx->pc = 0x603F58u;
            goto label_603f58;
        }
    }
    ctx->pc = 0x603E1Cu;
    // 0x603e1c: 0xc4d401b0  lwc1        $f20, 0x1B0($a2)
    ctx->pc = 0x603e1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x603e20: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x603e20u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x603e24: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x603e24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x603e28: 0x27b3005c  addiu       $s3, $sp, 0x5C
    ctx->pc = 0x603e28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x603e2c: 0x24150070  addiu       $s5, $zero, 0x70
    ctx->pc = 0x603e2cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x603e30: 0x2551018  mult        $v0, $s2, $s5
    ctx->pc = 0x603e30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x603e34: 0x0  nop
    ctx->pc = 0x603e34u;
    // NOP
label_603e38:
    // 0x603e38: 0x538821  addu        $s1, $v0, $s3
    ctx->pc = 0x603e38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x603e3c: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x603e3cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x603e40: 0x12000041  beqz        $s0, . + 4 + (0x41 << 2)
    ctx->pc = 0x603E40u;
    {
        const bool branch_taken_0x603e40 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x603E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603E40u;
        // 0x603e44: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x603e40) {
            ctx->pc = 0x603F48u;
            goto label_603f48;
        }
    }
    ctx->pc = 0x603E48u;
    // 0x603e48: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x603E48u;
    SET_GPR_U32(ctx, 31, 0x603E50u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x603E48u, 0x603E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603E50u;
label_603e50:
    // 0x603e50: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x603e50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x603e54: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x603e54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x603e58: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x603e58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x603e5c: 0xafa30ab0  sw          $v1, 0xAB0($sp)
    ctx->pc = 0x603e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2736), GPR_U32(ctx, 3));
    // 0x603e60: 0xafa20ab4  sw          $v0, 0xAB4($sp)
    ctx->pc = 0x603e60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 2740), GPR_U32(ctx, 2));
    // 0x603e64: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x603e64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x603e68: 0xc7a10ab4  lwc1        $f1, 0xAB4($sp)
    ctx->pc = 0x603e68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 2740)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x603e6c: 0xc7a20ac4  lwc1        $f2, 0xAC4($sp)
    ctx->pc = 0x603e6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 2756)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x603e70: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x603e70u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x603e74: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x603e74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x603e78: 0x0  nop
    ctx->pc = 0x603e78u;
    // NOP
    // 0x603e7c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x603E7Cu;
    {
        const bool branch_taken_0x603e7c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x603E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603E7Cu;
        // 0x603e80: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x603e7c) {
            ctx->pc = 0x603E88u;
            goto label_603e88;
        }
    }
    ctx->pc = 0x603E84u;
    // 0x603e84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x603e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_603e88:
    // 0x603e88: 0x1080002e  beqz        $a0, . + 4 + (0x2E << 2)
    ctx->pc = 0x603E88u;
    {
        const bool branch_taken_0x603e88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x603E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603E88u;
        // 0x603e8c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x603e88) {
            ctx->pc = 0x603F44u;
            goto label_603f44;
        }
    }
    ctx->pc = 0x603E90u;
    // 0x603e90: 0x12c20003  beq         $s6, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x603E90u;
    {
        const bool branch_taken_0x603e90 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x603E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603E90u;
        // 0x603e94: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x603e90) {
            ctx->pc = 0x603EA0u;
            goto label_603ea0;
        }
    }
    ctx->pc = 0x603E98u;
    // 0x603e98: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x603E98u;
    SET_GPR_U32(ctx, 31, 0x603EA0u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x603E98u, 0x603EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603EA0u;
label_603ea0:
    // 0x603ea0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x603ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x603ea4: 0xc7a00ac0  lwc1        $f0, 0xAC0($sp)
    ctx->pc = 0x603ea4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 2752)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x603ea8: 0xc44101b0  lwc1        $f1, 0x1B0($v0)
    ctx->pc = 0x603ea8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x603eac: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x603eacu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x603eb0: 0x0  nop
    ctx->pc = 0x603eb0u;
    // NOP
    // 0x603eb4: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x603EB4u;
    {
        const bool branch_taken_0x603eb4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x603eb4) {
            ctx->pc = 0x603ECCu;
            goto label_603ecc;
        }
    }
    ctx->pc = 0x603EBCu;
    // 0x603ebc: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x603ebcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x603ec0: 0x0  nop
    ctx->pc = 0x603ec0u;
    // NOP
    // 0x603ec4: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x603EC4u;
    {
        const bool branch_taken_0x603ec4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x603EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603EC4u;
        // 0x603ec8: 0x2551818  mult        $v1, $s2, $s5 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x603ec4) {
            ctx->pc = 0x603EECu;
            goto label_603eec;
        }
    }
    ctx->pc = 0x603ECCu;
label_603ecc:
    // 0x603ecc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x603eccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x603ed0: 0x0  nop
    ctx->pc = 0x603ed0u;
    // NOP
    // 0x603ed4: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x603ED4u;
    {
        const bool branch_taken_0x603ed4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x603ed4) {
            ctx->pc = 0x603F10u;
            goto label_603f10;
        }
    }
    ctx->pc = 0x603EDCu;
    // 0x603edc: 0x4600a036  c.le.s      $f20, $f0
    ctx->pc = 0x603edcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x603ee0: 0x0  nop
    ctx->pc = 0x603ee0u;
    // NOP
    // 0x603ee4: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x603EE4u;
    {
        const bool branch_taken_0x603ee4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x603EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603EE4u;
        // 0x603ee8: 0x2551818  mult        $v1, $s2, $s5 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x603ee4) {
            ctx->pc = 0x603F10u;
            goto label_603f10;
        }
    }
    ctx->pc = 0x603EECu;
label_603eec:
    // 0x603eec: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x603eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x603ef0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x603ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x603ef4: 0xc46001b0  lwc1        $f0, 0x1B0($v1)
    ctx->pc = 0x603ef4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x603ef8: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x603ef8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x603efc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x603efcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x603f00: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x603f00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x603f04: 0x0  nop
    ctx->pc = 0x603f04u;
    // NOP
    // 0x603f08: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x603F08u;
    {
        const bool branch_taken_0x603f08 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x603f08) {
            ctx->pc = 0x603F0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x603F08u;
            // 0x603f0c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x603F10u;
            goto label_603f10;
        }
    }
    ctx->pc = 0x603F10u;
label_603f10:
    // 0x603f10: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x603F10u;
    {
        const bool branch_taken_0x603f10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x603F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603F10u;
        // 0x603f14: 0x2551018  mult        $v0, $s2, $s5 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x603f10) {
            ctx->pc = 0x603F44u;
            goto label_603f44;
        }
    }
    ctx->pc = 0x603F18u;
    // 0x603f18: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x603f18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x603f1c: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x603f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x603f20: 0x2412000c  addiu       $s2, $zero, 0xC
    ctx->pc = 0x603f20u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x603f24: 0x538021  addu        $s0, $v0, $s3
    ctx->pc = 0x603f24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x603f28: 0xc181632  jal         func_6058C8
    ctx->pc = 0x603F28u;
    SET_GPR_U32(ctx, 31, 0x603F30u);
    ctx->pc = 0x603F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x603F28u;
    // 0x603f2c: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x603F28u, 0x603F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603F30u;
label_603f30:
    // 0x603f30: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x603f30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x603f34: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x603f34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x603f38: 0xc18168a  jal         func_605A28
    ctx->pc = 0x603F38u;
    SET_GPR_U32(ctx, 31, 0x603F40u);
    ctx->pc = 0x603F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x603F38u;
    // 0x603f3c: 0x8e850000  lw          $a1, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605A28u, 0x603F38u, 0x603F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603F40u;
label_603f40:
    // 0x603f40: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x603f40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_603f44:
    // 0x603f44: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x603f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_603f48:
    // 0x603f48: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x603f48u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x603f4c: 0x2e43000c  sltiu       $v1, $s2, 0xC
    ctx->pc = 0x603f4cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x603f50: 0x1460ffb9  bnez        $v1, . + 4 + (-0x47 << 2)
    ctx->pc = 0x603F50u;
    {
        const bool branch_taken_0x603f50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x603F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603F50u;
        // 0x603f54: 0x2551018  mult        $v0, $s2, $s5 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x603f50) {
            ctx->pc = 0x603E38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_603e38;
        }
    }
    ctx->pc = 0x603F58u;
label_603f58:
    // 0x603f58: 0x32f100ff  andi        $s1, $s7, 0xFF
    ctx->pc = 0x603f58u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x603f5c: 0x2e22000c  sltiu       $v0, $s1, 0xC
    ctx->pc = 0x603f5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x603f60: 0x1440ffa9  bnez        $v0, . + 4 + (-0x57 << 2)
    ctx->pc = 0x603F60u;
    {
        const bool branch_taken_0x603f60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x603F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603F60u;
        // 0x603f64: 0x24020070  addiu       $v0, $zero, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x603f60) {
            ctx->pc = 0x603E08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_603e08;
        }
    }
    ctx->pc = 0x603F68u;
    // 0x603f68: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x603F68u;
    SET_GPR_U32(ctx, 31, 0x603F70u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x603F68u, 0x603F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603F70u;
label_603f70:
    // 0x603f70: 0x1040004b  beqz        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x603F70u;
    {
        const bool branch_taken_0x603f70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x603F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603F70u;
        // 0x603f74: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x603f70) {
            ctx->pc = 0x6040A0u;
            goto label_6040a0;
        }
    }
    ctx->pc = 0x603F78u;
    // 0x603f78: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x603f78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x603f7c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x603f7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x603f80: 0x24120070  addiu       $s2, $zero, 0x70
    ctx->pc = 0x603f80u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x603f84: 0x2321818  mult        $v1, $s1, $s2
    ctx->pc = 0x603f84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_603f88:
    // 0x603f88: 0x7e1021  addu        $v0, $v1, $fp
    ctx->pc = 0x603f88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x603f8c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x603f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x603f90: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x603F90u;
    {
        const bool branch_taken_0x603f90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x603F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603F90u;
        // 0x603f94: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x603f90) {
            ctx->pc = 0x60408Cu;
            goto label_60408c;
        }
    }
    ctx->pc = 0x603F98u;
    // 0x603f98: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x603F98u;
    SET_GPR_U32(ctx, 31, 0x603FA0u);
    ctx->pc = 0x603F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x603F98u;
    // 0x603f9c: 0xc45401b0  lwc1        $f20, 0x1B0($v0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x603F98u, 0x603FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603FA0u;
label_603fa0:
    // 0x603fa0: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x603FA0u;
    {
        const bool branch_taken_0x603fa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x603fa0) {
            ctx->pc = 0x603FF0u;
            goto label_603ff0;
        }
    }
    ctx->pc = 0x603FA8u;
    // 0x603fa8: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x603FA8u;
    SET_GPR_U32(ctx, 31, 0x603FB0u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x603FA8u, 0x603FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603FB0u;
label_603fb0:
    // 0x603fb0: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x603fb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x603fb4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x603FB4u;
    {
        const bool branch_taken_0x603fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x603fb4) {
            ctx->pc = 0x603FF0u;
            goto label_603ff0;
        }
    }
    ctx->pc = 0x603FBCu;
    // 0x603fbc: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x603FBCu;
    SET_GPR_U32(ctx, 31, 0x603FC4u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x603FBCu, 0x603FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603FC4u;
label_603fc4:
    // 0x603fc4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x603FC4u;
    {
        const bool branch_taken_0x603fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x603FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603FC4u;
        // 0x603fc8: 0xc7a00aa0  lwc1        $f0, 0xAA0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 2720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x603fc4) {
            ctx->pc = 0x603FE0u;
            goto label_603fe0;
        }
    }
    ctx->pc = 0x603FCCu;
    // 0x603fcc: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x603FCCu;
    SET_GPR_U32(ctx, 31, 0x603FD4u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x603FCCu, 0x603FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603FD4u;
label_603fd4:
    // 0x603fd4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x603fd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x603fd8: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x603FD8u;
    {
        const bool branch_taken_0x603fd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x603FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x603FD8u;
        // 0x603fdc: 0xc7a00aa0  lwc1        $f0, 0xAA0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 2720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x603fd8) {
            ctx->pc = 0x604048u;
            goto label_604048;
        }
    }
    ctx->pc = 0x603FE0u;
label_603fe0:
    // 0x603fe0: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x603fe0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x603fe4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x603fe4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x603fe8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x603FE8u;
    {
        const bool branch_taken_0x603fe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x603fe8) {
            ctx->pc = 0x604050u;
            goto label_604050;
        }
    }
    ctx->pc = 0x603FF0u;
label_603ff0:
    // 0x603ff0: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x603FF0u;
    SET_GPR_U32(ctx, 31, 0x603FF8u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x603FF0u, 0x603FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x603FF8u;
label_603ff8:
    // 0x603ff8: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x603FF8u;
    {
        const bool branch_taken_0x603ff8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x603ff8) {
            ctx->pc = 0x60405Cu;
            goto label_60405c;
        }
    }
    ctx->pc = 0x604000u;
    // 0x604000: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x604000u;
    SET_GPR_U32(ctx, 31, 0x604008u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x604000u, 0x604008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604008u;
label_604008:
    // 0x604008: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x604008u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x60400c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x60400Cu;
    {
        const bool branch_taken_0x60400c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x60400c) {
            ctx->pc = 0x60405Cu;
            goto label_60405c;
        }
    }
    ctx->pc = 0x604014u;
    // 0x604014: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x604014u;
    SET_GPR_U32(ctx, 31, 0x60401Cu);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x604014u, 0x60401Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60401Cu;
label_60401c:
    // 0x60401c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x60401Cu;
    {
        const bool branch_taken_0x60401c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x604020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60401Cu;
        // 0x604020: 0xc7a00aa0  lwc1        $f0, 0xAA0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 2720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60401c) {
            ctx->pc = 0x604048u;
            goto label_604048;
        }
    }
    ctx->pc = 0x604024u;
    // 0x604024: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x604024u;
    SET_GPR_U32(ctx, 31, 0x60402Cu);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x604024u, 0x60402Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60402Cu;
label_60402c:
    // 0x60402c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x60402cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x604030: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x604030u;
    {
        const bool branch_taken_0x604030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x604034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604030u;
        // 0x604034: 0xc7a00aa0  lwc1        $f0, 0xAA0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 2720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x604030) {
            ctx->pc = 0x604048u;
            goto label_604048;
        }
    }
    ctx->pc = 0x604038u;
    // 0x604038: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x604038u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x60403c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x60403cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x604040: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x604040u;
    {
        const bool branch_taken_0x604040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x604040) {
            ctx->pc = 0x604050u;
            goto label_604050;
        }
    }
    ctx->pc = 0x604048u;
label_604048:
    // 0x604048: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x604048u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x60404c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x60404cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_604050:
    // 0x604050: 0x0  nop
    ctx->pc = 0x604050u;
    // NOP
    // 0x604054: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x604054u;
    {
        const bool branch_taken_0x604054 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x604054) {
            ctx->pc = 0x604058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x604054u;
            // 0x604058: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60405Cu;
            goto label_60405c;
        }
    }
    ctx->pc = 0x60405Cu;
label_60405c:
    // 0x60405c: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x60405Cu;
    {
        const bool branch_taken_0x60405c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x604060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60405Cu;
        // 0x604060: 0x2321018  mult        $v0, $s1, $s2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x60405c) {
            ctx->pc = 0x60408Cu;
            goto label_60408c;
        }
    }
    ctx->pc = 0x604064u;
    // 0x604064: 0x5e8021  addu        $s0, $v0, $fp
    ctx->pc = 0x604064u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x604068: 0xc181852  jal         func_606148
    ctx->pc = 0x604068u;
    SET_GPR_U32(ctx, 31, 0x604070u);
    ctx->pc = 0x60406Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604068u;
    // 0x60406c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606148u, 0x604068u, 0x604070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604070u;
label_604070:
    // 0x604070: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x604070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x604074: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x604074u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604078: 0xc181632  jal         func_6058C8
    ctx->pc = 0x604078u;
    SET_GPR_U32(ctx, 31, 0x604080u);
    ctx->pc = 0x60407Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604078u;
    // 0x60407c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x604078u, 0x604080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604080u;
label_604080:
    // 0x604080: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x604080u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x604084: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x604084u;
    SET_GPR_U32(ctx, 31, 0x60408Cu);
    ctx->pc = 0x604088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604084u;
    // 0x604088: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x604084u, 0x60408Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60408Cu;
label_60408c:
    // 0x60408c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x60408cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x604090: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x604090u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x604094: 0x2e23000c  sltiu       $v1, $s1, 0xC
    ctx->pc = 0x604094u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x604098: 0x1460ffbb  bnez        $v1, . + 4 + (-0x45 << 2)
    ctx->pc = 0x604098u;
    {
        const bool branch_taken_0x604098 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x60409Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604098u;
        // 0x60409c: 0x2321818  mult        $v1, $s1, $s2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x604098) {
            ctx->pc = 0x603F88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_603f88;
        }
    }
    ctx->pc = 0x6040A0u;
label_6040a0:
    // 0x6040a0: 0x8f829b88  lw          $v0, -0x6478($gp)
    ctx->pc = 0x6040a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
    // 0x6040a4: 0x7bb00b60  lq          $s0, 0xB60($sp)
    ctx->pc = 0x6040a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 2912)));
    // 0x6040a8: 0x7bb10b50  lq          $s1, 0xB50($sp)
    ctx->pc = 0x6040a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 2896)));
    // 0x6040ac: 0x7bb20b40  lq          $s2, 0xB40($sp)
    ctx->pc = 0x6040acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 2880)));
    // 0x6040b0: 0x7bb30b30  lq          $s3, 0xB30($sp)
    ctx->pc = 0x6040b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 2864)));
    // 0x6040b4: 0x7bb40b20  lq          $s4, 0xB20($sp)
    ctx->pc = 0x6040b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 2848)));
    // 0x6040b8: 0x7bb50b10  lq          $s5, 0xB10($sp)
    ctx->pc = 0x6040b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 2832)));
    // 0x6040bc: 0x7bb60b00  lq          $s6, 0xB00($sp)
    ctx->pc = 0x6040bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 2816)));
    // 0x6040c0: 0x7bb70af0  lq          $s7, 0xAF0($sp)
    ctx->pc = 0x6040c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 2800)));
    // 0x6040c4: 0x7bbe0ae0  lq          $fp, 0xAE0($sp)
    ctx->pc = 0x6040c4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 2784)));
    // 0x6040c8: 0xdfbf0ad0  ld          $ra, 0xAD0($sp)
    ctx->pc = 0x6040c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2768)));
    // 0x6040cc: 0xc7b50b78  lwc1        $f21, 0xB78($sp)
    ctx->pc = 0x6040ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 2936)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x6040d0: 0xc7b40b70  lwc1        $f20, 0xB70($sp)
    ctx->pc = 0x6040d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 2928)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6040d4: 0xa0400058  sb          $zero, 0x58($v0)
    ctx->pc = 0x6040d4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 88), (uint8_t)GPR_U32(ctx, 0));
    // 0x6040d8: 0x3e00008  jr          $ra
    ctx->pc = 0x6040D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6040DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6040D8u;
        // 0x6040dc: 0x27bd0b80  addiu       $sp, $sp, 0xB80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2944));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6040D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6040E0u;
}
