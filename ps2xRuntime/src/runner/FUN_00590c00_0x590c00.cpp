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

// Function: FUN_00590c00
// Address: 0x590c00 - 0x590e50
void FUN_00590c00_0x590c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00590c00_0x590c00");
#endif

    switch (ctx->pc) {
        case 0x590c34u: goto label_590c34;
        case 0x590c3cu: goto label_590c3c;
        case 0x590c44u: goto label_590c44;
        case 0x590c50u: goto label_590c50;
        case 0x590c64u: goto label_590c64;
        case 0x590c88u: goto label_590c88;
        case 0x590cb0u: goto label_590cb0;
        case 0x590cbcu: goto label_590cbc;
        case 0x590cc8u: goto label_590cc8;
        case 0x590cd0u: goto label_590cd0;
        case 0x590d20u: goto label_590d20;
        case 0x590d2cu: goto label_590d2c;
        case 0x590d58u: goto label_590d58;
        case 0x590db0u: goto label_590db0;
        case 0x590dd4u: goto label_590dd4;
        case 0x590e20u: goto label_590e20;
        default: break;
    }

    ctx->pc = 0x590c00u;

    // 0x590c00: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x590c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x590c04: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x590c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x590c08: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x590c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x590c0c: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x590c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x590c10: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x590c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x590c14: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x590c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x590c18: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x590c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x590c1c: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x590c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x590c20: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x590c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x590c24: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x590c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x590c28: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x590c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x590c2c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x590C2Cu;
    SET_GPR_U32(ctx, 31, 0x590C34u);
    ctx->pc = 0x590C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590C2Cu;
    // 0x590c30: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x590C2Cu, 0x590C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590C34u;
label_590c34:
    // 0x590c34: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x590C34u;
    SET_GPR_U32(ctx, 31, 0x590C3Cu);
    ctx->pc = 0x590C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590C34u;
    // 0x590c38: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x590C34u, 0x590C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590C3Cu;
label_590c3c:
    // 0x590c3c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x590C3Cu;
    SET_GPR_U32(ctx, 31, 0x590C44u);
    ctx->pc = 0x590C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590C3Cu;
    // 0x590c40: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x590C3Cu, 0x590C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590C44u;
label_590c44:
    // 0x590c44: 0x9045156a  lbu         $a1, 0x156A($v0)
    ctx->pc = 0x590c44u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5482)));
    // 0x590c48: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x590C48u;
    SET_GPR_U32(ctx, 31, 0x590C50u);
    ctx->pc = 0x590C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590C48u;
    // 0x590c4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x590C48u, 0x590C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590C50u;
label_590c50:
    // 0x590c50: 0x8ea30264  lw          $v1, 0x264($s5)
    ctx->pc = 0x590c50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 612)));
    // 0x590c54: 0x26a40238  addiu       $a0, $s5, 0x238
    ctx->pc = 0x590c54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 568));
    // 0x590c58: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x590c58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x590c5c: 0xc162ece  jal         func_58BB38
    ctx->pc = 0x590C5Cu;
    SET_GPR_U32(ctx, 31, 0x590C64u);
    ctx->pc = 0x590C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590C5Cu;
    // 0x590c60: 0x2c770001  sltiu       $s7, $v1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x58BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58BB38u, 0x590C5Cu, 0x590C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590C64u;
label_590c64:
    // 0x590c64: 0xc6a00134  lwc1        $f0, 0x134($s5)
    ctx->pc = 0x590c64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 308)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x590c68: 0xc6a10138  lwc1        $f1, 0x138($s5)
    ctx->pc = 0x590c68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 312)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x590c6c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x590c6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x590c70: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x590c70u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x590c74: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x590c74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x590c78: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x590c78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x590c7c: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x590c7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x590c80: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x590C80u;
    SET_GPR_U32(ctx, 31, 0x590C88u);
    ctx->pc = 0x590C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590C80u;
    // 0x590c84: 0xe7a20018  swc1        $f2, 0x18($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x590C80u, 0x590C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590C88u;
