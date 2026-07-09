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

// Function: FUN_00556dc0
// Address: 0x556dc0 - 0x556f80
void FUN_00556dc0_0x556dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00556dc0_0x556dc0");
#endif

    switch (ctx->pc) {
        case 0x556df0u: goto label_556df0;
        case 0x556e30u: goto label_556e30;
        case 0x556e3cu: goto label_556e3c;
        case 0x556e44u: goto label_556e44;
        case 0x556e4cu: goto label_556e4c;
        case 0x556e54u: goto label_556e54;
        case 0x556e64u: goto label_556e64;
        case 0x556e80u: goto label_556e80;
        case 0x556f00u: goto label_556f00;
        case 0x556f0cu: goto label_556f0c;
        case 0x556f24u: goto label_556f24;
        case 0x556f34u: goto label_556f34;
        case 0x556f40u: goto label_556f40;
        case 0x556f58u: goto label_556f58;
        case 0x556f60u: goto label_556f60;
        default: break;
    }

    ctx->pc = 0x556dc0u;

    // 0x556dc0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x556dc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x556dc4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x556dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x556dc8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x556dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x556dcc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x556dccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556dd0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x556dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x556dd4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x556dd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556dd8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x556dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x556ddc: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x556ddcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556de0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x556de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x556de4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x556de4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x556de8: 0xc155694  jal         func_555A50
    ctx->pc = 0x556DE8u;
    SET_GPR_U32(ctx, 31, 0x556DF0u);
    ctx->pc = 0x556DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556DE8u;
    // 0x556dec: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x555A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x555A50u, 0x556DE8u, 0x556DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556DF0u;
label_556df0:
    // 0x556df0: 0x1040005b  beqz        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x556DF0u;
    {
        const bool branch_taken_0x556df0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x556DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556DF0u;
        // 0x556df4: 0x3c100092  lui         $s0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556df0) {
            ctx->pc = 0x556F60u;
            goto label_556f60;
        }
    }
    ctx->pc = 0x556DF8u;
    // 0x556df8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x556df8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x556dfc: 0x2610c678  addiu       $s0, $s0, -0x3988
    ctx->pc = 0x556dfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294952568));
    // 0x556e00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x556e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556e04: 0xa2020764  sb          $v0, 0x764($s0)
    ctx->pc = 0x556e04u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1892), (uint8_t)GPR_U32(ctx, 2));
    // 0x556e08: 0xae120754  sw          $s2, 0x754($s0)
    ctx->pc = 0x556e08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1876), GPR_U32(ctx, 18));
    // 0x556e0c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x556e0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x556e10: 0xe6000718  swc1        $f0, 0x718($s0)
    ctx->pc = 0x556e10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1816), bits); }
    // 0x556e14: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x556e14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x556e18: 0xe601071c  swc1        $f1, 0x71C($s0)
    ctx->pc = 0x556e18u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1820), bits); }
    // 0x556e1c: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x556e1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x556e20: 0xe6000720  swc1        $f0, 0x720($s0)
    ctx->pc = 0x556e20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1824), bits); }
    // 0x556e24: 0xc6610004  lwc1        $f1, 0x4($s3)
    ctx->pc = 0x556e24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x556e28: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x556E28u;
    SET_GPR_U32(ctx, 31, 0x556E30u);
    ctx->pc = 0x556E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556E28u;
    // 0x556e2c: 0xe6010724  swc1        $f1, 0x724($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 1828), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x556E28u, 0x556E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556E30u;
label_556e30:
    // 0x556e30: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x556e30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x556e34: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x556E34u;
    SET_GPR_U32(ctx, 31, 0x556E3Cu);
    ctx->pc = 0x556E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556E34u;
    // 0x556e38: 0xae020744  sw          $v0, 0x744($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1860), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x556E34u, 0x556E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556E3Cu;
label_556e3c:
    // 0x556e3c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x556E3Cu;
    SET_GPR_U32(ctx, 31, 0x556E44u);
    ctx->pc = 0x556E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556E3Cu;
    // 0x556e40: 0xae02074c  sw          $v0, 0x74C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 1868), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x556E3Cu, 0x556E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556E44u;
label_556e44:
    // 0x556e44: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x556E44u;
    SET_GPR_U32(ctx, 31, 0x556E4Cu);
    ctx->pc = 0x556E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556E44u;
    // 0x556e48: 0xa202075b  sb          $v0, 0x75B($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1883), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x556E44u, 0x556E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556E4Cu;
label_556e4c:
    // 0x556e4c: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x556E4Cu;
    SET_GPR_U32(ctx, 31, 0x556E54u);
    ctx->pc = 0x556E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556E4Cu;
    // 0x556e50: 0xa202075c  sb          $v0, 0x75C($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1884), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x556E4Cu, 0x556E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556E54u;
label_556e54:
    // 0x556e54: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x556e54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556e58: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x556e58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556e5c: 0xc14df54  jal         func_537D50
    ctx->pc = 0x556E5Cu;
    SET_GPR_U32(ctx, 31, 0x556E64u);
    ctx->pc = 0x556E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556E5Cu;
    // 0x556e60: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x556E5Cu, 0x556E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556E64u;
label_556e64:
    // 0x556e64: 0xa612001c  sh          $s2, 0x1C($s0)
    ctx->pc = 0x556e64u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 18));
    // 0x556e68: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x556e68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x556e6c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x556e6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x556e70: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x556e70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x556e74: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x556e74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x556e78: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x556E78u;
    SET_GPR_U32(ctx, 31, 0x556E80u);
    ctx->pc = 0x556E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556E78u;
    // 0x556e7c: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x556E78u, 0x556E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556E80u;
