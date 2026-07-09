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

// Function: sub_004A6D50
// Address: 0x4a6d50 - 0x4a6f00
void sub_004A6D50_0x4a6d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A6D50_0x4a6d50");
#endif

    switch (ctx->pc) {
        case 0x4a6d80u: goto label_4a6d80;
        case 0x4a6d90u: goto label_4a6d90;
        case 0x4a6dfcu: goto label_4a6dfc;
        case 0x4a6e24u: goto label_4a6e24;
        case 0x4a6e70u: goto label_4a6e70;
        case 0x4a6e80u: goto label_4a6e80;
        case 0x4a6ea8u: goto label_4a6ea8;
        case 0x4a6eb8u: goto label_4a6eb8;
        default: break;
    }

    ctx->pc = 0x4a6d50u;

    // 0x4a6d50: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4a6d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4a6d54: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4a6d54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4a6d58: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4a6d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4a6d5c: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x4a6d5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x4a6d60: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4a6d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4a6d64: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4a6d64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6d68: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4a6d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4a6d6c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x4a6d6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6d70: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4a6d70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4a6d74: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x4a6d74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4a6d78: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4A6D78u;
    SET_GPR_U32(ctx, 31, 0x4A6D80u);
    ctx->pc = 0x4A6D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6D78u;
    // 0x4a6d7c: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4A6D78u, 0x4A6D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6D80u;
label_4a6d80:
    // 0x4a6d80: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4a6d80u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6d84: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4a6d84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6d88: 0xc1eb150  jal         func_7AC540
    ctx->pc = 0x4A6D88u;
    SET_GPR_U32(ctx, 31, 0x4A6D90u);
    ctx->pc = 0x4A6D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6D88u;
    // 0x4a6d8c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AC540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC540u, 0x4A6D88u, 0x4A6D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6D90u;
label_4a6d90:
    // 0x4a6d90: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4a6d90u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6d94: 0x922201c0  lbu         $v0, 0x1C0($s1)
    ctx->pc = 0x4a6d94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 448)));
    // 0x4a6d98: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x4A6D98u;
    {
        const bool branch_taken_0x4a6d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a6d98) {
            ctx->pc = 0x4A6D9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A6D98u;
            // 0x4a6d9c: 0x8e2200ec  lw          $v0, 0xEC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 236)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A6DC0u;
            goto label_4a6dc0;
        }
    }
    ctx->pc = 0x4A6DA0u;
    // 0x4a6da0: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4a6da0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a6da4: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4a6da4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4a6da8: 0xc62201b8  lwc1        $f2, 0x1B8($s1)
    ctx->pc = 0x4a6da8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4a6dac: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4a6dacu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4a6db0: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x4a6db0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4a6db4: 0xe7a20008  swc1        $f2, 0x8($sp)
    ctx->pc = 0x4a6db4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x4a6db8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x4A6DB8u;
    {
        const bool branch_taken_0x4a6db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6DB8u;
        // 0x4a6dbc: 0x8e3101bc  lw          $s1, 0x1BC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 444)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6db8) {
            ctx->pc = 0x4A6DDCu;
            goto label_4a6ddc;
        }
    }
    ctx->pc = 0x4A6DC0u;
label_4a6dc0:
    // 0x4a6dc0: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x4a6dc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a6dc4: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4a6dc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4a6dc8: 0xc44101b4  lwc1        $f1, 0x1B4($v0)
    ctx->pc = 0x4a6dc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4a6dcc: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x4a6dccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4a6dd0: 0xc44001b8  lwc1        $f0, 0x1B8($v0)
    ctx->pc = 0x4a6dd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a6dd4: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x4a6dd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x4a6dd8: 0x8c5101c8  lw          $s1, 0x1C8($v0)
    ctx->pc = 0x4a6dd8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 456)));
label_4a6ddc:
    // 0x4a6ddc: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x4a6ddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a6de0: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x4a6de0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x4a6de4: 0xc461000c  lwc1        $f1, 0xC($v1)
    ctx->pc = 0x4a6de4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4a6de8: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x4a6de8u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x4a6dec: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x4a6decu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x4a6df0: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x4a6df0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a6df4: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x4A6DF4u;
    SET_GPR_U32(ctx, 31, 0x4A6DFCu);
    ctx->pc = 0x4A6DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6DF4u;
    // 0x4a6df8: 0xe6400008  swc1        $f0, 0x8($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x4A6DF4u, 0x4A6DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6DFCu;