label_590c88:
    // 0x590c88: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x590C88u;
    {
        const bool branch_taken_0x590c88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x590C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590C88u;
        // 0x590c8c: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x590c88) {
            ctx->pc = 0x590CA4u;
            goto label_590ca4;
        }
    }
    ctx->pc = 0x590C90u;
    // 0x590c90: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x590c90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x590c94: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x590c94u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x590c98: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x590c98u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x590c9c: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x590c9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x590ca0: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x590ca0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_590ca4:
    // 0x590ca4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x590ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x590ca8: 0xc163b46  jal         func_58ED18
    ctx->pc = 0x590CA8u;
    SET_GPR_U32(ctx, 31, 0x590CB0u);
    ctx->pc = 0x590CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590CA8u;
    // 0x590cac: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58ED18u, 0x590CA8u, 0x590CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590CB0u;
label_590cb0:
    // 0x590cb0: 0x8eb40260  lw          $s4, 0x260($s5)
    ctx->pc = 0x590cb0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 608)));
    // 0x590cb4: 0xc18194c  jal         func_606530
    ctx->pc = 0x590CB4u;
    SET_GPR_U32(ctx, 31, 0x590CBCu);
    ctx->pc = 0x590CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590CB4u;
    // 0x590cb8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606530u, 0x590CB4u, 0x590CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590CBCu;
label_590cbc:
    // 0x590cbc: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x590cbcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590cc0: 0xc131d0e  jal         func_4C7438
    ctx->pc = 0x590CC0u;
    SET_GPR_U32(ctx, 31, 0x590CC8u);
    ctx->pc = 0x590CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590CC0u;
    // 0x590cc4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C7438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C7438u, 0x590CC0u, 0x590CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590CC8u;
label_590cc8:
    // 0x590cc8: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x590cc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x590ccc: 0x27be0004  addiu       $fp, $sp, 0x4
    ctx->pc = 0x590cccu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
label_590cd0:
    // 0x590cd0: 0x8a820003  lwl         $v0, 0x3($s4)
    ctx->pc = 0x590cd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x590cd4: 0x9a820000  lwr         $v0, 0x0($s4)
    ctx->pc = 0x590cd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x590cd8: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x590cd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x590cdc: 0x26930004  addiu       $s3, $s4, 0x4
    ctx->pc = 0x590cdcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x590ce0: 0xbba20000  swr         $v0, 0x0($sp)
    ctx->pc = 0x590ce0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x590ce4: 0x8a820007  lwl         $v0, 0x7($s4)
    ctx->pc = 0x590ce4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x590ce8: 0x9a820004  lwr         $v0, 0x4($s4)
    ctx->pc = 0x590ce8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x590cec: 0xaba20007  swl         $v0, 0x7($sp)
    ctx->pc = 0x590cecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x590cf0: 0xbba20004  swr         $v0, 0x4($sp)
    ctx->pc = 0x590cf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 4); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x590cf4: 0x92a2027d  lbu         $v0, 0x27D($s5)
    ctx->pc = 0x590cf4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 637)));
    // 0x590cf8: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x590cf8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x590cfc: 0x93a40004  lbu         $a0, 0x4($sp)
    ctx->pc = 0x590cfcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x590d00: 0x3063007f  andi        $v1, $v1, 0x7F
    ctx->pc = 0x590d00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)127);
    // 0x590d04: 0x3084007f  andi        $a0, $a0, 0x7F
    ctx->pc = 0x590d04u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)127);
    // 0x590d08: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x590d08u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x590d0c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x590D0Cu;
    {
        const bool branch_taken_0x590d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x590D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590D0Cu;
        // 0x590d10: 0xa3a40004  sb          $a0, 0x4($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 4), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x590d0c) {
            ctx->pc = 0x590D2Cu;
            goto label_590d2c;
        }
    }
    ctx->pc = 0x590D14u;
    // 0x590d14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x590d14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590d18: 0xc12e3e8  jal         func_4B8FA0
    ctx->pc = 0x590D18u;
    SET_GPR_U32(ctx, 31, 0x590D20u);
    ctx->pc = 0x590D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590D18u;
    // 0x590d1c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8FA0u, 0x590D18u, 0x590D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590D20u;