label_556e80:
    // 0x556e80: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x556e80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x556e84: 0x2643ffd7  addiu       $v1, $s2, -0x29
    ctx->pc = 0x556e84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967255));
    // 0x556e88: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x556e88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x556e8c: 0x2c620011  sltiu       $v0, $v1, 0x11
    ctx->pc = 0x556e8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x556e90: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x556e90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x556e94: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x556e94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x556e98: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x556e98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x556e9c: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x556E9Cu;
    {
        const bool branch_taken_0x556e9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x556EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556E9Cu;
        // 0x556ea0: 0xe7a10000  swc1        $f1, 0x0($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x556e9c) {
            ctx->pc = 0x556F58u;
            goto label_556f58;
        }
    }
    ctx->pc = 0x556EA4u;
    // 0x556ea4: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x556ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x556ea8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x556ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x556eac: 0x24425560  addiu       $v0, $v0, 0x5560
    ctx->pc = 0x556eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21856));
    // 0x556eb0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x556eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x556eb4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x556eb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x556eb8: 0x800008  jr          $a0
    ctx->pc = 0x556EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x556EC0u: goto label_556ec0;
            case 0x556EDCu: goto label_556edc;
            case 0x556EF8u: goto label_556ef8;
            case 0x556F2Cu: goto label_556f2c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x556EB8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x556EC0u;
label_556ec0:
    // 0x556ec0: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x556ec0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x556ec4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x556ec4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556ec8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x556ec8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x556ecc: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x556eccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x556ed0: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x556ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x556ed4: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x556ED4u;
    {
        const bool branch_taken_0x556ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x556ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556ED4u;
        // 0x556ed8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556ed4) {
            ctx->pc = 0x556F1Cu;
            goto label_556f1c;
        }
    }
    ctx->pc = 0x556EDCu;
label_556edc:
    // 0x556edc: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x556edcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x556ee0: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x556ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x556ee4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x556ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x556ee8: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x556ee8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x556eec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x556eecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556ef0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x556EF0u;
    {
        const bool branch_taken_0x556ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x556EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556EF0u;
        // 0x556ef4: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x556ef0) {
            ctx->pc = 0x556F1Cu;
            goto label_556f1c;
        }
    }
    ctx->pc = 0x556EF8u;
label_556ef8:
    // 0x556ef8: 0xc1783c8  jal         func_5E0F20
    ctx->pc = 0x556EF8u;
    SET_GPR_U32(ctx, 31, 0x556F00u);
    ctx->pc = 0x5E0F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F20u, 0x556EF8u, 0x556F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556F00u;
label_556f00:
    // 0x556f00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x556f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556f04: 0xc14df54  jal         func_537D50
    ctx->pc = 0x556F04u;
    SET_GPR_U32(ctx, 31, 0x556F0Cu);
    ctx->pc = 0x556F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556F04u;
    // 0x556f08: 0x26050004  addiu       $a1, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x556F04u, 0x556F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556F0Cu;
label_556f0c:
    // 0x556f0c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x556f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x556f10: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x556f10u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x556f14: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x556f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x556f18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x556f18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_556f1c:
    // 0x556f1c: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x556F1Cu;
    SET_GPR_U32(ctx, 31, 0x556F24u);
    ctx->pc = 0x556F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556F1Cu;
    // 0x556f20: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x556F1Cu, 0x556F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556F24u;
label_556f24:
    // 0x556f24: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x556F24u;
    {
        const bool branch_taken_0x556f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x556f24) {
            ctx->pc = 0x556F58u;
            goto label_556f58;
        }
    }
    ctx->pc = 0x556F2Cu;
label_556f2c:
    // 0x556f2c: 0xc1783c8  jal         func_5E0F20
    ctx->pc = 0x556F2Cu;
    SET_GPR_U32(ctx, 31, 0x556F34u);
    ctx->pc = 0x5E0F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F20u, 0x556F2Cu, 0x556F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556F34u;
label_556f34:
    // 0x556f34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x556f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556f38: 0xc14df54  jal         func_537D50
    ctx->pc = 0x556F38u;
    SET_GPR_U32(ctx, 31, 0x556F40u);
    ctx->pc = 0x556F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556F38u;
    // 0x556f3c: 0x26050004  addiu       $a1, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x556F38u, 0x556F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556F40u;
label_556f40:
    // 0x556f40: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x556f40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x556f44: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x556f44u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x556f48: 0x24050021  addiu       $a1, $zero, 0x21
    ctx->pc = 0x556f48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x556f4c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x556f4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x556f50: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x556F50u;
    SET_GPR_U32(ctx, 31, 0x556F58u);
    ctx->pc = 0x556F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x556F50u;
    // 0x556f54: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x556F50u, 0x556F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556F58u;
label_556f58:
    // 0x556f58: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x556F58u;
    SET_GPR_U32(ctx, 31, 0x556F60u);
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x556F58u, 0x556F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x556F60u;
label_556f60:
    // 0x556f60: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x556f60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x556f64: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x556f64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x556f68: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x556f68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x556f6c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x556f6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x556f70: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x556f70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x556f74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x556f74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x556f78: 0x3e00008  jr          $ra
    ctx->pc = 0x556F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x556F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x556F78u;
        // 0x556f7c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x556F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x556F80u;
}