label_4a6dfc:
    // 0x4a6dfc: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4A6DFCu;
    {
        const bool branch_taken_0x4a6dfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6DFCu;
        // 0x4a6e00: 0x3c1000c0  lui         $s0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6dfc) {
            ctx->pc = 0x4A6E88u;
            goto label_4a6e88;
        }
    }
    ctx->pc = 0x4A6E04u;
    // 0x4a6e04: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4a6e04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4a6e08: 0x2308021  addu        $s0, $s1, $s0
    ctx->pc = 0x4a6e08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x4a6e0c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4a6e0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4a6e10: 0x2028024  and         $s0, $s0, $v0
    ctx->pc = 0x4a6e10u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 2));
    // 0x4a6e14: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x4a6e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4a6e18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4a6e18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6e1c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4A6E1Cu;
    SET_GPR_U32(ctx, 31, 0x4A6E24u);
    ctx->pc = 0x4A6E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6E1Cu;
    // 0x4a6e20: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4A6E1Cu, 0x4A6E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6E24u;
label_4a6e24:
    // 0x4a6e24: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x4a6e24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4a6e28: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4a6e28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6e2c: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4a6e2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a6e30: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4a6e30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4a6e34: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x4a6e34u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x4a6e38: 0xc7a20008  lwc1        $f2, 0x8($sp)
    ctx->pc = 0x4a6e38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4a6e3c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x4a6e3cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x4a6e40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4a6e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6e44: 0xe7a20028  swc1        $f2, 0x28($sp)
    ctx->pc = 0x4a6e44u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x4a6e48: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x4a6e48u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4a6e4c: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x4a6e4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x4a6e50: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x4a6e50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4a6e54: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x4a6e54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4a6e58: 0x8fa30028  lw          $v1, 0x28($sp)
    ctx->pc = 0x4a6e58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x4a6e5c: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4a6e5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a6e60: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4a6e60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a6e64: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x4a6e64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x4a6e68: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x4A6E68u;
    SET_GPR_U32(ctx, 31, 0x4A6E70u);
    ctx->pc = 0x4A6E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6E68u;
    // 0x4a6e6c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x4A6E68u, 0x4A6E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6E70u;
label_4a6e70:
    // 0x4a6e70: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4a6e70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6e74: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4a6e74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6e78: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x4A6E78u;
    SET_GPR_U32(ctx, 31, 0x4A6E80u);
    ctx->pc = 0x4A6E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6E78u;
    // 0x4a6e7c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x4A6E78u, 0x4A6E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6E80u;
label_4a6e80:
    // 0x4a6e80: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x4A6E80u;
    {
        const bool branch_taken_0x4a6e80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A6E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6E80u;
        // 0x4a6e84: 0x8e620008  lw          $v0, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6e80) {
            ctx->pc = 0x4A6EBCu;
            goto label_4a6ebc;
        }
    }
    ctx->pc = 0x4A6E88u;
label_4a6e88:
    // 0x4a6e88: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x4a6e88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x4a6e8c: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x4a6e8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
    // 0x4a6e90: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x4a6e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x4a6e94: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x4a6e94u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x4a6e98: 0x463024  and         $a2, $v0, $a2
    ctx->pc = 0x4a6e98u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x4a6e9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4a6e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6ea0: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x4A6EA0u;
    SET_GPR_U32(ctx, 31, 0x4A6EA8u);
    ctx->pc = 0x4A6EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6EA0u;
    // 0x4a6ea4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x4A6EA0u, 0x4A6EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6EA8u;
label_4a6ea8:
    // 0x4a6ea8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4a6ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6eac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4a6eacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a6eb0: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x4A6EB0u;
    SET_GPR_U32(ctx, 31, 0x4A6EB8u);
    ctx->pc = 0x4A6EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A6EB0u;
    // 0x4a6eb4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x4A6EB0u, 0x4A6EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A6EB8u;
label_4a6eb8:
    // 0x4a6eb8: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x4a6eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_4a6ebc:
    // 0x4a6ebc: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x4a6ebcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x4a6ec0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A6EC0u;
    {
        const bool branch_taken_0x4a6ec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A6EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6EC0u;
        // 0x4a6ec4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a6ec0) {
            ctx->pc = 0x4A6EE4u;
            goto label_4a6ee4;
        }
    }
    ctx->pc = 0x4A6EC8u;
    // 0x4a6ec8: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x4a6ec8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4a6ecc: 0x3c013f94  lui         $at, 0x3F94
    ctx->pc = 0x4a6eccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16276 << 16));
    // 0x4a6ed0: 0x342165ae  ori         $at, $at, 0x65AE
    ctx->pc = 0x4a6ed0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26030);
    // 0x4a6ed4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4a6ed4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4a6ed8: 0x0  nop
    ctx->pc = 0x4a6ed8u;
    // NOP
    // 0x4a6edc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4a6edcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4a6ee0: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x4a6ee0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
label_4a6ee4:
    // 0x4a6ee4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4a6ee4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4a6ee8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4a6ee8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a6eec: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4a6eecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a6ef0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4a6ef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a6ef4: 0x3e00008  jr          $ra
    ctx->pc = 0x4A6EF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A6EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A6EF4u;
        // 0x4a6ef8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A6EF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A6EFCu;
    // 0x4a6efc: 0x0  nop
    ctx->pc = 0x4a6efcu;
    // NOP
}