label_590d20:
    // 0x590d20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x590d20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590d24: 0xc12e3e8  jal         func_4B8FA0
    ctx->pc = 0x590D24u;
    SET_GPR_U32(ctx, 31, 0x590D2Cu);
    ctx->pc = 0x590D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590D24u;
    // 0x590d28: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8FA0u, 0x590D24u, 0x590D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590D2Cu;
label_590d2c:
    // 0x590d2c: 0x92820000  lbu         $v0, 0x0($s4)
    ctx->pc = 0x590d2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x590d30: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x590d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590d34: 0x8fa80020  lw          $t0, 0x20($sp)
    ctx->pc = 0x590d34u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x590d38: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x590d38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590d3c: 0x211c2  srl         $v0, $v0, 7
    ctx->pc = 0x590d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 7));
    // 0x590d40: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x590d40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x590d44: 0x38510001  xori        $s1, $v0, 0x1
    ctx->pc = 0x590d44u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x590d48: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x590d48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590d4c: 0x2e0482d  daddu       $t1, $s7, $zero
    ctx->pc = 0x590d4cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590d50: 0xc1641ae  jal         func_5906B8
    ctx->pc = 0x590D50u;
    SET_GPR_U32(ctx, 31, 0x590D58u);
    ctx->pc = 0x590D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590D50u;
    // 0x590d54: 0x260a02d  daddu       $s4, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5906B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5906B8u, 0x590D50u, 0x590D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590D58u;
label_590d58:
    // 0x590d58: 0x2221024  and         $v0, $s1, $v0
    ctx->pc = 0x590d58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & GPR_U64(ctx, 2));
    // 0x590d5c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x590d5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x590d60: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x590d60u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x590d64: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x590d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x590d68: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x590D68u;
    {
        const bool branch_taken_0x590d68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x590D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590D68u;
        // 0x590d6c: 0x28620063  slti        $v0, $v1, 0x63 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)99) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x590d68) {
            ctx->pc = 0x590D88u;
            goto label_590d88;
        }
    }
    ctx->pc = 0x590D70u;
    // 0x590d70: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x590d70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x590d74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x590d74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x590d78: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x590d78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x590d7c: 0x62880b  movn        $s1, $v1, $v0
    ctx->pc = 0x590d7cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x590d80: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x590d80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x590d84: 0x28620063  slti        $v0, $v1, 0x63
    ctx->pc = 0x590d84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)99) ? 1 : 0);
label_590d88:
    // 0x590d88: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x590D88u;
    {
        const bool branch_taken_0x590d88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x590D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590D88u;
        // 0x590d8c: 0x28620060  slti        $v0, $v1, 0x60 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)96) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x590d88) {
            ctx->pc = 0x590DF8u;
            goto label_590df8;
        }
    }
    ctx->pc = 0x590D90u;
    // 0x590d90: 0x5440001a  bnel        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x590D90u;
    {
        const bool branch_taken_0x590d90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x590d90) {
            ctx->pc = 0x590D94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x590D90u;
            // 0x590d94: 0x92620000  lbu         $v0, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x590DFCu;
            goto label_590dfc;
        }
    }
    ctx->pc = 0x590D98u;
    // 0x590d98: 0x12e00017  beqz        $s7, . + 4 + (0x17 << 2)
    ctx->pc = 0x590D98u;
    {
        const bool branch_taken_0x590d98 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x590D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590D98u;
        // 0x590d9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x590d98) {
            ctx->pc = 0x590DF8u;
            goto label_590df8;
        }
    }
    ctx->pc = 0x590DA0u;
    // 0x590da0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x590da0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590da4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x590da4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x590da8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x590DA8u;
    SET_GPR_U32(ctx, 31, 0x590DB0u);
    ctx->pc = 0x590DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590DA8u;
    // 0x590dac: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x590DA8u, 0x590DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590DB0u;
label_590db0:
    // 0x590db0: 0x3410ffff  ori         $s0, $zero, 0xFFFF
    ctx->pc = 0x590db0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x590db4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x590db4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590db8: 0x56500010  bnel        $s2, $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x590DB8u;
    {
        const bool branch_taken_0x590db8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        if (branch_taken_0x590db8) {
            ctx->pc = 0x590DBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x590DB8u;
            // 0x590dbc: 0x92620000  lbu         $v0, 0x0($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x590DFCu;
            goto label_590dfc;
        }
    }
    ctx->pc = 0x590DC0u;
    // 0x590dc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x590dc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590dc4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x590dc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590dc8: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x590dc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x590dcc: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x590DCCu;
    SET_GPR_U32(ctx, 31, 0x590DD4u);
    ctx->pc = 0x590DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590DCCu;
    // 0x590dd0: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x590DCCu, 0x590DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590DD4u;
label_590dd4:
    // 0x590dd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x590dd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590dd8: 0x12120006  beq         $s0, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x590DD8u;
    {
        const bool branch_taken_0x590dd8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        ctx->pc = 0x590DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590DD8u;
        // 0x590ddc: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x590dd8) {
            ctx->pc = 0x590DF4u;
            goto label_590df4;
        }
    }
    ctx->pc = 0x590DE0u;
    // 0x590de0: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x590de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x590de4: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x590de4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x590de8: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x590de8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x590dec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x590DECu;
    {
        const bool branch_taken_0x590dec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x590DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590DECu;
        // 0x590df0: 0x3880b  movn        $s1, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x590dec) {
            ctx->pc = 0x590DF8u;
            goto label_590df8;
        }
    }
    ctx->pc = 0x590DF4u;
label_590df4:
    // 0x590df4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x590df4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_590df8:
    // 0x590df8: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x590df8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_590dfc:
    // 0x590dfc: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x590DFCu;
    {
        const bool branch_taken_0x590dfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x590E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590DFCu;
        // 0x590e00: 0x32220001  andi        $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x590dfc) {
            ctx->pc = 0x590E08u;
            goto label_590e08;
        }
    }
    ctx->pc = 0x590E04u;
    // 0x590e04: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x590e04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_590e08:
    // 0x590e08: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x590e08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590e0c: 0x1620ffb0  bnez        $s1, . + 4 + (-0x50 << 2)
    ctx->pc = 0x590E0Cu;
    {
        const bool branch_taken_0x590e0c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x590E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590E0Cu;
        // 0x590e10: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x590e0c) {
            ctx->pc = 0x590CD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_590cd0;
        }
    }
    ctx->pc = 0x590E14u;
    // 0x590e14: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x590e14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x590e18: 0xc164274  jal         func_5909D0
    ctx->pc = 0x590E18u;
    SET_GPR_U32(ctx, 31, 0x590E20u);
    ctx->pc = 0x590E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x590E18u;
    // 0x590e1c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5909D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5909D0u, 0x590E18u, 0x590E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x590E20u;
label_590e20:
    // 0x590e20: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x590e20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x590e24: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x590e24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x590e28: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x590e28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x590e2c: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x590e2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x590e30: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x590e30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x590e34: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x590e34u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x590e38: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x590e38u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x590e3c: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x590e3cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x590e40: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x590e40u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x590e44: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x590e44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x590e48: 0x3e00008  jr          $ra
    ctx->pc = 0x590E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x590E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x590E48u;
        // 0x590e4c: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x590E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x590E50u;
}
